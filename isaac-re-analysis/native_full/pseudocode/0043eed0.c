/* Static decompiler output; not original source. Address 0x0043eed0 */

void FUN_0043eed0(float *param_1)

{
  int in_ECX;
  
  *param_1 = (*(float *)(in_ECX + 0x1c) - *(float *)(in_ECX + 0x14)) * 0.5 +
             *(float *)(in_ECX + 0x14);
  param_1[1] = (*(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x18)) * 0.5 +
               *(float *)(in_ECX + 0x18);
  return;
}

