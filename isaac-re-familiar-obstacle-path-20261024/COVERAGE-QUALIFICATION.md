# Coverage qualification

The raw capture's limits text mentions the host CRT fmod and memmove. This is an import-binding description, NOT proof that both executed. The retained `visited` instruction set proves that **0xaf08bd (memmove import) was not reached** in either formal capture. Only fmod is exercised. The 368513 CRT instructions must not be described as memmove coverage.

The raw generator and captures are retained without alteration. Their exact hashes remain reproducible. The final verification report explicitly sets `memmoveActuallyExecuted:false`; no memmove behavior, nonempty vector payload, or general CRT recovery is claimed.

The actual original LOS function was called 191 times: 80 true / 111 false. Original path search and native heap/vector bookkeeping executed. The allocator remains an explicit bounded host endpoint, not the original process heap.

Discovery-a stopped at unregistered helper0x7e8810. Its generator snapshot and failure are retained. Discovery-b passed after executing the original helper chain. The first browser assertion used an absent familiar `r` field in its own obstacle-overlap formula; this was a fixture defect. The corrected fixture proves the familiar CENTER enters a rock and also calls actual World.canStand (whose default radius is8). No runtime code was changed to make that test pass.
