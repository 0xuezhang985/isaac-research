/* Static decompiler output; not original source. Address 0x008da510 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008da510(void)

{
  byte bVar1;
  undefined1 *puVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *in_ECX;
  byte *pbVar10;
  byte *pbVar11;
  char *pcVar12;
  bool bVar13;
  char local_160 [32];
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  char local_134 [32];
  undefined4 local_114;
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  int local_cc;
  int local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  char *local_a8;
  float local_a4;
  int local_a0;
  int *local_9c;
  int *local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  int *local_84;
  int local_80;
  int local_7c;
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
  char *local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b060f1;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if ((*(int *)(in_ECX + 0x48) == 0) || (in_ECX[0x58] == '\0')) {
LAB_008da599:
    pbVar4 = *(byte **)(in_ECX + 0x48);
    if (pbVar4 != (byte *)0x0) {
      pbVar10 = pbVar4;
      if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar10 = *(byte **)pbVar4;
      }
      pbVar11 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar10;
        bVar13 = bVar1 < *pbVar11;
        if (bVar1 != *pbVar11) {
LAB_008da5d0:
          uVar5 = -(uint)bVar13 | 1;
          goto LAB_008da5d5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar10[1];
        bVar13 = bVar1 < pbVar11[1];
        if (bVar1 != pbVar11[1]) goto LAB_008da5d0;
        pbVar10 = pbVar10 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_008da5d5:
      if ((uVar5 == 0) &&
         ((puVar2 = &stack0xfffffffc, pbVar4[0x34] == 0 ||
          (puVar2 = &stack0xfffffffc, in_ECX[0x58] != '\0')))) goto LAB_008da609;
    }
    cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
    puVar2 = puStack_20;
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      in_ECX[0x58] = '\x01';
      puVar2 = puStack_20;
    }
  }
  else {
    pbVar4 = *(byte **)(in_ECX + 0x48);
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar4 = *(byte **)pbVar4;
    }
    pbVar10 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar4;
      bVar13 = bVar1 < *pbVar10;
      if (bVar1 != *pbVar10) {
LAB_008da590:
        uVar5 = -(uint)bVar13 | 1;
        goto LAB_008da595;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar13 = bVar1 < pbVar10[1];
      if (bVar1 != pbVar10[1]) goto LAB_008da590;
      pbVar4 = pbVar4 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_008da595:
    puVar2 = &stack0xfffffffc;
    if (uVar5 != 0) goto LAB_008da599;
  }
LAB_008da609:
  puStack_20 = puVar2;
  if ((*(int *)(in_ECX + 0x48) == 0) || (in_ECX[0x58] == '\0')) {
LAB_008da64e:
    pbVar4 = *(byte **)(in_ECX + 0x48);
    if (pbVar4 != (byte *)0x0) {
      pbVar10 = pbVar4;
      if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar10 = *(byte **)pbVar4;
      }
      pcVar12 = "IdleUD";
      do {
        bVar1 = *pbVar10;
        bVar13 = bVar1 < (byte)*pcVar12;
        if (bVar1 != *pcVar12) {
LAB_008da684:
          uVar5 = -(uint)bVar13 | 1;
          goto LAB_008da689;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar10[1];
        bVar13 = bVar1 < (byte)pcVar12[1];
        if (bVar1 != pcVar12[1]) goto LAB_008da684;
        pbVar10 = pbVar10 + 2;
        pcVar12 = pcVar12 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_008da689:
      if ((uVar5 == 0) && ((pbVar4[0x34] == 0 || (in_ECX[0x58] != '\0')))) goto LAB_008da6bd;
    }
    cVar3 = FUN_0040a5d0("IdleUD",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      in_ECX[0x58] = '\x01';
    }
  }
  else {
    pbVar4 = *(byte **)(in_ECX + 0x48);
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar4 = *(byte **)pbVar4;
    }
    pcVar12 = "IdleUD";
    do {
      bVar1 = *pbVar4;
      bVar13 = bVar1 < (byte)*pcVar12;
      if (bVar1 != *pcVar12) {
LAB_008da645:
        uVar5 = -(uint)bVar13 | 1;
        goto LAB_008da64a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar13 = bVar1 < (byte)pcVar12[1];
      if (bVar1 != pcVar12[1]) goto LAB_008da645;
      pbVar4 = pbVar4 + 2;
      pcVar12 = pcVar12 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_008da64a:
    if (uVar5 != 0) goto LAB_008da64e;
  }
LAB_008da6bd:
  local_90 = *(float *)(DAT_00c72a20 + 0x44) + *(float *)(in_ECX + 0xc);
  local_94 = *(float *)(DAT_00c72a20 + 0x48) + *(float *)(in_ECX + 0x10);
  FUN_00a0f550(0xff362f2d);
  local_7c = DAT_00c7169c + 0x4ae74;
  local_78[0] = "#INPUT_WALK_UP";
  local_78[1] = "#INPUT_WALK_DOWN";
  local_78[2] = "#INPUT_WALK_LEFT";
  local_78[3] = "#INPUT_WALK_RIGHT";
  local_68 = "#INPUT_SHOOT_UP";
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
  local_3c = "#INPUT_PAUSE_JOIN";
  local_38 = "#INPUT_MENU_CONFIRM";
  local_34 = "#INPUT_MENU_BACK";
  local_30 = "#INPUT_MENU_L";
  local_2c = "#INPUT_MENU_R";
  FUN_00a20390(&local_9c,DAT_00bf9444);
  local_14 = 0;
  local_84 = local_9c;
  if (local_9c == (int *)0x0) goto LAB_008db021;
  local_d8 = local_94 + 58.0;
  local_80 = 0;
  local_a0 = 0;
  local_dc = local_90 + 80.0;
  local_e0 = local_90 + 410.0;
  local_a8 = (char *)(local_90 + 300.0);
  do {
    iVar7 = local_9c[4];
    uVar5 = (&DAT_00b24060)[local_80];
    if ((uint)(local_9c[5] - iVar7 >> 4) <= uVar5) {
      local_84 = local_9c;
      FUN_00a112c0(0x10,"ActionId is out of range\n");
      iVar7 = local_84[4];
    }
    iVar8 = local_80;
    local_c8 = *(int *)(iVar7 + uVar5 * 0x10);
    local_cc = *(int *)(iVar7 + 4 + uVar5 * 0x10);
    if ((local_c8 == -1) && (local_cc == -1)) {
      local_f4 = 0x3f4ccccd;
      uStack_f0 = 0x3e4ccccd;
      uStack_ec = 0x3e4ccccd;
      uStack_e8 = 0x3f800000;
      local_e4 = 0;
    }
    else {
      local_f4 = local_108;
      uStack_f0 = uStack_104;
      uStack_ec = uStack_100;
      uStack_e8 = uStack_fc;
      local_e4 = local_f8;
    }
    local_c4 = 0;
    local_c0 = 0xffff;
    local_bc = 0;
    local_b8 = 0x3f800000;
    local_b4 = 0xffffffff;
    local_b0 = 0;
    local_ac = 0;
    local_14._0_1_ = 1;
    uVar6 = FUN_009586f0(DAT_00c7169c + 0x4a920,local_78[local_80]);
    local_84 = (int *)((float)local_a0 + local_d8);
    FUN_00a1af90(uVar6,&local_f4,&local_c4);
    local_c4 = 0;
    local_c0 = 0xffff;
    local_bc = 0;
    local_b8 = 0x3f800000;
    local_b4 = 0xffffffff;
    local_b0 = 0;
    local_ac = 0;
    local_14._0_1_ = 2;
    uVar6 = (**(code **)(*local_9c + 0x10))(local_c8);
    iVar7 = FUN_00a1b8e0(uVar6,0xffffffff);
    local_a4 = local_e0 - (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]);
    uVar6 = (**(code **)(*local_9c + 0x10))(local_c8);
    FUN_00a1af90(uVar6,&local_f4,&local_c4);
    local_c4 = 0;
    local_c0 = 0xffff;
    local_bc = 0;
    local_b8 = 0x3f800000;
    local_b4 = 0xffffffff;
    local_b0 = 0;
    local_ac = 0;
    local_14._0_1_ = 3;
    uVar6 = (**(code **)(*local_9c + 0x10))(local_cc);
    iVar7 = FUN_00a1b8e0(uVar6,0xffffffff);
    local_a4 = (float)local_a8 - (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]);
    uVar6 = (**(code **)(*local_9c + 0x10))(local_cc);
    FUN_00a1af90(uVar6,&local_f4,&local_c4);
    local_14 = (uint)local_14._1_3_ << 8;
    iVar7 = *(int *)(in_ECX + 4);
    if (iVar8 == iVar7) {
      iVar7 = FUN_0040b220(6);
      *(undefined1 *)(iVar7 + 0x74) = 1;
      in_ECX[0x114] = '\x01';
      if (*in_ECX == '\0') {
        local_8c = (490.0 - (float)((double)(*(int *)(in_ECX + 8) * 0x6e) +
                                   (double)(&DAT_00bacb00)[-(*(int *)(in_ECX + 8) * 0x6e >> 0x1f)]))
                   + local_90;
        local_88 = (float)iVar8 * 23.0 + 2.0 + local_94;
        if (in_ECX[0x11d] != '\0') {
          if (in_ECX[0x84] == '\0') {
            if (((*(int *)(in_ECX + 0x48) != 0) && (6 < *(int *)(*(int *)(in_ECX + 0x44) + 0x80)))
               && (iVar7 = *(int *)(*(int *)(in_ECX + 0x48) + 0x50), -1 < iVar7)) {
              FUN_00409120(&local_8c,*(undefined4 *)(*(int *)(in_ECX + 0x4c) + iVar7 * 4),
                           &DAT_00c7b640,&DAT_00c7b640,*(undefined4 *)(in_ECX + 0x44));
            }
            if (((*(int *)(in_ECX + 0x68) != 0) && (6 < *(int *)(*(int *)(in_ECX + 100) + 0x80))) &&
               (iVar7 = *(int *)(*(int *)(in_ECX + 0x68) + 0x50), -1 < iVar7)) {
              FUN_00409120(&local_8c,*(undefined4 *)(*(int *)(in_ECX + 0x6c) + iVar7 * 4),
                           &DAT_00c7b640,&DAT_00c7b640,*(undefined4 *)(in_ECX + 100));
            }
          }
          else {
            if (((*(int *)(in_ECX + 0x68) != 0) && (6 < *(int *)(*(int *)(in_ECX + 100) + 0x80))) &&
               (iVar7 = *(int *)(*(int *)(in_ECX + 0x68) + 0x50), -1 < iVar7)) {
              FUN_00409120(&local_8c,*(undefined4 *)(*(int *)(in_ECX + 0x6c) + iVar7 * 4),
                           &DAT_00c7b640,&DAT_00c7b640,*(undefined4 *)(in_ECX + 100));
            }
            if (((*(int *)(in_ECX + 0x48) != 0) && (6 < *(int *)(*(int *)(in_ECX + 0x44) + 0x80)))
               && (iVar7 = *(int *)(*(int *)(in_ECX + 0x48) + 0x50), -1 < iVar7)) {
              FUN_00409120(&local_8c,*(undefined4 *)(*(int *)(in_ECX + 0x4c) + iVar7 * 4),
                           &DAT_00c7b640,&DAT_00c7b640,*(undefined4 *)(in_ECX + 0x44));
            }
          }
        }
      }
      else {
        pcVar12 = in_ECX + 0xbc;
        local_114 = 0x3f2fafb0;
        uStack_110 = 0;
        local_10c = 0;
        if (pcVar12 != local_134) {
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
          pcVar12[0] = '\0';
          pcVar12[1] = '\0';
          pcVar12[2] = -0x80;
          pcVar12[3] = '?';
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
        local_d4 = (490.0 - (float)((double)(*(int *)(in_ECX + 8) * 0x6e) +
                                   (double)(&DAT_00bacb00)[-(*(int *)(in_ECX + 8) * 0x6e >> 0x1f)]))
                   + local_90;
        local_d0 = (float)local_80 * 23.0 + 2.0 + local_94;
        if (in_ECX[0x11d] != '\0') {
          if (in_ECX[0x84] == '\0') {
            if (((*(int *)(in_ECX + 0x48) != 0) && (6 < *(int *)(*(int *)(in_ECX + 0x44) + 0x80)))
               && (iVar7 = *(int *)(*(int *)(in_ECX + 0x48) + 0x50), -1 < iVar7)) {
              FUN_00409120(&local_d4,*(undefined4 *)(*(int *)(in_ECX + 0x4c) + iVar7 * 4),
                           &DAT_00c7b640,&DAT_00c7b640,*(undefined4 *)(in_ECX + 0x44));
            }
            if (((*(int *)(in_ECX + 0x68) != 0) && (6 < *(int *)(*(int *)(in_ECX + 100) + 0x80))) &&
               (iVar7 = *(int *)(*(int *)(in_ECX + 0x68) + 0x50), -1 < iVar7)) {
              uVar6 = *(undefined4 *)(in_ECX + 100);
              iVar8 = *(int *)(in_ECX + 0x6c);
              goto LAB_008daca2;
            }
          }
          else {
            if (((*(int *)(in_ECX + 0x68) != 0) && (6 < *(int *)(*(int *)(in_ECX + 100) + 0x80))) &&
               (iVar7 = *(int *)(*(int *)(in_ECX + 0x68) + 0x50), -1 < iVar7)) {
              FUN_00409120(&local_d4,*(undefined4 *)(*(int *)(in_ECX + 0x6c) + iVar7 * 4),
                           &DAT_00c7b640,&DAT_00c7b640,*(undefined4 *)(in_ECX + 100));
            }
            if (((*(int *)(in_ECX + 0x48) != 0) && (6 < *(int *)(*(int *)(in_ECX + 0x44) + 0x80)))
               && (iVar7 = *(int *)(*(int *)(in_ECX + 0x48) + 0x50), -1 < iVar7)) {
              uVar6 = *(undefined4 *)(in_ECX + 0x44);
              iVar8 = *(int *)(in_ECX + 0x4c);
LAB_008daca2:
              FUN_00409120(&local_d4,*(undefined4 *)(iVar8 + iVar7 * 4),&DAT_00c7b640,&DAT_00c7b640,
                           uVar6);
            }
          }
        }
        local_140 = 0;
        uStack_13c = 0;
        local_138 = 0;
        iVar8 = local_80;
        if (pcVar12 != local_160) {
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
          pcVar12[0] = '\0';
          pcVar12[1] = '\0';
          pcVar12[2] = -0x80;
          pcVar12[3] = '?';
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
      iVar7 = FUN_0040b220(6);
      *(undefined1 *)(iVar7 + 0x74) = 0;
      iVar7 = *(int *)(in_ECX + 4);
    }
    local_a0 = local_a0 + 0x17;
    local_80 = iVar8 + 1;
  } while (local_80 < 0x14);
  if (iVar7 != 0x14) goto LAB_008db021;
  local_a8 = in_ECX + 0x14;
  iVar7 = FUN_0040b220(6);
  local_8c = local_90 + 75.0;
  local_88 = local_94 + 430.0;
  *(undefined1 *)(iVar7 + 0x74) = 1;
  if (in_ECX[0x11d] != '\0') {
    if (in_ECX[0x84] == '\0') {
      if (((*(int *)(in_ECX + 0x48) != 0) && (6 < *(int *)(*(int *)(in_ECX + 0x44) + 0x80))) &&
         (iVar7 = *(int *)(*(int *)(in_ECX + 0x48) + 0x50), -1 < iVar7)) {
        FUN_00409120(&local_8c,*(undefined4 *)(*(int *)(in_ECX + 0x4c) + iVar7 * 4),&DAT_00c7b640,
                     &DAT_00c7b640,*(int *)(in_ECX + 0x44));
      }
      if (((*(int *)(in_ECX + 0x68) != 0) &&
          (iVar7 = *(int *)(in_ECX + 100), 6 < *(int *)(iVar7 + 0x80))) &&
         (iVar8 = *(int *)(*(int *)(in_ECX + 0x68) + 0x50), -1 < iVar8)) {
        iVar9 = *(int *)(in_ECX + 0x6c);
        goto LAB_008daff9;
      }
    }
    else {
      if (((*(int *)(in_ECX + 0x68) != 0) && (6 < *(int *)(*(int *)(in_ECX + 100) + 0x80))) &&
         (iVar7 = *(int *)(*(int *)(in_ECX + 0x68) + 0x50), -1 < iVar7)) {
        FUN_00409120(&local_8c,*(undefined4 *)(*(int *)(in_ECX + 0x6c) + iVar7 * 4),&DAT_00c7b640,
                     &DAT_00c7b640,*(int *)(in_ECX + 100));
      }
      if (((*(int *)(in_ECX + 0x48) != 0) &&
          (iVar7 = *(int *)(in_ECX + 0x44), 6 < *(int *)(iVar7 + 0x80))) &&
         (iVar8 = *(int *)(*(int *)(in_ECX + 0x48) + 0x50), -1 < iVar8)) {
        iVar9 = *(int *)(in_ECX + 0x4c);
LAB_008daff9:
        FUN_00409120(&local_8c,*(undefined4 *)(iVar9 + iVar8 * 4),&DAT_00c7b640,&DAT_00c7b640,iVar7)
        ;
      }
    }
  }
  iVar7 = FUN_0040b220(6);
  *(undefined1 *)(iVar7 + 0x74) = 0;
LAB_008db021:
  local_14 = 4;
  if (((local_98 != (int *)0x0) && (cVar3 = (**(code **)(*local_98 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7e814 != (code *)0x0)) {
    (*DAT_00c7e814)(&local_9c);
  }
  ExceptionList = local_1c;
  return;
}

