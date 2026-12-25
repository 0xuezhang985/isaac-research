/* Static decompiler output; not original source. Address 0x007f0df0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_007f0df0(float *param_1,float *param_2,int param_3,int param_4,char param_5,char param_6,
            float *param_7)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float *local_40;
  uint local_3c;
  int *local_38;
  float local_34;
  float local_30;
  float local_2c [8];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_54;
  local_4c = *param_1;
  local_50 = param_1[1];
  local_48 = local_4c - *param_2;
  local_44 = local_50 - param_2[1];
  local_40 = param_7;
  fVar8 = local_44 * local_44 + local_48 * local_48;
  FUN_00435a50();
  local_34 = 0.0;
  if (0.0 < fVar8) {
    fVar11 = 40.0;
    fVar14 = 0.5;
    fVar12 = (local_48 / fVar8) * 10.0;
    fVar13 = (local_44 / fVar8) * 10.0;
    iVar6 = (int)((local_4c - 40.0) / 40.0 + 0.5);
    if ((((iVar6 < 0) || (*(int *)(in_ECX + 0xc) <= iVar6)) ||
        (iVar3 = (int)((local_50 - 120.0) / 40.0 + 0.5), iVar3 < 0)) ||
       (*(int *)(in_ECX + 0x10) <= iVar3)) {
      local_3c = 0xffffffff;
    }
    else {
      local_3c = *(int *)(in_ECX + 0xc) * iVar3 + iVar6;
    }
    local_54 = 0;
    fVar9 = local_50;
    fVar10 = local_4c;
    local_48 = fVar12;
    local_44 = fVar13;
    local_30 = fVar8;
    if (0.0 < fVar8) {
      do {
        fVar10 = fVar10 - fVar12;
        fVar9 = fVar9 - fVar13;
        local_50 = fVar9;
        local_4c = fVar10;
        if ((param_3 == 0) || (param_3 == 3)) {
          uVar5 = 0;
          local_2c[0] = -5.0;
          local_2c[1] = -5.0;
          local_2c[2] = -5.0;
          local_2c[3] = 5.0;
          local_38 = *(int **)(*(int *)(in_ECX + 4) + 0x10);
          local_2c[4] = 5.0;
          local_2c[5] = 5.0;
          local_2c[6] = 5.0;
          local_2c[7] = -5.0;
          do {
            iVar3 = (int)(((fVar10 + local_2c[uVar5 * 2]) - fVar11) / fVar11 + fVar14);
            iVar6 = (int)(((fVar9 + local_2c[uVar5 * 2 + 1]) - 120.0) / fVar11 + fVar14);
            if (((iVar3 < 0) || (*(int *)(in_ECX + 0xc) <= iVar3)) ||
               ((iVar6 < 0 || (*(int *)(in_ECX + 0x10) <= iVar6)))) {
              iVar4 = -1;
            }
            else {
              iVar4 = iVar6 * *(int *)(in_ECX + 0xc) + iVar3;
            }
            if (((local_38 == (int *)0x0) || (local_38[2] != 0x10)) || (*local_38 != 0x23)) {
              if (iVar4 < 0) {
                iVar4 = 4;
              }
              else {
                iVar1 = *(int *)(in_ECX + 0x24 + iVar4 * 4);
                if (iVar1 == 0) {
                  iVar1 = *(int *)(in_ECX + 0x76c + iVar4 * 4);
                  if (iVar1 - 3000U < 1000) {
                    iVar4 = 1;
                  }
                  else {
                    iVar4 = 0;
                    if (999 < iVar1) {
                      iVar4 = 3;
                    }
                  }
                }
                else {
                  iVar4 = *(int *)(iVar1 + 0x3c);
                }
              }
            }
            else {
              iVar4 = 0;
            }
            if ((param_3 != 3) || (iVar4 != 1)) {
              if (iVar4 == 0) {
                if (((iVar3 < 0) || (*(int *)(in_ECX + 0xc) <= iVar3)) ||
                   ((iVar6 < 0 || (*(int *)(in_ECX + 0x10) <= iVar6)))) {
                  uVar7 = 0xffffffff;
                }
                else {
                  uVar7 = iVar6 * *(int *)(in_ECX + 0xc) + iVar3;
                }
                if (uVar7 != local_3c) {
                  if (uVar7 < 0x1c0) {
                    iVar6 = *(int *)(in_ECX + 0x76c + uVar7 * 4);
                  }
                  else {
                    iVar6 = 0;
                  }
                  if ((param_3 == 0) && (param_4 < iVar6)) {
                    local_54 = local_54 + 1;
                  }
                }
              }
              else if ((((((param_6 == '\0') || (iVar3 < 0)) || (*(int *)(in_ECX + 0xc) <= iVar3))
                        || ((iVar6 < 0 || (*(int *)(in_ECX + 0x10) <= iVar6)))) ||
                       (uVar7 = iVar6 * *(int *)(in_ECX + 0xc) + iVar3, 0x1bf < uVar7)) ||
                      ((*(int *)(in_ECX + 0x24 + uVar7 * 4) == 0 ||
                       ((cVar2 = FUN_0070bec0(), cVar2 == '\0' &&
                        (cVar2 = FUN_0070bf10(), cVar2 == '\0')))))) goto LAB_007f114d;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < 4);
        }
        else {
          iVar6 = (int)((fVar10 - fVar11) / fVar11 + fVar14);
          iVar3 = (int)((fVar9 - 120.0) / fVar11 + fVar14);
          if ((((iVar6 < 0) || (*(int *)(in_ECX + 0xc) <= iVar6)) || (iVar3 < 0)) ||
             (*(int *)(in_ECX + 0x10) <= iVar3)) {
            iVar4 = -1;
          }
          else {
            iVar4 = *(int *)(in_ECX + 0xc) * iVar3 + iVar6;
          }
          local_38 = (int *)FUN_007f0800(iVar4);
          iVar4 = local_54;
          if (param_3 == 1) {
            if (local_38 != (int *)0x0) {
              if (local_40 == (float *)0x0) {
                return 0;
              }
              *local_40 = local_48 + local_4c;
              local_40[1] = local_50 + local_44;
              return 0;
            }
            if (((iVar6 < 0) || (*(int *)(in_ECX + 0xc) <= iVar6)) ||
               ((iVar3 < 0 || (*(int *)(in_ECX + 0x10) <= iVar3)))) {
              uVar5 = 0xffffffff;
            }
            else {
              uVar5 = *(int *)(in_ECX + 0xc) * iVar3 + iVar6;
            }
            if (uVar5 != local_3c) {
              if (uVar5 < 0x1c0) {
                iVar6 = *(int *)(in_ECX + 0x76c + uVar5 * 4);
              }
              else {
                iVar6 = 0;
              }
              iVar4 = local_54 + 1;
              if (iVar6 <= param_4) {
                iVar4 = local_54;
              }
            }
          }
          else if (param_3 == 2) {
            if (((iVar6 < 0) || (*(int *)(in_ECX + 0xc) <= iVar6)) ||
               ((iVar3 < 0 ||
                ((*(int *)(in_ECX + 0x10) <= iVar3 ||
                 (uVar5 = *(int *)(in_ECX + 0xc) * iVar3 + iVar6, 0x1bf < uVar5)))))) {
              iVar6 = 0;
            }
            else {
              iVar6 = *(int *)(in_ECX + 0x24 + uVar5 * 4);
            }
            if (local_38 == (int *)0x0) {
              if (iVar6 != 0) {
LAB_007f1093:
                if ((*(int *)(iVar6 + 4) != 0xb) ||
                   (cVar2 = FUN_0044bfb0(0x88), iVar4 = local_54, cVar2 == '\0')) {
                  if ((*(int *)(iVar6 + 4) != 0x10) &&
                     ((*(int *)(iVar6 + 4) != 0xf || (param_5 == '\0')))) goto LAB_007f10ca;
                  goto LAB_007f10d7;
                }
              }
            }
            else {
              if (iVar6 != 0) {
                if (*(int *)(iVar6 + 4) == 3) goto LAB_007f104c;
                goto LAB_007f1093;
              }
LAB_007f10ca:
              if (local_38 == (int *)&DAT_00000004) goto LAB_007f104c;
              iVar4 = local_54;
              if (iVar6 != 0) {
LAB_007f10d7:
                cVar2 = FUN_0070bec0();
                if (((cVar2 != '\0') || (cVar2 = FUN_0070bf10(), iVar4 = local_54, cVar2 != '\0'))
                   && (iVar4 = local_54, param_6 != '\0')) {
LAB_007f104c:
                  if (local_40 == (float *)0x0) {
                    return 0;
                  }
                  *local_40 = local_4c + local_48;
                  local_40[1] = local_50 + local_44;
                  return 0;
                }
              }
            }
          }
          local_54 = iVar4;
          fVar11 = 40.0;
          fVar14 = 0.5;
          fVar9 = local_50;
          fVar10 = local_4c;
          fVar12 = local_48;
          fVar13 = local_44;
        }
        local_34 = local_34 + 10.0;
      } while (local_34 < local_30);
      param_7 = local_40;
      if (8 < local_54) {
LAB_007f114d:
        if (local_40 != (float *)0x0) {
          local_40[1] = fVar9 + fVar13;
          *local_40 = fVar10 + fVar12;
        }
        return 0;
      }
    }
  }
  if (param_7 != (float *)0x0) {
    *param_7 = *param_2;
    param_7[1] = param_2[1];
  }
  return 1;
}

