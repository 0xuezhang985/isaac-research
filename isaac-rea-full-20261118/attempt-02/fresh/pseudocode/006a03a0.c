/* Static decompiler output; not original source. Address 0x006a03a0 */

void FUN_006a03a0(void)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  int *in_ECX;
  int extraout_EDX;
  undefined *puVar5;
  int iVar6;
  
  iVar1 = in_ECX[1];
  iVar6 = *in_ECX;
  uVar3 = (in_ECX[2] - *in_ECX) / 0x148;
  if ((int)&DAT_00c7ce0c - (uVar3 >> 1) < uVar3) {
    puVar5 = &DAT_00c7ce0c;
  }
  else {
    puVar5 = (undefined *)((uVar3 >> 1) + uVar3);
    if (puVar5 < (undefined *)0x29) {
      puVar5 = (undefined *)0x29;
    }
    else if (&DAT_00c7ce0c < puVar5) {
      FUN_0040cee0();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar4 = FUN_0040cf00();
  if ((iVar1 - iVar6) / 0x148 != 0x29) {
    do {
      FUN_00694490();
    } while (extraout_EDX != 1);
  }
  iVar1 = in_ECX[1];
  for (iVar6 = *in_ECX; iVar6 != iVar1; iVar6 = iVar6 + 0x148) {
    FUN_006a1a40(iVar6);
  }
  FUN_0069fac0(uVar4,0x29,puVar5);
  return;
}

