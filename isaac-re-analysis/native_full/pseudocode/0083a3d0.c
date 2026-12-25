/* Static decompiler output; not original source. Address 0x0083a3d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0083a3d0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  undefined1 *puVar11;
  float *pfVar12;
  undefined1 local_1d0 [112];
  undefined1 local_160 [116];
  float local_ec;
  uint local_e8;
  float local_e4;
  uint local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined1 local_cc;
  float local_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined8 local_8c;
  undefined4 local_84;
  float local_80;
  int *local_7c;
  uint local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  int *local_40;
  int *local_3c;
  float local_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar4 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0269d;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if ((char)in_ECX[0x46] != '\0') {
    iVar3 = *in_ECX;
    local_b0 = (float)in_ECX[0x47];
    local_44 = (((*(float *)(iVar3 + 0x6ae8) - *(float *)(iVar3 + 0x6ae0)) + 52.0) - 480.0) * 0.5 +
               *(float *)(iVar3 + 0x1204) + *(float *)(iVar3 + 0x11fc) +
               *(float *)(DAT_00c71678 + 0x2650c) + 26.0;
    local_b4 = (((*(float *)(iVar3 + 0x6aec) - *(float *)(iVar3 + 0x6ae4)) + 52.0) - 270.0) * 0.5 +
               *(float *)(iVar3 + 0x1200) + *(float *)(iVar3 + 0x1208) +
               *(float *)(DAT_00c71678 + 0x26510) + 26.0;
    local_24 = uVar2;
    puVar11 = &stack0xfffffffc;
    if (param_1 == 0) {
      FUN_00a13510(0);
      local_38 = 1.0 - *(float *)(iVar4 + 0x2651c) * *(float *)(iVar4 + 0x26518);
      local_28 = param_1;
      iStack_34 = param_1;
      iStack_30 = param_1;
      uStack_2c = 0x3f800000;
      local_80 = DAT_00c78dc4;
      local_7c = (int *)DAT_00c78edc;
      FUN_00a10e70(&DAT_00c7b640,&local_80,&local_38);
      FUN_00a1dfd0(local_160);
      puVar11 = puStack_20;
    }
    puStack_20 = puVar11;
    FUN_00a140c0("KAGE_ColorTextureShader");
    local_78 = 0;
    local_7c = (int *)(&DAT_00b6d7c0 + param_1 * 0x28);
    do {
      iVar4 = *local_7c;
      if (iVar4 < 0) break;
      iVar3 = FUN_0040b220(iVar4);
      DAT_00c79900 = *(undefined4 *)(iVar3 + 0x78);
      DAT_00c79904 = *(undefined4 *)(iVar3 + 0x7c);
      DAT_00c79908 = *(undefined4 *)(iVar3 + 0x80);
      DAT_00c7990c = *(undefined4 *)(iVar3 + 0x84);
      DAT_00c79910 = *(undefined4 *)(iVar3 + 0x88);
      FUN_0040b220(iVar4);
      FUN_00408590(&local_40);
      local_14 = 0;
      iVar3 = FUN_0040a220(iVar4);
      if (local_40 == (int *)0x0) {
        local_14 = 1;
        if (local_3c == (int *)0x0) {
          ExceptionList = local_1c;
          return;
        }
        cVar1 = (**(code **)(*local_3c + 0xc))();
        if (cVar1 == '\0') {
          ExceptionList = local_1c;
          return;
        }
        if (DAT_00c7163c == (code *)0x0) {
          ExceptionList = local_1c;
          return;
        }
        (*DAT_00c7163c)(&local_40);
        ExceptionList = local_1c;
        return;
      }
      local_ac = *(float *)(iVar3 + 0x30);
      iStack_a8 = *(int *)(iVar3 + 0x34);
      iStack_a4 = *(int *)(iVar3 + 0x38);
      uStack_a0 = *(undefined4 *)(iVar3 + 0x3c);
      local_84 = *(undefined4 *)(iVar3 + 0x58);
      local_9c = *(undefined4 *)(iVar3 + 0x40);
      uStack_98 = *(undefined4 *)(iVar3 + 0x44);
      uStack_94 = *(undefined4 *)(iVar3 + 0x48);
      uStack_90 = *(undefined4 *)(iVar3 + 0x4c);
      local_50 = 0.0;
      local_4c = 0.0;
      local_8c = *(undefined8 *)(iVar3 + 0x50);
      local_48 = 0;
      local_60 = 0.0;
      fStack_5c = 0.0;
      fStack_58 = 0.0;
      fStack_54 = 0.0;
      local_64 = 1.0;
      local_70 = 1.0 - *(float *)(DAT_00c71678 + 0x2651c) * *(float *)(DAT_00c71678 + 0x26518) *
                       *(float *)(&DAT_00b6d8a0 + iVar4 * 4);
      local_6c = local_70;
      local_68 = local_70;
      FUN_006831c0(&local_70);
      uVar10 = 0x80000000;
      fVar8 = -local_b0 * *(float *)(&DAT_00b6d860 + iVar4 * 4);
      fVar9 = ((local_b4 + 270.0 + *(float *)(iVar3 + 0x14)) - *(float *)(iVar3 + 0x24)) - 26.0;
      if (fVar9 < DAT_00c78edc) {
        if ((iVar4 == 9) || (iVar4 == 0xb)) {
          FUN_00a0f550(0xffffffff);
          FUN_00a10d00(fVar9 + *(float *)(iVar3 + 0xc),extraout_ECX_03);
          fStack_5c = *(float *)(iVar3 + 4);
          local_4c = fStack_5c + *(float *)(iVar3 + 0xc);
LAB_0083a963:
          pfVar12 = &local_38;
          local_48 = CONCAT31(local_48._1_3_,1);
          local_68 = fVar8 - local_44;
          puVar11 = local_160;
          local_60 = (fVar8 + DAT_00c78dc4) - local_44;
          pfVar6 = &local_68;
          iVar4 = *local_40;
          local_28 = 0;
          local_38 = local_ac;
          iStack_34 = iStack_a8;
          iStack_30 = iStack_a4;
          uStack_2c = uStack_a0;
          local_64 = fStack_5c;
          fStack_58 = local_68;
          fStack_54 = local_4c;
          local_50 = local_60;
        }
        else {
          if ((iVar4 == 10) || (iVar4 == 0xc)) {
            fVar7 = DAT_00c78edc;
            FUN_00a0f550(0xffffffff);
            FUN_00a10d00(fVar7,extraout_ECX_02);
            local_4c = DAT_00c78edc - fVar9;
            fStack_5c = 0.0;
            goto LAB_0083a963;
          }
          if (iVar4 == 0xd) {
            fVar7 = DAT_00c78edc;
            FUN_00a0f550(0xffffffff);
            FUN_00a10d00(fVar7,extraout_ECX);
            local_4c = DAT_00c78edc - fVar9;
            fStack_5c = 292.0;
            goto LAB_0083a963;
          }
          if ((iVar4 == 0) || (iVar4 == 3)) {
            fVar7 = DAT_00c78edc;
            FUN_00a0f550(0xffffffff);
            FUN_00a10d00(fVar7,extraout_ECX_01);
            local_4c = DAT_00c78edc - fVar9;
            fStack_5c = 69.0;
            goto LAB_0083a963;
          }
          fVar7 = DAT_00c78edc;
          FUN_00a0f550(0xffffffff);
          FUN_00a10d00(fVar7,extraout_ECX_00);
          pfVar12 = &local_c8;
          local_d8 = DAT_00c78edc - fVar9;
          local_cc = 1;
          local_ec = fVar8 - local_44;
          local_e8 = (uint)fVar9 ^ uVar10;
          local_e4 = (fVar8 + DAT_00c78dc4) - local_44;
          puVar11 = local_1d0;
          pfVar6 = &local_ec;
          iVar4 = *local_40;
          local_b8 = 0;
          local_c8 = local_ac;
          iStack_c4 = iStack_a8;
          iStack_c0 = iStack_a4;
          uStack_bc = uStack_a0;
          local_e0 = local_e8;
          local_dc = local_ec;
          local_d4 = local_e4;
          local_d0 = local_d8;
        }
        (**(code **)(iVar4 + 0x14))(pfVar6,puVar11,pfVar12);
        local_14 = 3;
      }
      else {
        local_14 = 2;
      }
      if (((local_3c != (int *)0x0) && (cVar1 = (**(code **)(*local_3c + 0xc))(), cVar1 != '\0')) &&
         (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(&local_40);
      }
      local_14 = 0xffffffff;
      local_78 = local_78 + 1;
      local_7c = local_7c + 1;
    } while (local_78 < 10);
    if (DAT_00c379dc == 0) {
      FUN_00a112c0(0x10,"Shader stack empty\n",uVar2);
    }
    iVar4 = DAT_00c379dc;
    puVar5 = (undefined4 *)FUN_00684fc0();
    DAT_00c379dc = iVar4 + -1;
    DAT_00c379b8 = *puVar5;
    if (DAT_00c379dc == 0) {
      DAT_00c379d8 = 0;
    }
    DAT_00c79900 = 0;
    DAT_00c79904 = 1;
    if (((byte)DAT_00c798e4 & 4) == 0) {
      DAT_00c79904 = 6;
    }
    DAT_00c79908 = 7;
    DAT_00c7990c = 1;
    DAT_00c79910 = 7;
  }
  ExceptionList = local_1c;
  return;
}

