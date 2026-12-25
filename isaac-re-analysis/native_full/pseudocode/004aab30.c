/* Static decompiler output; not original source. Address 0x004aab30 */

void FUN_004aab30(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  
  uVar2 = (param_2 - param_1) / 0x38;
  iVar4 = *in_ECX;
  uVar5 = (in_ECX[1] - iVar4) / 0x38;
  if (uVar2 <= uVar5) {
    FUN_004aac80(iVar4);
    in_ECX[1] = iVar4 + uVar2 * 0x38;
    return;
  }
  uVar3 = (in_ECX[2] - iVar4) / 0x38;
  if (uVar2 <= uVar3) {
LAB_004aac16:
    FUN_004aac80(iVar4);
    iVar4 = FUN_004aaaf0(param_1 + uVar5 * 0x38,param_2,in_ECX[1]);
    in_ECX[1] = iVar4;
    return;
  }
  if (uVar2 < 0x4924925) {
    if (0x4924924 - (uVar3 >> 1) < uVar3) {
      uVar6 = 0x4924924;
    }
    else {
      uVar6 = (uVar3 >> 1) + uVar3;
      if (uVar6 < uVar2) {
        uVar6 = uVar2;
      }
    }
    if (iVar4 != 0) {
      FUN_004aaaa0(iVar4,uVar3);
      *in_ECX = 0;
      in_ECX[1] = 0;
      in_ECX[2] = 0;
    }
    if (uVar6 < 0x4924925) {
      iVar4 = FUN_0040cf00();
      uVar5 = 0;
      *in_ECX = iVar4;
      in_ECX[1] = iVar4;
      in_ECX[2] = uVar6 * 0x38 + iVar4;
      goto LAB_004aac16;
    }
  }
  else {
    FUN_00415bc0();
  }
  FUN_0040cee0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

