# -*- coding: utf-8 -*-
"""Derive sources.json / vectors.json / checks.json from the validated result.json.
Read-only w.r.t. all originals; writes only inside this run dir."""
import json, io, os

RUN = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
RES = os.path.join(RUN, "result.json")

d = json.load(io.open(RES, encoding="utf-8"))

taskId = d["taskId"]
subjectKey = d["subjectKey"]

# ---------- sources.json ----------
sources = {
    "taskId": taskId,
    "subjectKey": subjectKey,
    "note": (
        "RE-105 引用源清单。S1 = 原生字节（本卡新读的 .rdata 常量池与 .data 掩码/方向表）；"
        "S2-S10 = 既有 Ghidra 反编译导出（只读）；S11 = 既有 RTTI/vtable 导出；S12 = 反汇编清单（所有 dump 的一手来源）；"
        "S13 = 资源 XML；S14-S19 = 既有取证文档（引用，非本卡新证）；S20-S34 = 本次运行目录内新生成的证据文件。"
    ),
    "sources": d["sources"],
    "hashDiscipline": (
        "每个 path 的 sha256 均为本次运行内 certutil -hashfile SHA256 实测值；"
        "S11（rtti-vtables.json）与 S12（instructions.jsonl.gz）是本卡引用到的既有产物，未修改。"
        "S31 的 hash 在写入 result.json 时曾为占位符，已在交付前用实测值替换。"
        "没有任何 hash 由推断/记忆填入。"
    ),
}
io.open(os.path.join(RUN, "sources.json"), "w", encoding="utf-8", newline="\n").write(
    json.dumps(sources, ensure_ascii=False, indent=2) + "\n")

# ---------- vectors.json ----------
vectors = {
    "taskId": taskId,
    "subjectKey": subjectKey,
    "basisNote": (
        "所有向量 basis 均为 static-prediction：来自反编译文本的表达式 + 本卡逐字节读取的常量。"
        "没有任何 expected 来自运行时观测、内存转储或动态插桩；未闭合项一律写入 limitations，"
        "未使用“应该/大概”等推断值填补 expected。"
    ),
    "vectors": d["vectors"],
}
io.open(os.path.join(RUN, "vectors.json"), "w", encoding="utf-8", newline="\n").write(
    json.dumps(vectors, ensure_ascii=False, indent=2) + "\n")

# ---------- checks.json ----------
checks = {
    "taskId": taskId,
    "subjectKey": subjectKey,
    "taskStatus": d["taskStatus"],
    "checks": d["checks"],
    "unknowns": d["unknowns"],
}
io.open(os.path.join(RUN, "checks.json"), "w", encoding="utf-8", newline="\n").write(
    json.dumps(checks, ensure_ascii=False, indent=2) + "\n")

print("wrote sources.json (%d sources), vectors.json (%d vectors), checks.json (%d checks / %d unknowns)"
      % (len(d["sources"]), len(d["vectors"]), len(d["checks"]), len(d["unknowns"])))
