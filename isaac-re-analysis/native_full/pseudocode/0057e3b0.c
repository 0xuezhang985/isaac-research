/* Static decompiler output; not original source. Address 0x0057e3b0 */

void FUN_0057e3b0(float *param_1)

{
  float *pfVar1;
  int in_ECX;
  undefined1 local_20 [8];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_c = *(float *)(in_ECX + 0x33c);
  local_10 = *(float *)(in_ECX + 0x34c);
  local_18 = *(float *)(in_ECX + 0x340);
  local_14 = *(float *)(in_ECX + 0x350);
  pfVar1 = (float *)FUN_006b6af0(local_20,"ShootPos");
  *param_1 = local_c + local_10 + *pfVar1;
  param_1[1] = local_14 + local_18 + pfVar1[1];
  return;
}

