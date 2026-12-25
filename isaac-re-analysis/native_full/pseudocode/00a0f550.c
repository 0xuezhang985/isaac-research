/* Static decompiler output; not original source. Address 0x00a0f550 */

void FUN_00a0f550(uint param_1)

{
  float *in_ECX;
  
  in_ECX[4] = 0.0;
  *in_ECX = ((float)(param_1 >> 0x10 & 0xff) + 0.0) / 255.0;
  in_ECX[1] = ((float)(param_1 >> 8 & 0xff) + 0.0) / 255.0;
  in_ECX[2] = ((float)(param_1 & 0xff) + 0.0) / 255.0;
  in_ECX[3] = ((float)(param_1 >> 0x18) + 0.0) / 255.0;
  return;
}

