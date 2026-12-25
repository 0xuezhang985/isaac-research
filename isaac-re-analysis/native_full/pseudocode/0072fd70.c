/* Static decompiler output; not original source. Address 0x0072fd70 */

undefined4 FUN_0072fd70(uint param_1)

{
  int in_ECX;
  
  if ((int)(param_1 & 0x7fff) < *(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc) >> 2) {
    return *(undefined4 *)(*(int *)(in_ECX + 0xc) + (param_1 & 0x7fff) * 4);
  }
  return 0;
}

