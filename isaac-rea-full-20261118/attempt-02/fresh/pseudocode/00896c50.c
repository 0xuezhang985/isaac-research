/* Static decompiler output; not original source. Address 0x00896c50 */

void FUN_00896c50(float param_1)

{
  float *pfVar1;
  float *pfVar2;
  float local_c;
  float local_8;
  
  local_8 = 0.5;
  pfVar1 = &local_8;
  if (0.5 <= param_1) {
    pfVar1 = &param_1;
  }
  pfVar2 = &local_c;
  if (*pfVar1 <= 1.5) {
    pfVar2 = pfVar1;
  }
  *(float *)(DAT_00c7169c + 0x2a364) = *pfVar2;
  return;
}

