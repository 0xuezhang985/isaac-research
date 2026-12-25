/* Static decompiler output; not original source. Address 0x00ae09a0 */

void FUN_00ae09a0(void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  
  memset(param_1,0,0x100);
  iVar1 = 0;
  if (0 < param_2) {
    iVar2 = 0x7f - param_2;
    do {
      cVar3 = (char)iVar1;
      if (-1 < iVar2) {
        *(char *)(iVar2 + (int)param_1) = cVar3 - (char)param_2;
      }
      *(char *)((int)param_1 + iVar2 + param_2) = -cVar3;
      pcVar4 = (char *)((int)param_1 + iVar1 + 0x7f);
      *pcVar4 = cVar3;
      if ((int)(pcVar4 + (param_2 - (int)param_1)) < 0x100) {
        pcVar4[param_2] = (char)param_2 - cVar3;
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar1 < param_2);
  }
  return;
}

