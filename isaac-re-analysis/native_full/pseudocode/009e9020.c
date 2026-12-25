/* Static decompiler output; not original source. Address 0x009e9020 */

void FUN_009e9020(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  
  if (param_1 < 0x55555556) {
    uVar2 = (in_ECX[2] - *in_ECX) / 3;
    if (0x55555555 - (uVar2 >> 1) < uVar2) {
      uVar4 = 0x55555555;
    }
    else {
      uVar4 = (uVar2 >> 1) + uVar2;
      if (uVar4 < param_1) {
        uVar4 = param_1;
      }
    }
    if (*in_ECX != 0) {
      FUN_009e84a0(*in_ECX,uVar2);
      *in_ECX = 0;
      in_ECX[1] = 0;
      in_ECX[2] = 0;
    }
    if (uVar4 < 0x55555556) {
      iVar3 = FUN_0040cf00();
      *in_ECX = iVar3;
      in_ECX[1] = iVar3;
      in_ECX[2] = iVar3 + uVar4 * 3;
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

