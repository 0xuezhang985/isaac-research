/* Static decompiler output; not original source. Address 0x00970cb0 */

void FUN_00970cb0(undefined4 param_1,float *param_2)

{
  float *pfVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint *puVar5;
  int in_ECX;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  int *piVar6;
  int *extraout_ECX_04;
  int iVar7;
  uint uVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 local_bc [8];
  undefined1 local_b4 [8];
  int local_ac;
  float local_a8;
  float local_a4;
  int local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  uint local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  uint local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  int *local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0ca6d;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (*(char *)(in_ECX + 0x45d) != '\0') {
    local_40 = (int *)0x0;
    local_3c = 0;
    puStack_20 = &stack0xfffffffc;
    local_40 = (int *)FUN_00a0f4c0(0x1c);
    *local_40 = (int)local_40;
    local_40[1] = (int)local_40;
    local_40[2] = (int)local_40;
    *(undefined2 *)(local_40 + 3) = 0x101;
    local_14 = 0;
    pfVar1 = *(float **)(in_ECX + 0x48c);
    uVar8 = *(int *)(in_ECX + 0x490) - (int)pfVar1 >> 3;
    local_8c = uVar8;
    if (1 < uVar8) {
      local_74 = 0.0;
      local_68 = *pfVar1 + *param_2;
      local_6c = pfVar1[1] + param_2[1];
      local_70 = 0.0;
      local_64 = 0.0;
      local_60 = 0;
      local_2c = 0.0;
      local_58 = local_68;
      local_30 = local_6c;
      do {
        iVar4 = *(int *)(in_ECX + 0x48c);
        if (local_60 < uVar8) {
          local_34 = *(float *)(iVar4 + local_60 * 8) + *param_2;
          local_38 = *(float *)(iVar4 + 4 + local_60 * 8) + param_2[1];
          if (local_60 < uVar8 - 1) {
            local_24 = *(float *)(iVar4 + 0xc + local_60 * 8) - *(float *)(iVar4 + 4 + local_60 * 8)
            ;
            local_28 = *(float *)(iVar4 + 8 + local_60 * 8) - *(float *)(iVar4 + local_60 * 8);
          }
          else {
            local_24 = *(float *)(iVar4 + 4 + local_60 * 8) - *(float *)(iVar4 + -4 + local_60 * 8);
            local_28 = *(float *)(iVar4 + local_60 * 8) - *(float *)(iVar4 + -8 + local_60 * 8);
          }
        }
        else {
          local_28 = *(float *)(iVar4 + -8 + uVar8 * 8) - *(float *)(iVar4 + -0x10 + uVar8 * 8);
          local_34 = (*(float *)(iVar4 + -8 + uVar8 * 8) - *(float *)(iVar4 + -0x10 + uVar8 * 8)) +
                     *(float *)(iVar4 + -8 + uVar8 * 8) + *param_2;
          local_38 = (*(float *)(iVar4 + -4 + uVar8 * 8) - *(float *)(iVar4 + -0xc + uVar8 * 8)) +
                     *(float *)(iVar4 + -4 + uVar8 * 8) + param_2[1];
          local_24 = *(float *)(iVar4 + -4 + uVar8 * 8) - *(float *)(iVar4 + -0xc + uVar8 * 8);
        }
        fVar10 = local_28 * local_28 + local_24 * local_24;
        local_54 = local_34;
        local_50 = local_38;
        FUN_00435a50();
        local_24 = local_24 / fVar10;
        local_28 = local_28 / fVar10;
        local_80 = -local_28;
        local_5c = fVar10;
        cVar3 = FUN_00813360(&local_54,0);
        if (cVar3 != '\0') {
          local_64 = local_2c;
          local_68 = local_34;
          local_6c = local_38;
          local_70 = local_28;
          local_74 = local_24;
        }
        local_4c = 0.0;
        piVar6 = extraout_ECX;
        if (0.0 < *(float *)(in_ECX + 0x370)) {
          do {
            iVar4 = DAT_00c71678;
            local_84 = local_24 * local_4c;
            local_88 = local_80 * local_4c;
            local_7c = local_34 + local_84;
            local_78 = local_88 + local_38;
            local_48 = local_7c;
            local_44 = local_78;
            cVar3 = FUN_00813360(&local_7c,0xc1000000);
            if (cVar3 == '\0') {
              puVar5 = (uint *)FUN_00417170(&DAT_00c348d0);
              piVar6 = (int *)(*puVar5 | puVar5[1]);
              if ((piVar6 != (int *)0x0) ||
                 (piVar6 = (int *)(puVar5[2] | puVar5[3]), piVar6 != (int *)0x0)) goto LAB_00971074;
            }
            else {
              piVar6 = *(int **)(iVar4 + 0x18300);
              iVar7 = (int)((local_48 - 40.0) / 40.0 + 0.5);
              iVar4 = (int)((local_44 - 120.0) / 40.0 + 0.5);
              if (((-1 < iVar7) && (((iVar7 < piVar6[3] && (-1 < iVar4)) && (iVar4 < piVar6[4]))))
                 && (((iVar7 = piVar6[3] * iVar4 + iVar7, -1 < iVar7 &&
                      (iVar4 = FUN_007f0800(iVar7), piVar6 = extraout_ECX_00, iVar4 != 1)) &&
                     (iVar4 != 0)))) {
                local_9c = local_28;
                local_98 = local_24;
                local_a0 = iVar7;
                FUN_009805b0(local_b4,&local_a0);
                piVar6 = extraout_ECX_01;
LAB_00971074:
                if (local_2c < *(float *)(in_ECX + 0x544)) {
                  *(float *)(in_ECX + 0x544) = local_2c;
                  *(float *)(in_ECX + 0x548) = local_58;
                  *(float *)(in_ECX + 0x54c) = local_30;
                  *(float *)(in_ECX + 0x550) = local_28;
                  *(float *)(in_ECX + 0x554) = local_24;
                }
              }
            }
            iVar4 = DAT_00c71678;
            if (local_4c != 0.0) {
              local_7c = local_34 - local_84;
              local_78 = local_38 - local_88;
              local_48 = local_78;
              local_44 = local_7c;
              cVar3 = FUN_00813360(&local_7c,0xc1000000);
              if (cVar3 == '\0') {
                puVar5 = (uint *)FUN_00417170(&DAT_00c348d0);
                piVar6 = (int *)(*puVar5 | puVar5[1]);
                if ((piVar6 != (int *)0x0) ||
                   (piVar6 = (int *)(puVar5[2] | puVar5[3]), piVar6 != (int *)0x0)) {
LAB_009711e5:
                  if (local_2c < *(float *)(in_ECX + 0x544)) {
                    *(float *)(in_ECX + 0x544) = local_2c;
                    *(float *)(in_ECX + 0x548) = local_44;
                    *(float *)(in_ECX + 0x54c) = local_48;
                    *(float *)(in_ECX + 0x550) = local_28;
                    *(float *)(in_ECX + 0x554) = local_24;
                  }
                }
              }
              else {
                piVar6 = *(int **)(iVar4 + 0x18300);
                iVar7 = (int)((local_44 - 40.0) / 40.0 + 0.5);
                iVar4 = (int)((local_48 - 120.0) / 40.0 + 0.5);
                if ((((-1 < iVar7) && (iVar7 < piVar6[3])) &&
                    ((-1 < iVar4 &&
                     (((iVar4 < piVar6[4] && (iVar7 = piVar6[3] * iVar4 + iVar7, -1 < iVar7)) &&
                      (iVar4 = FUN_007f0800(iVar7), piVar6 = extraout_ECX_02, iVar4 != 1)))))) &&
                   (iVar4 != 0)) {
                  local_a8 = local_28;
                  local_a4 = local_24;
                  local_ac = iVar7;
                  FUN_009805b0(local_bc,&local_ac);
                  piVar6 = extraout_ECX_03;
                  goto LAB_009711e5;
                }
              }
            }
            local_4c = local_4c + 20.0;
            uVar8 = local_8c;
          } while (local_4c < *(float *)(in_ECX + 0x370));
        }
        local_94 = local_34;
        local_2c = local_2c + local_5c;
        local_60 = local_60 + 1;
        local_58 = local_34;
        local_90 = local_38;
        local_30 = local_38;
      } while (local_60 <= uVar8);
      piVar9 = (int *)*local_40;
      if (piVar9 != local_40) {
        do {
          FUN_00971590(piVar9[4],piVar6,piVar9 + 5);
          piVar6 = (int *)piVar9[2];
          if (*(char *)((int)piVar6 + 0xd) == '\0') {
            cVar3 = *(char *)(*piVar6 + 0xd);
            piVar9 = piVar6;
            piVar6 = (int *)*piVar6;
            while (cVar3 == '\0') {
              cVar3 = *(char *)(*piVar6 + 0xd);
              piVar9 = piVar6;
              piVar6 = (int *)*piVar6;
            }
          }
          else {
            cVar3 = *(char *)(piVar9[1] + 0xd);
            piVar6 = (int *)piVar9[1];
            piVar2 = piVar9;
            while ((piVar9 = piVar6, piVar6 = extraout_ECX_04, cVar3 == '\0' &&
                   (piVar2 == (int *)piVar9[2]))) {
              cVar3 = *(char *)(piVar9[1] + 0xd);
              piVar6 = (int *)piVar9[1];
              piVar2 = piVar9;
            }
          }
        } while (piVar9 != local_40);
      }
      cVar3 = FUN_00813360(&local_94,0);
      if ((((cVar3 == '\0') && (local_64 < *(float *)(in_ECX + 0x544))) &&
          (iVar4 = *(int *)(in_ECX + 0x30), iVar4 != 1)) && ((iVar4 != 2 && (iVar4 != 3)))) {
        *(float *)(in_ECX + 0x550) = local_70;
        *(float *)(in_ECX + 0x544) = local_64;
        *(float *)(in_ECX + 0x548) = local_68;
        *(float *)(in_ECX + 0x54c) = local_6c;
        *(float *)(in_ECX + 0x554) = local_74;
      }
    }
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (&local_40,local_40[1]);
    FUN_00aef15c(local_40,0x1c);
    ExceptionList = local_1c;
    return;
  }
  fVar11 = *(float *)(in_ECX + 0x41c) * 0.017453292;
  local_5c = fVar11;
  FUN_0041d540(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  fVar10 = local_5c;
  local_54 = fVar11;
  FUN_0041d520();
  iVar4 = *(int *)(in_ECX + 0x3bc);
  if (iVar4 != 0) {
    iVar7 = *(int *)(iVar4 + 0x28);
    if (iVar7 == 2) {
      iVar4 = *(int *)(iVar4 + 0x34);
    }
    else {
      if (iVar7 != 1000) {
        if ((iVar7 == 1) || (iVar7 == 3)) goto LAB_0097143e;
        goto LAB_0097142d;
      }
      iVar4 = *(int *)(iVar4 + 0x34);
    }
    if (iVar4 == 1) goto LAB_0097143e;
  }
LAB_0097142d:
  if ((*(int *)(in_ECX + 0x34) != 1) && (*(int *)(in_ECX + 0x34) != 3)) {
    ExceptionList = local_1c;
    return;
  }
LAB_0097143e:
  uVar8 = 0;
  iVar4 = *(int *)(DAT_00c71678 + 0x18300);
  if (0 < *(int *)(iVar4 + 0x10) * *(int *)(iVar4 + 0xc)) {
    local_30 = 5.04467e-44;
    local_50 = fVar10;
    do {
      if ((uVar8 < 0x1c0) && (*(int *)(iVar4 + (int)local_30) != 0)) {
        fVar12 = (((float)((int)uVar8 % *(int *)(iVar4 + 0xc)) * 40.0 + 40.0) -
                 *(float *)(in_ECX + 0x33c)) + *param_2;
        fVar11 = (((float)((int)uVar8 / *(int *)(iVar4 + 0xc)) * 40.0 + 120.0) -
                 *(float *)(in_ECX + 0x340)) + param_2[1];
        if (0.0 < *(float *)(in_ECX + 0x4d0)) {
          fVar14 = *(float *)(in_ECX + 0x370) + *(float *)(in_ECX + 0x4d0);
        }
        else {
          fVar14 = INFINITY;
        }
        fVar13 = fVar11 * fVar10 + fVar12 * local_54;
        if (((ABS(fVar11 * local_54 + fVar12 * fVar10) < *(float *)(in_ECX + 0x370) + 15.0) &&
            (0.0 < fVar13)) && (fVar13 <= fVar14)) {
          FUN_00971590(uVar8,param_2,&local_54);
          fVar10 = local_50;
        }
      }
      uVar8 = uVar8 + 1;
      local_30 = (float)((int)local_30 + 4);
      iVar4 = *(int *)(DAT_00c71678 + 0x18300);
    } while ((int)uVar8 < *(int *)(iVar4 + 0x10) * *(int *)(iVar4 + 0xc));
  }
  ExceptionList = local_1c;
  return;
}

