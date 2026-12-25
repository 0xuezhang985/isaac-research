/* Static decompiler output; not original source. Address 0x00431450 */

void FUN_00431450(float *param_1,char param_2)

{
  float fVar1;
  int in_ECX;
  float fVar2;
  
  if (param_2 == '\0') {
    fVar2 = *(float *)(in_ECX + 0x39c);
  }
  else {
    fVar2 = 1.0;
  }
  fVar1 = param_1[1];
  *(float *)(in_ECX + 0x360) = fVar2 * *param_1 + *(float *)(in_ECX + 0x360);
  *(float *)(in_ECX + 0x364) = fVar1 * fVar2 + *(float *)(in_ECX + 0x364);
  return;
}

