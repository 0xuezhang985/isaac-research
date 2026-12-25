/* Static decompiler output; not original source. Address 0x004e4870 */

uint FUN_004e4870(void)

{
  int iVar1;
  uint uVar2;
  float *in_ECX;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  iVar4 = (int)((*in_ECX - 40.0) / 40.0 + 0.5);
  iVar3 = (int)((in_ECX[1] - 120.0) / 40.0 + 0.5);
  if ((((iVar4 < 0) || (*(int *)(iVar1 + 0xc) <= iVar4)) || (iVar3 < 0)) ||
     (*(int *)(iVar1 + 0x10) <= iVar3)) {
    iVar4 = -1;
  }
  else {
    iVar4 = *(int *)(iVar1 + 0xc) * iVar3 + iVar4;
  }
  uVar2 = FUN_007f0800(iVar4);
  if (((((uVar2 == 0) && (iVar4 = (int)((*in_ECX - 40.0) / 40.0 + 0.5), -1 < iVar4)) &&
       ((uVar2 = *(uint *)(iVar1 + 0xc), iVar4 < (int)uVar2 &&
        ((iVar3 = (int)((in_ECX[1] - 120.0) / 40.0 + 0.5), -1 < iVar3 &&
         (iVar3 < *(int *)(iVar1 + 0x10))))))) && (uVar2 = uVar2 * iVar3 + iVar4, -1 < (int)uVar2))
     && (((0x1bf < (int)uVar2 || (uVar2 = *(uint *)(iVar1 + 0x24 + uVar2 * 4), uVar2 == 0)) ||
         (*(int *)(uVar2 + 4) != 0x17)))) {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

