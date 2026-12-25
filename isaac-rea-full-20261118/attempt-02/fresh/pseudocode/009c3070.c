/* Static decompiler output; not original source. Address 0x009c3070 */

void FUN_009c3070(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  
  uVar2 = (param_2 - param_1) / 0x30;
  iVar4 = *in_ECX;
  if (uVar2 <= (uint)((in_ECX[1] - iVar4) / 0x30)) {
    FUN_009c3230(iVar4);
    in_ECX[1] = uVar2 * 0x30 + iVar4;
    return;
  }
  uVar3 = (in_ECX[2] - iVar4) / 0x30;
  if (uVar2 <= uVar3) {
LAB_009c3141:
    FUN_009c3230(iVar4);
    iVar4 = FUN_009c31a0(in_ECX[1]);
    in_ECX[1] = iVar4;
    return;
  }
  if (uVar2 < 0x5555556) {
    if (0x5555555 - (uVar3 >> 1) < uVar3) {
      uVar5 = 0x5555555;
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
    if (uVar5 < 0x5555556) {
      iVar4 = FUN_0040cf00();
      *in_ECX = iVar4;
      in_ECX[1] = iVar4;
      in_ECX[2] = uVar5 * 0x30 + iVar4;
      goto LAB_009c3141;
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

