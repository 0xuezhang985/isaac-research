/* Static decompiler output; not original source. Address 0x0091d2b0 */

void FUN_0091d2b0(float *param_1,char param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float fVar7;
  float in_XMM2_Da;
  float fVar8;
  undefined1 local_120 [44];
  float local_f4;
  float local_e0;
  float local_cc;
  float local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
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
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  uint local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float fStack_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0a3ae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = in_ECX[2];
  uVar4 = *(undefined4 *)(*in_ECX + 0x5d8);
  local_28 = uVar4;
  local_24 = in_XMM2_Da;
  if (iVar5 == 0) {
LAB_0091d341:
    FUN_00420a80(&DAT_00c93010,&DAT_00b1a4ec,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  else {
    _local_20 = CONCAT44(*(undefined4 *)(iVar5 + 8),local_20);
    iVar6 = *(int *)(iVar5 + 0xc);
    if (*(int *)(iVar5 + 8) == 0 && iVar6 == 0) goto LAB_0091d341;
    uVar3 = FUN_00aefca0();
    uVar4 = FUN_0090f5f0(fStack_1c,iVar6,uVar4,uVar3);
    FUN_00420a80(&DAT_00c93010,&DAT_00b6d198,uVar4);
  }
  DAT_00c79904 = 1;
  DAT_00c79900 = 0;
  if (((byte)DAT_00c798e4 & 4) == 0) {
    DAT_00c79904 = 6;
  }
  DAT_00c79908 = 7;
  DAT_00c7990c = 1;
  DAT_00c79910 = 7;
  iVar5 = in_ECX[2];
  iVar6 = *in_ECX;
  if (iVar5 == 0) {
    fStack_1c = 0.0;
    local_20 = 0.0;
  }
  else {
    local_20 = *(float *)(iVar5 + 8);
    fStack_1c = *(float *)(iVar5 + 0xc);
  }
  if (((*(char *)(iVar6 + 0x5f0) == '\0') || (iVar5 = FUN_0090abf0(&local_20), iVar5 == 0)) ||
     (iVar5 = FUN_004253d0(), iVar5 == 0)) {
    local_58 = *(undefined4 *)(iVar6 + 0x5dc);
    local_48 = *(undefined4 *)(iVar6 + 0x5ec);
    uStack_54 = *(undefined4 *)(iVar6 + 0x5e0);
    uStack_50 = *(undefined4 *)(iVar6 + 0x5e4);
  }
  else {
    FUN_0060d180(&local_58,iVar5);
    iVar6 = *in_ECX;
  }
  fStack_4c = local_24 * (float)in_ECX[10];
  local_94 = *(undefined4 *)(iVar6 + 0x5ec);
  local_88 = *(undefined4 *)(iVar6 + 0x5dc);
  local_8c = *(undefined4 *)(iVar6 + 0x5e0);
  local_90 = *(undefined4 *)(iVar6 + 0x5e4);
  local_24 = fStack_4c;
  iVar6 = FUN_00a1b8e0(&DAT_00c93010,0xffffffff);
  iVar5 = *in_ECX;
  local_3c = *(float *)(iVar5 + 0x5f4);
  local_40 = local_3c * (float)in_ECX[7];
  local_44 = local_3c * (float)in_ECX[8];
  local_2c = local_3c * *(float *)(iVar5 + 0x610) +
             (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * local_3c;
  fVar7 = local_3c * *(float *)(iVar5 + 0x608);
  local_38 = local_3c;
  fStack_1c = local_3c;
  if (param_2 == '\0') {
    uVar4 = 0xffff;
    local_30 = (float)((in_ECX[5] - in_ECX[4]) / 0xc - 1);
    if ((int)local_30 < 0) {
      fVar8 = param_1[1];
    }
    else {
      _param_2 = (int)local_30 * 0xc;
      do {
        fVar8 = local_30;
        FUN_00a55b70(-(uint)((uint)local_30 < (uint)((in_ECX[5] - in_ECX[4]) / 0xc)) &
                     _param_2 + in_ECX[4],uVar4);
        local_7c = 0;
        local_78 = 0xffff;
        local_74 = 0;
        local_70 = 0x3f800000;
        local_6c = 0xffffffff;
        local_68 = 0;
        local_64 = 0;
        local_8 = 4;
        FUN_00a1bd80(&local_a4,fStack_1c,fStack_1c,local_88,local_8c,local_90,local_24,local_94,
                     &local_7c);
        local_8 = 0xffffffff;
        FUN_00a55d60();
        FUN_0069dac0();
        local_30 = (float)((int)fVar8 - 1);
        fVar8 = param_1[1] - fVar7;
        _param_2 = _param_2 + -0xc;
        param_1[1] = fVar8;
        uVar4 = extraout_ECX;
      } while (-1 < (int)local_30);
    }
    local_7c = 0;
    local_78 = 0xffff;
    local_74 = 0;
    local_70 = 0x3f800000;
    local_6c = 0xffffffff;
    local_68 = 0;
    local_64 = 0;
    local_8 = 5;
    fStack_1c = (fVar8 - local_44) + fVar7;
    local_20 = (*param_1 - local_40) + 0.0;
    FUN_00a1b050(&DAT_00c93010,&local_20,&local_3c,&local_58,&local_7c);
  }
  else {
    local_b0 = 0;
    local_ac = 0xffff;
    local_a8 = 0;
    local_a4 = 0x3f800000;
    local_a0 = 0xffffffff;
    local_9c = 0;
    local_98 = 0;
    local_8 = 0;
    local_34 = *param_1 - local_40;
    local_30 = param_1[1] - local_44;
    FUN_00a1b050(&DAT_00c93010,&local_34,&local_3c,&local_58,&local_b0);
    local_8 = 0xffffffff;
    local_30 = (float)in_ECX[4];
    iVar5 = in_ECX[5] - (int)local_30;
    _param_2 = 0;
    if (0 < iVar5 / 0xc) {
      local_38 = 0.0;
      do {
        FUN_00a55b70(-(uint)(_param_2 < (uint)((in_ECX[5] - (int)local_30) / 0xc)) &
                     (int)local_38 + in_ECX[4],iVar5);
        local_60 = 0;
        local_5c = 0xffff;
        local_58 = 0;
        uStack_54 = 0x3f800000;
        uStack_50 = 0xffffffff;
        fStack_4c = 0.0;
        local_48 = 0;
        local_8 = 2;
        FUN_00a1bd80(&local_a4,fStack_1c,fStack_1c,local_88,local_8c,local_90,local_24,local_94,
                     &local_60);
        local_8 = 0xffffffff;
        FUN_00a55d60();
        FUN_0069dac0();
        _param_2 = _param_2 + 1;
        local_38 = (float)((int)local_38 + 0xc);
        param_1[1] = fVar7 + param_1[1];
        local_30 = (float)in_ECX[4];
        iVar5 = in_ECX[5] - (int)local_30;
      } while ((int)_param_2 < iVar5 / 0xc);
      goto LAB_0091d913;
    }
  }
  local_8 = 0xffffffff;
LAB_0091d913:
  if (param_3 != '\0') {
    iVar5 = in_ECX[5];
    iVar6 = (iVar5 - in_ECX[4]) / 0xc;
    if (iVar6 != 0) {
      uVar1 = iVar6 - 1;
      if (uVar1 < (uint)((iVar5 - in_ECX[4]) / 0xc)) {
        uVar4 = *(undefined4 *)(in_ECX[4] + 4 + uVar1 * 0xc);
      }
      else {
        uVar4 = 0;
      }
      FUN_00a1b8e0(uVar4,0xffffffff);
      iVar5 = in_ECX[5];
    }
    iVar6 = *in_ECX;
    fVar8 = 0.0;
    iVar2 = iVar5 - in_ECX[4] >> 0x1f;
    if ((iVar5 - in_ECX[4]) / 0xc + iVar2 == iVar2) {
      fVar7 = 0.0;
    }
    local_58 = *(undefined4 *)(iVar6 + 0x5dc);
    uStack_54 = *(undefined4 *)(iVar6 + 0x5e0);
    uStack_50 = *(undefined4 *)(iVar6 + 0x5e4);
    fStack_4c = *(float *)(iVar6 + 0x5e8);
    local_48 = *(undefined4 *)(iVar6 + 0x5ec);
    FUN_00a10d00(*(float *)(iVar6 + 0x5f4) * 11.0 + (param_1[1] - fVar7),&local_58);
    if ((local_f4 + local_e0 + local_cc + local_b8) * 0.25 != fVar8) {
      FUN_00a140c0("KAGE_ColorShader");
      local_74 = 0;
      local_84 = 0;
      local_78 = 0;
      local_80 = 0;
      local_6c = 0x3f800000;
      local_7c = 0x3f800000;
      local_68 = 0x3f800000;
      local_70 = 0x3f800000;
      local_64 = local_64 & 0xffffff00;
      FUN_00a13750(0);
      FUN_00a671b0(&local_84,local_120,1,extraout_ECX_00);
      FUN_00a14200();
    }
  }
  ExceptionList = local_10;
  return;
}

