/* Static decompiler output; not original source. Address 0x0068c2e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0068c2e0(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *******pppppppuVar4;
  undefined4 *puVar5;
  int *in_ECX;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar7;
  int iVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  float local_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  int *local_98;
  undefined1 *local_94;
  int local_90;
  int *local_8c;
  undefined4 local_88;
  float local_84;
  int local_80;
  float local_7c;
  undefined4 ******local_78 [4];
  undefined4 local_68;
  uint local_64;
  undefined4 ******local_60 [4];
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 ******local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af8fae;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar8 = *(int *)(DAT_00c7169c + 0x2a39c);
  if (iVar8 == 0) {
LAB_0068c381:
    fVar11 = 15.0;
    local_84 = 15.0;
    if (iVar8 == 2) goto LAB_0068c393;
LAB_0068c35a:
    local_88 = 0;
    local_84 = fVar11;
    if (iVar8 == 0) {
LAB_0068c3b3:
      local_80 = DAT_00c7169c + 0x4af0c;
LAB_0068c3b9:
      local_88 = 0;
    }
    else {
      if (iVar8 == 1) {
        local_80 = DAT_00c7169c + 0x4af58;
        goto LAB_0068c3b9;
      }
      if (iVar8 != 2) goto LAB_0068c3b3;
      local_80 = DAT_00c7169c + 0x4b03c;
    }
  }
  else {
    if (iVar8 == 1) {
      fVar11 = 12.0;
      goto LAB_0068c35a;
    }
    if (iVar8 != 2) goto LAB_0068c381;
    fVar11 = 8.0;
    local_84 = 8.0;
LAB_0068c393:
    local_80 = DAT_00c7169c + 0x4b03c;
    local_88 = 0xc0800000;
  }
  local_8c = in_ECX;
  puVar1 = &stack0xfffffffc;
  if (((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) &&
      ((((DAT_00c71678 == 0 || (*(int *)(DAT_00c71678 + 0x26630) == 0)) ||
        (puVar1 = &stack0xfffffffc, *(char *)(DAT_00c71678 + 0x26638) != '\0')) &&
       ((puVar1 = &stack0xfffffffc, *(char *)(DAT_00c7169c + 0x2a398) != '\0' &&
        (puVar1 = &stack0xfffffffc, *(char *)(DAT_00c7169c + 0x2a3a0) != '\0')))))) &&
     (puVar1 = &stack0xfffffffc, (float)in_ECX[4] != DAT_00c78edc - 1.0)) {
    fVar10 = 1.0 - (float)in_ECX[4] / (DAT_00c78edc - 1.0);
    if (fVar10 <= 0.0) {
      fVar10 = 0.0;
    }
    if (1.0 <= fVar10) {
      fVar10 = 1.0;
    }
    FUN_0068bd70(local_80,fVar11,fVar10,1);
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  if (*in_ECX == 0) {
    ExceptionList = local_1c;
    return;
  }
  local_ac = 0;
  uStack_a8 = 0;
  uStack_a4 = 0;
  uStack_a0 = 0x3f000000;
  local_9c = 0;
  uVar2 = FUN_00a10d00(in_ECX[4],&local_ac);
  FUN_00a1dfd0(uVar2);
  local_ac = 0x3f800000;
  uStack_a8 = 0x3f800000;
  uStack_a4 = 0x3f800000;
  uStack_a0 = 0x3f4ccccd;
  local_9c = 0;
  uVar2 = FUN_00a10d00(in_ECX[4],&local_ac);
  FUN_00a1dfd0(uVar2);
  iVar8 = 5 - (in_ECX[0xe] - in_ECX[0xd] >> 1);
  local_7c = ((float)in_ECX[4] - local_84) - 3.0;
  if (-1 < iVar8) {
    piVar9 = in_ECX + iVar8 * 6 + 0x1d;
    do {
      local_40 = 0;
      local_3c = (undefined4 *******)0xffff;
      local_38 = 0;
      local_34 = 0x3f800000;
      local_30 = 0xffffffff;
      local_2c = 0;
      local_28 = 0;
      local_14 = 0;
      piVar3 = piVar9;
      if (0xf < (uint)piVar9[5]) {
        piVar3 = (int *)*piVar9;
      }
      uVar2 = FUN_00a1bb10(&uStack_a8,piVar3,&local_40,&DAT_00c3793c);
      local_14 = CONCAT31(local_14._1_3_,1);
      FUN_00a1bd80(uVar2,0x3f800000,0x3f800000,0x3f0a8a8b,0x3e2cacad,0x3f62e2e3,0x3f800000,0,
                   &local_40);
      FUN_00a55d60();
      FUN_0069dac0();
      piVar9 = piVar9 + -6;
      iVar8 = iVar8 + -1;
      local_14 = 0xffffffff;
      local_7c = local_7c - local_84;
      in_ECX = local_8c;
    } while (-1 < iVar8);
  }
  local_98 = in_ECX + 7;
  local_94 = &DAT_bf800000;
  piVar9 = local_98;
  if (0xf < (uint)in_ECX[0xc]) {
    piVar9 = (int *)*local_98;
  }
  piVar9 = (int *)(in_ECX[0xb] + (int)piVar9);
  local_90 = local_8c[0xe];
  piVar3 = piVar9;
  if (local_90 != local_8c[0xd]) {
    do {
      piVar9 = local_98;
      if (0xf < (uint)local_98[5]) {
        piVar9 = (int *)*local_98;
      }
      piVar9 = (int *)((uint)*(ushort *)(local_90 + -2) + (int)piVar9);
      local_50 = 0;
      local_4c = 0xf;
      local_60[0] = (undefined4 *******)0x0;
      if (piVar9 != piVar3) {
        FUN_0040ccd0(piVar9,(int)piVar3 - (int)piVar9);
      }
      local_40 = 0;
      local_3c = (undefined4 *******)0xffff;
      local_38 = 0;
      local_34 = 0x3f800000;
      local_30 = 0xffffffff;
      local_2c = 0;
      local_28 = 0;
      local_14._0_1_ = 3;
      local_14._1_3_ = 0;
      pppppppuVar4 = local_60;
      if (0xf < local_4c) {
        pppppppuVar4 = (undefined4 *******)local_60[0];
      }
      uVar2 = FUN_00a1bb10(&uStack_a8,pppppppuVar4,&local_40,&DAT_00c3793c);
      local_14._0_1_ = 4;
      FUN_00a1bd80(uVar2,0x3f800000,0x3f800000,0x3f2dadae,0x3f800000,0x3e3cbcbd,0x3f800000,0,
                   &local_40);
      FUN_00a55d60();
      FUN_0069dac0();
      local_14 = CONCAT31(local_14._1_3_,2);
      if ((((float)local_94 < 0.0) && (piVar6 = (int *)local_8c[0x42], piVar9 <= piVar6)) &&
         (piVar6 <= piVar3)) {
        local_3c = (undefined4 *******)0x0;
        local_2c = 0;
        local_28 = 0xf;
        if (piVar9 != piVar6) {
          FUN_0040ccd0(piVar9,(int)piVar6 - (int)piVar9);
        }
        pppppppuVar4 = &local_3c;
        if (0xf < local_28) {
          pppppppuVar4 = (undefined4 *******)local_3c;
        }
        iVar8 = FUN_00a1b8e0(pppppppuVar4,0xffffffff);
        local_94 = (undefined1 *)
                   (((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) + 10.0) -
                   1.0);
        if (0xf < local_28) {
          uVar7 = local_28 + 1;
          pppppppuVar4 = (undefined4 *******)local_3c;
          if (0xfff < uVar7) {
            pppppppuVar4 = (undefined4 *******)local_3c[-1];
            uVar7 = local_28 + 0x24;
            if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppuVar4))) goto LAB_0068c97e;
          }
          FUN_00aef15c(pppppppuVar4,uVar7);
        }
        local_b0 = local_7c;
      }
      local_7c = local_7c - local_84;
      local_14 = 0xffffffff;
      if (0xf < local_4c) {
        uVar7 = local_4c + 1;
        pppppppuVar4 = (undefined4 *******)local_60[0];
        if (0xfff < uVar7) {
          pppppppuVar4 = (undefined4 *******)local_60[0][-1];
          uVar7 = local_4c + 0x24;
          if (0x1f < (uint)((int)local_60[0] + (-4 - (int)pppppppuVar4))) goto LAB_0068c97e;
        }
        FUN_00aef15c(pppppppuVar4,uVar7);
      }
      local_90 = local_90 + -2;
      piVar3 = piVar9;
    } while (local_90 != local_8c[0xd]);
    piVar3 = local_98;
    if (0.0 <= (float)local_94) goto LAB_0068c99b;
  }
  piVar3 = local_98;
  piVar6 = local_98;
  if (0xf < (uint)local_98[5]) {
    piVar6 = (int *)*local_98;
  }
  local_28 = 0xf;
  local_3c = (undefined4 *******)0x0;
  local_2c = 0;
  if (piVar6 != (int *)local_8c[0x42]) {
    FUN_0040ccd0(piVar6,local_8c[0x42] - (int)piVar6);
  }
  pppppppuVar4 = &local_3c;
  if (0xf < local_28) {
    pppppppuVar4 = (undefined4 *******)local_3c;
  }
  iVar8 = FUN_00a1b8e0(pppppppuVar4,0xffffffff);
  local_94 = (undefined1 *)
             (((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) + 10.0) - 1.0);
  if (0xf < local_28) {
    uVar7 = local_28 + 1;
    pppppppuVar4 = (undefined4 *******)local_3c;
    if (0xfff < uVar7) {
      pppppppuVar4 = (undefined4 *******)local_3c[-1];
      uVar7 = local_28 + 0x24;
      if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppuVar4))) {
LAB_0068c97e:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppppuVar4,uVar7);
  }
  local_b0 = local_7c;
LAB_0068c99b:
  if (0xf < (uint)piVar3[5]) {
    piVar3 = (int *)*piVar3;
  }
  local_68 = 0;
  local_64 = 0xf;
  local_78[0] = (undefined4 *******)0x0;
  if (piVar3 != piVar9) {
    FUN_0040ccd0(piVar3,(int)piVar9 - (int)piVar3);
  }
  iVar8 = local_80;
  local_40 = 0;
  local_3c = (undefined4 ******)0xffff;
  local_38 = 0;
  local_34 = 0x3f800000;
  local_30 = 0xffffffff;
  local_2c = 0;
  local_28 = 0;
  local_14._0_1_ = 6;
  local_14._1_3_ = 0;
  pppppppuVar4 = local_78;
  if (0xf < local_64) {
    pppppppuVar4 = (undefined4 *******)local_78[0];
  }
  uVar2 = FUN_00a1bb10(&uStack_a8,pppppppuVar4,&local_40,&DAT_00c3793c);
  local_14._0_1_ = 7;
  FUN_00a1bd80(uVar2,0x3f800000,0x3f800000,0x3f2dadae,0x3f800000,0x3e3cbcbd,0x3f800000,0,&local_40);
  FUN_00a55d60();
  FUN_0069dac0();
  local_7c = local_7c - local_84;
  local_14 = CONCAT31(local_14._1_3_,5);
  if ((uint)local_8c[0x43] < 0xf) {
    piVar9 = (int *)(local_b0 + local_84);
    local_9c = 0;
    local_8c = (int *)((float)local_94 + 3.0);
    local_ac = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    uStack_a0 = 0x3f800000;
    local_98 = piVar9;
    local_90 = FUN_00a10d00(piVar9,&local_ac);
    if ((*(float *)(local_90 + 0x40) + *(float *)(local_90 + 0x2c) + *(float *)(local_90 + 0x54) +
        *(float *)(local_90 + 0x68)) * 0.25 != 0.0) {
      FUN_00a140c0("KAGE_ColorShader");
      local_38 = 0;
      local_48 = 0;
      local_3c = (undefined4 ******)0x0;
      local_44 = 0;
      local_30 = 0x3f800000;
      local_40 = 0x3f800000;
      local_2c = 0x3f800000;
      local_34 = 0x3f800000;
      local_28 = local_28 & 0xffffff00;
      FUN_00a13750(0);
      FUN_00a671b0(&local_48,local_90,1,extraout_ECX);
      if (DAT_00c379dc == 0) {
        FUN_00a112c0(0x10,"Shader stack empty\n");
      }
      puVar5 = (undefined4 *)FUN_00684fc0();
      DAT_00c379b8 = *puVar5;
      DAT_00c379dc = DAT_00c379dc + -1;
      piVar9 = local_98;
      if (DAT_00c379dc == 0) {
        DAT_00c379d8 = 0;
      }
    }
    fVar11 = 0.25;
    local_ac = 0x3f2dadae;
    uStack_a8 = 0x3f800000;
    uStack_a4 = 0x3e3cbcbd;
    uStack_a0 = 0x3f800000;
    local_9c = 0;
    local_90 = FUN_00a10d00((float)piVar9 - 1.0,&local_ac);
    if ((*(float *)(local_90 + 0x40) + *(float *)(local_90 + 0x2c) + *(float *)(local_90 + 0x54) +
        *(float *)(local_90 + 0x68)) * fVar11 != 0.0) {
      FUN_00a140c0("KAGE_ColorShader");
      local_38 = 0;
      local_48 = 0;
      local_3c = (undefined4 ******)0x0;
      local_44 = 0;
      local_30 = 0x3f800000;
      local_40 = 0x3f800000;
      local_2c = 0x3f800000;
      local_34 = 0x3f800000;
      local_28 = local_28 & 0xffffff00;
      FUN_00a13750(0);
      FUN_00a671b0(&local_48,local_90,1,extraout_ECX_00);
      if (DAT_00c379dc == 0) {
        FUN_00a112c0(0x10,"Shader stack empty\n");
      }
      puVar5 = (undefined4 *)FUN_00684fc0();
      DAT_00c379b8 = *puVar5;
      DAT_00c379dc = DAT_00c379dc + -1;
      if (DAT_00c379dc == 0) {
        DAT_00c379d8 = 0;
      }
    }
  }
  FUN_0068bd70(iVar8,local_84,0x3f800000,0);
  if (0xf < local_64) {
    uVar7 = local_64 + 1;
    pppppppuVar4 = (undefined4 *******)local_78[0];
    if (0xfff < uVar7) {
      pppppppuVar4 = (undefined4 *******)local_78[0][-1];
      uVar7 = local_64 + 0x24;
      if (0x1f < (uint)((int)local_78[0] + (-4 - (int)pppppppuVar4))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppppuVar4,uVar7);
  }
  ExceptionList = local_1c;
  return;
}

