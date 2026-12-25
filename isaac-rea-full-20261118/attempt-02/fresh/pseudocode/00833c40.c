/* Static decompiler output; not original source. Address 0x00833c40 */

void FUN_00833c40(void)

{
  uint uVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined1 local_a4 [8];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined8 local_54;
  float local_48;
  undefined8 *local_44;
  int local_40;
  int local_3c;
  float local_38;
  undefined8 *local_34;
  undefined8 *local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0221d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_30 = (undefined8 *)0x0;
  local_44 = (undefined8 *)0x0;
  local_40 = 0;
  local_3c = 0;
  iVar8 = 0;
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    do {
      iVar6 = *(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc);
      iVar7 = iVar6 >> 0x1f;
      if (iVar6 / 0xc + iVar7 == iVar7) break;
      FUN_00835160(local_40,*(undefined4 *)(*(int *)(in_ECX + 0x10) + -0xc),
                   *(undefined4 *)(*(int *)(in_ECX + 0x10) + -8),local_38);
      FUN_0069dac0();
      *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -0xc;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(in_ECX + 0x1c));
    local_30 = local_44;
  }
  puVar9 = local_30;
  local_20 = (local_40 - (int)local_30) / 0xc;
  local_44 = local_30;
  if (local_20 == 0) {
    FUN_00a112c0(0x10,"Wave has no entries!");
  }
  else {
    local_48 = 6.2831855 / (float)((double)local_20 + (double)(&DAT_00bacb00)[-(local_20 >> 0x1f)]);
    local_28 = 0.0;
    local_34 = local_30;
    do {
      iVar6 = DAT_00c71678;
      local_54 = *local_34;
      iVar8 = *(int *)(local_34 + 1);
      iVar7 = *(int *)(DAT_00c71678 + 0x18300);
      local_24 = *(float *)(iVar7 + 0x18);
      local_2c = *(float *)(iVar7 + 0x20);
      local_1c = (*(float *)(iVar7 + 0x1c) + *(float *)(iVar7 + 0x14)) * 0.5;
      fVar12 = local_28;
      FUN_0041d540(uVar1);
      local_18 = fVar12 * 200.0 + local_1c;
      fVar12 = local_28;
      FUN_0041d520();
      iVar7 = (int)local_54;
      local_14 = fVar12 * 180.0 + (local_2c + local_24) * 0.5;
      if ((int)local_54 == 0x24) {
        local_14 = *(float *)(*(int *)(iVar6 + 0x18300) + 0x18) + 80.0;
LAB_00833e02:
        local_18 = local_1c;
      }
      else if ((int)local_54 == 0x106) {
        local_14 = *(float *)(*(int *)(iVar6 + 0x18300) + 0x18) + 160.0;
        goto LAB_00833e02;
      }
      iVar6 = FUN_00703950(&local_18);
      fVar14 = local_18 - *(float *)(iVar6 + 0x33c);
      fVar12 = local_14 - *(float *)(iVar6 + 0x340);
      if (fVar12 * fVar12 + fVar14 * fVar14 < 1600.0) {
        iVar6 = FUN_006eef60();
        fVar12 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        fVar12 = fVar12 + fVar12;
        local_24 = fVar12;
        FUN_0041d540();
        local_18 = fVar12 * 60.0 + local_18;
        fVar12 = local_24;
        FUN_0041d520();
        local_14 = fVar12 * 60.0 + local_14;
      }
      pfVar2 = (float *)FUN_00813520(local_a4,&local_18,0,0,0,0);
      local_18 = *pfVar2;
      local_14 = pfVar2[1];
      uVar3 = FUN_006eef60();
      FUN_006fec30(iVar7,local_54._4_4_,&local_18,extraout_ECX,0,0,uVar3,extraout_ECX,0xffffffff);
      if (iVar7 == 0x52) {
        uVar4 = FUN_006eef60();
        local_5c = local_18 + 0.0;
        pfVar2 = &local_5c;
        local_58 = local_14 + 20.0;
        uVar15 = 0x53;
        uVar3 = extraout_ECX_00;
LAB_00833f90:
        FUN_006fec30(uVar15,0,pfVar2,uVar3,0,0,uVar4,uVar3,0xffffffff);
      }
      else if (iVar7 == 0x53) {
        uVar4 = FUN_006eef60();
        local_64 = local_18 + 0.0;
        pfVar2 = &local_64;
        local_60 = local_14 + 20.0;
        uVar15 = 0x52;
        uVar3 = extraout_ECX_01;
        goto LAB_00833f90;
      }
      if (1 < iVar8) {
        iVar6 = 1;
        local_1c = (float)((iVar8 + -1) / 2);
        iVar8 = (iVar8 - (int)local_1c) + -1;
        if (0 < iVar8) {
          do {
            uVar3 = FUN_006eef60();
            local_6c = (float)iVar6 * 20.0 + local_18;
            local_68 = local_14 + 0.0;
            FUN_006fec30(iVar7,local_54._4_4_,&local_6c,extraout_ECX_02,0,0,uVar3,extraout_ECX_02,
                         0xffffffff);
            iVar6 = iVar6 + 1;
          } while (iVar6 <= iVar8);
        }
        fVar12 = local_1c;
        iVar8 = 1;
        if (0 < (int)local_1c) {
          do {
            uVar3 = FUN_006eef60();
            local_74 = local_18 - (float)iVar8 * 20.0;
            local_70 = local_14 + 0.0;
            FUN_006fec30(iVar7,local_54._4_4_,&local_74,extraout_ECX_03,0,0,uVar3,extraout_ECX_03,
                         0xffffffff);
            iVar8 = iVar8 + 1;
          } while (iVar8 <= (int)fVar12);
        }
      }
      fVar12 = 1.0;
      local_28 = local_28 + local_48;
      if (iVar7 == 0x24) {
        local_14 = local_14 + 80.0;
        fVar12 = 3.0;
      }
      fVar14 = fVar12 * -40.0;
      fVar12 = fVar12 * 40.0;
      uVar3 = DAT_00c7b644;
      uVar4 = DAT_00c7b640;
      fVar13 = fVar14;
      local_38 = fVar14;
      local_2c = fVar14;
      local_24 = fVar12;
      if (fVar14 <= fVar12) {
        do {
          local_1c = fVar13;
          fVar13 = local_1c;
          local_2c = fVar14;
          if (local_1c <= fVar12) {
            do {
              iVar7 = (int)(((local_18 + fVar14) - 40.0) / 40.0 + 0.5);
              iVar8 = (int)(((local_1c + local_14) - 120.0) / 40.0 + 0.5);
              if ((((iVar7 < 0) ||
                   (iVar6 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar6 <= iVar7)) ||
                  (iVar8 < 0)) || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar8)) {
                uVar5 = 0xffffffff;
              }
              else {
                uVar5 = iVar8 * iVar6 + iVar7;
              }
              local_9c = 0;
              local_98 = 0;
              local_94 = 0;
              local_90 = 0;
              local_7c = 0;
              local_78 = 0;
              local_8c = uVar4;
              local_88 = uVar3;
              local_84 = uVar4;
              local_80 = uVar3;
              if ((uVar5 < 0x1c0) &&
                 (piVar11 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + uVar5 * 4),
                 piVar11 != (int *)0x0)) {
                (**(code **)(*piVar11 + 0x14))(0,&local_9c);
                uVar3 = DAT_00c7b644;
                uVar4 = DAT_00c7b640;
                fVar14 = local_2c;
                fVar12 = local_24;
              }
              local_1c = local_1c + 40.0;
              fVar13 = local_38;
            } while (local_1c <= fVar12);
          }
          fVar14 = fVar14 + 40.0;
          local_2c = fVar14;
        } while (fVar14 <= fVar12);
      }
      local_34 = (undefined8 *)((int)local_34 + 0xc);
      local_20 = local_20 + -1;
      puVar9 = local_30;
    } while (local_20 != 0);
  }
  local_20 = 0x367;
  FUN_00956780();
  FUN_0092dc30(local_20,0x3f800000,2,0,0x3f800000,0);
  uVar1 = 0;
  piVar11 = (int *)(DAT_00c71678 + 0x1baa8);
  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar11 >> 2 != 0) {
    do {
      if (piVar11[1] - *piVar11 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
      }
      FUN_007c8830();
      uVar1 = uVar1 + 1;
      piVar11 = (int *)(DAT_00c71678 + 0x1baa8);
    } while (uVar1 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar11 >> 2));
  }
  if (puVar9 != (undefined8 *)0x0) {
    uVar1 = ((local_3c - (int)puVar9) / 0xc) * 0xc;
    puVar10 = puVar9;
    if (0xfff < uVar1) {
      puVar10 = *(undefined8 **)((int)puVar9 + -4);
      uVar1 = uVar1 + 0x23;
      if (0x1f < (uint)((int)puVar9 + (-4 - (int)puVar10))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar10,uVar1);
  }
  ExceptionList = local_10;
  return;
}

