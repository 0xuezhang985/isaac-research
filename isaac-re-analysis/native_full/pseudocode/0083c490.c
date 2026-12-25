/* Static decompiler output; not original source. Address 0x0083c490 */

undefined4 FUN_0083c490(uint param_1)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = -(uint)((param_1 & 0x7ff) != 0) & param_1 & 0x7ff;
  uVar1 = 0xe;
  if (uVar2 < 0xe) {
    uVar1 = uVar2;
  }
  return CONCAT31((int3)(uVar1 >> 8),*(undefined1 *)(uVar1 + 0x7e0 + in_ECX));
}

