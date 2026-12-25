/* Static decompiler output; not original source. Address 0x00a976e0 */

void FUN_00a976e0(void)

{
  int in_ECX;
  undefined4 in_XMM1_Da;
  undefined4 in_XMM1_Db;
  double in_XMM2_Qa;
  
  if (0.05 < ABS((double)CONCAT44(in_XMM1_Db,in_XMM1_Da) * in_XMM2_Qa - 1.0)) {
    *(uint *)(in_ECX + 0x68) = *(uint *)(in_ECX + 0x68) | 0x2000;
  }
  *(float *)(in_ECX + 0x154) = (float)in_XMM2_Qa;
  *(float *)(in_ECX + 0x158) = (float)(double)CONCAT44(in_XMM1_Db,in_XMM1_Da);
  return;
}

