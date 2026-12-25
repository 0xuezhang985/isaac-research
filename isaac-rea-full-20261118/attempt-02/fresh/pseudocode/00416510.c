/* Static decompiler output; not original source. Address 0x00416510 */

int FUN_00416510(uint param_1)

{
  char *pcVar1;
  int *in_ECX;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = (-in_ECX[1] & 3U) + in_ECX[1];
  if ((uint)in_ECX[2] < iVar3 + param_1) {
    uVar4 = param_1;
    if (param_1 < 0x10001) {
      uVar4 = 0x10000;
    }
    if ((code *)in_ECX[0x4003] == (code *)0x0) {
      iVar3 = FUN_00a0f4e0();
      pcVar1 = "out of memory";
      if (iVar3 != 0) {
        pcVar1 = DAT_00c7de4c;
      }
    }
    else {
      iVar3 = (*(code *)in_ECX[0x4003])(uVar4 + 10);
      pcVar1 = DAT_00c7de4c;
    }
    DAT_00c7de4c = pcVar1;
    piVar2 = (int *)((-iVar3 & 3U) + iVar3);
    *piVar2 = *in_ECX;
    *in_ECX = iVar3;
    piVar2 = piVar2 + 1;
    in_ECX[2] = iVar3 + uVar4 + 10;
    iVar3 = (-(int)piVar2 & 3U) + (int)piVar2;
  }
  in_ECX[1] = iVar3 + param_1;
  return iVar3;
}

