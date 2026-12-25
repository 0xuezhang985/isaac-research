/* Static decompiler output; not original source. Address 0x00896a60 */

void FUN_00896a60(float param_1)

{
  float *pfVar1;
  float *pfVar2;
  float local_c;
  float local_8;
  
  local_8 = 0.0;
  pfVar1 = &local_8;
  if (0.0 <= param_1) {
    pfVar1 = &param_1;
  }
  pfVar2 = &local_c;
  if (*pfVar1 <= 0.01) {
    pfVar2 = pfVar1;
  }
  *(float *)(DAT_00c7169c + 0x2a35c) = *pfVar2;
  return;
}

