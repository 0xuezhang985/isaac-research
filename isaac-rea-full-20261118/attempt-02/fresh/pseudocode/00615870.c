/* Static decompiler output; not original source. Address 0x00615870 */

void FUN_00615870(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int in_ECX;
  float fVar6;
  float fVar7;
  float in_XMM1_Da;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_5c;
  float local_54;
  float local_50;
  float local_4c;
  float local_40;
  float local_3c;
  uint local_38;
  int *local_24;
  uint local_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uVar3 = param_2 & 1;
  param_2._0_1_ = ~(byte)(param_2 >> 1) & 1;
  local_24 = *(int **)(DAT_00c71678 + 0x18300);
  local_5c = 0;
  local_3c = -1e+10;
  local_38 = 0;
  if (local_24[0x499] != 0) {
    do {
      iVar2 = *(int *)(local_24[0x497] + local_38 * 4);
      if ((*(int *)(DAT_00c71678 + 0x26614) < 2) ||
         (cVar5 = FUN_006a8fa0(*(undefined4 *)(in_ECX + 0x3c8)), cVar5 == '\0')) {
        iVar4 = DAT_00c71678;
        local_54 = *(float *)(iVar2 + 0x360);
        fVar8 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar2 + 0x33c);
        local_50 = *(float *)(iVar2 + 0x364);
        fVar6 = *(float *)(in_ECX + 0x340) - *(float *)(iVar2 + 0x340);
        fVar8 = fVar6 * fVar6 + fVar8 * fVar8;
        FUN_00435a50();
        fVar9 = *(float *)(iVar2 + 0x360) * fVar8 * 0.05 + *(float *)(iVar2 + 0x33c);
        fVar6 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
        fVar11 = *(float *)(iVar2 + 0x364) * fVar8 * 0.05 + *(float *)(iVar2 + 0x340);
        fVar8 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
        fVar7 = fVar9 - fVar6;
        fVar10 = fVar11 - fVar8;
        fVar10 = fVar10 * fVar10 + fVar7 * fVar7;
        fVar7 = fVar10;
        FUN_00435a50();
        if ((*(char *)(iVar2 + 0x173) != '\0') ||
           (((*(uint *)(iVar2 + 0x168) & 0x10) != 0 || (in_XMM1_Da < fVar7)))) goto LAB_00615b50;
        if (((*(uint *)(in_ECX + 0x168) & 0x100) != 0) || (1 < *(int *)(iVar4 + 0x26614))) {
          if (*(int *)(iVar2 + 0x28) == 2) {
            local_40 = local_54 * local_54 + local_50 * local_50;
            if ((1e-05 < local_40) && (-50.0 < *(float *)(iVar2 + 0x410))) {
              local_20 = *(uint *)(iVar2 + 0x428);
              uStack_1c = *(uint *)(iVar2 + 0x42c);
              uStack_18 = *(uint *)(iVar2 + 0x430);
              uStack_14 = *(uint *)(iVar2 + 0x434);
              if ((((DAT_00c34bc0 | DAT_00c34c50) & local_20) == 0 &&
                   ((DAT_00c34bc4 | DAT_00c34c54) & uStack_1c) == 0) &&
                 (((DAT_00c34bc8 | DAT_00c34c58) & uStack_18) == 0 &&
                  ((DAT_00c34bcc | DAT_00c34c5c) & uStack_14) == 0)) goto LAB_00615c0f;
            }
          }
          else if (((*(int *)(iVar2 + 0x28) == 9) && ((*(uint *)(iVar2 + 0x438) & 0x80000000) != 0))
                  && ((local_40 = local_54 * local_54 + local_50 * local_50, 1e-05 < local_40 &&
                      (-50.0 < *(float *)(iVar2 + 0x410))))) goto LAB_00615c0f;
          goto LAB_00615b50;
        }
        if ((((*(int *)(iVar2 + 0x28) != 9) ||
             (local_40 = local_54 * local_54 + local_50 * local_50, local_40 <= 1e-05)) ||
            (*(float *)(iVar2 + 0x410) <= -50.0)) ||
           (((*(uint *)(iVar2 + 0x438) & 0x80000000) != 0 || (*(int *)(iVar2 + 0x2c) == 0xe))))
        goto LAB_00615b50;
LAB_00615c0f:
        FUN_00435a50();
        fVar7 = 200.0 - fVar10;
        if (200.0 - fVar10 <= 0.0) {
          fVar7 = 0.0;
        }
        local_4c = fVar7 * 3.0 + 100.0;
        if ((byte)param_2 != 0) {
          fVar7 = local_40;
          FUN_00435a50();
          if (0.0 < fVar7) {
            local_50 = (1.0 / fVar7) * local_50;
            local_54 = (1.0 / fVar7) * local_54;
          }
          fVar6 = fVar6 - fVar9;
          fVar8 = fVar8 - fVar11;
          fVar7 = fVar6 * fVar6 + fVar8 * fVar8;
          FUN_00435a50();
          if (0.0 < fVar7) {
            fVar8 = fVar8 * (1.0 / fVar7);
            fVar6 = fVar6 * (1.0 / fVar7);
          }
          fVar6 = (local_54 * fVar6 + local_50 * fVar8) * 1200.0;
          if (0.5 <= fVar6) {
            local_4c = fVar6 + local_4c;
          }
          else {
            local_4c = local_4c - 1200.0;
          }
        }
        FUN_00435a50();
        local_40 = local_40 * 100.0;
        if (600.0 <= local_40) {
          local_40 = 600.0;
        }
        fVar6 = local_40 + local_4c;
        if (local_40 + local_4c <= local_3c) goto LAB_00615b50;
      }
      else {
LAB_00615b50:
        iVar2 = local_5c;
        fVar6 = local_3c;
      }
      local_3c = fVar6;
      local_5c = iVar2;
      local_38 = local_38 + 1;
    } while (local_38 < (uint)local_24[0x499]);
  }
  if ((uVar3 != 0) || (local_5c != 0)) {
    piVar1 = (int *)(in_ECX + 0x3c4);
    if (*(int *)(in_ECX + 0x3c4) != 0) {
      local_24 = piVar1;
      FUN_004cf210(&local_24);
    }
    *piVar1 = local_5c;
    if (local_5c != 0) {
      FUN_004cdcf0(piVar1);
    }
  }
  return;
}

