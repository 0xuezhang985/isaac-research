/* Static decompiler output; not original source. Address 0x00711740 */

undefined4 FUN_00711740(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = DAT_00c71678;
  if (*(int *)(in_ECX + 0x394) == *(int *)(DAT_00c71678 + 0x18308)) {
    uVar2 = *(uint *)(DAT_00c7169c + 0x4b3dc);
    if (*(uint *)(DAT_00c7169c + 0x4b3d8) != uVar2) {
      iVar1 = uVar2 - *(uint *)(DAT_00c7169c + 0x4b3d8);
      uVar2 = iVar1 >> 2;
      if (1 < uVar2) {
        return CONCAT31((int3)(iVar1 >> 10),0x1e < *(uint *)(in_ECX + 0x154));
      }
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

