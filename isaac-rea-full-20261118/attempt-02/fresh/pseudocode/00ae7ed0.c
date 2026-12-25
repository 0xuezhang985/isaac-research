/* Static decompiler output; not original source. Address 0x00ae7ed0 */

void FUN_00ae7ed0(char *param_1)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  size_t _Size;
  size_t sVar4;
  char *lpBuffer;
  
  lpBuffer = param_1;
  uVar1 = DAT_00c69d8c;
  if (param_1 != (char *)0x0) {
    cVar2 = FUN_00ae9b30();
    if (cVar2 == '\0') {
      if (DAT_00bf8224 == (HANDLE)0xffffffff) {
        DAT_00bf8224 = GetStdHandle(0xfffffff4);
      }
      pcVar3 = lpBuffer;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      if ((DAT_00bf8224 != (HANDLE)0xffffffff) &&
         (((int)pcVar3 - (int)(lpBuffer + 1)) - 1U < 0xfffffffe)) {
        param_1 = (char *)0x0;
        WriteConsoleA(DAT_00bf8224,lpBuffer,(int)pcVar3 - (int)(lpBuffer + 1),(LPDWORD)&param_1,
                      (LPVOID)0x0);
      }
    }
    uVar1 = DAT_00c69d8c;
    if (DAT_00c69d8c < 0x8000) {
      pcVar3 = lpBuffer;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      sVar4 = (int)pcVar3 - (int)(lpBuffer + 1);
      if (sVar4 != 0) {
        LOCK();
        uVar1 = DAT_00c69d8c + sVar4;
        UNLOCK();
        if (DAT_00c69d8c < 0x8000) {
          pcVar3 = &DAT_00c61d88 + DAT_00c69d8c;
          _Size = 0x7fff - DAT_00c69d8c;
          if (DAT_00c69d8c + sVar4 < 0x8000) {
            _Size = sVar4;
          }
          DAT_00c69d8c = uVar1;
          if (DAT_00c6a080 != '\0') {
            for (; _Size != 0; _Size = _Size - 1) {
              *pcVar3 = *lpBuffer;
              lpBuffer = lpBuffer + 1;
              pcVar3 = pcVar3 + 1;
            }
            return;
          }
          memcpy(pcVar3,lpBuffer,_Size);
          uVar1 = DAT_00c69d8c;
        }
      }
    }
  }
  DAT_00c69d8c = uVar1;
  return;
}

