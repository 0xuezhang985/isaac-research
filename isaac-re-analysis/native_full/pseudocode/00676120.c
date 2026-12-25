/* Static decompiler output; not original source. Address 0x00676120 */

void FUN_00676120(float param_1)

{
  int in_ECX;
  
  if (param_1 <= 0.01) {
    param_1 = 0.01;
  }
  *(float *)(in_ECX + 0x424) = param_1;
  *(float *)(in_ECX + 0x420) = param_1;
  FUN_00677780();
  return;
}

