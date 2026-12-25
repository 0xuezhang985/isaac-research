/* Static decompiler output; not original source. Address 0x007ebc40 */

void FUN_007ebc40(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*(int *)(DAT_00c71678 + 4) != 4) && (*(int *)(DAT_00c71678 + 4) != 5)) {
    uVar1 = 9;
    if ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) >> 6 & 1) != 0) {
      uVar1 = 0x1a;
    }
    FUN_007e1e70(uVar1,0x3da3d70a);
    return;
  }
  FUN_007e1e70(0x29,0x3da3d70a);
  return;
}

