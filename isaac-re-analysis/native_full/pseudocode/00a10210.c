/* Static decompiler output; not original source. Address 0x00a10210 */

void FUN_00a10210(float *param_1,float param_2,char param_3)

{
  float fVar1;
  float *in_ECX;
  
  if (param_3 != '\0') {
    if (param_2 <= 0.0) {
      param_2 = 0.0;
    }
    if (1.0 <= param_2) {
      param_2 = 1.0;
    }
  }
  fVar1 = param_1[1];
  *in_ECX = (*param_1 - *in_ECX) * param_2 + *in_ECX;
  in_ECX[1] = (fVar1 - in_ECX[1]) * param_2 + in_ECX[1];
  return;
}

