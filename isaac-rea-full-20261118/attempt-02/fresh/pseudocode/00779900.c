/* Static decompiler output; not original source. Address 0x00779900 */

void FUN_00779900(float *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  float local_10;
  float local_c;
  
  local_10 = *(float *)(in_ECX + 0x1654);
  iVar4 = *(int *)(in_ECX + 0x13dc);
  local_c = *(float *)(in_ECX + 0x1658);
  iVar3 = iVar4;
  if (iVar4 == 0) {
    if (*(int *)(in_ECX + 0x13e0) != 0) {
      iVar3 = *(int *)(in_ECX + 0x13e0);
      goto LAB_00779944;
    }
  }
  else {
LAB_00779944:
    if ((*(float *)(iVar3 + 0x3c) != DAT_00c7b640) || (*(float *)(iVar3 + 0x40) != DAT_00c7b644)) {
      if (iVar4 == 0) {
        iVar4 = *(int *)(in_ECX + 0x13e0);
      }
      fVar1 = *(float *)(iVar4 + 0x40);
      *param_1 = *(float *)(iVar4 + 0x3c);
      param_1[1] = fVar1;
      return;
    }
  }
  cVar2 = FUN_007706e0(0x2a8,0);
  if (cVar2 != '\0') {
    iVar4 = *(int *)(in_ECX + 0x1ee4);
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0x28) != 7)) {
      if (*(int *)(in_ECX + 0x1ee0) < 1) goto LAB_007799dd;
      local_c = *(float *)(in_ECX + 0x1ae4);
    }
    else {
      local_c = *(float *)(iVar4 + 0x41c) + 180.0;
    }
    local_c = local_c * 0.017453292;
    local_10 = local_c;
    FUN_0041d540();
    FUN_0041d520();
  }
LAB_007799dd:
  *param_1 = local_10;
  param_1[1] = local_c;
  return;
}

