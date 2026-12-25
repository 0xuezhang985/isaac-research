/* Static decompiler output; not original source. Address 0x0064d570 */

void FUN_0064d570(uint param_1)

{
  float *in_ECX;
  int in_EDX;
  
  *in_ECX = (float)(in_EDX % 0xd) + (float)(int)((param_1 & 0xffff) - 0x8000) * 1.5258789e-05;
  in_ECX[1] = (float)(int)(((int)param_1 >> 0x10 & 0xffffU) - 0x8000) * 1.5258789e-05 +
              (float)(in_EDX / 0xd);
  return;
}

