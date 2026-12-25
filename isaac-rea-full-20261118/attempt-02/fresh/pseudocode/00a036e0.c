/* Static decompiler output; not original source. Address 0x00a036e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a036e0(int *param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar7;
  uint uVar2;
  float *pfVar3;
  int *piVar4;
  undefined8 *puVar5;
  int *piVar6;
  int *in_ECX;
  int iVar8;
  undefined4 extraout_ECX;
  int iVar9;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  float *extraout_ECX_02;
  float *extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  float *extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  uint uVar10;
  int iVar11;
  float10 fVar12;
  float *pfVar13;
  float fVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint local_84;
  int *local_80;
  float *local_7c;
  float local_78;
  float local_74;
  undefined1 local_70 [4];
  float local_6c;
  float local_68;
  float local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  float local_58;
  float *local_54;
  int *local_50;
  float local_4c;
  char local_45;
  float local_44;
  float local_40;
  undefined8 local_3c;
  float local_34;
  float local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b107dd;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_50 = param_1;
  local_80 = in_ECX;
  local_24 = uVar2;
  FUN_009f3540(param_1,param_2,param_3);
  iVar11 = in_ECX[1];
  iVar9 = iVar11;
  if (iVar11 == 0) {
LAB_00a03762:
    iVar8 = 0;
    if ((iVar11 == 0) || (*(int *)(iVar11 + 0x28) != 1)) {
LAB_00a03770:
      if ((iVar11 == 0) ||
         ((iVar9 = 0, *(int *)(iVar11 + 0x28) != 1 &&
          ((*(int *)(iVar11 + 0x28) != 3 || (iVar11 = *(int *)(iVar11 + 0x410), iVar11 == 0)))))) {
        local_6c = 1.0;
        iVar9 = 0;
        goto LAB_00a037a2;
      }
    }
    local_6c = *(float *)(iVar11 + 0x1464);
  }
  else {
    if (*(int *)(iVar11 + 0x28) != 1) {
      if (*(int *)(iVar11 + 0x28) != 3) goto LAB_00a03762;
      iVar8 = *(int *)(iVar11 + 0x410);
      goto LAB_00a03770;
    }
    local_6c = *(float *)(iVar11 + 0x1464);
    iVar8 = iVar11;
  }
LAB_00a037a2:
  local_6c = local_6c * 1.25;
  if (iVar8 == 0) {
LAB_00a037c7:
    local_45 = '\0';
  }
  else {
    cVar1 = FUN_007706e0(0x18a,0);
    local_45 = '\x01';
    if (cVar1 == '\0') goto LAB_00a037c7;
  }
  local_40 = (float)((uint)in_ECX[0xd] >> 7 & 0xffffff01);
  fVar12 = (float10)(**(code **)(*in_ECX + 0x18))(uVar2);
  iVar11 = in_ECX[1];
  fVar14 = (float)fVar12;
  local_44 = fVar14;
  if (((iVar11 == 0) ||
      (((iVar8 = iVar11, *(int *)(iVar11 + 0x28) != 1 &&
        ((*(int *)(iVar11 + 0x28) != 3 ||
         (iVar8 = *(int *)(iVar11 + 0x410), *(int *)(iVar11 + 0x410) == 0)))) ||
       (iVar8 = *(int *)(iVar8 + 0x140c), iVar8 == 0)))) || (local_45 == '\0')) {
    local_68 = (float)in_ECX[10];
    local_64 = (float)in_ECX[0xb];
  }
  else {
    local_68 = *(float *)(iVar8 + 0x33c);
    local_64 = *(float *)(iVar8 + 0x340);
  }
  bVar7 = (local_68 == DAT_00c7b640) << 6 | (NAN(local_68) || NAN(DAT_00c7b640)) << 2 | 2U |
          local_68 < DAT_00c7b640;
  if (local_68 == DAT_00c7b640) {
    bVar7 = (local_64 == DAT_00c7b644) << 6 | (NAN(local_64) || NAN(DAT_00c7b644)) << 2 | 2U |
            local_64 < DAT_00c7b644;
  }
  local_4c = (float)CONCAT31(CONCAT21((short)((uint)&local_68 >> 0x10),bVar7),(undefined1)param_2);
  if (((iVar11 != 0) && (*(int *)(iVar11 + 0x28) == 1)) && (0 < *(int *)(iVar11 + 0x18f8))) {
    local_40 = 1.0;
    pfVar3 = &local_40;
    if (1.0 <= fVar14) {
      pfVar3 = &local_44;
    }
    fVar14 = *pfVar3;
  }
  if ((-1000.0 < fVar14) && (local_4c = (float)(param_2 & 0xff), fVar14 <= (float)in_ECX[5])) {
    local_4c = 0.0;
  }
  local_60 = (undefined1 *)in_ECX[8];
  local_5c = (undefined1 *)in_ECX[9];
  cVar1 = FUN_009f3360();
  if (cVar1 == '\0') {
    fVar14 = (float)local_5c * (float)local_5c + (float)local_60 * (float)local_60;
    FUN_00435a50();
    uVar17 = extraout_ECX_01;
    if (0.0 < fVar14) {
      local_60 = (undefined1 *)((1.0 / fVar14) * (float)local_60);
      local_5c = (undefined1 *)((float)local_5c * (1.0 / fVar14));
    }
  }
  else {
    uVar17 = extraout_ECX;
    if (ABS((float)local_60) <= ABS((float)local_5c)) {
      local_60 = (undefined1 *)0x0;
      if (0.0 <= (float)local_5c) {
        local_5c = (undefined1 *)0x3f800000;
      }
      else {
        local_5c = &DAT_bf800000;
      }
    }
    else {
      local_5c = (undefined1 *)0x0;
      if (0.0 <= (float)local_60) {
        local_60 = (undefined1 *)0x3f800000;
      }
      else {
        local_60 = &DAT_bf800000;
      }
    }
  }
  fVar14 = 1.0;
  if (local_4c._0_1_ == '\0') {
    piVar4 = local_50;
    if ((char)param_3 == '\0') {
      pfVar3 = &local_44;
      local_40 = 1.0;
      pfVar13 = &local_40;
      if (1.0 <= local_44) {
        pfVar13 = pfVar3;
      }
      if (*pfVar13 <= (float)in_ECX[5]) {
        in_ECX[3] = (int)(local_44 / 3.0);
        if (iVar9 == 0) {
          iVar9 = 7 - (int)(local_44 * -0.15);
          iVar11 = 0xb;
          if (0xb < iVar9) {
            iVar11 = iVar9;
          }
          FUN_009f56c0(iVar11,iVar9);
        }
        FUN_009f7930(&local_60,1);
        FUN_009f3bd0(&local_68);
        local_4c = (float)local_60 * 10.0;
        local_44 = (float)local_5c * 10.0;
        pfVar3 = (float *)FUN_009f5890(&local_78,&local_60);
        local_4c = local_4c + *pfVar3;
        local_44 = local_44 + pfVar3[1];
        uVar17 = extraout_ECX_00;
        FUN_009f41c0(&local_a4,extraout_ECX_00);
        local_40 = -local_44;
        if (uStack_88._1_1_ != '\0') {
          local_58 = -local_4c * local_6c;
          local_54 = (float *)(local_40 * local_6c);
          piVar4 = (int *)FUN_009f6e60(&local_68,&local_58,0,in_ECX[1],0x3f800000,uVar17);
          uVar17 = 0xa03a92;
          (**(code **)(*piVar4 + 0xc))();
        }
        if (uStack_88._2_1_ != '\0') {
          local_58 = local_4c * local_6c;
          local_54 = (float *)(local_40 * local_6c);
          piVar4 = (int *)FUN_009f6e60(&local_68,&local_58,0,in_ECX[1],0x3f800000,uVar17);
          uVar17 = 0xa03adf;
          (**(code **)(*piVar4 + 0xc))();
          local_58 = -local_4c * local_6c;
          local_54 = (float *)(local_44 * local_6c);
          piVar4 = (int *)FUN_009f6e60(&local_68,&local_58,0,in_ECX[1],0x3f800000,uVar17);
          (**(code **)(*piVar4 + 0xc))();
        }
        local_40 = (float)(local_84 & 0xffff);
        if (local_40 != 0.0) {
          do {
            iVar11 = in_ECX[1];
            iVar9 = FUN_006eef60();
            pfVar13 = (float *)(((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)])
                                 * 2.3283064e-10 * 50.0 - 25.0) * 0.017453292);
            local_7c = pfVar13;
            FUN_0041d540();
            uVar17 = 0xa03b99;
            pfVar3 = local_7c;
            local_54 = pfVar13;
            FUN_0041d520();
            local_78 = (local_4c * (float)local_54 - local_44 * (float)pfVar3) * local_6c;
            local_74 = (local_4c * (float)pfVar3 + local_44 * (float)local_54) * local_6c;
            piVar4 = (int *)FUN_009f6e60(&local_68,&local_78,0,iVar11,0x3f800000,uVar17);
            (**(code **)(*piVar4 + 0xc))();
            local_40 = (float)((int)local_40 + -1);
          } while (local_40 != 0.0);
          local_40 = 0.0;
        }
        iVar11 = 0;
        if (0 < (short)local_a4) {
          local_58 = local_4c;
          local_54 = (float *)local_44;
          do {
            uVar2 = local_84;
            FUN_00782160(&local_34,iVar11,9,local_58,local_54,local_6c,local_a4,uStack_a0,uStack_9c,
                         uStack_98,local_94,uStack_90,uStack_8c,uStack_88,local_84);
            local_78 = local_68 + local_34;
            local_74 = local_30 + local_64;
            piVar4 = (int *)FUN_009f6e60(&local_78,&local_2c,0,in_ECX[1],0x3f800000,uVar2);
            (**(code **)(*piVar4 + 0xc))();
            iVar11 = iVar11 + 1;
          } while (iVar11 < (short)local_a4);
        }
        piVar4 = local_50;
        pfVar3 = (float *)in_ECX[1];
        local_54 = pfVar3;
        if ((pfVar3 == (float *)0x0) || (pfVar3[10] != 1.4013e-45)) {
          FUN_009f4280(0x2a6,2,local_50,&DAT_bf800000);
          pfVar3 = extraout_ECX_06;
        }
        else {
          uVar2 = 0xf;
          local_28 = 0xf;
          local_14 = 0;
          local_34 = (float)0x6f6f6853;
          local_2c = 0xd;
          local_3c = 0x5f6d696e41627553;
          local_30 = (float)CONCAT22(local_30._2_2_,0x74);
          if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 < 0x2a7) {
            local_40 = 0.0;
          }
          else {
            local_40 = *(float *)(*(int *)(DAT_00c7169c + 0x2a404) + 0xa98);
          }
          pfVar13 = pfVar3 + 0x48b;
          iVar11 = 0xf;
          do {
            if (((-1 < (int)*pfVar13) && (*(char *)(pfVar13 + 3) != '\0')) &&
               (pfVar3 = (float *)((int)*pfVar13 * 0x130 + (int)local_54[0x488]),
               pfVar3[0x45] == local_40)) {
              puVar5 = &local_3c;
              if (0xf < uVar2) {
                puVar5 = (undefined8 *)local_3c;
              }
              FUN_0040a940(puVar5,1);
              pfVar3 = extraout_ECX_02;
              uVar2 = local_28;
            }
            pfVar13 = pfVar13 + 4;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
          local_14 = 0xffffffff;
          piVar4 = local_50;
          in_ECX = local_80;
          if (0xf < uVar2) {
            uVar10 = uVar2 + 1;
            iVar11 = (int)(undefined8 *)local_3c;
            if (0xfff < uVar10) {
              iVar11 = *(int *)((int)(undefined8 *)local_3c + -4);
              uVar10 = uVar2 + 0x24;
              if (0x1f < ((int)(undefined8 *)local_3c - iVar11) - 4U) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(iVar11,uVar10);
            pfVar3 = extraout_ECX_03;
            piVar4 = local_50;
          }
        }
      }
      in_ECX[5] = 0;
      cVar1 = FUN_009f5510(pfVar3);
      uVar17 = extraout_ECX_04;
      if (cVar1 != '\0') {
        FUN_009f52c0(extraout_ECX_04,0,piVar4,0);
        uVar17 = extraout_ECX_05;
      }
    }
    cVar1 = FUN_009f5510(uVar17);
    if (cVar1 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    goto LAB_00a03f31;
  }
  local_40 = (float)in_ECX[5];
  if (local_44 <= local_40) {
    puVar15 = &DAT_bf800000;
    uVar16 = 1;
LAB_00a03f02:
    piVar4 = local_50;
    FUN_009f52c0(uVar17,uVar16,local_50,puVar15);
    uVar17 = extraout_ECX_08;
  }
  else {
    if ((char)param_3 == '\0') {
      if (in_ECX[1] != 0) {
        fVar14 = *(float *)(in_ECX[1] + 0x39c);
      }
      local_40 = local_40 + fVar14;
      in_ECX[5] = (int)local_40;
    }
    cVar1 = FUN_009f5510(uVar17);
    uVar17 = extraout_ECX_07;
    piVar4 = local_50;
    if (cVar1 != '\0') {
      puVar15 = (undefined1 *)((local_40 / local_44) * 18.0);
      uVar16 = 0;
      goto LAB_00a03f02;
    }
  }
  if ((char)param_3 == '\0') {
    FUN_009f56c0(1,uVar17);
    piVar6 = (int *)FUN_009f33e0(local_70,piVar4);
    in_ECX[8] = *piVar6;
    in_ECX[9] = piVar6[1];
  }
LAB_00a03f31:
  in_ECX[0xf] = *piVar4;
  in_ECX[0x10] = piVar4[1];
  ExceptionList = local_1c;
  return;
}

