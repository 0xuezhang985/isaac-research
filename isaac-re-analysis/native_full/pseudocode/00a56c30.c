/* Static decompiler output; not original source. Address 0x00a56c30 */

void FUN_00a56c30(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  
  uVar2 = (param_2 - param_1) / 0xc;
  iVar4 = *in_ECX;
  if (uVar2 <= (uint)((in_ECX[1] - iVar4) / 0xc)) {
    FUN_00a56da0(iVar4);
    in_ECX[1] = iVar4 + uVar2 * 0xc;
    return;
  }
  uVar3 = (in_ECX[2] - iVar4) / 0xc;
  if (uVar2 <= uVar3) {
LAB_00a56d03:
    FUN_00a56da0(iVar4);
    iVar4 = FUN_00a56d60(in_ECX[1]);
    in_ECX[1] = iVar4;
    return;
  }
  if (uVar2 < 0x15555556) {
    if (0x15555555 - (uVar3 >> 1) < uVar3) {
      uVar5 = 0x15555555;
    }
    else {
      uVar5 = (uVar3 >> 1) + uVar3;
      if (uVar5 < uVar2) {
        uVar5 = uVar2;
      }
    }
    if (iVar4 != 0) {
      deallocate(iVar4,uVar3);
      *in_ECX = 0;
      in_ECX[1] = 0;
      in_ECX[2] = 0;
    }
    if (uVar5 < 0x15555556) {
      iVar4 = FUN_0040cf00();
      *in_ECX = iVar4;
      in_ECX[1] = iVar4;
      in_ECX[2] = uVar5 * 0xc + iVar4;
      goto LAB_00a56d03;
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

