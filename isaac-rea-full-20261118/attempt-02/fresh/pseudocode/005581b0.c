/* Static decompiler output; not original source. Address 0x005581b0 */

void FUN_005581b0(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  float fVar4;
  float fVar5;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(in_ECX + 0x30) == 0) {
    FUN_00557f70(&local_1c,0);
    local_c = *(float *)(in_ECX + 0x33c);
    fVar4 = local_18 - *(float *)(in_ECX + 0x340);
    fVar4 = fVar4 * fVar4 + (local_1c - local_c) * (local_1c - local_c);
    FUN_00435a50();
    if ((fVar4 < 20.0) && (*(int *)(in_ECX + 0xba4) == 1)) {
      *(undefined4 *)(in_ECX + 0xba4) = 0;
    }
    iVar3 = *(int *)(in_ECX + 0x3bc);
    if (iVar3 == 0) {
      iVar3 = 0;
      local_10 = DAT_00c7b640;
      local_14 = DAT_00c7b644;
      for (piVar2 = *(int **)(DAT_00c71678 + 0x1baa8); piVar2 != *(int **)(DAT_00c71678 + 0x1baac);
          piVar2 = piVar2 + 1) {
        iVar1 = *piVar2;
        if (*(int *)(iVar1 + 0x2c) == 0) {
          iVar3 = iVar3 + 1;
          fVar4 = *(float *)(iVar1 + 0x360) / *(float *)(iVar1 + 0x36c);
          fVar5 = *(float *)(iVar1 + 0x364) / *(float *)(iVar1 + 0x36c);
          local_10 = local_10 + fVar4 + fVar4;
          local_14 = local_14 + fVar5 + fVar5;
        }
      }
      local_10 = local_10 / (float)iVar3;
      local_14 = local_14 / (float)iVar3;
    }
    else {
      fVar4 = *(float *)(iVar3 + 0x360) / *(float *)(iVar3 + 0x36c);
      fVar5 = *(float *)(iVar3 + 0x364) / *(float *)(iVar3 + 0x36c);
      local_10 = fVar4 + fVar4 + DAT_00c7b640;
      local_14 = fVar5 + fVar5 + DAT_00c7b644;
    }
    local_8 = (local_1c - (local_c + local_10)) * 0.5;
    local_c = (local_18 - (local_14 + *(float *)(in_ECX + 0x340))) * 0.5;
    fVar4 = local_c * local_c + local_8 * local_8;
    FUN_00435a50();
    if (10.0 < fVar4) {
      if (fVar4 <= 0.0) {
        local_8 = local_8 * 10.0;
        local_c = local_c * 10.0;
      }
      else {
        local_8 = local_8 * (1.0 / fVar4) * 10.0;
        local_c = local_c * (1.0 / fVar4) * 10.0;
      }
    }
    *(float *)(in_ECX + 0x360) = (local_8 + local_10) / *(float *)(in_ECX + 0x36c);
    *(float *)(in_ECX + 0x364) = (local_c + local_14) / *(float *)(in_ECX + 0x36c);
  }
  return;
}

