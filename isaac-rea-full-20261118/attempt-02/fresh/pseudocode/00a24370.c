/* Static decompiler output; not original source. Address 0x00a24370 */

undefined4 FUN_00a24370(uint param_1,int param_2)

{
  int *in_ECX;
  
  if ((uint)(in_ECX[1] - *in_ECX >> 4) <= param_1) {
    FUN_00a112c0(0x10,"ActionId is out of range\n");
    return *(undefined4 *)(*in_ECX + (param_2 + param_1 * 4) * 4);
  }
  return *(undefined4 *)(*in_ECX + (param_2 + param_1 * 4) * 4);
}

