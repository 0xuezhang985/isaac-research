"""Reconcile evidence. Run with --write once after review, or without arguments to check."""
import hashlib
import json
import re
import sys
from pathlib import Path

Q = Path(__file__).resolve().parent
ROOT = Q.parent.parent
REC = ROOT / "qa/v1.03.60/verification-summary.json"
read = lambda p: json.loads(p.read_text(encoding="utf-8-sig"))
rel = lambda name: (Q / name).relative_to(ROOT).as_posix()


def reconcile():
    rec = read(REC)
    sha = hashlib.sha256((ROOT / "SKYFALL-DESCENT.html").read_bytes()).hexdigest()
    batch, browser, solo, natural, cohort = (read(Q / n) for n in (
        "batch.json", "browser.json", "isolated/report.json", "natural-long.json", "cohort.json"))
    item_ui = read(ROOT / rec["itemAudit"]["browser"])
    runtime = read(ROOT / rec["itemAudit"]["runtime"])
    assert {r["version"] for r in (rec, batch, browser, solo, natural, cohort, item_ui, runtime)} == {"1.03.60"}
    assert rec["portable"]["sha256"] == sha == browser["portableSha256"] == solo["sha256"] == natural["artifactSha256"] == item_ui["portableSha256"]
    assert rec["newPlayableItems"] == rec["acceptedMilestonesAdded"] == rec["acceptedMilestones"] == 0
    assert not batch["failed"] and all(r["moved"] and r["removed"] and r["ai"] and r["after"] > r["before"] for r in batch["rows"])
    catalogue = {(r["kind"], r["id"]) for r in batch["rows"]}
    assert len(catalogue) == len(batch["rows"]) == 219
    for entry in ("local", "offline"):
        rows = [r for r in browser["rows"] if r["entry"] == entry]
        assert {(r["kind"], r["id"]) for r in rows} == catalogue | {("soul", 0), ("key", 0)}
        assert len(rows) == 221 and all(r["credited"] and r["moved"] and r["removed"] and not r["frames"] and not r["fault"] for r in rows)
    assert not browser["network"] and not browser["errors"] and len(browser["controls"]) == 2
    assert all(not r["credited"] and not r["removed"] for r in browser["rejected"])
    assert not solo["forbidden"] and solo["access"]["document"] == 1 and solo["offline"] and solo["normalClock"] and not solo["debugHooks"]
    assert len(item_ui["rows"]) == len(runtime["rows"]) + len(runtime["trinkets"]) == 193 and not item_ui["errors"]
    assert not any(natural[k] for k in ("errors", "network", "manualTime", "debugHooks", "preparedInventory", "forcedDamageOrWin"))
    assert natural["seed"] == 11 and natural["defaultSpawning"] and natural["offline"]
    assert all(s["errors"] == 0 for s in natural["samples"])
    assert natural["reason"] in ("won", "dead", "wall-limit-12min")
    assert natural["naturalCompletion"] == (natural["last"]["screen"] == "won")
    assert [r["seed"] for r in cohort["rows"]] == [3, 11, 23, 1253]
    assert all(r["simSeconds"] >= 719 or r["mode"] == "dead" for r in cohort["rows"])
    board = read(Q / "dashboard/browser-report.json")
    assert len(board["checks"]) == 23 and not board["errors"]
    detail = read(Q / "detail.json")
    assert [r["lang"] for r in detail["rows"]] == ["en", "zh"] and not detail["errors"]
    inputs = read(Q / "input-comparison.json")
    assert inputs["sameAssetDataAsPrevious"] and set(inputs["changedAmongAuditInputs"]) == {"content.js", "autonomy.js"}
    log = (Q / "regression-final.log").read_text(encoding="utf-8")
    stats = {k: int(v) for k, v in re.findall(r"^.*?\b(tests|pass|fail|cancelled|skipped|todo) (\d+)\s*$", log, re.M)}
    assert stats["tests"] == stats["pass"] > 0 and not any(stats[k] for k in ("fail", "cancelled", "skipped", "todo"))
    rec.update(status="verified-bounded", fullRegression={**stats, "report": rel("regression-final.log")},
               batch={"groups": batch["groups"], "report": rel("batch.json"), "scope": batch["scope"]},
               browser={"casesPerEntry": 221, "report": rel("browser.json"), "scope": browser["scope"]},
               offlineIsolation=rel("isolated/report.json"), dashboard=rel("dashboard/browser-report.json"),
               dashboardDetail=rel("detail.json"), inputComparison=rel("input-comparison.json"),
               fixedStepCohort=rel("cohort.json"), normalClock={
                   **{k: natural[k] for k in ("seed", "wallSeconds", "reason", "naturalCompletion")},
                   **{k: natural["last"][k] for k in ("floor", "kills", "screen")}, "report": rel("natural-long.json")},
               nativeEvidence="Skyfall-specific AI repair. Isaac pickup, health, item and movement producers unchanged. No new original-engine equivalence claim.")
    return rec


if __name__ == "__main__":
    assert sys.argv[1:] in ([], ["--write"])
    record = reconcile()
    if sys.argv[1:]:
        REC.write_bytes((json.dumps(record, ensure_ascii=False, indent=2) + "\n").encode("utf-8"))
    else:
        assert read(REC) == record
    print(record["version"], record["fullRegression"]["pass"], record["normalClock"])
