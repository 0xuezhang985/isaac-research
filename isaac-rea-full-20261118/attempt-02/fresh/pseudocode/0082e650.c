/* Static decompiler output; not original source. Address 0x0082e650 */

void FUN_0082e650(undefined4 param_1,undefined1 *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  undefined4 extraout_ECX;
  uint uVar4;
  
  iVar2 = (in_ECX[1] - *in_ECX) / 0x1c;
  uVar4 = (in_ECX[2] - *in_ECX) / 0x1c;
  if (0x9249249 - (uVar4 >> 1) < uVar4) {
    uVar4 = 0x9249249;
  }
  else {
    uVar4 = (uVar4 >> 1) + uVar4;
    if (uVar4 < 9) {
      uVar4 = 9;
    }
    else if (0x9249249 < uVar4) {
      FUN_0040cee0();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  iVar3 = FUN_0040cf00();
  FUN_0082e340(iVar3 + iVar2 * 0x1c,9 - iVar2,*param_2);
  FUN_006a0ab0(iVar3,extraout_ECX);
  FUN_0082e290(iVar3,9,uVar4);
  return;
}

