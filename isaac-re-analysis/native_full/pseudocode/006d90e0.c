/* Static decompiler output; not original source. Address 0x006d90e0 */

void FUN_006d90e0(char param_1)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  float fVar3;
  float fVar4;
  float local_18 [2];
  float local_10 [3];
  
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    return;
  }
  iVar1 = *(int *)(in_ECX + 0xf28);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x28) == 1000) {
    if (*(int *)(iVar1 + 0x428) == 2) {
      if (param_1 == '\0') {
        fVar3 = *(float *)(in_ECX + 0x38c);
        fVar4 = *(float *)(in_ECX + 0x390);
      }
      else {
        fVar4 = *(float *)(in_ECX + 0x398) * 0.5 * *(float *)(in_ECX + 0x39c) +
                *(float *)(in_ECX + 0x390);
        fVar3 = *(float *)(in_ECX + 0x394) * 0.5 * *(float *)(in_ECX + 0x39c) +
                *(float *)(in_ECX + 0x38c);
      }
      *(float *)(iVar1 + 0x33c) = fVar3;
      *(float *)(iVar1 + 0x340) = fVar4;
      iVar1 = *(int *)(in_ECX + 0xf28);
      *(float *)(iVar1 + 0x360) = DAT_00c7b640;
      *(float *)(iVar1 + 0x364) = DAT_00c7b644;
      return;
    }
    if (*(int *)(iVar1 + 0x428) != 0) {
      pfVar2 = (float *)FUN_006d82d0(local_10);
      goto LAB_006d91de;
    }
  }
  pfVar2 = (float *)FUN_006d85a0(local_18);
LAB_006d91de:
  fVar3 = pfVar2[1];
  if ((*pfVar2 != DAT_00c7b640) || (fVar3 != DAT_00c7b644)) {
    iVar1 = *(int *)(in_ECX + 0xf28);
    *(float *)(iVar1 + 0x360) = *pfVar2 * 8.0 + *(float *)(iVar1 + 0x360);
    *(float *)(iVar1 + 0x364) = fVar3 * 8.0 + *(float *)(iVar1 + 0x364);
  }
  iVar1 = *(int *)(in_ECX + 0xf28);
  if ((*(int *)(iVar1 + 0x28) == 1000) && (0.0 < *(float *)(iVar1 + 0x474))) {
    fVar3 = *(float *)(iVar1 + 0x474) - 40.0;
    local_18[0] = *(float *)(in_ECX + 0x33c) - *(float *)(iVar1 + 0x33c);
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    local_10[0] = *(float *)(in_ECX + 0x340) - *(float *)(iVar1 + 0x340);
    fVar4 = local_10[0] * local_10[0] + local_18[0] * local_18[0];
    FUN_00435a50();
    if (fVar3 < fVar4) {
      *(float *)(iVar1 + 0x360) =
           (local_18[0] / fVar4) * (fVar4 - fVar3) * 0.1 + *(float *)(iVar1 + 0x360);
      *(float *)(iVar1 + 0x364) =
           (local_10[0] / fVar4) * (fVar4 - fVar3) * 0.1 + *(float *)(iVar1 + 0x364);
    }
  }
  return;
}

