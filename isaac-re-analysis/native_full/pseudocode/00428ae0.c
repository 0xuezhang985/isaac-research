/* Static decompiler output; not original source. Address 0x00428ae0 */

void FUN_00428ae0(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  if (0x7fffffff < param_1) {
    param_1 = 0xffffffff;
  }
  uVar1 = 7;
  if ((int)param_1 < 7) {
    uVar1 = param_1;
  }
  *(uint *)(in_ECX + 0x18318) = uVar1;
  return;
}

