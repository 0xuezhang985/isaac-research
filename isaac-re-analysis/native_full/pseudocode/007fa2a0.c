/* Static decompiler output; not original source. Address 0x007fa2a0 */

void FUN_007fa2a0(float *param_1)

{
  int in_ECX;
  int iVar1;
  int local_c [2];
  
  local_c[0] = (int)((*param_1 - 40.0) / 40.0 + 0.5);
  if ((((local_c[0] < 0) || (*(int *)(in_ECX + 0xc) <= local_c[0])) ||
      (iVar1 = (int)((param_1[1] - 120.0) / 40.0 + 0.5), iVar1 < 0)) ||
     (*(int *)(in_ECX + 0x10) <= iVar1)) {
    local_c[0] = -1;
  }
  else {
    local_c[0] = *(int *)(in_ECX + 0xc) * iVar1 + local_c[0];
  }
  FUN_007fa360(local_c);
  iVar1 = *(int *)(in_ECX + 0xc);
  *param_1 = (float)(local_c[0] % iVar1) * 40.0 + 40.0;
  param_1[1] = (float)(local_c[0] / iVar1) * 40.0 + 120.0;
  return;
}

