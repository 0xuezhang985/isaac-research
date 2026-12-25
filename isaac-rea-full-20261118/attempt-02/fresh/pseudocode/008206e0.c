/* Static decompiler output; not original source. Address 0x008206e0 */

undefined4 FUN_008206e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*(int *)(DAT_00c71678 + 4) != 4) && (*(int *)(DAT_00c71678 + 4) != 5)) {
    uVar1 = 9;
    if ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) >> 6 & 1) != 0) {
      uVar1 = 0x1a;
    }
    return uVar1;
  }
  return 0x29;
}

