/* Static decompiler output; not original source. Address 0x0072fd10 */

undefined4 FUN_0072fd10(uint param_1)

{
  int *in_ECX;
  
  if (DAT_00c71678 == 0) {
    if ((int)param_1 < 0) {
      return 0;
    }
  }
  else if ((int)param_1 < 0) {
    if (*(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2 <= (int)~param_1) {
      return 0;
    }
    return **(undefined4 **)(*(int *)(DAT_00c71678 + 0x67758) + ~param_1 * 4);
  }
  if (in_ECX[1] - *in_ECX >> 2 <= (int)param_1) {
    return 0;
  }
  return *(undefined4 *)(*in_ECX + param_1 * 4);
}

