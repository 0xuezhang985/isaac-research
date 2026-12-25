/* Static decompiler output; not original source. Address 0x007dc9b0 */

void FUN_007dc9b0(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  iVar1 = in_ECX[1];
  uVar2 = (iVar1 - *in_ECX) / 0x78;
  if (param_1 < uVar2) {
    iVar3 = *in_ECX + param_1 * 0x78;
    iVar4 = iVar3;
    if (iVar3 != iVar1) {
      do {
        FUN_004d6ee0();
        iVar4 = iVar4 + 0x78;
      } while (iVar4 != iVar1);
      in_ECX[1] = iVar3;
      return;
    }
  }
  else {
    if (param_1 <= uVar2) {
      return;
    }
    if ((uint)((in_ECX[2] - *in_ECX) / 0x78) < param_1) {
      FUN_007dec60(param_1,in_ECX[2] - *in_ECX);
      return;
    }
    iVar3 = FUN_007de4b0(iVar1,param_1 - uVar2,param_1);
  }
  in_ECX[1] = iVar3;
  return;
}

