/* Static decompiler output; not original source. Address 0x004565e0 */

undefined4 FUN_004565e0(uint param_1,undefined4 param_2)

{
  int in_ECX;
  
  if ((param_1 < 0x1c0) && (*(int *)(in_ECX + 0x76c + param_1 * 4) < 0x3b7)) {
    *(undefined4 *)(in_ECX + param_1 * 4 + 0x76c) = param_2;
    return 1;
  }
  return 0;
}

