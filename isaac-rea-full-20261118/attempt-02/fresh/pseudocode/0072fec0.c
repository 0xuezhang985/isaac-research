/* Static decompiler output; not original source. Address 0x0072fec0 */

uint FUN_0072fec0(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint in_ECX;
  
  uVar2 = *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2;
  if ((((int)(in_ECX & 0x7fff) < (int)uVar2) &&
      (iVar1 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + (in_ECX & 0x7fff) * 4), uVar2 = 0,
      iVar1 != 0)) &&
     (uVar2 = *(uint *)(iVar1 + 0xbc) & param_2,
     (param_1 & *(uint *)(iVar1 + 0xb8)) != 0 || uVar2 != 0)) {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

