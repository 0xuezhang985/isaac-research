/* Static decompiler output; not original source. Address 0x00408f70 */

undefined4 FUN_00408f70(int param_1)

{
  int *in_ECX;
  
  if (((param_1 < 0) || (*(int *)(*in_ECX + 0x80) <= param_1)) &&
     (FUN_00a112c0(0x10,"LayerId out of bounds\n"), param_1 < 0)) {
    return 0;
  }
  if (*(int *)(*in_ECX + 0x80) <= param_1) {
    return 0;
  }
  return *(undefined4 *)(in_ECX[2] + *(int *)(in_ECX[1] + 0x38 + param_1 * 4) * 4);
}

