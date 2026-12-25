/* Static decompiler output; not original source. Address 0x0072fe00 */

undefined4 FUN_0072fe00(int param_1)

{
  int in_ECX;
  
  if ((-1 < param_1) && (param_1 < *(int *)(in_ECX + 0x28) - *(int *)(in_ECX + 0x24) >> 2)) {
    return *(undefined4 *)(*(int *)(in_ECX + 0x24) + param_1 * 4);
  }
  return 0;
}

