/* Static decompiler output; not original source. Address 0x0095ead0 */

uint FUN_0095ead0(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(DAT_00c7169c + 0x4b3dc);
  if (*(uint *)(DAT_00c7169c + 0x4b3d8) != uVar2) {
    iVar1 = uVar2 - *(uint *)(DAT_00c7169c + 0x4b3d8);
    uVar2 = iVar1 >> 2;
    if (1 < uVar2) {
      return CONCAT31((int3)(iVar1 >> 10),1);
    }
  }
  return uVar2 & 0xffffff00;
}

