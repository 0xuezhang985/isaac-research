/* Static decompiler output; not original source. Address 0x00a1ed50 */

void FUN_00a1ed50(uint param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (param_1 < (uint)(*(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10) >> 4)) {
    *(undefined4 *)(*(int *)(in_ECX + 0xc0) + param_1 * 4) = param_2;
  }
  return;
}

