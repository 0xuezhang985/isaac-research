"""Reconcile evidence from the production importer, game, native replay and browser.

Run after their individual checks. This does not rerun the browser or exercise the PE.
Default is read-only; --write refreshes the handoff summary after collecting evidence.
"""
from collections import Counter
from hashlib import sha256
import json
from pathlib import Path
import re
import sys

Q = Path(__file__).resolve().parent
ROOT = Q.parent.parent
SUMMARY = ROOT / "qa/v1.03.59/verification-summary.json"


def load(path):
    return json.loads(path.read_text(encoding="utf-8-sig"))


def digest(path):
    return sha256(path.read_bytes()).hexdigest()


def source(name):
    return (Q / name).relative_to(ROOT).as_posix()


def natural(name, fingerprint):
    d = load(Q / name)
    assert d["artifactSha256"] == fingerprint and d["version"] == "1.03.59"
    assert d["offline"] and d["defaultSpawning"] and d["samples"]
    assert not any(d[k] for k in ("debugHooks", "manualTime", "preparedInventory",
                                  "forcedDamageOrWin", "errors", "network"))
    assert all(s["errors"] == 0 for s in d["samples"])
    assert d["reason"] in ("won", "dead") or d["reason"].startswith("wall-limit-")
    assert d["naturalCompletion"] == (d["reason"] == d["last"]["screen"] == "won")
    return {**{k: d[k] for k in ("seed", "wallSeconds", "reason", "naturalCompletion")},
            **{k: d["last"][k] for k in ("floor", "kills", "screen")}, "report": source(name)}


def reconcile():
    d = load(SUMMARY)
    version = load(ROOT / "package.json")["version"]
    assert version == d["version"] == "1.03.59"
    pack = ROOT / "SKYFALL-DESCENT.html"
    fingerprint = digest(pack)
    family = load(Q / "family-complete/verification.json")
    offline = load(Q / "family-complete/offline.json")
    assert d["portable"] == {"bytes": pack.stat().st_size, "sha256": fingerprint}
    assert family["portableSha256"] == offline["sha256"] == fingerprint
    assert family["active"] == [94, 96, 98] and not offline["errors"] and not offline["network"]
    assert load(Q / "family-complete/hazards.json")["runtimeIntegrated"] is True
    frontier = {r["id"]: r for r in load(Q / "family-complete/frontier.json")["rows"]}
    assert frontier[131]["missing"] == ["consumer:42.1"]
    assert not any(frontier[i]["inGame"] for i in (131, 271, 362))
    assert len([e for e in frontier[362]["missing"] if e.startswith("unmeasured-selector:")]) == 6
    assert load(Q / "asset-provenance.json")["templates"] == [32]
    samples = load(Q / "native-boundaries.json")
    counts = {k: len(v) for k, v in samples.items()}
    assert counts == {"hud": 2, "floor": 24, "targets": 126}
    d["nativeEvidence"].update(boundaryCases=counts, boundarySha256=digest(Q / "native-boundaries.json"),
                               boundaryReport=source("native-boundaries.json"))
    gameplay = load(Q / "browser.json")
    assert gameplay["version"] == version and not gameplay["errors"] and not gameplay["network"]
    outcomes = Counter((r["prefix"], r["sub"]) for r in gameplay["rows"])
    assert outcomes == Counter((mode, i) for mode in ("local", "offline") for i in range(1, 7))
    public = load(Q / "public-gold.json")
    assert not any(public[k] for k in ("network", "errors", "manualClock", "debugHooks"))
    assert public["steps"][-1]["gold"] and public["steps"][-1]["placed"] == 1 and public["steps"][-1]["bombs"] == 0
    d.update(newPlayableRoomTemplates=1, roomSourceOutcomes=6, browserCases={"local": 6, "offline": 6})
    items = load(ROOT / d["itemAudit"]["runtime"])
    ui = load(ROOT / d["itemAudit"]["browser"])
    assert items["version"] == ui["version"] == version and not ui["errors"]
    keys = set(r["key"] for r in items["rows"] + items["trinkets"])
    assert keys == set(r["key"] for r in ui["rows"]) and len(keys) == len(ui["rows"]) == 193
    d["itemAudit"].update(collectibles=len(items["rows"]), trinkets=len(items["trinkets"]),
                          browserEntries=len(ui["rows"]), scope=ui["meaning"])
    log = (Q / "full-final.log").read_text(encoding="utf-8")
    stats = {k: int(v) for k, v in re.findall(r"^.*?\b(tests|pass|fail|cancelled|skipped|todo) (\d+)\s*$", log, re.M)}
    assert stats["tests"] == stats["pass"] and stats["tests"] > 0 and not any(stats[k] for k in ("fail", "cancelled", "skipped", "todo"))
    d["fullRegression"] = {**stats, "report": source("full-final.log")}
    board, links = load(Q / "dashboard/browser-report.json"), load(Q / "detail-checks.json")
    assert not board["errors"] and not links["errors"] and len(board["checks"]) == 23 and len(links["seen"]) == 3
    for i in range(2):
        assert load(Q / f"standard/state-{i}.json")["version"] == version
    d["dashboard"] = {"checks": 23, "detailLinks": 3, "standardGameplayRounds": 2, "report": source("dashboard/browser-report.json")}
    originals = load(Q / "originals.json")
    assert originals["assetsChecked"] == d["assets"]["sourceFiles"] and originals["matchingHistoricalLists"]
    d["originals"] = {k: originals[k] for k in ("assetsChecked", "skyfallChecked", "historicalMismatchCount", "limits")}
    d["originals"]["report"] = source("originals.json")
    d["normalClock"] = natural("natural-final.json", fingerprint)
    if (Q / "natural-long.json").exists():
        d["extendedNormalClock"] = natural("natural-long.json", fingerprint)
    return d


if __name__ == "__main__":
    assert sys.argv[1:] in ([], ["--write"])
    result = reconcile()
    if sys.argv[1:]:
        SUMMARY.write_bytes((json.dumps(result, indent=2, ensure_ascii=False) + "\n").encode("utf-8"))
    else:
        assert result == load(SUMMARY), "Evidence changed: review before updating the summary"
    print(result["version"], result["portable"]["sha256"], result["fullRegression"]["pass"],
          result.get("extendedNormalClock", result["normalClock"])["reason"])
