/* Static decompiler output; not original source. Address 0x006b2940 */

undefined4 FUN_006b2940(void)

{
  char cVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  int in_EDX;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [4];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar5 = in_EDX;
  local_24 = (float)in_ECX;
  if ((((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)(in_ECX + 0x28) != 2)) ||
      (*(int *)(in_EDX + 0x28) != 1)) && (*(int *)(in_EDX + 0x28) < *(int *)(in_ECX + 0x28))) {
    iVar5 = in_ECX;
    local_24 = (float)in_EDX;
  }
  fVar6 = local_24;
  local_3c = *(float *)(iVar5 + 0x340) - *(float *)((int)local_24 + 0x340);
  local_40 = *(float *)(iVar5 + 0x33c) - *(float *)((int)local_24 + 0x33c);
  local_1c = *(float *)((int)local_24 + 0x370) + *(float *)(iVar5 + 0x370);
  fVar8 = local_3c * local_3c + local_40 * local_40;
  if (fVar8 < local_1c * local_1c) {
    local_18 = local_3c;
    local_14 = local_40;
    FUN_00435a50();
    local_28 = fVar8;
    cVar1 = FUN_006b2410();
    if (cVar1 == '\0') {
      *(bool *)((int)fVar6 + 0x18c) = *(int *)(iVar5 + 0x28) != 2;
      *(bool *)(iVar5 + 0x18c) = *(int *)((int)fVar6 + 0x28) != 2;
      if (0.0001 <= local_28) {
        local_34 = *(float *)((int)fVar6 + 0x364) - *(float *)(iVar5 + 0x364);
        local_38 = *(float *)((int)fVar6 + 0x360) - *(float *)(iVar5 + 0x360);
        fVar8 = local_34 * local_34 + local_38 * local_38;
        local_2c = local_38;
        local_20 = local_34;
        FUN_00435a50();
        if ((local_1c * 0.5 < fVar8) &&
           (fVar8 = 0.0, local_18 * local_20 + local_14 * local_2c < 0.0)) {
          pfVar2 = (float *)FUN_00a10030(local_30);
          pfVar3 = (float *)FUN_00a10030(&local_38);
          fVar6 = pfVar2[1] * pfVar3[1] + *pfVar2 * *pfVar3;
          fVar8 = fVar6 * local_18;
          fVar6 = fVar6 * local_14;
          local_18 = fVar8 + fVar8 + local_18;
          local_14 = local_14 + fVar6 + fVar6;
          fVar8 = local_18 * local_18 + local_14 * local_14;
          FUN_00435a50();
          fVar6 = local_24;
          local_28 = fVar8;
        }
        FUN_006b2210(iVar5);
        local_24 = fVar8;
        FUN_006b2210(fVar6);
        local_24 = local_24 / (fVar8 + local_24);
        local_1c = (local_1c - local_28) / local_28;
        local_20 = 1.0 - local_24;
        if ((*(int *)((int)fVar6 + 0x28) == 1) ||
           ((*(int *)((int)fVar6 + 0x28) == 3 && (*(int *)((int)fVar6 + 0x2c) == 0x43)))) {
          local_40 = -local_14 * local_20 * local_1c;
          local_3c = -local_18 * local_20 * local_1c;
          cVar1 = FUN_006ab240(&local_40);
          if (cVar1 != '\0') {
            local_20 = 0.0;
            local_24 = 1.0;
          }
        }
        if (*(int *)((int)fVar6 + 0x28) == 1) {
          local_20 = local_20 * 0.5;
        }
        fVar8 = *(float *)(iVar5 + 0x364) - *(float *)((int)fVar6 + 0x364);
        fVar7 = *(float *)(iVar5 + 0x360) - *(float *)((int)fVar6 + 0x360);
        fVar8 = fVar8 * fVar8 + fVar7 * fVar7;
        FUN_00435a50();
        local_34 = (local_14 / local_28) * fVar8;
        local_28 = (local_18 / local_28) * fVar8;
        local_2c = fVar8;
        if ((((*(int *)((int)fVar6 + 0x28) == 0x393) && (*(int *)((int)fVar6 + 0x2c) == 1)) &&
            (*(int *)(iVar5 + 0x28) == 0x393)) && (*(int *)(iVar5 + 0x2c) == 1)) {
          iVar4 = FUN_006eef60();
          FUN_00956940(0x1e7,extraout_ECX,2,0,
                       (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                       2.3283064e-10 * 0.2 + 0.9);
        }
        fVar11 = 0.25;
        fVar8 = local_28;
        fVar7 = local_34;
        fVar9 = local_14;
        fVar10 = local_18;
        if ((*(uint *)((int)fVar6 + 0x168) & 0x40000000) == 0) {
          cVar1 = FUN_008279a0();
          if ((cVar1 == '\0') || (*(int *)((int)fVar6 + 0x28) != 1)) {
            *(float *)((int)fVar6 + 0x33c) =
                 *(float *)((int)fVar6 + 0x33c) - fVar9 * local_20 * local_1c;
            *(float *)((int)fVar6 + 0x340) =
                 *(float *)((int)fVar6 + 0x340) - fVar10 * local_20 * local_1c;
            fVar11 = 0.25;
            *(float *)((int)fVar6 + 0x360) = *(float *)((int)fVar6 + 0x360) - fVar7 * local_20;
            *(float *)((int)fVar6 + 0x364) = *(float *)((int)fVar6 + 0x364) - fVar8 * local_20;
          }
          else {
            *(float *)((int)fVar6 + 0x360) =
                 *(float *)((int)fVar6 + 0x360) - fVar7 * fVar11 * local_20;
            *(float *)((int)fVar6 + 0x364) =
                 *(float *)((int)fVar6 + 0x364) - fVar8 * fVar11 * local_20;
          }
        }
        if ((*(uint *)(iVar5 + 0x168) & 0x40000000) == 0) {
          cVar1 = FUN_008279a0();
          if ((cVar1 == '\0') || (*(int *)(iVar5 + 0x28) != 1)) {
            *(float *)(iVar5 + 0x33c) = fVar9 * local_24 * local_1c + *(float *)(iVar5 + 0x33c);
            *(float *)(iVar5 + 0x340) = fVar10 * local_24 * local_1c + *(float *)(iVar5 + 0x340);
          }
          else {
            fVar7 = fVar7 * fVar11;
            fVar8 = fVar8 * fVar11;
          }
          *(float *)(iVar5 + 0x364) = fVar8 * local_24 + *(float *)(iVar5 + 0x364);
          *(float *)(iVar5 + 0x360) = fVar7 * local_24 + *(float *)(iVar5 + 0x360);
        }
      }
      return 1;
    }
  }
  return 0;
}

