/* Static decompiler output; not original source. Address 0x004171d0 */

void FUN_004171d0(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float *in_EDX;
  
  fVar1 = *in_EDX;
  fVar2 = param_1[1];
  *in_ECX = fVar1 * *param_1;
  in_ECX[1] = fVar1 * fVar2;
  return;
}

