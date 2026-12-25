/* Static decompiler output; not original source. Address 0x00ae7e50 */

void FUN_00ae7e50(char *param_1)

{
  char cVar1;
  uint uVar2;
  size_t _Size;
  char *pcVar3;
  size_t sVar4;
  
  uVar2 = DAT_00c69d8c;
  if ((param_1 != (char *)0x0) && (DAT_00c69d8c < 0x8000)) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    sVar4 = (int)pcVar3 - (int)(param_1 + 1);
    if (sVar4 != 0) {
      LOCK();
      uVar2 = DAT_00c69d8c + sVar4;
      UNLOCK();
      if (DAT_00c69d8c < 0x8000) {
        pcVar3 = &DAT_00c61d88 + DAT_00c69d8c;
        _Size = 0x7fff - DAT_00c69d8c;
        if (DAT_00c69d8c + sVar4 < 0x8000) {
          _Size = sVar4;
        }
        DAT_00c69d8c = uVar2;
        if (DAT_00c6a080 != '\0') {
          for (; _Size != 0; _Size = _Size - 1) {
            *pcVar3 = *param_1;
            param_1 = param_1 + 1;
            pcVar3 = pcVar3 + 1;
          }
          return;
        }
        memcpy(pcVar3,param_1,_Size);
        uVar2 = DAT_00c69d8c;
      }
    }
  }
  DAT_00c69d8c = uVar2;
  return;
}

