/* Static decompiler output; not original source. Address 0x0098b570 */

float * FUN_0098b570(float *param_1)

{
  int in_ECX;
  float in_XMM0_Da;
  
  FUN_008327e0();
  if (0.0 < in_XMM0_Da * *(float *)(in_ECX + 0x2d0)) {
    *param_1 = *(float *)(in_ECX + 0x2c8) - *(float *)(in_ECX + 0x2c0);
    param_1[1] = *(float *)(in_ECX + 0x2cc) - *(float *)(in_ECX + 0x2c4);
    return param_1;
  }
  *param_1 = 47.0;
  param_1[1] = 47.0;
  return param_1;
}

