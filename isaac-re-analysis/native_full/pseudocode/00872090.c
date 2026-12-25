/* Static decompiler output; not original source. Address 0x00872090 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00872090(void)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  double dVar9;
  undefined1 local_6c [16];
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined1 local_1c [4];
  float local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar7 = DAT_00c71690;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b04e95;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar1 = (int *)(DAT_00c71690 + 0x18);
  if (((*piVar1 != 0) && (DAT_00c71678 != 0)) &&
     ((*(uint *)(DAT_00c71678 + 0x26544) >> 0xd & 1) != 0)) {
    if (*(int *)(DAT_00c71690 + 0x264) == 0) {
      *(undefined4 *)(DAT_00c71690 + 0x264) = 0x1e;
      uVar2 = lua_gc(*piVar1,3,0,local_14);
      *(undefined4 *)(iVar7 + 0x5c + *(int *)(iVar7 + 0x25c) * 4) = uVar2;
      *(int *)(iVar7 + 0x25c) = *(int *)(iVar7 + 0x25c) + 1;
      uVar6 = *(uint *)(iVar7 + 0x25c);
      if (0x7f < uVar6) {
        *(undefined4 *)(iVar7 + 0x25c) = 0;
        uVar6 = 0;
      }
      uVar3 = *(uint *)(iVar7 + 0x260);
      if (uVar3 < 0x80) {
        uVar3 = uVar3 + 1;
        *(uint *)(iVar7 + 0x260) = uVar3;
      }
    }
    else {
      uVar6 = *(uint *)(DAT_00c71690 + 0x25c);
      *(int *)(DAT_00c71690 + 0x264) = *(int *)(DAT_00c71690 + 0x264) + -1;
      uVar3 = *(uint *)(iVar7 + 0x260);
    }
    uVar5 = 0;
    local_20 = 0.0;
    local_38 = DAT_00c78dc4 - 10.0;
    local_34 = DAT_00c78edc - 10.0;
    local_28 = local_38 - 128.0;
    local_3c = local_34 - 64.0;
    local_24 = local_38 + 1.0;
    if (uVar3 != 0) {
      local_20 = 0.0;
      do {
        if (uVar6 == 0) {
          uVar6 = 0x7f;
        }
        else {
          uVar6 = uVar6 - 1;
        }
        iVar4 = *(int *)(iVar7 + 0x5c + uVar6 * 4);
        local_5c = local_24 - 1.0;
        local_18 = local_34 -
                   ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 64.0) /
                   512000.0;
        local_30 = local_5c;
        dVar9 = ceil((double)local_18);
        local_2c = (float)dVar9;
        local_18 = local_2c;
        if (local_20 != 0.0) {
          FUN_00a0f550();
          FUN_00a1d710(&local_24,&local_30,extraout_ECX,extraout_ECX,0x3f800000);
        }
        local_20 = local_18;
        uVar5 = uVar5 + 1;
        local_24 = local_5c;
      } while (uVar5 < *(uint *)(iVar7 + 0x260));
    }
    fVar8 = local_34;
    FUN_00a0f550();
    local_30 = local_38;
    local_24 = local_28;
    local_2c = fVar8;
    local_20 = fVar8;
    FUN_00a1d710(&local_24,&local_30,extraout_ECX_00,extraout_ECX_00,0x3f800000);
    FUN_00a0f550();
    local_2c = local_34;
    local_30 = local_28;
    local_24 = local_28;
    local_20 = local_3c;
    FUN_00a1d710(&local_24,&local_30,extraout_ECX_01,extraout_ECX_01,0x3f800000);
    iVar7 = 0;
    local_30 = local_28;
    local_24 = local_28 - 1.0;
    local_28 = local_28 - 4.0;
    do {
      local_40 = 0;
      local_3c = (DAT_00c78edc - 10.0) - (float)iVar7 * 32.0;
      local_50 = 0x3f800000;
      uStack_4c = 0x3f800000;
      uStack_48 = 0x3f800000;
      uStack_44 = 0x3f800000;
      local_2c = local_3c;
      local_20 = local_3c;
      FUN_00a1d710(&local_24,&local_30,&local_50,&local_50,0x3f800000);
      FUN_008975b0(local_1c,&DAT_00b75368);
      local_58 = 0;
      local_54 = 0xffff;
      local_50 = 0;
      uStack_4c = 0x3f800000;
      uStack_48 = 0xffffffff;
      uStack_44 = 0;
      local_40 = 0;
      local_8 = 0;
      iVar4 = FUN_00a1b8e0(local_1c,0xffffffff);
      local_38 = local_28 - (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]);
      uVar2 = FUN_00a1bb10(local_6c,local_1c,&local_58,&DAT_00c3793c);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00a1bd80(uVar2,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,
                   &local_58);
      FUN_00a55d60();
      FUN_0069dac0();
      iVar7 = iVar7 + 1;
      local_8 = 0xffffffff;
    } while (iVar7 < 3);
  }
  ExceptionList = local_10;
  return;
}

