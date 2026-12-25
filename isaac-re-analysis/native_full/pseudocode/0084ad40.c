/* Static decompiler output; not original source. Address 0x0084ad40 */

undefined4 * FUN_0084ad40(undefined4 *param_1,float param_2,int *param_3)

{
  code *pcVar1;
  undefined1 *puVar2;
  char cVar3;
  float fVar4;
  int *in_ECX;
  float fVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar6;
  undefined4 extraout_ECX_02;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  int *piVar12;
  double dVar13;
  undefined1 local_178 [116];
  float local_104;
  float local_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  float *local_ac;
  float *local_a8;
  float *local_a4;
  float local_a0;
  float local_9c;
  float *local_98;
  int local_94;
  float *local_90;
  float *local_8c;
  float local_88;
  float local_84;
  int *local_80;
  uint local_7c;
  float *local_78;
  float *local_74;
  float *local_70;
  uint local_6c;
  int *local_68;
  undefined4 local_64;
  float local_60;
  int *local_5c;
  int *local_58;
  int local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  uint local_28;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b02e7b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (*(char *)(*in_ECX + 0x20a9) == '\0') {
    pfVar7 = (float *)(in_ECX + 0x1b5);
    local_70 = pfVar7;
    local_68 = in_ECX;
    puVar2 = &stack0xfffffffc;
    if (in_ECX[0x1b5] == 0) {
      FUN_009588a0();
      local_14 = 0;
      FUN_0040c3b0();
      local_14 = 1;
      if (((local_5c != (int *)0x0) && (cVar3 = (**(code **)(*local_5c + 0xc))(), cVar3 != '\0')) &&
         (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)();
      }
      puVar2 = puStack_20;
      if (*pfVar7 == 0.0) goto LAB_0084b9dd;
    }
    puStack_20 = puVar2;
    local_14 = 0xffffffff;
    iVar8 = *(int *)ThreadLocalStoragePointer;
    if ((*(int *)(iVar8 + 0xc) < DAT_00c82764) && (FUN_00aef29d(), DAT_00c82764 == -1)) {
      DAT_00c82768 = FUN_00aefca0();
      FUN_00aef253();
    }
    if ((*(int *)(iVar8 + 0xc) < DAT_00c8276c) && (FUN_00aef29d(), DAT_00c8276c == -1)) {
      DAT_00c82770 = FUN_00aefca0();
      FUN_00aef253();
    }
    iVar8 = *in_ECX;
    local_ac = (float *)0x0;
    local_a8 = (float *)0x0;
    local_a4 = (float *)0x0;
    local_b0 = (float)(*(int *)(iVar8 + 0x1da4) + *(int *)(iVar8 + 0x1d88) +
                       *(int *)(iVar8 + 0x194c) + *(int *)(iVar8 + 0x1350) +
                       *(int *)(iVar8 + 0x134c) + *(int *)(iVar8 + 0x1340));
    local_b4 = local_b0;
    if (0x50 < (uint)local_b0) {
      local_b4 = 1.12104e-43;
    }
    local_b0 = (float)((int)local_b0 - (int)local_b4);
    local_7c = 0;
    local_78 = (float *)0x0;
    local_74 = (float *)0x0;
    local_94 = 0;
    local_90 = (float *)0x0;
    local_8c = (float *)0x0;
    local_14 = 4;
    local_98 = &local_b4;
    fVar4 = *(float *)(iVar8 + 0x1344);
    local_28 = 0;
    local_50 = fVar4;
    FUN_00a11080();
    FUN_00a11080();
    local_80 = (int *)param_2;
    local_60 = param_2;
    local_58 = param_3;
    local_5c = param_3;
    local_21 = 0 < (int)fVar4;
    FUN_0084abc0(&local_64,&local_fc);
    FUN_00752900();
    FUN_00752900();
    FUN_00752900();
    local_a0 = (float)local_80 - 2.0;
    local_9c = (float)local_58 - 2.0;
    if (local_78 == local_74) {
      FUN_0042f430();
    }
    else {
      *local_78 = local_a0;
      local_78[1] = local_9c;
      local_78 = local_78 + 2;
    }
    uVar9 = 0;
    pfVar7 = local_78;
    do {
      local_6c = uVar9;
      dVar13 = floor((double)local_60);
      local_58 = (int *)(float)dVar13;
      dVar13 = floor((double)(float)local_5c);
      local_80 = (int *)(float)dVar13;
      local_60 = (float)local_58;
      fVar5 = fVar4;
      if ((int)*local_98 < (int)fVar4) {
        fVar5 = *local_98;
      }
      local_5c = local_80;
      if (0.0 < (float)(int)fVar5) {
        if (local_21 == '\0') {
          if (local_a8 == local_a4) {
            FUN_0042f430();
            local_58 = (int *)local_60;
          }
          else {
            *local_a8 = (float)local_58;
            local_a8[1] = (float)local_80;
            local_a8 = local_a8 + 2;
          }
          local_60 = (float)local_58 + 1.0;
        }
        local_21 = '\0';
      }
      piVar12 = (int *)0x0;
      local_58 = (int *)local_70[1];
      local_80 = (int *)*local_70;
      uVar6 = 0;
      local_9c = fVar4;
      if ((((local_58 != (int *)0x0) &&
           (cVar3 = (**(code **)(*local_58 + 4))(), uVar6 = extraout_ECX, cVar3 != '\0')) &&
          (uVar6 = 0, piVar12 != (int *)0x0)) &&
         ((cVar3 = (**(code **)(*piVar12 + 0xc))(), uVar6 = extraout_ECX_00, cVar3 != '\0' &&
          (DAT_00c7163c != (code *)0x0)))) {
        (*DAT_00c7163c)(&stack0xfffffe74);
        uVar6 = extraout_ECX_01;
      }
      pfVar11 = local_98;
      cVar3 = FUN_0084a920(local_98,&local_d8,local_64,&local_fc,uVar6,local_54);
      fVar4 = local_50;
      if (cVar3 != '\0') {
        if (*pfVar11 == 0.0) {
          if ((int)local_b0 < 1) break;
          local_98 = &local_b0;
          local_104 = local_60 - 1.0;
          local_100 = (float)local_5c - 2.0;
          if (local_90 == local_8c) {
            FUN_0042f430();
          }
          else {
            *local_90 = local_104;
            local_90[1] = local_100;
            local_90 = local_90 + 2;
          }
          local_60 = param_2 + 0.0;
          local_5c = (int *)((float)param_3 + 13.0);
          local_21 = '\x01';
          local_88 = local_60 - 2.0;
          local_84 = (float)local_5c - 2.0;
          if (pfVar7 == local_74) {
            FUN_0042f430();
            pfVar7 = local_78;
          }
          else {
            *pfVar7 = local_88;
            pfVar7[1] = local_84;
            local_78 = pfVar7 + 2;
            pfVar7 = local_78;
          }
        }
        fVar4 = local_50;
        if (local_50 == 0.0) {
          local_28 = local_28 + 1;
          switch(local_6c) {
          case 0:
            FUN_0084abc0(&local_64,&local_fc);
            local_50 = (float)(*(int *)(*local_68 + 0x1340) - *(int *)(*local_68 + 0x1344));
            fVar4 = (float)(0x10 - (int)local_9c);
            local_9c = local_50;
            if ((int)fVar4 < (int)local_50) {
              local_9c = fVar4;
            }
            fVar4 = local_50;
            if (local_9c != 0.0) {
              fVar4 = (float)((int)local_50 - (int)local_9c);
              local_50 = fVar4;
              FUN_0040c550(local_70);
              FUN_0084a920(local_98,&local_d8,local_64,&local_fc,extraout_ECX_02,local_54);
            }
            break;
          case 1:
            FUN_0084abc0(&local_64,&local_fc);
            local_50 = *(float *)(*local_68 + 0x134c);
            fVar4 = local_50;
            break;
          case 2:
            local_d8 = 0x40c00000;
            uStack_d4 = 0;
            uStack_d0 = 0x40e00000;
            uStack_cc = 0;
            local_2c = CONCAT31(local_2c._1_3_,1);
            local_b8 = local_2c;
            local_c8 = 0x40c00000;
            uStack_c4 = 0x41000000;
            uStack_c0 = 0x40e00000;
            uStack_bc = 0x41000000;
            local_2c = CONCAT31(local_2c._1_3_,1);
            local_dc = local_2c;
            local_4c = 0x40e00000;
            uStack_40 = 0;
            uStack_48 = 0;
            uStack_44 = 0x41000000;
            local_3c = 0x40e00000;
            uStack_34 = 0x41000000;
            local_fc = 0x40e00000;
            uStack_f8 = 0;
            uStack_f4 = 0x41000000;
            uStack_f0 = 0;
            uStack_30 = 0x41000000;
            uStack_38 = 0x41000000;
            local_64 = 2;
            local_54 = 8;
            local_ec = 0x40e00000;
            uStack_e8 = 0x41000000;
            uStack_e4 = 0x41000000;
            uStack_e0 = 0x41000000;
            local_50 = *(float *)(*local_68 + 0x194c);
            fVar4 = local_50;
            break;
          case 3:
            local_d8 = 0x41000000;
            uStack_d4 = 0;
            uStack_d0 = 0x41100000;
            uStack_cc = 0;
            local_2c = CONCAT31(local_2c._1_3_,1);
            local_b8 = local_2c;
            local_c8 = 0x41000000;
            uStack_c4 = 0x41000000;
            uStack_c0 = 0x41100000;
            uStack_bc = 0x41000000;
            local_2c = CONCAT31(local_2c._1_3_,1);
            local_dc = local_2c;
            local_4c = 0x41100000;
            uStack_40 = 0;
            uStack_48 = 0;
            uStack_44 = 0x41200000;
            local_3c = 0x41100000;
            uStack_34 = 0x41200000;
            local_fc = 0x41100000;
            uStack_f8 = 0;
            uStack_f4 = 0x41200000;
            uStack_f0 = 0;
            uStack_30 = 0x41000000;
            uStack_38 = 0x41000000;
            local_64 = 2;
            local_54 = 8;
            local_ec = 0x41100000;
            uStack_e8 = 0x41000000;
            uStack_e4 = 0x41200000;
            uStack_e0 = 0x41000000;
            local_50 = *(float *)(*local_68 + 0x1da4);
            fVar4 = local_50;
            break;
          case 4:
            local_d8 = 0x41200000;
            uStack_d4 = 0;
            uStack_d0 = 0x41300000;
            uStack_cc = 0;
            local_2c = CONCAT31(local_2c._1_3_,1);
            local_b8 = local_2c;
            local_c8 = 0x41200000;
            uStack_c4 = 0x41000000;
            uStack_c0 = 0x41300000;
            uStack_bc = 0x41000000;
            local_2c = CONCAT31(local_2c._1_3_,1);
            local_dc = local_2c;
            local_4c = 0x41300000;
            uStack_40 = 0;
            uStack_48 = 0;
            uStack_44 = 0x41400000;
            local_3c = 0x41300000;
            uStack_34 = 0x41400000;
            local_fc = 0x41300000;
            uStack_f8 = 0;
            uStack_f4 = 0x41400000;
            uStack_f0 = 0;
            uStack_30 = 0x41000000;
            uStack_38 = 0x41000000;
            local_64 = 2;
            local_54 = 8;
            local_ec = 0x41300000;
            uStack_e8 = 0x41000000;
            uStack_e4 = 0x41400000;
            uStack_e0 = 0x41000000;
            local_50 = *(float *)(*local_68 + 0x1d88);
            fVar4 = local_50;
            break;
          case 5:
            local_d8 = 0x41400000;
            uStack_d4 = 0;
            uStack_d0 = 0x41500000;
            uStack_cc = 0;
            local_2c = CONCAT31(local_2c._1_3_,1);
            local_b8 = local_2c;
            local_c8 = 0x41400000;
            uStack_c4 = 0x41000000;
            uStack_c0 = 0x41500000;
            uStack_bc = 0x41000000;
            local_2c = CONCAT31(local_2c._1_3_,1);
            local_dc = local_2c;
            local_4c = 0x41500000;
            uStack_40 = 0;
            uStack_48 = 0;
            uStack_44 = 0x41600000;
            local_3c = 0x41500000;
            uStack_34 = 0x41600000;
            local_fc = 0x41500000;
            uStack_f8 = 0;
            uStack_f4 = 0x41600000;
            uStack_f0 = 0;
            uStack_30 = 0x41000000;
            uStack_38 = 0x41000000;
            local_64 = 2;
            local_54 = 8;
            local_ec = 0x41500000;
            uStack_e8 = 0x41000000;
            uStack_e4 = 0x41600000;
            uStack_e0 = 0x41000000;
            local_50 = *(float *)(*local_68 + 0x1350);
            fVar4 = local_50;
          }
        }
      }
      uVar9 = local_28;
    } while (local_28 < 7);
    piVar12 = (int *)((int)((int)pfVar7 - local_7c) >> 3);
    local_58 = piVar12;
    if ((uint)((int)local_90 - local_94 >> 3) < piVar12) {
      local_88 = local_60 - 1.0;
      local_84 = (float)local_5c - 2.0;
      if (local_90 == local_8c) {
        FUN_0042f430();
      }
      else {
        *local_90 = local_88;
        local_90[1] = local_84;
        local_90 = local_90 + 2;
      }
    }
    pfVar7 = local_a8;
    if (local_ac != local_a8) {
      local_9c = (float)((double)local_54 + (double)(&DAT_00bacb00)[-(local_54 >> 0x1f)]);
      pfVar11 = local_ac;
      do {
        local_3c = 0x3f800000;
        uStack_38 = 0x3f800000;
        uStack_34 = 0x3f800000;
        uStack_30 = 0x3f800000;
        local_2c = 0;
        FUN_00a10d00();
        (**(code **)(*(int *)*local_70 + 0x14))(&DAT_00c5d22c);
        pfVar11 = pfVar11 + 2;
        piVar12 = local_58;
      } while (pfVar11 != pfVar7);
    }
    pfVar7 = local_70;
    if (piVar12 != (int *)0x0) {
      local_6c = local_94 - local_7c;
      local_28 = local_7c;
      do {
        local_2c = 0;
        local_3c = 0x3f800000;
        uStack_38 = 0x3f800000;
        uStack_34 = 0x3f800000;
        uStack_30 = 0x3f800000;
        (**(code **)(*(int *)*pfVar7 + 0x18))(&DAT_00c5d1c0);
        local_2c = 0;
        local_3c = 0x3f800000;
        uStack_38 = 0x3f800000;
        uStack_34 = 0x3f800000;
        uStack_30 = 0x3f800000;
        (**(code **)(*(int *)*pfVar7 + 0x18))(&DAT_00c5d208,local_28 + local_6c,&local_3c);
        local_3c = 0x3f800000;
        uStack_38 = 0x3f800000;
        uStack_34 = 0x3f800000;
        uStack_30 = 0x3f800000;
        local_2c = 0;
        FUN_00a10d00((float)((double)DAT_00c82770 + (double)(&DAT_00bacb00)[-(DAT_00c82770 >> 0x1f)]
                            ) + *(float *)(local_6c + 4 + local_28),&local_3c);
        pfVar7 = local_70;
        (**(code **)(*(int *)*local_70 + 0x14))(&DAT_00c5d1e4,local_178,&DAT_00c37944);
        local_28 = local_28 + 8;
        piVar12 = (int *)((int)piVar12 - 1);
      } while (piVar12 != (int *)0x0);
    }
    local_3c = 0x3f800000;
    uStack_38 = 0x3f800000;
    uStack_34 = 0x3f800000;
    uStack_30 = 0x3f800000;
    local_88 = param_2 - 14.0;
    local_2c = 0;
    local_84 = (float)param_3 + 0.0;
    (**(code **)(*(int *)*pfVar7 + 0x18))(&DAT_00c5d178);
    iVar8 = 0;
    piVar12 = (int *)(DAT_00c71678 + 0x1bb08);
    pcVar1 = *(code **)(*(int *)*pfVar7 + 0x18);
    do {
      if (*piVar12 == *(int *)(*local_68 + 0x1618)) goto LAB_0084b8e2;
      iVar8 = iVar8 + 1;
      piVar12 = piVar12 + 1;
    } while (iVar8 < 4);
    iVar8 = 5;
LAB_0084b8e2:
    FUN_009b9570(&local_3c,iVar8);
    local_88 = param_2 - 16.0;
    local_84 = (float)param_3 - 2.0;
    (*pcVar1)(&DAT_00c5d19c,&local_88,&local_3c);
    *param_1 = 0x42380000;
    param_1[1] = 0x41880000;
    if (local_94 != 0) {
      uVar9 = (int)local_8c - local_94 & 0xfffffff8;
      iVar8 = local_94;
      if (0xfff < uVar9) {
        iVar8 = *(int *)(local_94 + -4);
        uVar9 = uVar9 + 0x23;
        if (0x1f < (local_94 - iVar8) - 4U) goto LAB_0084b9c9;
      }
      FUN_00aef15c(iVar8,uVar9);
    }
    if (local_7c != 0) {
      uVar10 = (int)local_74 - local_7c & 0xfffffff8;
      uVar9 = local_7c;
      if (0xfff < uVar10) {
        uVar9 = *(uint *)(local_7c - 4);
        uVar10 = uVar10 + 0x23;
        if (0x1f < (local_7c - uVar9) - 4) goto LAB_0084b9c9;
      }
      FUN_00aef15c(uVar9,uVar10);
    }
    if (local_ac != (float *)0x0) {
      uVar9 = (int)local_a4 - (int)local_ac & 0xfffffff8;
      pfVar7 = local_ac;
      if (0xfff < uVar9) {
        pfVar7 = (float *)local_ac[-1];
        uVar9 = uVar9 + 0x23;
        if (0x1f < (uint)((int)local_ac + (-4 - (int)pfVar7))) {
LAB_0084b9c9:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pfVar7,uVar9);
    }
  }
  else {
LAB_0084b9dd:
    uVar6 = DAT_00c7b644;
    *param_1 = DAT_00c7b640;
    param_1[1] = uVar6;
  }
  ExceptionList = local_1c;
  return param_1;
}

