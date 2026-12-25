/* Static decompiler output; not original source. Address 0x007e2fa0 */

void FUN_007e2fa0(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  int extraout_ECX;
  int extraout_EDX;
  uint uVar5;
  
  iVar2 = (in_ECX[1] - *in_ECX) / 0x60;
  uVar5 = (in_ECX[2] - *in_ECX) / 0x60;
  if (0x2aaaaaa - (uVar5 >> 1) < uVar5) {
    uVar5 = 0x2aaaaaa;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    if (uVar5 < 0x78) {
      uVar5 = 0x78;
    }
    else if (0x2aaaaaa < uVar5) {
      FUN_0040cee0();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  iVar3 = FUN_0040cf00();
  iVar4 = iVar2 * 0x60 + iVar3;
  if (iVar2 != 0x78) {
    do {
      FUN_007df200();
      iVar4 = extraout_ECX + 0x60;
    } while (extraout_EDX != 1);
  }
  FUN_007e2e00(iVar4);
  FUN_007e3060(iVar3);
  FUN_007e2ed0(iVar3,0x78,uVar5);
  return;
}

