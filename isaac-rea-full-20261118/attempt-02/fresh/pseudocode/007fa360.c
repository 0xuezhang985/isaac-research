/* Static decompiler output; not original source. Address 0x007fa360 */

void FUN_007fa360(uint *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  int iVar9;
  float fVar10;
  uint uVar11;
  int iVar12;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  char local_34 [4];
  int local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0138d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (-1 < (int)*param_1) {
    puVar1 = *(undefined4 **)(in_ECX + 0x24 + *param_1 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1[1] == 7) {
        *(undefined4 *)(in_ECX + 0x76c + puVar1[9] * 4) = 0;
        *(undefined4 *)(in_ECX + 0x24 + puVar1[9] * 4) = 0;
        (**(code **)*puVar1)(1);
        local_20 = (int)*param_1 % *(int *)(in_ECX + 0xc);
        local_18 = -1;
        local_28 = (float)((int)*param_1 / *(int *)(in_ECX + 0xc) - 1);
        do {
          iVar7 = local_18 + local_20;
          local_1c = 3;
          iVar9 = local_18;
          fVar10 = local_28;
          do {
            if (((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0xc))) &&
               ((-1 < (int)fVar10 &&
                (((((int)fVar10 < *(int *)(in_ECX + 0x10) &&
                   (iVar5 = *(int *)(in_ECX + 0xc) * (int)fVar10 + iVar9 + local_20, -1 < iVar5)) &&
                  (piVar2 = *(int **)(in_ECX + 0x24 + iVar5 * 4), iVar9 = local_18,
                  piVar2 != (int *)0x0)) && (piVar2[1] == 7)))))) {
              (**(code **)(*piVar2 + 4))();
              iVar9 = local_18;
            }
            fVar10 = (float)((int)fVar10 + 1);
            local_1c = local_1c + -1;
          } while (local_1c != 0);
          local_18 = iVar9 + 1;
        } while (local_18 < 2);
        local_1c = 0;
      }
      else {
        if (puVar1[1] == 0xe) {
          FUN_0041af60(local_34,0x60,0xffffffff,0xffffffff,0,0);
          uVar11 = 0;
          local_8 = 0;
          iVar7 = local_30;
          if (local_28 != 0.0) {
            do {
              piVar2 = *(int **)(iVar7 + uVar11 * 4);
              if (piVar2[0xef] == 0) {
                iVar9 = (int)(((float)piVar2[0xcd] - 40.0) / 40.0 + 0.5);
                iVar7 = (int)(((float)piVar2[0xce] - 120.0) / 40.0 + 0.5);
                if ((((iVar9 < 0) || (*(int *)(in_ECX + 0xc) <= iVar9)) || (iVar7 < 0)) ||
                   (*(int *)(in_ECX + 0x10) <= iVar7)) {
                  uVar6 = 0xffffffff;
                }
                else {
                  uVar6 = *(int *)(in_ECX + 0xc) * iVar7 + iVar9;
                }
                iVar7 = local_30;
                if (uVar6 == *param_1) {
                  piVar2[0x2d9] = 0x10;
                  (**(code **)(*piVar2 + 0xc))();
                  iVar7 = local_30;
                }
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < (uint)local_28);
          }
          if (local_34[0] == '\0') {
            local_8 = 1;
            FUN_00a648b0(0,0);
          }
        }
        local_8 = 0xffffffff;
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        local_4c = DAT_00c7b640;
        local_48 = DAT_00c7b644;
        local_44 = DAT_00c7b640;
        local_40 = DAT_00c7b644;
        local_3c = 0;
        local_38 = 0;
        if ((*param_1 < 0x1c0) &&
           (piVar2 = *(int **)(in_ECX + 0x24 + *param_1 * 4), piVar2 != (int *)0x0)) {
          if (piVar2[1] == 5) {
            piVar2[1] = 2;
          }
          (**(code **)(*piVar2 + 0x14))(1,&local_5c,uVar4);
        }
      }
    }
    uVar4 = *param_1;
    iVar7 = FUN_007f0800(uVar4);
    if (iVar7 != 0) {
      local_2c = (float)((int)uVar4 % *(int *)(in_ECX + 0xc)) * 40.0 + 40.0;
      local_28 = (float)((int)uVar4 / *(int *)(in_ECX + 0xc)) * 40.0 + 120.0;
      pfVar8 = (float *)FUN_00813520(local_24,&local_2c,0,0,0,0);
      iVar9 = (int)((*pfVar8 - 40.0) / 40.0 + 0.5);
      iVar7 = (int)((pfVar8[1] - 120.0) / 40.0 + 0.5);
      if (((iVar9 < 0) || (*(int *)(in_ECX + 0xc) <= iVar9)) ||
         ((iVar7 < 0 || (*(int *)(in_ECX + 0x10) <= iVar7)))) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = *(int *)(in_ECX + 0xc) * iVar7 + iVar9;
      }
      *param_1 = uVar4;
    }
    iVar9 = (int)uVar4 / *(int *)(in_ECX + 0xc);
    iVar7 = (int)uVar4 % *(int *)(in_ECX + 0xc);
    fVar10 = (float)(iVar7 + 1);
    iVar7 = iVar7 + -1;
    if (iVar7 <= (int)fVar10) {
      iVar5 = iVar9 + -1;
      local_28 = fVar10;
      local_20 = iVar5;
      do {
        iVar12 = iVar5;
        if (iVar5 <= iVar9 + 1) {
          do {
            if (((iVar7 < 0) || (*(int *)(in_ECX + 0xc) <= iVar7)) ||
               ((iVar12 < 0 || (*(int *)(in_ECX + 0x10) <= iVar12)))) {
              uVar4 = 0xffffffff;
            }
            else {
              uVar4 = *(int *)(in_ECX + 0xc) * iVar12 + iVar7;
            }
            piVar2 = *(int **)(in_ECX + 0x24 + uVar4 * 4);
            if (((piVar2 != (int *)0x0) &&
                (((piVar3 = *(int **)(*(int *)(in_ECX + 4) + 0x10), piVar3 == (int *)0x0 ||
                  (piVar3[2] != 0x10)) || (*piVar3 != 0x23)))) &&
               (((int)uVar4 < 0 || (piVar2[0xf] != 0)))) {
              if (piVar2[1] == 7) {
                if (piVar2[3] == 0) {
                  piVar2[3] = 2;
                  FUN_00714610();
                }
              }
              else {
                local_84 = 0;
                local_80 = 0;
                local_7c = 0;
                local_78 = 0;
                local_74 = DAT_00c7b640;
                local_70 = DAT_00c7b644;
                local_6c = DAT_00c7b640;
                local_68 = DAT_00c7b644;
                local_64 = 0;
                local_60 = 0;
                if (uVar4 < 0x1c0) {
                  if (piVar2[1] == 5) {
                    piVar2[1] = 2;
                  }
                  (**(code **)(*piVar2 + 0x14))(1,&local_84);
                }
              }
            }
            iVar12 = iVar12 + 1;
            fVar10 = local_28;
            iVar5 = local_20;
          } while (iVar12 <= iVar9 + 1);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 <= (int)fVar10);
    }
  }
  ExceptionList = local_10;
  return;
}

