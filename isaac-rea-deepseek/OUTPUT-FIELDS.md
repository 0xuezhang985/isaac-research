# JSON 输出字段细则

这是格式合同，不是已完成证据；真实结果设templateOnly=false。每项证据能回查，不填虚构的通过样例。

- sources：id、kind（rea-evidence/existing-ghidra-export/native-bytes/resource-record/community-reference）、绝对path或固定提交URL、sha256、原始地址/范围。REA Evidence ID只有工具真实返回才填写。
- questions：qid、question、status(answered/partial/unknown)、findingIds；不得省略未回答问题。
- findings：id、claim、evidenceLevel(resource-record/static-instruction/prepared-execution/natural-runtime/hypothesis/unknown)、sourceIds、instructionAddresses或recordKey、preconditions、limitations、inferences。置信判断不代替证据。
- vectors：id、inputs、expected、basis(native-observed/static-prediction/proposal)、sourceIds、原始输出或计算依据。未知expected=null，纯提议不算通过。
- checks：name、status(passed/failed/not-run)、evidenceFile、限制；保留失败。未做浏览器/自然运行明确not-run。
- unknowns：问题、已查范围、依赖、下一条具体查询，不只写“待研究”。
- interface：字段/位宽/单位/生命周期/顺序/RNG；解释原生接口，不在此实现Demo逻辑。
- integrationNotes：适用武器/角色和已知例外，用户自定义规则标adaptation，交Claude决定实现。

允许taskStatus：not-started、partial、answered-static、verified-bounded、blocked。answered-static只表示当前subject已有静态答案，verified-bounded需明确域内原字节执行或等效可核观察；都不是游戏移植完成或1:1证明。

