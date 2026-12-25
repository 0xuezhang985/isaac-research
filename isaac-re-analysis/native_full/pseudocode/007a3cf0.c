/* Static decompiler output; not original source. Address 0x007a3cf0 */

void FUN_007a3cf0(uint param_1,undefined4 param_2)

{
  int in_ECX;
  
  if ((-1 < (int)param_1) && (param_1 < 4)) {
    *(undefined4 *)(in_ECX + 0x17a0 + param_1 * 8) = param_2;
    *(undefined4 *)(in_ECX + 0x17a4 + param_1 * 8) = 0;
    FUN_008271e0();
  }
  return;
}

