/* Static decompiler output; not original source. Address 0x00407320 */

undefined4 * FUN_00407320(undefined4 *param_1)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_0040cf50(*in_ECX + 8);
    return param_1;
  }
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  param_1[4] = 0;
  *(undefined1 *)param_1 = 0;
  return param_1;
}

