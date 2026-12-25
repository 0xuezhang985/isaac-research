/* Static decompiler output; not original source. Address 0x00a243c0 */

void FUN_00a243c0(uint param_1,undefined4 *param_2)

{
  int *in_ECX;
  
  if ((uint)(in_ECX[1] - *in_ECX >> 4) <= param_1) {
    FUN_00a112c0(0x10,"ActionId is out of range\n");
  }
  *param_2 = 0xffffffff;
  param_2[1] = 0xffffffff;
  param_2[2] = 0xffffffff;
  param_2[3] = 0xffffffff;
  *param_2 = *(undefined4 *)(*in_ECX + param_1 * 0x10);
  param_2[1] = *(undefined4 *)(*in_ECX + 4 + param_1 * 0x10);
  param_2[2] = *(undefined4 *)(*in_ECX + 8 + param_1 * 0x10);
  param_2[3] = *(undefined4 *)(*in_ECX + 0xc + param_1 * 0x10);
  return;
}

