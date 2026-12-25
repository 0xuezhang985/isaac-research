/* Static decompiler output; not original source. Address 0x007cfba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_007cfba0(float *param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  float in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 *puVar8;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 *******pppppppuVar9;
  uint uVar10;
  float10 fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined *puVar14;
  char *pcVar15;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  int *local_ac;
  undefined4 local_a8;
  uint local_a4;
  float *local_a0;
  float local_9c;
  int local_98;
  undefined4 local_94;
  undefined4 uStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  float local_80;
  char *local_7c;
  char local_75;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 *******local_60;
  undefined4 ******ppppppuStack_5c;
  undefined4 ******ppppppuStack_58;
  undefined4 ******ppppppuStack_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 *******local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  iVar4 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0027d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_cc = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  uStack_c0 = 0x3f000000;
  local_a0 = param_1;
  local_9c = *param_1;
  fVar12 = param_1[1];
  local_bc = 0;
  local_b4 = in_ECX;
  local_6c = local_9c;
  local_68 = fVar12;
  local_64 = fVar12;
  FUN_008327e0(local_24);
  if ((fVar12 * *(float *)(iVar4 + 0x2619c) <= 0.0) ||
     ((*(float *)(iVar4 + 0x26194) - *(float *)(iVar4 + 0x2618c) == 47.0 &&
      (*(float *)(iVar4 + 0x26198) - *(float *)(iVar4 + 0x26190) == 47.0)))) {
    local_80 = 120.0;
    local_7c = (char *)0x40e00000;
    uVar1 = FUN_00a10e70(&local_6c,&local_80,&local_cc);
    FUN_00a1dfd0(uVar1);
    FUN_00a0f550(0xffffffff);
    FUN_007cf9a0(&local_6c,extraout_ECX_01,"Player items");
    local_68 = local_64 + 3.0;
    local_64 = local_68;
    FUN_00a0f550(0xffffffff);
    FUN_007cf9a0(&local_6c,extraout_ECX_02,"_____________________");
    local_68 = local_64 + 8.0;
    uVar10 = 0;
    iVar4 = *(int *)((int)in_ECX + 0x16c8);
    local_64 = local_68;
    if (*(int *)((int)in_ECX + 0x16cc) - iVar4 >> 2 != 0) {
      do {
        local_98 = *(int *)(iVar4 + uVar10 * 4);
        iVar4 = FUN_00770ca0(uVar10,0);
        if ((iVar4 != 0) || (local_98 != 0)) {
          local_ac = (int *)FUN_007cfa90();
          local_80 = local_9c;
          local_7c = (char *)local_64;
          local_74 = 0x42f00000;
          local_70 = 0x40e00000;
          local_a4 = FUN_00a10e70(&local_6c,&local_74,&local_cc);
          if ((*(float *)(local_a4 + 0x40) + *(float *)(local_a4 + 0x2c) +
               *(float *)(local_a4 + 0x54) + *(float *)(local_a4 + 0x68)) * 0.25 != 0.0) {
            FUN_00a140c0("KAGE_ColorShader");
            local_38 = 0;
            local_48 = 0;
            local_3c = (undefined4 *******)0x0;
            local_44 = 0;
            local_30 = 0x3f800000;
            local_40 = 0x3f800000;
            local_2c = 0x3f800000;
            local_34 = 0x3f800000;
            local_28 = local_28 & 0xffffff00;
            FUN_00a13750(0);
            FUN_00a671b0(&local_48,local_a4,1,extraout_ECX_03);
            FUN_00a14200();
          }
          local_84 = 0;
          local_94 = 0x3f800000;
          uStack_90 = 0x3f800000;
          fStack_8c = 1.0;
          uStack_88 = 0x3f800000;
          fVar11 = (float10)FUN_007cf9a0(&local_80,&local_94,"%s: %d",local_ac,local_98);
          local_80 = (float)(fVar11 + (float10)local_6c);
          if (local_98 < iVar4) {
            FUN_00a0f550(0xff00ff00);
            puVar14 = &DAT_00b6b898;
LAB_007d021d:
            FUN_007cf9a0(&local_80,&local_94,puVar14,iVar4 - local_98);
          }
          else if (iVar4 < local_98) {
            FUN_00a0f550(0xffff0000);
            puVar14 = &DAT_00b6b834;
            goto LAB_007d021d;
          }
          local_68 = local_64 + 8.0;
          local_64 = local_68;
        }
        uVar10 = uVar10 + 1;
        iVar4 = *(int *)((int)local_b4 + 0x16c8);
        in_ECX = local_b4;
      } while (uVar10 < (uint)(*(int *)((int)local_b4 + 0x16cc) - iVar4 >> 2));
    }
    fVar12 = 0.0;
    local_74 = 0x42f00000;
    local_70 = 0x40e00000;
    local_6c = *local_a0 + 128.0;
    local_68 = local_a0[1] + 0.0;
    local_64 = local_68;
    iVar4 = FUN_00a10e70(&local_6c,&local_74,&local_cc);
    if ((*(float *)(iVar4 + 0x40) + *(float *)(iVar4 + 0x2c) + *(float *)(iVar4 + 0x54) +
        *(float *)(iVar4 + 0x68)) * 0.25 != fVar12) {
      FUN_00a140c0("KAGE_ColorShader");
      local_38 = 0;
      local_48 = 0;
      local_3c = (undefined4 *******)0x0;
      local_44 = 0;
      local_30 = 0x3f800000;
      local_40 = 0x3f800000;
      local_2c = 0x3f800000;
      local_34 = 0x3f800000;
      local_28 = local_28 & 0xffffff00;
      FUN_00a13750(0);
      FUN_00a671b0(&local_48,iVar4,1,extraout_ECX_04);
      FUN_00a14200();
    }
    local_84 = 0;
    local_94 = 0x3f800000;
    uStack_90 = 0x3f800000;
    fStack_8c = 1.0;
    uStack_88 = 0x3f800000;
    FUN_007cf9a0(&local_6c,&local_94,"Player effects");
    local_68 = local_64 + 3.0;
    local_84 = 0;
    local_94 = 0x3f800000;
    uStack_90 = 0x3f800000;
    fStack_8c = 1.0;
    uStack_88 = 0x3f800000;
    local_64 = local_68;
    FUN_007cf9a0(&local_6c,&local_94,"_____________________");
    local_64 = local_64 + 8.0;
    uVar10 = *(int *)((int)in_ECX + 0x150c);
    local_9c = 0.0;
    if ((int)(*(int *)((int)in_ECX + 0x1510) - uVar10) >> 4 != 0) {
      local_74 = 0x42f00000;
      local_70 = 0x40e00000;
      local_98 = 0;
      do {
        local_a4 = uVar10;
        local_68 = local_64;
        local_7c = (char *)FUN_007cfa90();
        iVar4 = 0xff;
        local_84 = 0;
        local_94 = 0x3f800000;
        uStack_90 = 0x3f800000;
        uStack_88 = 0x3f800000;
        if (*(char *)(*(int *)(uVar10 + local_98) + 0xb4) != '\0') {
          iVar4 = 0;
        }
        fStack_8c = ((float)iVar4 + 0.0) / 255.0;
        local_ac = (int *)FUN_00a10e70(&local_6c,&local_74,&local_cc);
        if ((*(float *)((int)local_ac + 0x40) + *(float *)((int)local_ac + 0x2c) +
             *(float *)((int)local_ac + 0x54) + *(float *)((int)local_ac + 0x68)) * 0.25 != 0.0) {
          FUN_00a140c0("KAGE_ColorShader");
          local_38 = 0;
          local_48 = 0;
          local_3c = (undefined4 *******)0x0;
          local_44 = 0;
          local_30 = 0x3f800000;
          local_40 = 0x3f800000;
          local_2c = 0x3f800000;
          local_34 = 0x3f800000;
          local_28 = local_28 & 0xffffff00;
          FUN_00a13750(0);
          FUN_00a671b0(&local_48,local_ac,1,extraout_ECX_05);
          if (DAT_00c379dc == 0) {
            FUN_00a112c0(0x10,"Shader stack empty\n");
          }
          iVar4 = DAT_00c379dc;
          puVar5 = (undefined4 *)FUN_00684fc0();
          DAT_00c379dc = iVar4 + -1;
          DAT_00c379b8 = *puVar5;
          uVar10 = local_a4;
          if (DAT_00c379dc == 0) {
            DAT_00c379d8 = 0;
          }
        }
        FUN_007cf9a0(&local_6c,&local_94,"%s x%d: %d",local_7c,
                     *(undefined4 *)(uVar10 + 4 + local_98),*(undefined4 *)(uVar10 + 8 + local_98));
        local_64 = local_64 + 8.0;
        uVar10 = *(int *)((int)in_ECX + 0x150c);
        local_9c = (float)((int)local_9c + 1);
        local_98 = local_98 + 0x10;
      } while ((uint)local_9c < (uint)((int)(*(int *)((int)in_ECX + 0x1510) - uVar10) >> 4));
    }
    local_a4 = 0;
    local_ac = (int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7314);
    iVar4 = *local_ac;
    if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7318) - iVar4 >> 4 != 0) {
      local_74 = 0x42f00000;
      local_70 = 0x40e00000;
      local_9c = 0.0;
      do {
        local_68 = local_64;
        local_7c = (char *)FUN_007cfa90();
        iVar6 = FUN_00a10e70(&local_6c,&local_74,&local_cc);
        if ((*(float *)(iVar6 + 0x40) + *(float *)(iVar6 + 0x2c) + *(float *)(iVar6 + 0x54) +
            *(float *)(iVar6 + 0x68)) * 0.25 != 0.0) {
          FUN_00a140c0("KAGE_ColorShader");
          local_38 = 0;
          local_48 = 0;
          local_3c = (undefined4 *******)0x0;
          local_44 = 0;
          local_30 = 0x3f800000;
          local_40 = 0x3f800000;
          local_2c = 0x3f800000;
          local_34 = 0x3f800000;
          local_28 = local_28 & 0xffffff00;
          FUN_00a13750(0);
          FUN_00a671b0(&local_48,iVar6,1,extraout_ECX_06);
          if (DAT_00c379dc == 0) {
            FUN_00a112c0(0x10,"Shader stack empty\n");
          }
          iVar6 = DAT_00c379dc;
          puVar5 = (undefined4 *)FUN_00684fc0();
          DAT_00c379dc = iVar6 + -1;
          DAT_00c379b8 = *puVar5;
          if (DAT_00c379dc == 0) {
            DAT_00c379d8 = 0;
          }
        }
        fVar12 = local_9c;
        local_84 = 0;
        local_94 = 0;
        uStack_90 = 0x3f800000;
        fStack_8c = 1.0;
        uStack_88 = 0x3f800000;
        FUN_007cf9a0(&local_6c,&local_94,"[R] %s x%d: %d",local_7c,
                     *(undefined4 *)(iVar4 + 4 + (int)local_9c),
                     *(undefined4 *)(iVar4 + 8 + (int)local_9c));
        local_9c = (float)((int)fVar12 + 0x10);
        local_64 = local_64 + 8.0;
        iVar4 = *local_ac;
        local_a4 = local_a4 + 1;
        in_ECX = local_b4;
      } while (local_a4 < (uint)(local_ac[1] - iVar4 >> 4));
    }
    fVar12 = 0.0;
    local_74 = 0x42f00000;
    local_70 = 0x40e00000;
    local_6c = *local_a0 + 256.0;
    local_68 = local_a0[1] + 0.0;
    local_64 = local_68;
    iVar4 = FUN_00a10e70(&local_6c,&local_74,&local_cc);
    if ((*(float *)(iVar4 + 0x40) + *(float *)(iVar4 + 0x2c) + *(float *)(iVar4 + 0x54) +
        *(float *)(iVar4 + 0x68)) * 0.25 != fVar12) {
      FUN_00a140c0("KAGE_ColorShader");
      local_38 = 0;
      local_48 = 0;
      local_3c = (undefined4 *******)0x0;
      local_44 = 0;
      local_30 = 0x3f800000;
      local_40 = 0x3f800000;
      local_2c = 0x3f800000;
      local_34 = 0x3f800000;
      local_28 = local_28 & 0xffffff00;
      FUN_00a13750(0);
      FUN_00a671b0(&local_48,iVar4,1,extraout_ECX_07);
      if (DAT_00c379dc == 0) {
        FUN_00a112c0(0x10,"Shader stack empty\n");
      }
      iVar4 = DAT_00c379dc;
      puVar5 = (undefined4 *)FUN_00684fc0();
      DAT_00c379dc = iVar4 + -1;
      DAT_00c379b8 = *puVar5;
      if (DAT_00c379dc == 0) {
        DAT_00c379d8 = 0;
      }
    }
    local_84 = 0;
    local_94 = 0x3f800000;
    uStack_90 = 0x3f800000;
    fStack_8c = 1.0;
    uStack_88 = 0x3f800000;
    FUN_007cf9a0(&local_6c,&local_94,"Hearts: %d(%d rotten)/%d(+%d bone)",
                 *(undefined4 *)((int)in_ECX + 0x1344),*(undefined4 *)((int)in_ECX + 0x1da4),
                 *(undefined4 *)((int)in_ECX + 0x1340),*(undefined4 *)((int)in_ECX + 0x1d88));
    local_68 = local_64 + 8.0;
    local_74 = 0x42f00000;
    local_70 = 0x40e00000;
    local_64 = local_68;
    iVar4 = FUN_00a10e70(&local_6c,&local_74,&local_cc);
    if ((*(float *)(iVar4 + 0x40) + *(float *)(iVar4 + 0x2c) + *(float *)(iVar4 + 0x54) +
        *(float *)(iVar4 + 0x68)) * 0.25 != 0.0) {
      FUN_00a140c0("KAGE_ColorShader");
      local_38 = 0;
      local_48 = 0;
      local_3c = (undefined4 *******)0x0;
      local_44 = 0;
      local_30 = 0x3f800000;
      local_40 = 0x3f800000;
      local_2c = 0x3f800000;
      local_34 = 0x3f800000;
      local_28 = local_28 & 0xffffff00;
      FUN_00a13750(0);
      FUN_00a671b0(&local_48,iVar4,1,extraout_ECX_08);
      if (DAT_00c379dc == 0) {
        FUN_00a112c0(0x10,"Shader stack empty\n");
      }
      iVar4 = DAT_00c379dc;
      puVar5 = (undefined4 *)FUN_00684fc0();
      DAT_00c379dc = iVar4 + -1;
      DAT_00c379b8 = *puVar5;
      if (DAT_00c379dc == 0) {
        DAT_00c379d8 = 0;
      }
    }
    uVar1 = *(undefined4 *)((int)in_ECX + 0x1348);
    uVar7 = *(undefined4 *)((int)in_ECX + 0x134c);
    local_84 = 0;
    local_94 = 0x3f800000;
    uStack_90 = 0x3f800000;
    fStack_8c = 1.0;
    uStack_88 = 0x3f800000;
    FUN_007cf9a0(&local_6c,&local_94,"        + %d soul + %d eternal",uVar7,uVar1);
    local_68 = local_64 + 8.0;
    local_7c = *(char **)((int)in_ECX + 0x1350);
    local_64 = local_68;
    FUN_007dd4b0(&local_60,uVar7,uVar1);
    local_14 = 0;
    local_74 = 0x42f00000;
    local_70 = 0x40e00000;
    iVar4 = FUN_00a10e70(&local_6c,&local_74,&local_cc);
    if ((*(float *)(iVar4 + 0x40) + *(float *)(iVar4 + 0x2c) + *(float *)(iVar4 + 0x54) +
        *(float *)(iVar4 + 0x68)) * 0.25 != 0.0) {
      FUN_00a140c0("KAGE_ColorShader");
      local_38 = 0;
      local_48 = 0;
      local_3c = (undefined4 *******)0x0;
      local_44 = 0;
      local_30 = 0x3f800000;
      local_40 = 0x3f800000;
      local_2c = 0x3f800000;
      local_34 = 0x3f800000;
      local_28 = local_28 & 0xffffff00;
      FUN_00a13750(0);
      FUN_00a671b0(&local_48,iVar4,1,extraout_ECX_09);
      if (DAT_00c379dc == 0) {
        FUN_00a112c0(0x10,"Shader stack empty\n");
      }
      iVar4 = DAT_00c379dc;
      puVar5 = (undefined4 *)FUN_00684fc0();
      DAT_00c379dc = iVar4 + -1;
      DAT_00c379b8 = *puVar5;
      if (DAT_00c379dc == 0) {
        DAT_00c379d8 = 0;
      }
    }
    pppppppuVar9 = &local_60;
    if (0xf < local_50._4_4_) {
      pppppppuVar9 = local_60;
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c = (undefined4 *******)0x0;
    FUN_007de660((int)local_50 + (int)pppppppuVar9,pppppppuVar9,local_7c);
    local_14._0_1_ = 1;
    pppppppuVar9 = &local_3c;
    if (0xf < local_28) {
      pppppppuVar9 = local_3c;
    }
    pcVar15 = "Black hearts: %s";
    local_84 = 0;
    local_94 = 0x3f800000;
    uStack_90 = 0x3f800000;
    fStack_8c = 1.0;
    uStack_88 = 0x3f800000;
    FUN_007cf9a0(&local_6c,&local_94,"Black hearts: %s",pppppppuVar9);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_28) {
      pppppppuVar9 = (undefined4 *******)(local_28 + 1);
      pcVar15 = (char *)local_3c;
      if ((undefined4 *******)0xfff < pppppppuVar9) {
        pcVar15 = (char *)local_3c[-1];
        pppppppuVar9 = (undefined4 *******)(local_28 + 0x24);
        if (0x1f < (uint)((int)local_3c + (-4 - (int)pcVar15))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar15,pppppppuVar9);
    }
    local_68 = local_64 + 8.0;
    local_7c = *(char **)((int)in_ECX + 0x1d88);
    local_64 = local_68;
    pppppppuVar9 = (undefined4 *******)FUN_007dd4b0(&local_3c,pcVar15,pppppppuVar9);
    if (&local_60 != (undefined4 ********)pppppppuVar9) {
      FUN_0040d040();
      local_60 = (undefined4 *******)*pppppppuVar9;
      ppppppuStack_5c = pppppppuVar9[1];
      ppppppuStack_58 = pppppppuVar9[2];
      ppppppuStack_54 = pppppppuVar9[3];
      local_50 = *(undefined8 *)(pppppppuVar9 + 4);
      pppppppuVar9[4] = (undefined4 ******)0x0;
      pppppppuVar9[5] = (undefined4 ******)0xf;
      *(undefined1 *)pppppppuVar9 = 0;
    }
    if (0xf < local_28) {
      uVar10 = local_28 + 1;
      pppppppuVar9 = local_3c;
      if (0xfff < uVar10) {
        pppppppuVar9 = (undefined4 *******)local_3c[-1];
        uVar10 = local_28 + 0x24;
        if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppuVar9))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppppuVar9,uVar10);
    }
    local_74 = 0x42f00000;
    local_70 = 0x40e00000;
    iVar4 = FUN_00a10e70(&local_6c,&local_74,&local_cc);
    if ((*(float *)(iVar4 + 0x40) + *(float *)(iVar4 + 0x2c) + *(float *)(iVar4 + 0x54) +
        *(float *)(iVar4 + 0x68)) * 0.25 != 0.0) {
      FUN_00a140c0("KAGE_ColorShader");
      local_38 = 0;
      local_48 = 0;
      local_3c = (undefined4 *******)0x0;
      local_44 = 0;
      local_30 = 0x3f800000;
      local_40 = 0x3f800000;
      local_2c = 0x3f800000;
      local_34 = 0x3f800000;
      local_28 = local_28 & 0xffffff00;
      FUN_00a13750(0);
      FUN_00a671b0(&local_48,iVar4,1,extraout_ECX_10);
      FUN_00a14200();
    }
    pppppppuVar9 = &local_60;
    if (0xf < local_50._4_4_) {
      pppppppuVar9 = local_60;
    }
    local_2c = 0;
    local_28 = 0xf;
    local_3c = (undefined4 *******)0x0;
    FUN_007de660((int)local_50 + (int)pppppppuVar9,pppppppuVar9,local_7c);
    local_14._0_1_ = 2;
    pppppppuVar9 = &local_3c;
    if (0xf < local_28) {
      pppppppuVar9 = local_3c;
    }
    FUN_00a0f550(0xffffffff);
    FUN_007cf9a0(&local_6c,extraout_ECX_11,"Bone hearts.: %s",pppppppuVar9);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_28) {
      uVar10 = local_28 + 1;
      pppppppuVar9 = local_3c;
      if (0xfff < uVar10) {
        pppppppuVar9 = (undefined4 *******)local_3c[-1];
        uVar10 = local_28 + 0x24;
        if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppuVar9))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppppuVar9,uVar10);
    }
    local_68 = local_64 + 8.0;
    local_74 = 0x42f00000;
    local_70 = 0x40e00000;
    local_64 = local_68;
    uVar1 = FUN_00a10e70(&local_6c,&local_74,&local_cc);
    FUN_00a1dfd0(uVar1);
    local_7c = *(char **)((int)in_ECX + 0x1da0);
    uVar1 = FUN_007cae60(1);
    uVar7 = FUN_007cae60(0);
    FUN_00a0f550(0xffffffff);
    FUN_007cf9a0(&local_6c,extraout_ECX_12,"Heart limit: %d (base:%d, broken:%d)\n",uVar7,uVar1,
                 local_7c);
    local_68 = local_64 + 8.0;
    local_74 = 0x42f00000;
    local_70 = 0x40e00000;
    local_64 = local_68;
    uVar1 = FUN_00a10e70(&local_6c,&local_74,&local_cc);
    FUN_00a1dfd0(uVar1);
    FUN_00a0f550(0xffffffff);
    fVar12 = local_b4;
    FUN_007cf9a0(&local_6c,extraout_ECX_13,"Golden hearts: %d",
                 *(undefined4 *)((int)local_b4 + 0x194c));
    local_68 = local_64 + 8.0;
    local_74 = 0x42f00000;
    local_70 = 0x40e00000;
    local_64 = local_68;
    uVar1 = FUN_00a10e70(&local_6c,&local_74,&local_cc);
    FUN_00a1dfd0(uVar1);
    FUN_00a0f550(0xffffffff);
    FUN_007cf9a0(&local_6c,extraout_ECX_14,"Strength HP given: %d",
                 *(undefined4 *)((int)fVar12 + 0x18a0));
    local_68 = local_64 + 8.0;
    local_74 = 0x42f00000;
    local_70 = 0x40e00000;
    local_64 = local_68;
    uVar1 = FUN_00a10e70(&local_6c,&local_74,&local_cc);
    FUN_00a1dfd0(uVar1);
    FUN_00a0f550(0xffffffff);
    FUN_007cf9a0(&local_6c,extraout_ECX_15,"HP overflow from items: %d",
                 *(undefined4 *)((int)fVar12 + 0x1950));
    local_68 = local_64 + 8.0;
    local_74 = 0x42f00000;
    local_70 = 0x40e00000;
    local_64 = local_68;
    uVar1 = FUN_00a10e70(&local_6c,&local_74,&local_cc);
    FUN_00a1dfd0(uVar1);
    FUN_00a0f550(0xffffffff);
    FUN_007cf9a0(&local_6c,extraout_ECX_16,"Greed\'s Gullet: %d (overflow:%d)",
                 (int)*(short *)((int)fVar12 + 0x1544),(int)*(short *)((int)fVar12 + 0x1546));
    local_68 = local_64 + 8.0;
    local_74 = 0x42f00000;
    local_70 = 0x40e00000;
    local_64 = local_68;
    uVar1 = FUN_00a10e70(&local_6c,&local_74,&local_cc);
    FUN_00a1dfd0(uVar1);
    FUN_00a0f550(0xffffffff);
    FUN_007cf9a0(&local_6c,extraout_ECX_17,&DAT_00b1a4ec);
    local_68 = local_64 + 8.0;
    uVar10 = 0;
    local_64 = local_68;
    do {
      if (((int)uVar10 < 0) ||
         (*(int *)(DAT_00c7169c + 0x2a44c) - *(int *)(DAT_00c7169c + 0x2a448) >> 2 <= (int)uVar10))
      {
        local_a0 = (float *)0x0;
      }
      else {
        local_a0 = *(float **)(*(int *)(DAT_00c7169c + 0x2a448) + uVar10 * 4);
      }
      if (local_a0 != (float *)0x0) {
        local_74 = 0x42f00000;
        local_70 = 0x40e00000;
        uVar1 = FUN_00a10e70(&local_6c,&local_74,&local_cc);
        FUN_00a1dfd0(uVar1);
        local_a4 = *(uint *)((int)fVar12 + 0x17dc + uVar10 * 4);
        pcVar15 = (char *)((int)local_a0 + 0x10);
        if (0xf < *(uint *)((int)local_a0 + 0x24)) {
          pcVar15 = *(char **)pcVar15;
        }
        local_ac = (int *)(DAT_00c7169c + 0x4a920);
        if (*pcVar15 == '#') {
          local_75 = '\0';
          local_7c = pcVar15 + 1;
          FUN_00a26af0("Default",0,local_7c,&local_75);
          if (local_75 == '\0') {
            local_75 = '\0';
            pcVar15 = (char *)FUN_00a26af0("Default",0,local_7c,&local_75);
          }
        }
        FUN_00a0f550(0xffffffff);
        FUN_007cf9a0(&local_6c,extraout_ECX_18,"%s: %d",pcVar15,local_a4);
        local_68 = local_64 + 8.0;
        fVar12 = local_b4;
        local_64 = local_68;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 0x10);
    if (0xf < local_50._4_4_) {
      uVar10 = local_50._4_4_ + 1;
      pppppppuVar9 = local_60;
      if (0xfff < uVar10) {
        pppppppuVar9 = (undefined4 *******)local_60[-1];
        uVar10 = local_50._4_4_ + 0x24;
        if (0x1f < (uint)((int)local_60 + (-4 - (int)pppppppuVar9))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppppuVar9,uVar10);
    }
  }
  else {
    local_80 = 120.0;
    local_7c = (char *)0x40e00000;
    uVar1 = FUN_00a10e70(&local_6c,&local_80,&local_cc);
    FUN_00a1dfd0(uVar1);
    FUN_00a0f550(0xffffffff);
    FUN_007cf9a0(&local_6c,extraout_ECX,"History");
    local_68 = local_64 + 3.0;
    local_64 = local_68;
    FUN_00a0f550(0xffffffff);
    FUN_007cf9a0(&local_6c,extraout_ECX_00,"_____________________");
    puVar5 = *(undefined4 **)((int)in_ECX + 0x1dec);
    if (puVar5 != *(undefined4 **)((int)in_ECX + 0x1df0)) {
      do {
        local_64 = local_64 + 8.0;
        local_68 = local_64;
        if (*(char *)(puVar5 + 1) == '\0') {
          local_a0 = (float *)FUN_007cfa90();
          local_b8 = local_9c;
          local_b4 = local_64;
          local_a8 = 0x43960000;
          local_a4 = 0x40e00000;
          uVar1 = FUN_00a10e70(&local_6c,&local_a8,&local_cc);
          FUN_00a1dfd0(uVar1);
          uVar10 = puVar5[6];
          if (((int)uVar10 < 0) || (0x1e < uVar10)) {
            puVar8 = &DAT_00b1a4ec;
          }
          else {
            puVar8 = (&PTR_s_treasure_00b1f3d0)[uVar10];
          }
          uVar10 = puVar5[5];
          if (((int)uVar10 < 0) || (0x1d < uVar10)) {
            puVar2 = &DAT_00b1a4ec;
          }
          else {
            puVar2 = (&PTR_DAT_00b1fd50)[uVar10];
          }
          local_94 = 0x3f800000;
          uVar1 = puVar5[4];
          uVar7 = puVar5[3];
          uVar13 = *puVar5;
          pfVar3 = &local_b8;
        }
        else {
          local_a0 = (float *)FUN_007cfa90();
          local_b0 = local_9c;
          local_ac = (int *)local_64;
          local_80 = 300.0;
          local_7c = (char *)0x40e00000;
          uVar1 = FUN_00a10e70(&local_6c,&local_80,&local_cc);
          FUN_00a1dfd0(uVar1);
          uVar10 = puVar5[6];
          if (((int)uVar10 < 0) || (0x1e < uVar10)) {
            puVar8 = &DAT_00b1a4ec;
          }
          else {
            puVar8 = (&PTR_s_treasure_00b1f3d0)[uVar10];
          }
          uVar10 = puVar5[5];
          if (((int)uVar10 < 0) || (0x1d < uVar10)) {
            puVar2 = &DAT_00b1a4ec;
          }
          else {
            puVar2 = (&PTR_DAT_00b1fd50)[uVar10];
          }
          local_94 = 0;
          uVar1 = puVar5[4];
          uVar7 = puVar5[3];
          uVar13 = *puVar5;
          pfVar3 = &local_b0;
        }
        local_84 = 0;
        uStack_90 = 0x3f800000;
        fStack_8c = 1.0;
        uStack_88 = 0x3f800000;
        FUN_007cf9a0(pfVar3,&local_94,"%s: time: %d, stage: %d.%d, room type: %s, pool: %s",local_a0
                     ,uVar13,uVar7,uVar1,puVar2,puVar8);
        puVar5 = puVar5 + 7;
      } while (puVar5 != *(undefined4 **)((int)in_ECX + 0x1df0));
    }
  }
  ExceptionList = local_1c;
  return;
}

