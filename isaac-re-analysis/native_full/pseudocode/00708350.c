/* Static decompiler output; not original source. Address 0x00708350 */

uint FUN_00708350(void)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_00c7169c + 0x4b3d8);
  if ((*(uint *)(DAT_00c7169c + 0x4b3d8) != *(uint *)(DAT_00c7169c + 0x4b3dc)) &&
     (uVar1 = DAT_00c71678, *(uint *)(DAT_00c71678 + 0x265c0) < 8)) {
    return CONCAT31((int3)(DAT_00c71678 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

