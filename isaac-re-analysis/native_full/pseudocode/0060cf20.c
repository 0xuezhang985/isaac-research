/* Static decompiler output; not original source. Address 0x0060cf20 */

void FUN_0060cf20(float param_1)

{
  int in_ECX;
  
  if (360.0 < ABS(param_1)) {
    FUN_00499d20();
  }
  if (180.0 < param_1) {
    *(float *)(in_ECX + 0x43c) = param_1 - 360.0;
    return;
  }
  if (param_1 < -180.0) {
    param_1 = param_1 + 360.0;
  }
  *(float *)(in_ECX + 0x43c) = param_1;
  return;
}

