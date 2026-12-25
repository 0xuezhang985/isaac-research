/* Static decompiler output; not original source. Address 0x009e0150 */

undefined4 FUN_009e0150(uint param_1)

{
  int *in_ECX;
  
  if (((int)param_1 < 0) && ((int)~param_1 < in_ECX[1] - *in_ECX >> 2)) {
    return **(undefined4 **)(*in_ECX + ~param_1 * 4);
  }
  return 0;
}

