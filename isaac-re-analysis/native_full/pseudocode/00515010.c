/* Static decompiler output; not original source. Address 0x00515010 */

undefined4 FUN_00515010(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float *in_ECX;
  int iVar4;
  uint uVar5;
  
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  iVar4 = (int)((*in_ECX - 40.0) / 40.0 + 0.5);
  if ((((iVar4 < 0) || (*(int *)(iVar1 + 0xc) <= iVar4)) ||
      (iVar2 = (int)((in_ECX[1] - 120.0) / 40.0 + 0.5), iVar2 < 0)) ||
     (*(int *)(iVar1 + 0x10) <= iVar2)) {
    uVar3 = FUN_007f0800(0xffffffff);
  }
  else {
    uVar5 = *(int *)(iVar1 + 0xc) * iVar2 + iVar4;
    uVar3 = FUN_007f0800(uVar5);
    if (uVar5 < 0x1c0) {
      if (*(int *)(iVar1 + 0x76c + uVar5 * 4) == 0x3b6) {
        uVar3 = 3;
      }
      return uVar3;
    }
  }
  return uVar3;
}

