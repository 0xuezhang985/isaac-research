/* Static decompiler output; not original source. Address 0x0096fd60 */

float * FUN_0096fd60(float *param_1,float *param_2,float *param_3,float *param_4,int param_5,
                    float param_6)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_48;
  float local_44;
  float local_30;
  uint local_2c;
  undefined1 local_28 [36];
  
  iVar1 = DAT_00c71678;
  iVar3 = *(int *)(DAT_00c71678 + 0x26584);
  iVar5 = *(int *)(DAT_00c71678 + 0x18300);
  local_30 = 1200.0;
  fVar8 = (*(float *)(iVar5 + 0x14) - *param_4) - param_6;
  fVar6 = (*(float *)(iVar5 + 0x20) - param_4[1]) + param_6;
  fVar9 = (*(float *)(iVar5 + 0x18) - param_4[1]) - param_6;
  fVar10 = (*(float *)(iVar5 + 0x1c) - *param_4) + param_6;
  local_48 = *param_2;
  local_44 = param_2[1];
  *param_1 = *param_3 * 1200.0 + local_48;
  param_1[1] = param_3[1] * 1200.0 + local_44;
  iVar5 = iVar1;
  if ((iVar3 == 0x1e) &&
     ((param_5 == 0 || ((*(int *)(param_5 + 0x28) != 1 && (*(int *)(param_5 + 0x28) != 3)))))) {
    piVar4 = (int *)(iVar1 + 0x1baa8);
    local_2c = 0;
    iVar5 = DAT_00c71678;
    if (*(int *)(iVar1 + 0x1baac) - *piVar4 >> 2 != 0) {
      do {
        iVar3 = piVar4[1];
        if (iVar3 - *piVar4 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar3 = piVar4[1];
        }
        piVar4 = (int *)*piVar4;
        if (local_2c < (uint)(iVar3 - (int)piVar4 >> 2)) {
          piVar4 = piVar4 + local_2c;
        }
        local_48 = *param_2;
        local_44 = param_2[1];
        fVar11 = *(float *)(*piVar4 + 0x33c) - local_48;
        fVar7 = *(float *)(*piVar4 + 0x340) - local_44;
        fVar12 = *param_3;
        fVar14 = fVar11 * fVar12 + fVar7 * param_3[1];
        fVar13 = param_3[1];
        if (((ABS(fVar11 * fVar13 - fVar7 * fVar12) < param_6) && (0.0 < fVar14)) &&
           (fVar14 < local_30)) {
          *param_1 = fVar12 * fVar14 + local_48;
          param_1[1] = fVar13 * fVar14 + local_44;
          local_30 = fVar14;
        }
        local_2c = local_2c + 1;
        piVar4 = (int *)(DAT_00c71678 + 0x1baa8);
        iVar5 = DAT_00c71678;
      } while (local_2c < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar4 >> 2));
    }
  }
  sVar2 = fdclass(param_6);
  if (sVar2 < 1) {
    fVar12 = *param_1 - local_48;
    fVar13 = param_1[1] - local_44;
    if (fVar8 < local_48) {
      fVar7 = fVar8 - local_48;
      fVar11 = fVar12 * fVar7 + fVar13 * 0.0;
      fVar7 = fVar7 * fVar7 + 0.0;
      if (fVar7 <= fVar11) {
        fVar7 = fVar7 / fVar11;
        fVar13 = fVar13 * fVar7;
        fVar12 = fVar12 * fVar7;
      }
    }
    if (local_48 < fVar10) {
      fVar7 = fVar10 - local_48;
      fVar11 = fVar12 * fVar7 + fVar13 * 0.0;
      fVar7 = fVar7 * fVar7 + 0.0;
      if (fVar7 <= fVar11) {
        fVar7 = fVar7 / fVar11;
        fVar12 = fVar12 * fVar7;
        fVar13 = fVar13 * fVar7;
      }
    }
    if (fVar9 < local_44) {
      fVar7 = fVar9 - local_44;
      fVar11 = fVar13 * fVar7 + fVar12 * 0.0;
      fVar7 = fVar7 * fVar7 + 0.0;
      if (fVar7 <= fVar11) {
        fVar7 = fVar7 / fVar11;
        fVar12 = fVar12 * fVar7;
        fVar13 = fVar13 * fVar7;
      }
    }
    if (local_44 < fVar6) {
      fVar7 = fVar6 - local_44;
      fVar11 = fVar13 * fVar7 + fVar12 * 0.0;
      fVar7 = fVar7 * fVar7 + 0.0;
      if (fVar7 <= fVar11) {
        fVar7 = fVar7 / fVar11;
        fVar12 = fVar12 * fVar7;
        fVar13 = fVar13 * fVar7;
      }
    }
    iVar3 = *(int *)(*(int *)(iVar5 + 0x18300) + 4);
    *param_1 = fVar12 + local_48;
    param_1[1] = fVar13 + local_44;
    if (*(int *)(*(int *)(iVar3 + 0x10) + 0x48) - 9U < 4) {
      local_48 = local_48 - (fVar12 + local_48);
      local_44 = local_44 - (fVar13 + local_44);
      FUN_0081f8b0(local_28);
      iVar3 = *(int *)(*(int *)(iVar5 + 0x18300) + 4);
      if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x10), iVar3 != 0)) {
        switch(*(undefined4 *)(iVar3 + 0x48)) {
        case 9:
          if ((*param_1 < fVar8 + 520.0) &&
             (fVar9 = fVar9 + 280.0, param_1[1] <= fVar9 && fVar9 != param_1[1])) {
            fVar6 = (fVar8 + 520.0) - *param_1;
            fVar8 = fVar6 * fVar6 + 0.0;
            fVar6 = fVar6 * local_48 + local_44 * 0.0;
            if (fVar8 <= fVar6) {
              fVar8 = fVar8 / fVar6;
              local_44 = fVar8 * local_44;
              local_48 = fVar8 * local_48;
            }
            fVar9 = fVar9 - param_1[1];
            fVar6 = local_44 * fVar9 + local_48 * 0.0;
            fVar8 = fVar9 * fVar9 + 0.0;
            if (fVar8 <= fVar6) {
              fVar8 = fVar8 / fVar6;
              local_48 = local_48 * fVar8;
              local_44 = local_44 * fVar8;
            }
          }
          break;
        case 10:
          if ((fVar10 - 520.0 < *param_1) &&
             (fVar9 = fVar9 + 280.0, param_1[1] <= fVar9 && fVar9 != param_1[1])) {
            fVar6 = (fVar10 - 520.0) - *param_1;
            fVar8 = fVar6 * fVar6 + 0.0;
            fVar6 = fVar6 * local_48 + local_44 * 0.0;
            if (fVar8 <= fVar6) {
              fVar8 = fVar8 / fVar6;
              local_44 = fVar8 * local_44;
              local_48 = fVar8 * local_48;
            }
            fVar9 = fVar9 - param_1[1];
            fVar6 = local_44 * fVar9 + local_48 * 0.0;
            fVar8 = fVar9 * fVar9 + 0.0;
            if (fVar8 <= fVar6) {
              fVar8 = fVar8 / fVar6;
              local_48 = local_48 * fVar8;
              local_44 = local_44 * fVar8;
            }
          }
          break;
        case 0xb:
          if ((*param_1 < fVar8 + 520.0) && (fVar6 - 280.0 < param_1[1])) {
            fVar8 = (fVar8 + 520.0) - *param_1;
            fVar9 = fVar8 * fVar8 + 0.0;
            fVar8 = fVar8 * local_48 + local_44 * 0.0;
            if (fVar9 <= fVar8) {
              fVar9 = fVar9 / fVar8;
              local_44 = fVar9 * local_44;
              local_48 = fVar9 * local_48;
            }
            fVar8 = (fVar6 - 280.0) - param_1[1];
            fVar6 = local_44 * fVar8 + local_48 * 0.0;
            fVar8 = fVar8 * fVar8 + 0.0;
            if (fVar8 <= fVar6) {
              fVar8 = fVar8 / fVar6;
              local_48 = local_48 * fVar8;
              local_44 = local_44 * fVar8;
            }
          }
          break;
        case 0xc:
          if ((fVar10 - 520.0 < *param_1) && (fVar6 - 280.0 < param_1[1])) {
            fVar8 = (fVar10 - 520.0) - *param_1;
            fVar9 = fVar8 * fVar8 + 0.0;
            fVar8 = fVar8 * local_48 + local_44 * 0.0;
            if (fVar9 <= fVar8) {
              fVar9 = fVar9 / fVar8;
              local_44 = fVar9 * local_44;
              local_48 = fVar9 * local_48;
            }
            fVar8 = (fVar6 - 280.0) - param_1[1];
            fVar6 = local_44 * fVar8 + local_48 * 0.0;
            fVar8 = fVar8 * fVar8 + 0.0;
            if (fVar8 <= fVar6) {
              fVar8 = fVar8 / fVar6;
              local_48 = local_48 * fVar8;
              local_44 = local_44 * fVar8;
            }
          }
        }
      }
      fVar8 = *param_2 - (local_48 + *param_1);
      fVar6 = param_2[1] - (local_44 + param_1[1]);
      if (0.01 < fVar6 * fVar6 + fVar8 * fVar8) {
        *param_1 = local_48 + *param_1;
        param_1[1] = local_44 + param_1[1];
        return param_1;
      }
    }
  }
  return param_1;
}

