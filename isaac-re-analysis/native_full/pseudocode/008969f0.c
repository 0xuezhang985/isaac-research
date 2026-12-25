/* Static decompiler output; not original source. Address 0x008969f0 */

void FUN_008969f0(float param_1)

{
  float *pfVar1;
  float *pfVar2;
  float local_c;
  float local_8;
  
  local_8 = 0.0;
  local_c = 0.01;
  pfVar2 = &local_8;
  if (0.0 <= param_1) {
    pfVar2 = &param_1;
  }
  pfVar1 = &local_c;
  if (*pfVar2 <= 0.01) {
    pfVar1 = pfVar2;
  }
  *(float *)(DAT_00c7169c + 0x2a358) = *pfVar1;
  FUN_0092e430();
  return;
}

