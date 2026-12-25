/* Static decompiler output; not original source. Address 0x008d9340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008d9340(void)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char *in_ECX;
  byte *pbVar10;
  bool bVar11;
  char local_194 [32];
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 local_16c;
  char local_168 [32];
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  int local_104;
  float local_100;
  float local_fc;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  float local_c8;
  float local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  float local_b4;
  int local_b0;
  float local_ac;
  int *local_a8;
  int *local_a4;
  int *local_a0;
  float local_9c;
  float local_98;
  float local_94;
  char *local_90;
  int local_8c;
  int local_88;
  int local_84;
  char *local_80;
  float local_7c;
  char *local_78 [4];
  char *local_68;
  char *local_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b06061;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar4;
  FUN_00a20390(&local_a8,DAT_00bf9444);
  local_14._0_1_ = 0;
  local_14._1_3_ = 0;
  local_94 = *(float *)(DAT_00c72a20 + 0x44) + *(float *)(in_ECX + 0xc);
  local_90 = (char *)(*(float *)(DAT_00c72a20 + 0x48) + *(float *)(in_ECX + 0x10));
  local_80 = local_90;
  if (in_ECX[0x11d] != '\0') {
    local_7c = local_94;
    if (in_ECX[0x84] == '\0') {
      FUN_0040a030(&local_94,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_94,&DAT_00c7b640,&DAT_00c7b640);
      local_80 = local_90;
    }
    else {
      FUN_0040a030(&local_94,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_94,&DAT_00c7b640,&DAT_00c7b640);
      local_80 = local_90;
    }
  }
  local_90 = local_80;
  local_7c = local_94;
  if (local_a8 == (int *)0x0) goto LAB_008d9fde;
  iVar5 = __RTDynamicCast(local_a8,0,&KAGE::Input::InputDeviceBase::RTTI_Type_Descriptor,
                          &KAGE::Input::InputDeviceGamepad::RTTI_Type_Descriptor,0,uVar4);
  if ((iVar5 != 0) && (((*(byte *)(iVar5 + 8) & 0x20) != 0 || (*(int *)(iVar5 + 900) == 3)))) {
    FUN_008da510();
    goto LAB_008d9fde;
  }
  local_90 = in_ECX + 0x14;
  if ((*(int *)(in_ECX + 0x48) == 0) || (in_ECX[0x58] == '\0')) {
LAB_008d94f9:
    FUN_0040a380(&DAT_00b1bc54,0);
  }
  else {
    pbVar6 = *(byte **)(in_ECX + 0x48);
    if (0xf < *(uint *)(pbVar6 + 0x14)) {
      pbVar6 = *(byte **)pbVar6;
    }
    pbVar10 = &DAT_00b1bc54;
    do {
      bVar2 = *pbVar6;
      bVar11 = bVar2 < *pbVar10;
      if (bVar2 != *pbVar10) {
LAB_008d94f0:
        uVar4 = -(uint)bVar11 | 1;
        goto LAB_008d94f5;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar6[1];
      bVar11 = bVar2 < pbVar10[1];
      if (bVar2 != pbVar10[1]) goto LAB_008d94f0;
      pbVar6 = pbVar6 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar2 != 0);
    uVar4 = 0;
LAB_008d94f5:
    if (uVar4 != 0) goto LAB_008d94f9;
  }
  local_84 = DAT_00c7169c + 0x4ae74;
  FUN_00a0f550(0xff362f2d);
  local_b0 = 0x13;
  local_100 = local_7c + 80.0;
  if (DAT_00bf9444 != 0) {
    local_b0 = 0x18;
  }
  local_78[0] = "#INPUT_WALK_UP";
  local_fc = (float)local_80 + 58.0;
  local_78[1] = "#INPUT_WALK_DOWN";
  local_78[2] = "#INPUT_WALK_LEFT";
  local_78[3] = "#INPUT_WALK_RIGHT";
  local_68 = "#INPUT_SHOOT_UP";
  local_104 = (uint)(DAT_00bf9444 == 0) * 4 + 0xf;
  local_64 = "#INPUT_SHOOT_DOWN";
  local_60 = "#INPUT_SHOOT_LEFT";
  local_5c = "#INPUT_SHOOT_RIGHT";
  local_58 = "#INPUT_BOMB";
  local_54 = "#INPUT_ITEM";
  local_50 = "#INPUT_PILL_CARD";
  local_4c = "#INPUT_DROP";
  local_48 = "#INPUT_MAP";
  local_44 = "#INPUT_EMOTE";
  local_40 = "#INPUT_DESCRIPTIONS";
  local_3c = "#INPUT_FULLSCREEN";
  local_38 = "#INPUT_RESTART";
  local_34 = "#INPUT_MUTE";
  local_30 = "#INPUT_PAUSE";
  local_bc = DAT_00bf9444;
  local_88 = 0;
  local_8c = 0x41;
  do {
    uVar4 = (&DAT_00b24010)[local_88];
    local_a0 = local_a8;
    iVar5 = local_a8[4];
    if ((uint)(local_a8[5] - iVar5 >> 4) <= uVar4) {
      FUN_00a112c0(0x10,"ActionId is out of range\n");
      iVar5 = local_a0[4];
    }
    iVar8 = local_88;
    local_b8 = *(int *)(iVar5 + uVar4 * 0x10);
    local_c0 = *(int *)(iVar5 + 4 + uVar4 * 0x10);
    if ((local_b8 == -1) && (local_c0 == -1)) {
      local_128 = 0x3f4ccccd;
      uStack_124 = 0x3e4ccccd;
      uStack_120 = 0x3e4ccccd;
      uStack_11c = 0x3f800000;
      local_118 = 0;
    }
    else {
      local_118 = local_12c;
      local_128 = local_13c;
      uStack_124 = uStack_138;
      uStack_120 = uStack_134;
      uStack_11c = uStack_130;
    }
    local_e8 = 0;
    local_e4 = 0xffff;
    local_e0 = 0;
    local_dc = 0x3f800000;
    local_d8 = 0xffffffff;
    local_d4 = 0;
    local_d0 = 0;
    local_14._0_1_ = 1;
    uVar7 = FUN_009586f0(DAT_00c7169c + 0x4a920,local_78[local_88]);
    local_a0 = (int *)((float)(local_8c + -0x41) + local_fc);
    FUN_00a1af90(uVar7,&local_128,&local_e8);
    local_14._0_1_ = 0;
    local_ac = (float)local_8c;
    if (local_bc == 0) {
LAB_008d97fd:
      local_e8 = 0;
      local_e4 = 0xffff;
      local_e0 = 0;
      local_dc = 0x3f800000;
      local_d8 = 0xffffffff;
      local_d4 = 0;
      local_d0 = 0;
      local_14._0_1_ = 2;
      uVar7 = (**(code **)(*local_a8 + 0x10))(local_b8);
      iVar5 = FUN_00a1b8e0(uVar7,0xffffffff);
      local_b4 = (local_7c + 400.0) -
                 (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]);
      uVar7 = (**(code **)(*local_a8 + 0x10))(local_b8);
      FUN_00a1af90(uVar7,&local_128,&local_e8);
      local_14._0_1_ = 0;
    }
    else {
      local_108 = local_ac + (float)local_80;
      local_10c = local_7c + 384.0;
      local_d0 = 0;
      cVar3 = FUN_0095af30(local_bc,(&DAT_00b24010)[iVar8],0,0,0x3f800000,0x3f800000,0x3f800000,
                           0x3f800000,0,0,0,0,0,0,local_10c,local_108,DAT_00c3793c,DAT_00c37940);
      if (cVar3 == '\0') goto LAB_008d97fd;
    }
    if (local_bc == 0) {
LAB_008d9977:
      local_118 = local_12c;
      local_128 = local_13c;
      uStack_124 = uStack_138;
      uStack_120 = uStack_134;
      uStack_11c = uStack_130;
      local_e8 = 0;
      local_e4 = 0xffff;
      local_e0 = 0;
      local_dc = 0x3f800000;
      local_d8 = 0xffffffff;
      local_d4 = 0;
      local_d0 = 0;
      local_14._0_1_ = 3;
      uVar7 = (**(code **)(*local_a8 + 0x10))(local_c0);
      iVar5 = FUN_00a1b8e0(uVar7,0xffffffff);
      local_b4 = (local_7c + 300.0) -
                 (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]);
      uVar7 = (**(code **)(*local_a8 + 0x10))(local_c0);
      FUN_00a1af90(uVar7,&local_128,&local_e8);
      local_14._0_1_ = 0;
    }
    else {
      local_110 = local_ac + (float)local_80;
      local_114 = local_7c + 284.0;
      local_d0 = 0;
      cVar3 = FUN_0095af30(local_bc,(&DAT_00b24010)[iVar8],1,0,0x3f800000,0x3f800000,0x3f800000,
                           0x3f800000,0,0,0,0,0,0,local_114,local_110,DAT_00c3793c,DAT_00c37940);
      if (cVar3 == '\0') goto LAB_008d9977;
    }
    iVar5 = *(int *)(in_ECX + 4);
    if (iVar8 == iVar5) {
      iVar5 = FUN_0040b220(6);
      *(undefined1 *)(iVar5 + 0x74) = 1;
      in_ECX[0x114] = '\x01';
      if (*in_ECX == '\0') {
        local_9c = (480.0 - (float)((double)(*(int *)(in_ECX + 8) * 100) +
                                   (double)(&DAT_00bacb00)[-(*(int *)(in_ECX + 8) * 100 >> 0x1f)]))
                   + local_7c;
        local_98 = (float)local_b0 * (float)iVar8 + 2.0 + (float)local_80;
        if (in_ECX[0x11d] != '\0') {
          if (in_ECX[0x84] == '\0') {
            if (((*(int *)(in_ECX + 0x48) != 0) && (6 < *(int *)(*(int *)(in_ECX + 0x44) + 0x80)))
               && (iVar5 = *(int *)(*(int *)(in_ECX + 0x48) + 0x50), -1 < iVar5)) {
              FUN_00409120(&local_9c,*(undefined4 *)(*(int *)(in_ECX + 0x4c) + iVar5 * 4),
                           &DAT_00c7b640,&DAT_00c7b640,*(undefined4 *)(in_ECX + 0x44));
            }
            if (((*(int *)(in_ECX + 0x68) != 0) && (6 < *(int *)(*(int *)(in_ECX + 100) + 0x80))) &&
               (iVar5 = *(int *)(*(int *)(in_ECX + 0x68) + 0x50), -1 < iVar5)) {
              FUN_00409120(&local_9c,*(undefined4 *)(*(int *)(in_ECX + 0x6c) + iVar5 * 4),
                           &DAT_00c7b640,&DAT_00c7b640,*(undefined4 *)(in_ECX + 100));
            }
          }
          else {
            if (((*(int *)(in_ECX + 0x68) != 0) && (6 < *(int *)(*(int *)(in_ECX + 100) + 0x80))) &&
               (iVar5 = *(int *)(*(int *)(in_ECX + 0x68) + 0x50), -1 < iVar5)) {
              FUN_00409120(&local_9c,*(undefined4 *)(*(int *)(in_ECX + 0x6c) + iVar5 * 4),
                           &DAT_00c7b640,&DAT_00c7b640,*(undefined4 *)(in_ECX + 100));
            }
            if (((*(int *)(in_ECX + 0x48) != 0) && (6 < *(int *)(*(int *)(in_ECX + 0x44) + 0x80)))
               && (iVar5 = *(int *)(*(int *)(in_ECX + 0x48) + 0x50), -1 < iVar5)) {
              FUN_00409120(&local_9c,*(undefined4 *)(*(int *)(in_ECX + 0x4c) + iVar5 * 4),
                           &DAT_00c7b640,&DAT_00c7b640,*(undefined4 *)(in_ECX + 0x44));
            }
          }
        }
      }
      else {
        pcVar1 = in_ECX + 0xbc;
        local_148 = 0x3f2fafb0;
        uStack_144 = 0;
        local_140 = 0;
        if (pcVar1 != local_168) {
          in_ECX[0xcc] = '\0';
          in_ECX[0xcd] = '\0';
          in_ECX[0xce] = '\0';
          in_ECX[0xcf] = '\0';
          in_ECX[0xd0] = '\0';
          in_ECX[0xd1] = '\0';
          in_ECX[0xd2] = '\0';
          in_ECX[0xd3] = '\0';
          in_ECX[0xd4] = '\0';
          in_ECX[0xd5] = '\0';
          in_ECX[0xd6] = '\0';
          in_ECX[0xd7] = '\0';
          in_ECX[0xd8] = '\0';
          in_ECX[0xd9] = '\0';
          in_ECX[0xda] = '\0';
          in_ECX[0xdb] = '\0';
          in_ECX[0xdc] = -0x50;
          in_ECX[0xdd] = -0x51;
          in_ECX[0xde] = '/';
          in_ECX[0xdf] = '?';
          in_ECX[0xe0] = '\0';
          in_ECX[0xe1] = '\0';
          in_ECX[0xe2] = '\0';
          in_ECX[0xe3] = '\0';
          pcVar1[0] = '\0';
          pcVar1[1] = '\0';
          pcVar1[2] = -0x80;
          pcVar1[3] = '?';
          in_ECX[0xc0] = '\0';
          in_ECX[0xc1] = '\0';
          in_ECX[0xc2] = -0x80;
          in_ECX[0xc3] = '?';
          in_ECX[0xc4] = '\0';
          in_ECX[0xc5] = '\0';
          in_ECX[0xc6] = -0x80;
          in_ECX[199] = '?';
          in_ECX[200] = '\0';
          in_ECX[0xc9] = '\0';
          in_ECX[0xca] = -0x80;
          in_ECX[0xcb] = '?';
          in_ECX[0xe4] = '\0';
          in_ECX[0xe5] = '\0';
          in_ECX[0xe6] = '\0';
          in_ECX[0xe7] = '\0';
        }
        local_c8 = (480.0 - (float)((double)(*(int *)(in_ECX + 8) * 100) +
                                   (double)(&DAT_00bacb00)[-(*(int *)(in_ECX + 8) * 100 >> 0x1f)]))
                   + local_7c;
        local_c4 = (float)local_b0 * (float)local_88 + 2.0 + (float)local_80;
        if (in_ECX[0x11d] != '\0') {
          if (in_ECX[0x84] == '\0') {
            if (((*(int *)(in_ECX + 0x48) != 0) && (6 < *(int *)(*(int *)(in_ECX + 0x44) + 0x80)))
               && (iVar5 = *(int *)(*(int *)(in_ECX + 0x48) + 0x50), -1 < iVar5)) {
              FUN_00409120(&local_c8,*(undefined4 *)(*(int *)(in_ECX + 0x4c) + iVar5 * 4),
                           &DAT_00c7b640,&DAT_00c7b640,*(undefined4 *)(in_ECX + 0x44));
            }
            if (((*(int *)(in_ECX + 0x68) != 0) && (6 < *(int *)(*(int *)(in_ECX + 100) + 0x80))) &&
               (iVar5 = *(int *)(*(int *)(in_ECX + 0x68) + 0x50), -1 < iVar5)) {
              uVar7 = *(undefined4 *)(in_ECX + 100);
              iVar8 = *(int *)(in_ECX + 0x6c);
              goto LAB_008d9c3c;
            }
          }
          else {
            if (((*(int *)(in_ECX + 0x68) != 0) && (6 < *(int *)(*(int *)(in_ECX + 100) + 0x80))) &&
               (iVar5 = *(int *)(*(int *)(in_ECX + 0x68) + 0x50), -1 < iVar5)) {
              FUN_00409120(&local_c8,*(undefined4 *)(*(int *)(in_ECX + 0x6c) + iVar5 * 4),
                           &DAT_00c7b640,&DAT_00c7b640,*(undefined4 *)(in_ECX + 100));
            }
            if (((*(int *)(in_ECX + 0x48) != 0) && (6 < *(int *)(*(int *)(in_ECX + 0x44) + 0x80)))
               && (iVar5 = *(int *)(*(int *)(in_ECX + 0x48) + 0x50), -1 < iVar5)) {
              uVar7 = *(undefined4 *)(in_ECX + 0x44);
              iVar8 = *(int *)(in_ECX + 0x4c);
LAB_008d9c3c:
              FUN_00409120(&local_c8,*(undefined4 *)(iVar8 + iVar5 * 4),&DAT_00c7b640,&DAT_00c7b640,
                           uVar7);
            }
          }
        }
        local_174 = 0;
        uStack_170 = 0;
        local_16c = 0;
        iVar8 = local_88;
        if (pcVar1 != local_194) {
          in_ECX[0xcc] = '\0';
          in_ECX[0xcd] = '\0';
          in_ECX[0xce] = '\0';
          in_ECX[0xcf] = '\0';
          in_ECX[0xd0] = '\0';
          in_ECX[0xd1] = '\0';
          in_ECX[0xd2] = '\0';
          in_ECX[0xd3] = '\0';
          in_ECX[0xd4] = '\0';
          in_ECX[0xd5] = '\0';
          in_ECX[0xd6] = '\0';
          in_ECX[0xd7] = '\0';
          in_ECX[0xd8] = '\0';
          in_ECX[0xd9] = '\0';
          in_ECX[0xda] = '\0';
          in_ECX[0xdb] = '\0';
          in_ECX[0xdc] = '\0';
          in_ECX[0xdd] = '\0';
          in_ECX[0xde] = '\0';
          in_ECX[0xdf] = '\0';
          in_ECX[0xe0] = '\0';
          in_ECX[0xe1] = '\0';
          in_ECX[0xe2] = '\0';
          in_ECX[0xe3] = '\0';
          pcVar1[0] = '\0';
          pcVar1[1] = '\0';
          pcVar1[2] = -0x80;
          pcVar1[3] = '?';
          in_ECX[0xc0] = '\0';
          in_ECX[0xc1] = '\0';
          in_ECX[0xc2] = -0x80;
          in_ECX[0xc3] = '?';
          in_ECX[0xc4] = '\0';
          in_ECX[0xc5] = '\0';
          in_ECX[0xc6] = -0x80;
          in_ECX[199] = '?';
          in_ECX[200] = '\0';
          in_ECX[0xc9] = '\0';
          in_ECX[0xca] = -0x80;
          in_ECX[0xcb] = '?';
          in_ECX[0xe4] = '\0';
          in_ECX[0xe5] = '\0';
          in_ECX[0xe6] = '\0';
          in_ECX[0xe7] = '\0';
        }
      }
      in_ECX[0x114] = '\0';
      iVar5 = FUN_0040b220(6);
      *(undefined1 *)(iVar5 + 0x74) = 0;
      iVar5 = *(int *)(in_ECX + 4);
    }
    local_88 = iVar8 + 1;
    local_8c = local_8c + local_b0;
  } while (local_88 < local_104);
  if (iVar5 != 0x13) goto LAB_008d9fde;
  iVar5 = FUN_0040b220(6);
  local_9c = local_7c + 75.0;
  local_98 = (float)local_80 + 390.0;
  *(undefined1 *)(iVar5 + 0x74) = 1;
  if (in_ECX[0x11d] != '\0') {
    if (in_ECX[0x84] == '\0') {
      if (((*(int *)(in_ECX + 0x48) != 0) && (6 < *(int *)(*(int *)(in_ECX + 0x44) + 0x80))) &&
         (iVar5 = *(int *)(*(int *)(in_ECX + 0x48) + 0x50), -1 < iVar5)) {
        FUN_00409120(&local_9c,*(undefined4 *)(*(int *)(in_ECX + 0x4c) + iVar5 * 4),&DAT_00c7b640,
                     &DAT_00c7b640,*(int *)(in_ECX + 0x44));
      }
      if (((*(int *)(in_ECX + 0x68) != 0) &&
          (iVar5 = *(int *)(in_ECX + 100), 6 < *(int *)(iVar5 + 0x80))) &&
         (iVar8 = *(int *)(*(int *)(in_ECX + 0x68) + 0x50), -1 < iVar8)) {
        iVar9 = *(int *)(in_ECX + 0x6c);
        goto LAB_008d9fb6;
      }
    }
    else {
      if (((*(int *)(in_ECX + 0x68) != 0) && (6 < *(int *)(*(int *)(in_ECX + 100) + 0x80))) &&
         (iVar5 = *(int *)(*(int *)(in_ECX + 0x68) + 0x50), -1 < iVar5)) {
        FUN_00409120(&local_9c,*(undefined4 *)(*(int *)(in_ECX + 0x6c) + iVar5 * 4),&DAT_00c7b640,
                     &DAT_00c7b640,*(int *)(in_ECX + 100));
      }
      if (((*(int *)(in_ECX + 0x48) != 0) &&
          (iVar5 = *(int *)(in_ECX + 0x44), 6 < *(int *)(iVar5 + 0x80))) &&
         (iVar8 = *(int *)(*(int *)(in_ECX + 0x48) + 0x50), -1 < iVar8)) {
        iVar9 = *(int *)(in_ECX + 0x4c);
LAB_008d9fb6:
        FUN_00409120(&local_9c,*(undefined4 *)(iVar9 + iVar8 * 4),&DAT_00c7b640,&DAT_00c7b640,iVar5)
        ;
      }
    }
  }
  iVar5 = FUN_0040b220(6);
  *(undefined1 *)(iVar5 + 0x74) = 0;
LAB_008d9fde:
  local_14 = 4;
  if (((local_a4 != (int *)0x0) && (cVar3 = (**(code **)(*local_a4 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7e814 != (code *)0x0)) {
    (*DAT_00c7e814)(&local_a8);
  }
  ExceptionList = local_1c;
  return;
}

