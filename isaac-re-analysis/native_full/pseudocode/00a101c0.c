/* Static decompiler output; not original source. Address 0x00a101c0 */

void FUN_00a101c0(float *param_1,char param_2)

{
  float *in_ECX;
  float *in_EDX;
  float in_XMM3_Da;
  
  if (param_2 != '\0') {
    if (in_XMM3_Da <= 0.0) {
      in_XMM3_Da = 0.0;
    }
    if (1.0 <= in_XMM3_Da) {
      in_XMM3_Da = 1.0;
    }
  }
  *in_ECX = (*param_1 - *in_EDX) * in_XMM3_Da + *in_EDX;
  in_ECX[1] = (param_1[1] - in_EDX[1]) * in_XMM3_Da + in_EDX[1];
  return;
}

