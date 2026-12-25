/* Static decompiler output; not original source. Address 0x007bc740 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007bc740(void)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  int *in_ECX;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 local_120 [8];
  int local_118;
  undefined1 local_114 [8];
  int local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  int *local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  int local_ec [3];
  undefined4 local_e0;
  undefined8 local_dc;
  uint local_d4;
  int *local_d0;
  uint local_cc;
  undefined8 local_c8;
  undefined4 local_c0;
  uint local_bc;
  int *piStack_b8;
  int *local_b4;
  undefined4 local_b0;
  uint local_ac;
  uint uStack_a8;
  int *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  uint local_94;
  uint local_90;
  int *local_8c;
  undefined4 local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int local_78;
  int *local_74;
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int local_44 [5];
  undefined8 local_30;
  int local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar5 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00affeb0;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar10 = in_ECX[0xfb];
  local_c8 = 0x500000001;
  local_b0 = 0x13;
  local_c0 = 0x13;
  local_cc = uVar10;
  local_90 = uVar10;
  local_8c = in_ECX;
  local_d0 = (int *)FUN_00706940(local_14);
  uStack_a8 = local_8c[0x4f0];
  if (((int)uStack_a8 < 0) ||
     ((*(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678)) / 0x148 <=
      (int)uStack_a8)) {
    local_a4 = (int *)0x0;
LAB_007bc81f:
    FUN_00a112c0(0x10,"Could not load config for player type %d\n",uStack_a8);
    iVar5 = DAT_00c71678;
  }
  else {
    local_a4 = (int *)(uStack_a8 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678));
    if (local_a4 == (int *)0x0) goto LAB_007bc81f;
  }
  piVar12 = local_8c;
  iVar14 = DAT_00c7169c;
  piStack_b8 = *(int **)(iVar5 + 0x264f8);
  local_94 = DAT_00c7169c + 0x14;
  uVar3 = local_94;
  if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
    iVar5 = local_8c[0x794];
    if (iVar5 == 0) {
      local_dc = 0;
      local_dc._4_4_ = (int *)0x0;
      local_dc._0_4_ = 0;
      local_fc = local_dc._4_4_;
      local_100 = (uint)local_dc;
    }
    else {
      local_fc = *(int **)(iVar5 + 0xc);
      local_100 = *(uint *)(iVar5 + 8);
    }
    local_b4 = local_fc;
    uStack_a8 = local_100;
    FUN_00731ee0(local_114,&local_100);
    if ((((*(char *)(local_10c + 0xd) != '\0') || (local_b4 < *(int **)(local_10c + 0x14))) ||
        ((local_b4 == *(int **)(local_10c + 0x14) && (uStack_a8 < *(uint *)(local_10c + 0x10))))) ||
       ((local_10c == *(int *)(iVar14 + 0x4c440) ||
        (uVar3 = FUN_00914150(&local_100), iVar5 = DAT_00c71678, uVar3 == 0)))) {
      iVar5 = piVar12[0x794];
      if (iVar5 == 0) {
        local_dc = 0;
        local_dc._4_4_ = (int *)0x0;
        local_dc._0_4_ = 0;
        uVar15 = local_dc._4_4_;
        uVar16 = (uint)local_dc;
      }
      else {
        uVar15 = *(undefined4 *)(iVar5 + 0xc);
        uVar16 = *(undefined4 *)(iVar5 + 8);
      }
      FUN_00a112c0(4,
                   "Entity_Player::InitPostLevelInitStats -> Failed to find save data for player %llu, this will incorrectly use the local save data for this player!\n"
                   ,uVar16,uVar15);
      iVar5 = DAT_00c71678;
      uVar3 = local_94;
    }
  }
  local_94 = uVar3;
  iVar14 = DAT_00c7169c;
  cVar2 = FUN_009305f0(0x29b);
  piVar12 = local_8c;
  if (cVar2 != '\0') {
    FUN_00763570();
    FUN_00417870(0);
    FUN_007597e0(0xffffffff);
    goto LAB_007bea6e;
  }
  iVar4 = local_a4[0x32];
  if (iVar4 == 0) {
    iVar4 = local_a4[0x33];
    if (iVar4 == 0) {
      if ((local_8c[0x4f0] == 1) &&
         ((*(char *)(local_94 + 0x184) != '\0' ||
          (((*(int *)(iVar14 + 8) == 2 && (iVar5 != 0)) &&
           ((*(int *)(iVar5 + 0x26630) != 0 || (*(char *)(iVar5 + 0x26589) != '\0')))))))) {
        uVar3 = FUN_00736ba0(5);
        uVar11 = 0;
        do {
          uStack_a8 = FUN_00736ba0(7);
          if ((uVar3 != uStack_a8) || (uVar3 = FUN_00736ba0(5), uVar3 != uStack_a8)) break;
          uVar11 = uVar11 + 1;
        } while (uVar11 < 10);
        FUN_007a3af0(uVar3,0);
        uVar11 = -(uint)((uVar3 & 0x7ff) != 0) & uVar3 & 0x7ff;
        uVar3 = 0xe;
        if (uVar11 < 0xe) {
          uVar3 = uVar11;
        }
        *(undefined1 *)(uVar3 + 0x1af20 + DAT_00c71678) = 1;
        piVar12 = local_8c;
      }
    }
    else {
      if (iVar4 < 1) {
        iVar4 = FUN_00734900(local_8c[0xfb]);
      }
      FUN_007a3af0(iVar4,0);
    }
  }
  else if (iVar4 < 1) {
    iVar5 = local_8c[0xfb];
    uVar15 = FUN_00734180(iVar5,0x19,10,10,1);
    local_44[1] = 5;
    local_44[2] = 9;
    local_44[3] = 7;
    local_44[0] = iVar5;
    uVar15 = FUN_00865340(local_44,uVar15,1,1,0);
    FUN_007a3af0(uVar15,1);
    uVar10 = local_90;
  }
  else {
    FUN_007a3af0(iVar4,1);
  }
  FUN_0043eca0(local_a4 + 0x35);
  uVar3 = local_94;
  local_8 = 0;
  if (*(int *)(DAT_00c71678 + 0x26584) == 0) {
    if ((piVar12[0x4f0] == 0) &&
       ((*(char *)(local_94 + 0x55) != '\0' ||
        ((*(int *)(DAT_00c7169c + 8) == 2 &&
         ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))
       )) {
      local_f0 = 0x69;
      if (local_80 == local_7c) {
        FUN_0042c920(local_80,&local_f0);
      }
      else {
        *local_80 = 0x69;
        local_80 = local_80 + 1;
      }
    }
    if ((piVar12[0x4f0] == 0xe) &&
       ((*(char *)(uVar3 + 0x124) != '\0' ||
        (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
         ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))
       )) {
      local_f4 = 0x15d;
      if (local_80 == local_7c) {
        FUN_0042c920(local_80,&local_f4);
      }
      else {
        *local_80 = 0x15d;
        local_80 = local_80 + 1;
      }
    }
    if ((piVar12[0x4f0] == 5) &&
       ((*(char *)(uVar3 + 0x130) != '\0' ||
        (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
         ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))
       )) {
      local_f8 = 0x7e;
      if (local_80 == local_7c) {
        FUN_0042c920(local_80,&local_f8);
      }
      else {
        *local_80 = 0x7e;
        local_80 = local_80 + 1;
      }
    }
  }
  switch(*(undefined4 *)(DAT_00c71678 + 0x2663c)) {
  case 1:
    FUN_00759500(99);
    break;
  case 3:
    piVar12[0x54d] = piVar12[0x54d] + 7;
    local_9c = 0x17e;
    FUN_0042c850(&local_9c);
    local_a0 = 200;
    FUN_0042c850(&local_a0);
    local_98 = 0x3f;
    FUN_0042c850(&local_98);
    break;
  case 5:
    *(int *)(piVar12[0x5b5] + 0x48) = *(int *)(piVar12[0x5b5] + 0x48) + 0x12;
    piVar12[0x55d] = piVar12[0x55d] | 0x400;
    FUN_00407170();
    local_60 = 0;
    uStack_5c = 0x3f800000;
    uStack_58 = 0;
    uStack_54 = 0x3f19999a;
    FUN_004071f0(extraout_ECX);
    (**(code **)(*piVar12 + 0x3c))(local_70,1,0xff,0,1);
    break;
  case 6:
    local_98 = 0x8a;
    FUN_0042c850(&local_98);
    local_9c = 7;
    FUN_0042c850(&local_9c);
    local_a0 = 0x53;
    FUN_0042c850(&local_a0);
    break;
  case 8:
    local_98 = 0x1f;
    FUN_0042c850(&local_98);
    local_9c = 0x29;
    FUN_0042c850(&local_9c);
    local_a0 = 0x37;
    FUN_0042c850(&local_a0);
    break;
  case 9:
    local_98 = 0xa3;
    FUN_0042c850(&local_98);
    local_9c = 0x43;
    FUN_0042c850(&local_9c);
    local_a0 = 8;
    FUN_0042c850(&local_a0);
    local_88 = 0x10c;
    FUN_0042c850(&local_88);
    local_78 = 0x109;
    FUN_0042c850(&local_78);
    local_74 = (int *)0xf7;
    FUN_0042c850(&local_74);
    break;
  case 10:
    local_74 = (int *)0xaf;
    FUN_0042c850(&local_74);
    local_78 = 0xaa;
    FUN_0042c850(&local_78);
    local_88 = 0x74;
    FUN_0042c850(&local_88);
    break;
  case 0xb:
    local_74 = (int *)0xbf;
    FUN_0042c850(&local_74);
    local_78 = 0x1a2;
    FUN_0042c850(&local_78);
    local_88 = 0xae;
    FUN_0042c850(&local_88);
    break;
  case 0xc:
    local_74 = (int *)0x34;
    FUN_0042c850(&local_74);
    local_78 = 0x16e;
    FUN_0042c850(&local_78);
    local_88 = 0x14a;
    FUN_0042c850(&local_88);
    local_98 = 0x247;
    FUN_0042c850(&local_98);
    break;
  case 0xd:
    local_a0 = 0x1a8;
    FUN_0042c850(&local_a0);
    break;
  case 0xe:
    local_80 = local_84;
    local_a0 = 0x51;
    FUN_0042c850(&local_a0);
    break;
  case 0x10:
    local_a0 = 0x30;
    FUN_0042c850(&local_a0);
    break;
  case 0x11:
    local_a0 = 0x84;
    FUN_0042c850(&local_a0);
    local_9c = 0xad;
    FUN_0042c850(&local_9c);
    break;
  case 0x12:
    local_9c = 0x5d;
    FUN_0042c850(&local_9c);
    if (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 < 0x24) {
      FUN_0075d1d0(0,0);
    }
    else {
      FUN_0075d1d0(*(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x8c),0);
    }
    break;
  case 0x13:
    local_9c = 0x84;
    FUN_0042c850(&local_9c);
    local_a0 = 0x4a;
    FUN_0042c850(&local_a0);
    FUN_007595b0(1);
    break;
  case 0x14:
    local_74 = (int *)0x91;
    FUN_0042c850(&local_74);
    local_78 = 0x86;
    FUN_0042c850(&local_78);
    local_88 = 0xd4;
    FUN_0042c850(&local_88);
    break;
  case 0x16:
    local_74 = (int *)0x17a;
    FUN_0042c850(&local_74);
    local_78 = 6;
    FUN_0042c850(&local_78);
    local_88 = 0xd1;
    FUN_0042c850(&local_88);
    local_98 = 0x123;
    FUN_0042c850(&local_98);
    break;
  case 0x17:
    local_74 = (int *)0x96;
    FUN_0042c850(&local_74);
    local_78 = 0x1be;
    FUN_0042c850(&local_78);
    local_88 = 0x56;
    FUN_0042c850(&local_88);
    break;
  case 0x18:
    local_74 = (int *)0x14a;
    FUN_0042c850(&local_74);
    local_78 = 0x1b4;
    FUN_0042c850(&local_78);
    break;
  case 0x19:
    local_74 = (int *)0x174;
    FUN_0042c850(&local_74);
    local_78 = 0x74;
    FUN_0042c850(&local_78);
    local_88 = 0x3f;
    FUN_0042c850(&local_88);
    local_98 = 0x164;
    FUN_0042c850(&local_98);
    local_9c = 0x8b;
    FUN_0042c850(&local_9c);
    break;
  case 0x1a:
    local_74 = (int *)0x19d;
    FUN_0042c850(&local_74);
    local_78 = 0x186;
    FUN_0042c850(&local_78);
    local_88 = 499;
    FUN_0042c850(&local_88);
    break;
  case 0x1b:
    local_74 = (int *)&DAT_00000068;
    FUN_0042c850(&local_74);
    local_78 = 0x18d;
    FUN_0042c850(&local_78);
    local_88 = 0x1c9;
    FUN_0042c850(&local_88);
    break;
  case 0x1d:
    local_74 = (int *)&DAT_00000043;
    FUN_0042c850(&local_74);
    local_78 = 8;
    FUN_0042c850(&local_78);
    local_88 = 0xa3;
    FUN_0042c850(&local_88);
    local_98 = 99;
    FUN_0042c850(&local_98);
    local_9c = 100;
    FUN_0042c850(&local_9c);
    local_a0 = 0x142;
    FUN_0042c850(&local_a0);
    break;
  case 0x1e:
    local_74 = (int *)0x111;
    FUN_0042c850(&local_74);
    local_78 = 0x13c;
    FUN_0042c850(&local_78);
    local_88 = 0x173;
    FUN_0042c850(&local_88);
    local_98 = 0x51;
    FUN_0042c850(&local_98);
    local_9c = 0x81;
    FUN_0042c850(&local_9c);
    break;
  case 0x1f:
    local_74 = (int *)0xb4;
    FUN_0042c850(&local_74);
    local_78 = 0x1bf;
    FUN_0042c850(&local_78);
    local_88 = 0x1e4;
    FUN_0042c850(&local_88);
    local_98 = 0x74;
    FUN_0042c850(&local_98);
    break;
  case 0x20:
    local_74 = (int *)0x44;
    FUN_0042c850(&local_74);
    local_78 = 0x243;
    FUN_0042c850(&local_78);
    break;
  case 0x21:
    local_74 = (int *)0x11a;
    FUN_0042c850(&local_74);
    local_78 = 0x13a;
    FUN_0042c850(&local_78);
    break;
  case 0x22:
    local_74 = (int *)0x1a8;
    FUN_0042c850(&local_74);
    local_78 = 0xa6;
    FUN_0042c850(&local_78);
    break;
  case 0x23:
    local_74 = (int *)0xd2;
    FUN_0042c850(&local_74);
    local_78 = 0x24;
    FUN_0042c850(&local_78);
    local_88 = 0x178;
    FUN_0042c850(&local_88);
    break;
  case 0x24:
    local_74 = (int *)0x12;
    FUN_0042c850(&local_74);
    break;
  case 0x25:
    local_74 = (int *)0x7f;
    FUN_0042c850(&local_74);
    break;
  case 0x26:
    local_74 = (int *)0x1e0;
    FUN_0042c850(&local_74);
    local_78 = 0x97;
    FUN_0042c850(&local_78);
    local_88 = 0x10c;
    FUN_0042c850(&local_88);
    break;
  case 0x27:
    local_74 = (int *)0xf5;
    FUN_0042c850(&local_74);
    local_78 = 0x7b;
    FUN_0042c850(&local_78);
    local_88 = 0x5f;
    FUN_0042c850(&local_88);
    break;
  case 0x28:
    local_74 = (int *)0x76;
    FUN_0042c850(&local_74);
    local_78 = 0x26;
    FUN_0042c850(&local_78);
    local_88 = 0xdd;
    FUN_0042c850(&local_88);
    local_98 = 0x139;
    FUN_0042c850(&local_98);
    local_9c = 3;
    FUN_0042c850(&local_9c);
    break;
  case 0x2a:
    local_74 = (int *)0xb6;
    FUN_0042c850(&local_74);
    local_78 = 0xb3;
    FUN_0042c850(&local_78);
    local_88 = 0x176;
    FUN_0042c850(&local_88);
    break;
  case 0x2b:
    local_74 = (int *)0xe8;
    FUN_0042c850(&local_74);
    local_78 = 0x151;
    FUN_0042c850(&local_78);
    break;
  case 0x2d:
    local_74 = (int *)0x13a;
    FUN_0042c850(&local_74);
    local_78 = 0x81;
    FUN_0042c850(&local_78);
    break;
  case 0x2e:
    local_74 = (int *)0x34;
    FUN_0042c850(&local_74);
    local_78 = 0x16e;
    FUN_0042c850(&local_78);
    break;
  case 0x2f:
    local_74 = (int *)0x192;
    FUN_0042c850(&local_74);
    break;
  case 0x30:
    local_74 = (int *)0x9c;
    FUN_0042c850(&local_74);
    local_78 = 0x11e;
    FUN_0042c850(&local_78);
    local_88 = 0x4a;
    FUN_0042c850(&local_88);
    local_98 = 0x4b;
    FUN_0042c850(&local_98);
    break;
  case 0x31:
    local_74 = (int *)0x13c;
    FUN_0042c850(&local_74);
    local_78 = 0x173;
    FUN_0042c850(&local_78);
    local_88 = 0x16e;
    FUN_0042c850(&local_88);
    local_98 = 0x111;
    FUN_0042c850(&local_98);
    break;
  case 0x32:
    local_74 = (int *)0x11e;
    FUN_0042c850(&local_74);
    local_78 = 0x4b;
    FUN_0042c850(&local_78);
    local_88 = 0x9c;
    FUN_0042c850(&local_88);
    break;
  case 0x33:
    local_74 = (int *)0xf9;
    FUN_0042c850(&local_74);
    local_78 = 0x19e;
    FUN_0042c850(&local_78);
    break;
  case 0x34:
    local_80 = local_84;
  }
  if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
    uVar3 = 0;
    uStack_a8 = (int)local_80 - (int)local_84 >> 2;
    if (uStack_a8 != 0) {
      do {
        uVar10 = local_84[uVar3];
        FUN_0075f0e0(uVar10,0xffffffff,1,0,0,0);
        FUN_00733ff0(uVar10,0,0);
        if (DAT_00c71678 == 0) {
          if (-1 < (int)uVar10) goto LAB_007bd89b;
        }
        else {
          if ((int)uVar10 < 0) {
            if (((int)uVar10 < 0) &&
               ((int)~uVar10 <
                *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)) {
              iVar5 = **(int **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar10 * 4);
            }
            else {
              iVar5 = 0;
            }
          }
          else {
LAB_007bd89b:
            if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
                (int)uVar10) goto LAB_007bd8ee;
            iVar5 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar10 * 4);
          }
          if (iVar5 != 0) {
            local_ec[2] = *(int *)(iVar5 + 0x78);
            local_ec[1] = 0;
            local_e0 = 0;
            local_ec[0] = iVar5;
            FUN_009303f0(local_ec,1);
          }
        }
LAB_007bd8ee:
        uVar3 = uVar3 + 1;
        uVar10 = local_90;
      } while (uVar3 < uStack_a8);
    }
  }
  local_8 = 0xffffffff;
  FID_conflict__Tidy();
  piVar12 = local_8c;
  FUN_00771410();
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x2c) {
    FUN_007d41d0(0x244,2,0);
    piVar12[0x577] = 0x14;
    iVar5 = extraout_EDX_00;
  }
  else {
    iVar5 = extraout_EDX;
    if (local_a4[0x3c] != 0) {
      FUN_007d41d0(local_a4[0x3c],2,0);
      iVar5 = extraout_EDX_01;
    }
  }
  iVar14 = local_a4[0x38];
  if (iVar14 != 0) goto LAB_007bdacf;
  if (*(int *)(DAT_00c71678 + 0x26584) == 0) {
    iVar5 = piVar12[0x4f0];
    if (iVar5 == 0xe) {
      if ((*(char *)(local_94 + 0x125) != '\0') ||
         ((*(int *)(DAT_00c7169c + 8) == 2 &&
          ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')))))
         ) {
        iVar14 = 0x53;
      }
    }
    else if (iVar5 == 2) {
      if ((*(char *)(local_94 + 0x12d) != '\0') ||
         ((*(int *)(DAT_00c7169c + 8) == 2 &&
          ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')))))
         ) {
        iVar14 = 0x13;
      }
    }
    else if ((iVar5 == 6) &&
            ((*(char *)(local_94 + 0x186) != '\0' ||
             ((*(int *)(DAT_00c7169c + 8) == 2 &&
              ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')
               ))))))) {
      iVar14 = 0x22;
    }
  }
  iVar5 = DAT_00c71678;
  switch(*(undefined4 *)(DAT_00c71678 + 0x2663c)) {
  case 4:
    iVar14 = 0x3d;
    break;
  default:
    if (iVar14 != 0) break;
    goto LAB_007bdb1f;
  case 0x12:
    iVar14 = 8;
    break;
  case 0x19:
    iVar14 = 3;
    FUN_00771d30(0x48,1);
    iVar5 = DAT_00c71678;
    iVar4 = *(int *)(DAT_00c71678 + 0x1aed4);
    if (((0x48 < *(int *)(DAT_00c71678 + 0x1aed8) - iVar4 >> 3) &&
        (*(char *)(iVar4 + 0x244) != '\0')) && (*(char *)(iVar4 + 0x245) != '\0')) {
      *(undefined1 *)(iVar4 + 0x244) = 0;
      *(int *)(iVar5 + 0x1aee0) = *(int *)(iVar5 + 0x1aee0) + -1;
    }
    break;
  case 0x1e:
  case 0x31:
    iVar14 = 0x35;
  }
LAB_007bdacf:
  if (((*(int *)(DAT_00c71678 + 0x26614) < 2) &&
      (FUN_00771d30(iVar14,1), iVar5 = DAT_00c71678, 0 < iVar14)) &&
     ((iVar4 = *(int *)(DAT_00c71678 + 0x1aed4),
      iVar14 < *(int *)(DAT_00c71678 + 0x1aed8) - iVar4 >> 3 &&
      ((*(char *)(iVar4 + 4 + iVar14 * 8) != '\0' && (*(char *)(iVar4 + 5 + iVar14 * 8) != '\0')))))
     ) {
    *(undefined1 *)(iVar4 + 4 + iVar14 * 8) = 0;
    *(int *)(iVar5 + 0x1aee0) = *(int *)(iVar5 + 0x1aee0) + -1;
  }
LAB_007bdb1f:
  piVar6 = local_a4;
  if (local_a4[0x32] == 0) {
    iVar14 = *(int *)(DAT_00c71678 + 0x2663c);
    if (iVar14 == 0x27) {
      uVar15 = 0x31;
    }
    else if (iVar14 == 0x30) {
      uVar15 = 0x15;
    }
    else {
      if (iVar14 != 0x32) goto LAB_007bdb5f;
      uVar15 = 0xc;
    }
    FUN_007a3af0(uVar15,1);
    iVar5 = extraout_EDX_02;
  }
LAB_007bdb5f:
  local_94 = CONCAT31((int3)((uint)iVar5 >> 8),*(int *)(DAT_00c71678 + 0x26614) < 2);
  if ((*(int *)(DAT_00c71678 + 0x26614) < 2) &&
     (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc))) {
    FUN_00a20390(&local_dc,piVar12[0x586]);
    local_8 = 1;
    if (((uint)local_dc != 0) &&
       (iVar5 = __RTDynamicCast((uint)local_dc,0,&KAGE::Input::InputDeviceBase::RTTI_Type_Descriptor
                                ,&IsaacRepentancePlus::NetInputDevice::RTTI_Type_Descriptor,0),
       iVar5 != 0)) {
      iVar5 = *(int *)(iVar5 + 0x374);
      if (iVar5 == 0) {
        local_ac = 0;
        uStack_a8 = 0;
        local_108 = local_ac;
        uVar3 = uStack_a8;
      }
      else {
        local_108 = *(uint *)(iVar5 + 8);
        uVar3 = *(uint *)(iVar5 + 0xc);
      }
      local_104 = uVar3;
      uStack_a8 = local_108;
      FUN_00731ee0(local_120,&local_108);
      if (((*(char *)(local_118 + 0xd) != '\0') || (uVar3 < *(uint *)(local_118 + 0x14))) ||
         ((uVar3 <= *(uint *)(local_118 + 0x14) && (uStack_a8 < *(uint *)(local_118 + 0x10))))) {
        local_118 = *(int *)(DAT_00c7169c + 0x4c448);
      }
      local_94 = local_94 & 0xff;
      piVar6 = local_a4;
      if (local_118 != *(int *)(DAT_00c7169c + 0x4c448)) {
        local_94 = 0;
      }
    }
    local_8 = 2;
    if (((local_dc._4_4_ != (int *)0x0) &&
        (cVar2 = (**(code **)(*local_dc._4_4_ + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(&local_dc);
    }
    local_8 = 0xffffffff;
  }
  if (((char)local_94 != '\0') && ((*piVar6 == 9 || (*piVar6 == 0x1e)))) {
    if (uVar10 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    bVar7 = (byte)local_c8;
    uVar10 = uVar10 >> (bVar7 & 0x1f) ^ uVar10;
    bVar8 = (byte)((ulonglong)local_c8 >> 0x20);
    uVar10 = uVar10 << (bVar8 & 0x1f) ^ uVar10;
    bVar9 = (byte)local_b0;
    uVar10 = uVar10 >> (bVar9 & 0x1f) ^ uVar10;
    if (uVar10 == (uVar10 / 3) * 3) {
      uVar16 = 1;
      uVar15 = FUN_00733ca0(0);
      FUN_00771d30(uVar15,uVar16);
    }
    else {
      if (uVar10 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar10 = uVar10 >> (bVar7 & 0x1f) ^ uVar10;
      uVar10 = uVar10 << (bVar8 & 0x1f) ^ uVar10;
      uVar10 = uVar10 >> (bVar9 & 0x1f) ^ uVar10;
      if ((uVar10 & 1) == 0) {
        if (uVar10 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar10 = uVar10 >> (bVar7 & 0x1f) ^ uVar10;
        uVar10 = uVar10 << (bVar8 & 0x1f) ^ uVar10;
        local_cc = uVar10 >> (bVar9 & 0x1f) ^ uVar10;
        if ((local_cc & 1) == 0) {
          uVar15 = FUN_007e90f0();
          uVar16 = FUN_00734180(uVar15,0x19,0,0,1);
          local_20 = 0x900000005;
          local_18 = 7;
          local_24 = uVar15;
          uVar15 = FUN_00865340(&local_24,uVar16,0,0,0);
          FUN_007a3af0(uVar15,1);
          uVar10 = local_cc;
          local_b0 = local_c0;
        }
        else {
          uVar15 = FUN_007e90f0();
          uVar15 = FUN_00734900(uVar15);
          FUN_007a3af0(uVar15,0);
          uVar10 = local_cc;
          local_b0 = local_c0;
        }
      }
    }
    local_90 = 0;
    local_94 = 0;
    uStack_a8 = 100;
    do {
      uVar3 = (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2) - 1;
      if (uVar10 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar10 = uVar10 >> ((byte)local_c8 & 0x1f) ^ uVar10;
      uVar10 = uVar10 << ((byte)((ulonglong)local_c8 >> 0x20) & 0x1f) ^ uVar10;
      uVar10 = uVar10 >> ((byte)local_b0 & 0x1f) ^ uVar10;
      uVar11 = 0;
      if (uVar3 != 0) {
        uVar11 = uVar10 % uVar3;
      }
      uVar11 = uVar11 + 1;
      local_b4 = (int *)(DAT_00c7169c + 0x2a404);
      if (DAT_00c71678 == 0) {
        if (-1 < (int)uVar11) goto LAB_007bdf2c;
LAB_007bdf3f:
        piVar12 = (int *)0x0;
      }
      else if ((int)uVar11 < 0) {
        if (((int)uVar11 < 0) &&
           ((int)~uVar11 < *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)
           ) {
          piVar12 = (int *)**(undefined4 **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar11 * 4);
        }
        else {
          piVar12 = (int *)0x0;
        }
      }
      else {
LAB_007bdf2c:
        if (*(int *)(DAT_00c7169c + 0x2a408) - *local_b4 >> 2 <= (int)uVar11) goto LAB_007bdf3f;
        piVar12 = *(int **)(*local_b4 + uVar11 * 4);
      }
      local_cc = uVar10;
      if (((((uVar11 != 0) && ((int)uVar11 < *(int *)(DAT_00c7169c + 0x2a408) - *local_b4 >> 2)) &&
           (uVar11 != 0xeb)) && ((uVar11 != 0x2b && (uVar11 != 0x3d)))) &&
         ((iVar5 = FUN_0072fd10(uVar11), iVar5 != 0 &&
          (((piVar12[0x2f] & 1U) == 0 && (cVar2 = FUN_007300d0(0xffffffff), cVar2 != '\0')))))) {
        if (*piVar12 == 3) {
          if (local_94 == 0) {
            local_94 = uVar11;
          }
        }
        else if (local_90 == 0) {
          local_90 = uVar11;
        }
      }
      uVar3 = local_90;
      uStack_a8 = uStack_a8 - 1;
    } while (uStack_a8 != 0);
    local_90 = uVar10;
    if (local_94 != 0) {
      FUN_0075f0e0(local_94,0xffffffff,1,0,0,0);
      FUN_00733ff0(local_94,0,0);
    }
    piVar12 = local_8c;
    if (uVar3 != 0) {
      FUN_0075f0e0(uVar3,0xffffffff,1,0,0,0);
      FUN_00733ff0(uVar3,0,0);
      piVar12 = local_8c;
    }
  }
  piVar6 = local_d0;
  if ((char)local_d0[0x1d] != '\0') {
    FUN_0075f0e0(0xee,0,1,0,0,0);
    FUN_00733ff0(0xee,0,0);
    FUN_0075f0e0(0xef,0,1,0,0,0);
    FUN_00733ff0(0xef,0,0);
  }
  uVar3 = local_90;
  if ((*(int *)(DAT_00c71678 + 0x26584) == 0) && (*(int *)(DAT_00c71678 + 0x26630) == 0)) {
    if (piStack_b8 == (int *)0x0) {
      local_a4 = (int *)(DAT_00c7169c + 0x14);
      if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
        iVar5 = piVar12[0x794];
        if (iVar5 == 0) {
          local_bc = 0;
          uVar3 = local_bc;
          piStack_b8 = (int *)0x0;
          local_bc = 0;
          local_d4 = local_bc;
          piVar6 = piStack_b8;
          local_bc = uVar3;
        }
        else {
          local_d4 = *(uint *)(iVar5 + 8);
          piVar6 = *(int **)(iVar5 + 0xc);
        }
        piStack_b8 = (int *)(DAT_00c7169c + 0x4c440);
        local_d0 = piVar6;
        uStack_a8 = local_d4;
        FUN_00731ee0(&local_30,&local_d4);
        if (((*(char *)(local_28 + 0xd) == '\0') && (*(int **)(local_28 + 0x14) <= piVar6)) &&
           (((*(int **)(local_28 + 0x14) < piVar6 || (*(uint *)(local_28 + 0x10) <= uStack_a8)) &&
            (local_28 != *piStack_b8)))) {
          local_a4 = (int *)FUN_00914150(&local_d4);
        }
        else {
          local_a4 = (int *)0x0;
        }
      }
      local_94 = local_a4[0x121];
      local_b4 = (int *)(local_94 >> 0x10);
      if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
        local_b4 = (int *)(local_94 & 0xffff);
      }
      if ((int *)0x2 < local_b4) {
        local_b4 = (int *)0x2;
      }
      uVar3 = local_90;
      if (local_b4 != (int *)0x0) {
        do {
          uStack_a8 = 0;
          do {
            uVar3 = (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2) - 1;
            if (uVar10 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar10 = uVar10 >> ((byte)local_c8 & 0x1f) ^ uVar10;
            uVar10 = uVar10 << ((byte)((ulonglong)local_c8 >> 0x20) & 0x1f) ^ uVar10;
            local_cc = uVar10 >> ((byte)local_b0 & 0x1f) ^ uVar10;
            uVar10 = 0;
            if (uVar3 != 0) {
              uVar10 = local_cc % uVar3;
            }
            uVar10 = uVar10 + 1;
            if (DAT_00c71678 == 0) {
              if (-1 < (int)uVar10) goto LAB_007be280;
LAB_007be29a:
              piVar6 = (int *)0x0;
            }
            else if ((int)uVar10 < 0) {
              if ((-1 < (int)uVar10) ||
                 (*(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2 <=
                  (int)~uVar10)) goto LAB_007be29a;
              piVar6 = (int *)**(undefined4 **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar10 * 4);
            }
            else {
LAB_007be280:
              if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
                  (int)uVar10) goto LAB_007be29a;
              piVar6 = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + uVar10 * 4);
            }
            local_90 = local_cc;
            if (((((uVar10 != 0) &&
                  ((int)uVar10 <
                   *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2)) &&
                 (uVar10 != 0xeb)) &&
                (((uVar10 != 0x2b && (uVar10 != 0x3d)) &&
                 ((iVar5 = FUN_0072fd10(uVar10), iVar5 != 0 &&
                  (((piVar6[0x2f] & 1U) == 0 &&
                   (cVar2 = FUN_007300d0(0xffffffff), piVar12 = local_8c, cVar2 != '\0')))))))) &&
               ((*piVar6 != 3 || (local_8c[0x560] == 0)))) {
              FUN_0075f0e0(uVar10,0xffffffff,1,0,0,0);
              FUN_00733ff0(uVar10,0,0);
              break;
            }
            uStack_a8 = uStack_a8 + 1;
            piVar12 = local_8c;
            uVar10 = local_90;
          } while ((int)uStack_a8 < 100);
          local_b4 = (int *)((int)local_b4 + -1);
          uVar10 = local_90;
        } while (local_b4 != (int *)0x0);
        if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
          uVar10 = local_94 & 0xffff0000;
        }
        else {
          uVar10 = local_94 & 0xffff;
        }
        local_a4[0x121] = uVar10;
        iVar5 = FUN_0090ac70(piVar12);
        uVar3 = local_90;
        if ((iVar5 != 0) &&
           (cVar2 = (**(code **)(*(int *)(iVar5 + 0x370) + 0x14))(), uVar3 = local_90, cVar2 != '\0'
           )) {
          *(uint *)(DAT_00c7169c + 0x4b8b8) = uVar10;
        }
      }
    }
  }
  else {
    piVar13 = (int *)piVar12[0x79a];
    if ((piVar13 == (int *)0x0) ||
       (((piVar13[0x587] == -1 || (piVar12[0x587] <= piVar13[0x587])) || (piVar13 == piVar12)))) {
      piVar13 = (int *)piVar6[8];
      if (piVar13 < (int *)piVar6[9]) {
        do {
          iVar5 = *piVar13;
          if (iVar5 < 0) {
            FUN_0078f840(-iVar5,0,0,1);
          }
          else {
            FUN_0075f0e0(iVar5,0xffffffff,1,0,0,0);
            FUN_00733ff0(*piVar13,0,0);
          }
          piVar13 = piVar13 + 1;
        } while (piVar13 < (int *)piVar6[9]);
      }
      piVar13 = (int *)piVar6[0xb];
      if (piVar13 < (int *)piVar6[0xc]) {
        do {
          FUN_00771d30(*piVar13,1);
          iVar14 = DAT_00c71678;
          iVar5 = *piVar13;
          if (((0 < iVar5) &&
              (iVar4 = *(int *)(DAT_00c71678 + 0x1aed4),
              iVar5 < *(int *)(DAT_00c71678 + 0x1aed8) - iVar4 >> 3)) &&
             ((*(char *)(iVar4 + 4 + iVar5 * 8) != '\0' &&
              (*(char *)(iVar4 + 5 + iVar5 * 8) != '\0')))) {
            *(undefined1 *)(iVar4 + 4 + iVar5 * 8) = 0;
            *(int *)(iVar14 + 0x1aee0) = *(int *)(iVar14 + 0x1aee0) + -1;
          }
          piVar13 = piVar13 + 1;
          piVar6 = local_d0;
        } while (piVar13 < (int *)local_d0[0xc]);
      }
      if (piVar6[0xe] != -1) {
        uVar10 = FUN_00736ba0(piVar6[0xe]);
        FUN_007a3af0(uVar10,0);
        uVar3 = -(uint)((uVar10 & 0x7ff) != 0) & uVar10 & 0x7ff;
        uVar10 = 0xe;
        if (uVar3 < 0xe) {
          uVar10 = uVar3;
        }
        *(undefined1 *)(DAT_00c71678 + 0x1af20 + uVar10) = 1;
      }
      iVar5 = piVar6[0xf];
      uVar3 = local_90;
      if (iVar5 != 0) {
        if (iVar5 == -1) {
          if (local_90 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          local_90 = local_90 >> ((byte)local_c8 & 0x1f) ^ local_90;
          local_90 = local_90 << ((byte)((ulonglong)local_c8 >> 0x20) & 0x1f) ^ local_90;
          uVar3 = local_90 >> ((byte)local_b0 & 0x1f) ^ local_90;
          local_cc = uVar3;
          local_90 = uVar3;
          uVar15 = FUN_00734180(uVar3,0x19,0,0,1);
          local_30 = 0x900000005;
          local_28 = 7;
          local_44[4] = uVar3;
          uVar15 = FUN_00865340(local_44 + 4,uVar15,0,0,0);
          FUN_007a3af0(uVar15,1);
        }
        else {
          FUN_007a3af0(iVar5,1);
          uVar3 = local_90;
        }
      }
    }
    else {
      piVar13 = (int *)piVar6[0x23];
      if (piVar13 < (int *)piVar6[0x24]) {
        do {
          iVar5 = *piVar13;
          if (iVar5 < 0) {
            FUN_0078f840(-iVar5,0,0,1);
          }
          else {
            FUN_0075f0e0(iVar5,0xffffffff,1,0,0,0);
            FUN_00733ff0(*piVar13,0,0);
          }
          piVar13 = piVar13 + 1;
          uVar3 = local_90;
        } while (piVar13 < (int *)piVar6[0x24]);
      }
    }
  }
  FUN_00763570();
  if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 == 0) {
    FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
  }
  FUN_007597e0(0xffffffff);
  if (piVar12[0x9b2] == 0) {
    iVar5 = piVar12[0x4f0];
    if (iVar5 == 0x13) {
      FUN_007d2000(0x14);
      FUN_007bc740();
    }
    else if (iVar5 == 0x23) {
      if (*(char *)((int)piVar12 + 0x20a9) == '\0') {
        FUN_007d2000(0x28);
        FUN_007bc740();
      }
    }
    else if (iVar5 == 0x22) {
      uVar15 = FUN_006eef60();
      piVar6 = (int *)FUN_00428b20(3,0xe7,piVar12 + 0xcf,&DAT_00c7b640,piVar12,0x19,uVar15);
      (**(code **)(*piVar6 + 0xc))();
    }
    else if ((iVar5 == 0x25) && (*(int *)(DAT_00c71678 + 0x26584) != 0x2c)) {
      FUN_00930550(0x6d,0xffffffff);
      if (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 < 0x6e) {
        local_ec[0] = 0;
      }
      else {
        local_ec[0] = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1b4);
      }
      local_ec[1] = 0;
      local_e0 = 0;
      local_20 = 0x70000000b;
      uVar10 = *(uint *)(DAT_00c71678 + 0x182e4);
      piStack_b8 = (int *)0xc;
      if (uVar10 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar10 = uVar10 >> 0xb ^ uVar10;
      uVar10 = uVar10 << 7 ^ uVar10;
      local_ec[2] = ((uVar10 >> 0xc ^ uVar10) % 0x14) * 0x1e + 0x262;
      FUN_00930220(local_ec,1,1);
    }
  }
  iVar5 = DAT_00c7169c;
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x1f) {
    local_84 = (int *)0x0;
    local_80 = (int *)0x0;
    local_a4 = (int *)0x0;
    local_7c = (int *)0x0;
    local_8 = 3;
    local_78 = DAT_00c7169c;
    iVar14 = *(int *)(DAT_00c7169c + 0x2a408);
    iVar4 = *(int *)(DAT_00c7169c + 0x2a404);
    uVar10 = iVar14 - iVar4 >> 2;
    if (uVar10 != 0) {
      if (0x3fffffff < uVar10) {
        FUN_00415bc0();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      FUN_0042c880(uVar10);
      iVar14 = *(int *)(iVar5 + 0x2a408);
      iVar4 = *(int *)(iVar5 + 0x2a404);
    }
    uVar10 = 0;
    piVar12 = local_80;
    local_a4 = local_7c;
    if (iVar14 - iVar4 >> 2 != 0) {
      do {
        local_74 = *(int **)(iVar4 + uVar10 * 4);
        if ((((uVar10 != 0) &&
             ((int)uVar10 < *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2
             )) && (uVar10 != 0xeb)) && ((uVar10 != 0x2b && (uVar10 != 0x3d)))) {
          if (DAT_00c71678 == 0) {
            if (-1 < (int)uVar10) goto LAB_007be8da;
          }
          else {
            if ((int)uVar10 < 0) {
              if (((int)uVar10 < 0) &&
                 ((int)~uVar10 <
                  *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)) {
                iVar5 = **(int **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar10 * 4);
              }
              else {
                iVar5 = 0;
              }
            }
            else {
LAB_007be8da:
              iVar5 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar10 * 4);
            }
            if ((((iVar5 != 0) && ((local_74[0x2f] & 1U) == 0)) && (*local_74 != 3)) &&
               (cVar2 = FUN_007300d0(0xffffffff), cVar2 != '\0')) {
              piStack_b8 = (int *)local_74[1];
              if (piVar12 == local_a4) {
                FUN_0042c920(piVar12,&piStack_b8);
                local_a4 = local_7c;
                piVar12 = local_80;
              }
              else {
                *piVar12 = (int)piStack_b8;
                local_80 = piVar12 + 1;
                piVar12 = local_80;
              }
            }
          }
        }
        uVar10 = uVar10 + 1;
        iVar4 = *(int *)(local_78 + 0x2a404);
        uVar3 = local_90;
      } while (uVar10 < (uint)(*(int *)(local_78 + 0x2a408) - iVar4 >> 2));
    }
    local_d0 = (int *)0x0;
    piVar6 = local_84;
    do {
      piVar13 = local_84;
      if (piVar6 == piVar12) break;
      uVar10 = (int)piVar12 - (int)local_84 >> 2;
      if (uVar3 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar3 = uVar3 >> ((byte)local_c8 & 0x1f) ^ uVar3;
      uVar3 = uVar3 << ((byte)((ulonglong)local_c8 >> 0x20) & 0x1f) ^ uVar3;
      uVar3 = uVar3 >> ((byte)local_b0 & 0x1f) ^ uVar3;
      uVar11 = 0;
      if (uVar10 != 0) {
        uVar11 = uVar3 % uVar10;
      }
      if (uVar11 < ((int)piVar12 - (int)local_84 >> 2) - 1U) {
        iVar5 = local_84[uVar11];
        local_84[uVar11] = piVar12[-1];
        piVar12[-1] = iVar5;
      }
      piVar12 = piVar12 + -1;
      FUN_0075f0e0(*piVar12,0,1,0,0,0);
      FUN_00733ff0(*piVar12,0,0);
      local_d0 = (int *)((int)local_d0 + 1);
      piVar6 = piVar13;
      local_80 = piVar12;
    } while (local_d0 < (int *)0xa);
    local_8 = 0xffffffff;
    piVar12 = local_8c;
    if (piVar6 != (int *)0x0) {
      deallocate(piVar6,(int)local_a4 - (int)piVar6 >> 2);
      piVar12 = local_8c;
    }
  }
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x2b) {
    iVar5 = 3;
    do {
      FUN_007d8240(0);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
LAB_007bea6e:
  *(undefined1 *)(piVar12 + 0x609) = 1;
  ExceptionList = local_10;
  return;
}

