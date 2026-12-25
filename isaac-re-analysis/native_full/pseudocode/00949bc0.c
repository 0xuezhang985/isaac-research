/* Static decompiler output; not original source. Address 0x00949bc0 */

void FUN_00949bc0(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  uint *in_EDX;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = 0;
  piVar2 = &DAT_00b2415c;
  uVar5 = 0;
  do {
    uVar4 = 1;
    piVar1 = piVar2;
    do {
      if (*piVar1 == in_ECX) {
        *in_EDX = uVar4;
        *(bool *)param_1 = iVar3 == 1;
        return;
      }
      uVar4 = uVar4 + 1;
      piVar1 = piVar1 + 6;
    } while (uVar4 < 0x12);
    uVar5 = uVar5 + 0x1b0;
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 0x6c;
  } while (uVar5 < 0x360);
  return;
}

