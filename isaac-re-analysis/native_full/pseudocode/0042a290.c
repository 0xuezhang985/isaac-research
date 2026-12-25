/* Static decompiler output; not original source. Address 0x0042a290 */

undefined4 FUN_0042a290(uint param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (param_1 < 0x1c0) {
    *(undefined4 *)(in_ECX + 0x76c + param_1 * 4) = param_2;
    return 1;
  }
  return 0;
}

