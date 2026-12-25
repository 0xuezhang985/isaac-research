/* Static decompiler output; not original source. Address 0x008f27b0 */

int FUN_008f27b0(int param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  int iVar8;
  
  iVar6 = *in_ECX;
  iVar3 = (in_ECX[1] - iVar6) / 0x28;
  if (iVar3 == 0x6666666) {
LAB_008f28ab:
    FUN_00415bc0();
    pcVar2 = (code *)swi(3);
    iVar6 = (*pcVar2)();
    return iVar6;
  }
  uVar1 = (in_ECX[2] - iVar6) / 0x28;
  if (0x6666666 - (uVar1 >> 1) < uVar1) {
    uVar7 = 0x6666666;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    uVar7 = iVar3 + 1U;
    if (iVar3 + 1U <= uVar1) {
      uVar7 = uVar1;
    }
    if (0x6666666 < uVar7) {
      FUN_0040cee0();
      goto LAB_008f28ab;
    }
  }
  iVar4 = FUN_0040cf00();
  iVar6 = iVar4 + ((param_1 - iVar6) / 0x28) * 0x28;
  FUN_008f2750(param_2);
  iVar8 = *in_ECX;
  iVar5 = iVar4;
  if (param_1 != in_ECX[1]) {
    FUN_008f2ae0(iVar4,iVar8);
    iVar5 = iVar6 + 0x28;
  }
  FUN_008f2ae0(iVar5,iVar8);
  FUN_008f2a50(iVar4,iVar3 + 1,uVar7);
  return iVar6;
}

