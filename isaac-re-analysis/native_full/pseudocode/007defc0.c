/* Static decompiler output; not original source. Address 0x007defc0 */

void FUN_007defc0(uint param_1)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  uint uVar4;
  
  if (param_1 < 0x10000000) {
    iVar2 = *in_ECX;
    uVar3 = in_ECX[2] - iVar2 >> 4;
    if (0xfffffff - (uVar3 >> 1) < uVar3) {
      uVar4 = 0xfffffff;
    }
    else {
      uVar4 = (uVar3 >> 1) + uVar3;
      if (uVar4 < param_1) {
        uVar4 = param_1;
      }
    }
    if (iVar2 != 0) {
      FUN_005cbf50(iVar2,uVar3);
      *in_ECX = 0;
      in_ECX[1] = 0;
      in_ECX[2] = 0;
    }
    if (uVar4 < 0x10000000) {
      iVar2 = FUN_0040cf00();
      *in_ECX = iVar2;
      in_ECX[1] = iVar2;
      in_ECX[2] = iVar2 + uVar4 * 0x10;
      return;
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

