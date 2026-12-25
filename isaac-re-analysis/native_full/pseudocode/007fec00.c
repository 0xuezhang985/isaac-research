/* Static decompiler output; not original source. Address 0x007fec00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007fec00(int param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  int in_ECX;
  int extraout_ECX;
  uint uVar14;
  int *piVar15;
  code *pcVar16;
  bool bVar17;
  float fVar18;
  code *pcVar19;
  undefined4 *puVar20;
  undefined1 local_dc [44];
  undefined8 local_b0;
  int local_a4;
  undefined4 local_a0;
  undefined8 local_9c;
  undefined4 local_94;
  code *local_90;
  undefined8 local_8c;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  int *local_64;
  float local_60;
  int local_5c;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_50;
  code *local_4c;
  uint local_48;
  undefined8 local_44;
  undefined4 local_3c;
  float local_38;
  float local_34;
  int local_30;
  float local_2c;
  float local_28;
  char local_23;
  char local_22;
  char local_21;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_a4 = param_1;
  if (*(int *)(param_1 + 0x28) == 0x19b) {
    if (*(int *)(param_1 + 0x2c) == 1) {
      return;
    }
    if (*(int *)(param_1 + 0x2c) == 2) {
      return;
    }
  }
  if (((*(int *)(DAT_00c71678 + 0x269c8) != 2) && (*(int *)(DAT_00c71678 + 0x269c8) != 3)) ||
     (local_21 = '\x01', *(int *)(in_ECX + 8) != 1)) {
    local_21 = '\0';
  }
  uVar11 = *(uint *)(param_1 + 0x168);
  if ((uVar11 & 0x80100000) != 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(param_1 + 0x16c);
  *(uint *)(param_1 + 0x168) = uVar11 | 0x100000;
  if ((uVar11 & 0x20000000) != 0) {
    return;
  }
  local_30 = in_ECX;
  if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
    FUN_00a112c0(1,"[Frame %d] ",*(undefined4 *)(DAT_00c7169c + 0x4b3e4));
  }
  FUN_00a112c0(1,"TriggerBossDeath: %d bosses remaining.\n",*(int *)(in_ECX + 0x7224) + -1);
  *(int *)(in_ECX + 0x7224) = *(int *)(in_ECX + 0x7224) + -1;
  if (0 < *(int *)(in_ECX + 0x7224)) goto LAB_00800060;
  piVar15 = *(int **)(param_1 + 0x28);
  local_54 = *(uint *)(param_1 + 0x2c);
  local_34 = *(float *)(param_1 + 0x30);
  if (*(char *)(DAT_00c71678 + 0x265e8) == '\0') {
    uVar11 = *(uint *)(*(int *)(local_30 + 4) + 100);
  }
  else {
    uVar11 = *(uint *)(DAT_00c71678 + 0x265f4);
  }
  local_44 = 0x300000004;
  local_3c = 0x11;
  local_64 = piVar15;
  local_48 = uVar11;
  if (((((piVar15 != (int *)0x2e) && (piVar15 != (int *)&DAT_0000002f)) &&
       ((piVar15 != (int *)0x30 && ((piVar15 != (int *)0x31 && (piVar15 != (int *)0x32)))))) &&
      (piVar15 != (int *)&DAT_00000033)) && (piVar15 != (int *)0x34)) {
    if (piVar15 == (int *)0x51) {
      bVar17 = local_54 == 1;
LAB_007fed8f:
      if (bVar17) goto LAB_007ff7d4;
    }
    else if (piVar15 == (int *)0x26) {
      bVar17 = local_54 == 2;
      goto LAB_007fed8f;
    }
    if ((*(int *)(local_30 + 8) == 0x10) &&
       ((iVar5 = *(int *)(*(int *)(*(int *)(local_30 + 4) + 0x10) + 0x10), iVar5 == 2 ||
        (iVar5 == 3)))) {
      if ((piVar15 == (int *)0x38f) && (iVar5 == 3)) {
        iVar5 = FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18328),0xffffffff);
        if ((*(int *)(iVar5 + 0x10) != 0) && (*(int *)(*(int *)(iVar5 + 0x10) + 8) == 5)) {
          *(uint *)(iVar5 + 0x44) = *(uint *)(iVar5 + 0x44) | 0x10000;
        }
      }
    }
    else {
      FUN_00a112c0(1,"deathspawn_boss, color idx %d\n",*(undefined4 *)(param_1 + 0xc78));
      local_80 = *(float *)(param_1 + 0x33c);
      local_7c = *(float *)(param_1 + 0x340);
      local_4c = *(code **)(local_30 + 8);
      if (((local_4c == (code *)&DAT_00000005) ||
          ((((local_4c == (code *)&DAT_0000000f ||
             (iVar5 = *(int *)(DAT_00c7169c + 0x2a2c8), iVar5 == 9)) || (iVar5 == 0x1a)) ||
           (iVar5 == 0x29)))) &&
         ((((*(char *)(DAT_00c71678 + 0x265e8) == '\0' &&
            ((cVar3 = FUN_006f8120(), cVar3 == '\0' || (local_4c != (code *)0x1)))) &&
           (iVar5 = FUN_00820720(), iVar5 != 0)) &&
          ((*(int *)(DAT_00c7169c + 0x2a2c8) != iVar5 &&
           (FUN_007e1d50(iVar5,*(undefined4 *)(DAT_00c7169c + 0x2a354)),
           0x25 < (*(int *)(DAT_00c7169c + 0x2a2dc) - *(int *)(DAT_00c7169c + 0x2a2d8)) / 0x60))))))
      {
        *(undefined4 *)(DAT_00c7169c + 0x2a2cc) = 0x25;
      }
      if ((*(int *)(local_30 + 8) == 5) || (*(int *)(local_30 + 8) == 0x11)) {
        local_90 = (code *)FUN_007e90f0();
        local_74 = *(float *)(param_1 + 0x3ec);
        local_6c = 9.80909e-45;
        local_8c = 0x900000002;
        local_84 = 0xf;
        local_b0 = 0xd00000003;
        local_4c = local_90;
        if (*(int *)(local_30 + 8) == 0x11) {
          local_5c = 1;
          if ((*(char *)(DAT_00c7169c + 0x6d) != '\0') ||
             (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
              ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')
               ))))) {
            local_5c = FUN_007e9020(2);
            local_5c = 1 - local_5c;
            local_4c = local_90;
          }
          local_90 = local_4c;
          cVar3 = FUN_006f8100();
          iVar5 = local_5c;
          pcVar16 = local_4c;
        }
        else {
          if ((*(char *)(DAT_00c7169c + 0x6d) == '\0') &&
             (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
              ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')
               ))))) {
            local_5c = 2;
          }
          else {
            local_5c = 1;
          }
          cVar3 = FUN_006f8100();
          iVar5 = extraout_ECX;
          pcVar16 = local_4c;
        }
        local_4c = pcVar16;
        if (cVar3 != '\0') {
          iVar5 = FUN_007e9020(2);
          iVar5 = local_5c - iVar5;
          pcVar16 = local_90;
          local_5c = iVar5;
        }
        uVar11 = local_48;
        if (0 < iVar5) {
          do {
            if (uVar11 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar16 = (code *)swi(3);
              (*pcVar16)();
              return;
            }
            uVar11 = uVar11 >> ((byte)local_44 & 0x1f) ^ uVar11;
            uVar11 = uVar11 << ((byte)((ulonglong)local_44 >> 0x20) & 0x1f) ^ uVar11;
            uVar11 = uVar11 >> ((byte)local_3c & 0x1f) ^ uVar11;
            cVar3 = FUN_0044bfb0(0x16);
            if ((cVar3 == '\0') || (uVar11 == (uVar11 / 5) * 5)) {
              if (pcVar16 == (code *)0x0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar16 = (code *)swi(3);
                (*pcVar16)();
                return;
              }
              uVar6 = (uint)pcVar16 >> ((byte)local_8c & 0x1f) ^ (uint)pcVar16;
              uVar6 = uVar6 << ((byte)((ulonglong)local_8c >> 0x20) & 0x1f) ^ uVar6;
              pcVar16 = (code *)(uVar6 >> ((byte)local_84 & 0x1f) ^ uVar6);
              if (local_74 == 0.0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar16 = (code *)swi(3);
                (*pcVar16)();
                return;
              }
              uVar6 = (uint)local_74 >> ((byte)local_b0 & 0x1f) ^ (uint)local_74;
              uStack_18 = 0x100000003;
              uVar6 = uVar6 << ((byte)((ulonglong)local_b0 >> 0x20) & 0x1f) ^ uVar6;
              local_74 = (float)(uVar6 >> (SUB41(local_6c,0) & 0x1f) ^ uVar6);
              local_4c = (code *)0xe;
              if (local_74 == 0.0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar16 = (code *)swi(3);
                (*pcVar16)();
                return;
              }
              uVar6 = (uint)local_74 >> 3 ^ (uint)local_74;
              uVar6 = uVar6 << 1 ^ uVar6;
              uVar6 = uVar6 >> 0xe ^ uVar6;
              fVar18 = (float)((double)(int)uVar6 + (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)])
                       * 2.3283062e-10 * 3.14;
              pcVar19 = (code *)(fVar18 + fVar18);
              local_4c = pcVar19;
              FUN_0041d540();
              local_2c = (float)pcVar19 * 7.0;
              pcVar19 = local_4c;
              FUN_0041d520();
              local_28 = (float)pcVar19 * 7.0;
              uVar9 = FUN_00813520((int)&local_9c + 4,&local_80,0,0,0,0);
              FUN_00428b20(5,10,uVar9,&local_2c,param_1,0,pcVar16);
            }
            local_5c = local_5c + -1;
          } while (local_5c != 0);
          local_5c = 0;
          local_48 = uVar11;
        }
      }
      if ((local_34 != 0.0) && (local_21 == '\0')) {
        uVar9 = 0;
        iVar5 = *(int *)(param_1 + 0xc78);
        switch(local_64) {
        case (int *)0x13:
          if ((local_54 == 0) && (iVar5 == 1)) goto switchD_007ff1fc_caseD_2d;
          break;
        case (int *)0x2d:
switchD_007ff1fc_caseD_2d:
          uVar9 = 3;
          break;
        case (int *)0x3f:
          if ((local_54 == 0) && (iVar5 == 0)) {
            uVar9 = 3;
          }
          break;
        case (int *)0x4f:
          if (((local_54 == 0) || (local_54 == 10)) && (iVar5 == 1)) {
            uVar9 = 3;
          }
          break;
        case (int *)0x63:
          if (iVar5 == 0) {
            uVar9 = 3;
          }
        }
        uVar6 = FUN_007e90f0();
        cVar3 = FUN_0044bfb0(0x16);
        if ((cVar3 == '\0') || (uVar11 = local_48, uVar6 == (uVar6 / 5) * 5)) {
          local_90 = *(code **)(param_1 + 0x3ec);
          local_8c = 0x500000003;
          local_84 = 0x16;
          uVar7 = FUN_007e90f0();
          FUN_007e90f0();
          pfVar13 = (float *)FUN_0067f0d0();
          local_74 = pfVar13[1] * 7.0;
          local_78 = *pfVar13 * 7.0;
          uVar8 = FUN_00813520(&local_60,&local_80,0,0,0,0);
          FUN_00428b20(5,10,uVar8,&local_78,param_1,uVar9,uVar7);
          uVar11 = local_48;
        }
      }
      if ((*(int *)(*(int *)(local_30 + 4) + 8) == *(int *)(DAT_00c71678 + 0x18314)) &&
         (iVar5 = FUN_009be080(0x24c,DAT_00c71678 + 0x1baa8,1), iVar5 != 0)) {
        uVar6 = 0;
        local_6c = 3.50325e-44;
        iVar5 = *(int *)(DAT_00c71678 + 0x18300);
        uStack_18 = 0x1b00000005;
        if (*(int *)(iVar5 + 0x1264) != 0) {
          do {
            local_64 = *(int **)(*(int *)(iVar5 + 0x125c) + uVar6 * 4);
            cVar3 = FUN_006ac560(0);
            if (cVar3 != '\0') {
              local_4c = *(code **)(*local_64 + 0x20);
              local_34 = (float)(DAT_00c71678 + 0x1baa8);
              if (uVar11 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar16 = (code *)swi(3);
                (*pcVar16)();
                return;
              }
              uVar11 = uVar11 >> ((byte)uStack_18 & 0x1f) ^ uVar11;
              uVar11 = uVar11 << ((byte)((ulonglong)uStack_18 >> 0x20) & 0x1f) ^ uVar11;
              uVar11 = uVar11 >> (SUB41(local_6c,0) & 0x1f) ^ uVar11;
              uVar9 = FUN_009be140(0x24c,uVar11,0);
              FUN_00431310(uVar9);
              (*local_4c)(0x42c80000,0,0,local_dc,0x1e);
            }
            uVar6 = uVar6 + 1;
            param_1 = local_a4;
          } while (uVar6 < *(uint *)(iVar5 + 0x1264));
        }
        uVar11 = 0;
        if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
          do {
            FUN_00417870(uVar11);
            FUN_007791f0();
            FUN_007c38c0(0xffffffff,0,0);
            cVar3 = FUN_007706e0(0x24c,0);
            if (((cVar3 != '\0') &&
                (0xe0 < (int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) &
                             0xfffffffcU))) &&
               (pcVar16 = *(code **)(*(int *)(DAT_00c7169c + 0x2a41c) + 0xe0),
               pcVar16 != (code *)0x0)) {
              local_8c = (ulonglong)*(uint *)(pcVar16 + 0x78) << 0x20;
              local_84 = 0;
              local_90 = pcVar16;
              FUN_00930220(&local_90,1,1);
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) -
                                   *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
        }
        FUN_00748bc0(0xffffffff);
        FUN_007489c0();
        *(undefined1 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x745c) = 1;
        FUN_009ad210(5,0,0);
      }
      if ((*(int *)(param_1 + 0x28) == 0x38a) && (*(char *)(param_1 + 0x173) != '\0')) {
        FUN_00929a20(0x222);
        local_20 = 0x100;
        uStack_1c = 0xdc;
        uStack_18 = 0x8900000013;
        local_10 = 0x286;
        uVar9 = FUN_007e90f0();
        uVar11 = FUN_00737380(&local_20,5,uVar9,0,0,0);
        if ((uVar11 == 0) || (iVar5 = FUN_007e9020(7), iVar5 != 0)) {
          FUN_007e8f90(*(undefined4 *)(param_1 + 0x3ec),0x17);
          iVar5 = 3;
          do {
            uVar9 = FUN_007e90f0();
            FUN_007e90f0();
            pfVar13 = (float *)FUN_0067f0d0();
            local_34 = *(float *)(param_1 + 0x340);
            local_38 = *(float *)(param_1 + 0x33c);
            local_7c = pfVar13[1] * 7.0;
            local_80 = *pfVar13 * 7.0;
            FUN_00428b20(5,0x28,&local_38,&local_80,param_1,0,uVar9);
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        else {
          local_7c = *(float *)(param_1 + 0x340);
          local_80 = *(float *)(param_1 + 0x33c);
          FUN_00813520(&local_50,&local_80,0,0,0,0);
          uVar9 = FUN_007e90f0();
          FUN_00428b20(5,100,&local_50,&DAT_00c7b640,param_1,uVar11,uVar9);
          *(uint *)(*(int *)(DAT_00c71678 + 0x1adbc) + (uVar11 >> 5) * 4) =
               *(uint *)(*(int *)(DAT_00c71678 + 0x1adbc) + (uVar11 >> 5) * 4) |
               1 << (uVar11 & 0x1f);
        }
      }
      if (((*(int *)(*(int *)(local_30 + 4) + 8) == *(int *)(DAT_00c71678 + 0x18314)) &&
          (1 < *(int *)(DAT_00c71678 + 0x26564))) &&
         (((*(byte *)(DAT_00c71678 + 0x1839c) & 0x20) == 0 &&
          (cVar3 = FUN_004217a0(0x2d), cVar3 == '\0')))) {
        FUN_004d3390(0x2d,1);
        FUN_007e8f90(*(undefined4 *)(param_1 + 0x3ec),0x18);
        uVar9 = FUN_007e90f0();
        FUN_007e90f0();
        pfVar13 = (float *)FUN_0067f0d0();
        local_64 = *(int **)(param_1 + 0x340);
        local_68 = *(undefined4 *)(param_1 + 0x33c);
        local_6c = pfVar13[1] * 7.0;
        local_70 = *pfVar13 * 7.0;
        FUN_00428b20(5,0x15e,&local_68,&local_70,param_1,0x91,uVar9);
      }
      uVar9 = FUN_007e9130();
      FUN_0092a5e0(uVar9);
      if (*(int *)(param_1 + 0x28) == 0x38c) {
        FUN_00929b40(0x1ed,1);
      }
    }
    goto LAB_00800032;
  }
LAB_007ff7d4:
  if ((((*(int *)(local_30 + 8) == 6) || (*(char *)(local_30 + 0x7228) != '\0')) ||
      ((*(int *)(local_30 + 8) == 5 && (cVar3 = FUN_006f8120(), cVar3 != '\0')))) &&
     ((iVar5 = FUN_00820720(), iVar5 != 0 &&
      (FUN_007e1d50(iVar5,*(undefined4 *)(DAT_00c7169c + 0x2a354)),
      0x25 < (*(int *)(DAT_00c7169c + 0x2a2dc) - *(int *)(DAT_00c7169c + 0x2a2d8)) / 0x60)))) {
    *(undefined4 *)(DAT_00c7169c + 0x2a2cc) = 0x25;
  }
  if (local_21 != '\0') goto LAB_007fffcd;
  if (piVar15 == (int *)0x2e) {
    if (local_54 != 2) goto LAB_007ffad3;
    uVar9 = FUN_007e90f0();
    local_28 = *(float *)(param_1 + 0x340);
    local_2c = *(float *)(param_1 + 0x33c);
    uVar7 = FUN_00813520((int)&local_8c + 4,&local_2c,0,0,0,0);
    FUN_00428b20(5,0x15e,uVar7,&DAT_00c7b640,param_1,0x3d,uVar9);
    FUN_00929a20(0x4d);
    piVar15 = local_64;
    goto LAB_00800005;
  }
  if (piVar15 != (int *)0x26) {
    if ((piVar15 != (int *)0x51) || (local_54 != 1)) goto LAB_007ffad3;
    local_28 = *(float *)(param_1 + 0x340);
    local_2c = *(float *)(param_1 + 0x33c);
    FUN_00813520(local_58,&local_2c,0,0,0,0);
    uVar9 = 0x84;
    cVar3 = FUN_00732d00(0x125,1);
    if ((cVar3 != '\0') && (iVar5 = FUN_007e9020(2), iVar5 != 0)) {
      uVar9 = 0x125;
    }
    uVar7 = FUN_007e90f0();
    FUN_00428b20(5,100,local_58,&DAT_00c7b640,param_1,uVar9,uVar7);
    FUN_00733ff0(uVar9,0,0);
    goto LAB_0080001f;
  }
  if (local_54 == 2) {
    iVar5 = FUN_007e9020(4);
    if (((iVar5 == 0) && (cVar3 = FUN_00732d00(0x261,0), cVar3 != '\0')) &&
       (cVar3 = FUN_00733ff0(0x261,0,0), cVar3 != '\0')) {
      local_28 = *(float *)(param_1 + 0x340);
      local_2c = *(float *)(param_1 + 0x33c);
      FUN_00813520(&local_78,&local_2c,0,0,0,0);
      uVar9 = FUN_007e90f0();
      uVar8 = 0x261;
      pfVar13 = &local_78;
      uVar7 = 100;
    }
    else {
      local_28 = *(float *)(param_1 + 0x340);
      local_2c = *(float *)(param_1 + 0x33c);
      FUN_00813520(&local_60,&local_2c,0,0,0,0);
      uVar9 = FUN_007e90f0();
      uVar8 = 0;
      pfVar13 = &local_60;
      uVar7 = 0x1e;
    }
    FUN_00428b20(5,uVar7,pfVar13,&DAT_00c7b640,param_1,uVar8,uVar9);
    goto LAB_00800005;
  }
LAB_007ffad3:
  iVar5 = FUN_007e9020(4);
  if ((iVar5 != 0) && ((iVar5 = FUN_007e9020(7), iVar5 != 0 || (local_54 != 1))))
  goto switchD_007ffb15_default;
  switch(piVar15) {
  case (int *)0x2e:
    iVar12 = 0x2a;
    iVar5 = 0x8c;
    break;
  case (int *)0x2f:
    iVar12 = 0xd;
    iVar5 = 0x2d;
    break;
  case (int *)0x30:
    iVar12 = 0x25;
    iVar5 = 0x6a;
    break;
  case (int *)0x31:
    iVar12 = 0xf;
    iVar5 = 0x81;
    break;
  case (int *)0x32:
    if ((local_54 == 1) &&
       ((*(char *)(DAT_00c7169c + 0x56) != '\0' ||
        (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
         ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))
       )) {
      iVar12 = 0x4a;
    }
    else {
      iVar12 = 0x40;
    }
    goto LAB_007ffbb6;
  case (int *)0x33:
    iVar12 = (-(uint)(local_54 % 10 != 1) & 0xffffffb1) + 0x80;
    goto LAB_007ffbb6;
  case (int *)0x34:
    iVar12 = 0x41;
    iVar5 = 0x51;
    break;
  default:
    goto switchD_007ffb15_default;
  }
  if (local_54 == 1) {
    iVar12 = iVar5;
  }
LAB_007ffbb6:
  cVar3 = FUN_00732d00(iVar12,0);
  if (cVar3 != '\0') {
    cVar3 = FUN_00733ff0(iVar12,0,0);
    if (cVar3 != '\0') {
      local_28 = *(float *)(param_1 + 0x340);
      local_2c = *(float *)(param_1 + 0x33c);
      FUN_00813520((int)&local_b0 + 4,&local_2c,0,0,0,0);
      uVar9 = FUN_007e90f0();
      pfVar13 = (float *)&DAT_00c7b640;
      puVar20 = (undefined4 *)((int)&local_b0 + 4);
      iVar5 = 100;
      goto LAB_007fffc0;
    }
switchD_007ffb15_default:
    if ((undefined1 *)((int)piVar15 + -0x2e) < (undefined1 *)0x7) goto switchD_007ffb03_switchD;
    goto LAB_007fffcd;
  }
switchD_007ffb03_switchD:
  switch((&switchD_007ffb03::switchdataD_008004c0)[(int)((int)piVar15 + -0x2e)]) {
  case (undefined *)0x7ffc4e:
    iVar5 = 0x46;
    break;
  case (undefined *)0x7ffc58:
    iVar5 = 10;
LAB_007ffe1d:
    local_a0 = *(undefined4 *)(param_1 + 0x3ec);
    local_94 = 0x1d;
    local_9c = 0x300000003;
    FUN_007e90f0();
    pfVar13 = (float *)FUN_0067f0d0();
    local_6c = pfVar13[1] * 5.0;
    local_70 = *pfVar13 * 5.0;
    uVar9 = FUN_007e90f0();
    local_2c = *(float *)(param_1 + 0x33c);
    local_28 = *(float *)(param_1 + 0x340);
    FUN_00428b20(5,iVar5,&local_2c,&local_70,param_1,0,uVar9);
    local_34 = (float)FUN_007e90f0();
    if (((iVar5 != 10) || (cVar3 = FUN_0044bfb0(0x16), cVar3 == '\0')) ||
       (((uint)local_34 & 1) == 0)) {
      uVar9 = FUN_007e90f0();
      local_38 = local_70 * -1.0;
      local_68 = *(undefined4 *)(param_1 + 0x33c);
      local_64 = *(int **)(param_1 + 0x340);
      iVar12 = 0;
      pfVar13 = &local_38;
      local_34 = local_6c * -1.0;
      puVar20 = &local_68;
      goto LAB_007fffc0;
    }
    goto LAB_007fffcd;
  case (undefined *)0x7ffc62:
    uVar11 = *(uint *)(param_1 + 0x3ec);
    local_9c = 0x300000003;
    local_34 = 4.06377e-44;
    local_5c = FUN_007e9020(5);
    local_5c = local_5c + 4;
    uVar6 = local_48;
    if (0 < local_5c) {
      do {
        if (uVar11 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar16 = (code *)swi(3);
          (*pcVar16)();
          return;
        }
        uVar11 = uVar11 >> ((byte)local_9c & 0x1f) ^ uVar11;
        uStack_18 = 0x100000003;
        uVar11 = uVar11 << ((byte)((ulonglong)local_9c >> 0x20) & 0x1f) ^ uVar11;
        uVar11 = uVar11 >> (SUB41(local_34,0) & 0x1f) ^ uVar11;
        local_6c = 1.96182e-44;
        if (uVar11 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar16 = (code *)swi(3);
          (*pcVar16)();
          return;
        }
        uVar14 = uVar11 >> 3 ^ uVar11;
        uVar14 = uVar14 << 1 ^ uVar14;
        uVar14 = uVar14 >> 0xe ^ uVar14;
        fVar18 = (float)((double)(int)uVar14 + (double)(&DAT_00bacb00)[-((int)uVar14 >> 0x1f)]) *
                 2.3283062e-10 * 3.14;
        local_4c = (code *)(fVar18 + fVar18);
        iVar5 = FUN_006eef60();
        local_74 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 5.0 + 2.0;
        pcVar16 = local_4c;
        FUN_0041d540();
        local_2c = (float)pcVar16 * local_74;
        pcVar16 = local_4c;
        FUN_0041d520();
        local_28 = (float)pcVar16 * local_74;
        if (uVar6 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar16 = (code *)swi(3);
          (*pcVar16)();
          return;
        }
        uVar6 = uVar6 >> ((byte)local_44 & 0x1f) ^ uVar6;
        uVar6 = uVar6 << ((byte)((ulonglong)local_44 >> 0x20) & 0x1f) ^ uVar6;
        local_7c = *(float *)(param_1 + 0x340);
        uVar6 = uVar6 >> ((byte)local_3c & 0x1f) ^ uVar6;
        local_80 = *(float *)(param_1 + 0x33c);
        FUN_00428b20(5,0x14,&local_80,&local_2c,param_1,0,uVar6);
        local_5c = local_5c + -1;
      } while (local_5c != 0);
      local_5c = 0;
      piVar15 = local_64;
    }
    goto LAB_007fffcd;
  case (undefined *)0x7ffe18:
    iVar5 = 0x28;
    goto LAB_007ffe1d;
  case (undefined *)0x7fff34:
    iVar5 = 300;
    break;
  case (undefined *)0x7fff3b:
    iVar5 = 0x1e;
    break;
  case (undefined *)0x7fff97:
    uVar9 = FUN_007e90f0();
    local_50 = *(undefined4 *)(param_1 + 0x33c);
    local_4c = *(code **)(param_1 + 0x340);
    iVar12 = 3;
    pfVar13 = (float *)&DAT_00c7b640;
    puVar20 = &local_50;
    iVar5 = 0x28;
    goto LAB_007fffc0;
  }
  local_28 = *(float *)(param_1 + 0x340);
  local_2c = *(float *)(param_1 + 0x33c);
  FUN_00813520((int)&local_9c + 4,&local_2c,0,0,0,0);
  uVar9 = FUN_007e90f0();
  iVar12 = 0;
  pfVar13 = (float *)&DAT_00c7b640;
  puVar20 = (undefined4 *)((int)&local_9c + 4);
LAB_007fffc0:
  FUN_00428b20(5,iVar5,puVar20,pfVar13,param_1,iVar12,uVar9);
LAB_007fffcd:
  if (((int)piVar15 < 0x2e) || (0x34 < (int)piVar15)) {
    uVar11 = local_54;
    if (piVar15 != (int *)0x26) goto LAB_00800015;
    if (local_54 == 2) goto LAB_00800005;
  }
  else if ((piVar15 == (int *)0x2e) && (local_54 == 2)) {
LAB_00800005:
    uVar11 = local_54;
    FUN_0092a520(6);
LAB_00800015:
    if ((piVar15 == (int *)0x51) && (uVar11 == 1)) {
LAB_0080001f:
      FUN_00929a20(0x8f);
    }
  }
  else {
    FUN_0092a520((undefined1 *)((int)piVar15 + -0x2e));
  }
LAB_00800032:
  in_ECX = local_30;
  if (*(char *)(DAT_00c71678 + 0x265e8) == '\0') {
    FUN_007e8f90(*(undefined4 *)(*(int *)(local_30 + 4) + 100),4);
    uVar9 = FUN_007e90f0();
    *(undefined4 *)(*(int *)(in_ECX + 4) + 100) = uVar9;
  }
LAB_00800060:
  if ((*(int *)(param_1 + 0x28) == 0x10f) || (*(int *)(param_1 + 0x28) == 0x110)) {
    bVar17 = true;
  }
  else {
    bVar17 = false;
  }
  iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8);
  if (((iVar5 == 0xf) || (iVar5 == 0xd)) || (iVar5 == 8)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (!bVar17) {
    return;
  }
  if (!bVar2) {
    return;
  }
  piVar15 = *(int **)(in_ECX + 0x7300);
  piVar10 = (int *)*piVar15;
  if (piVar10 != piVar15) {
    iVar5 = 0;
    do {
      piVar1 = piVar10 + 4;
      piVar10 = (int *)*piVar10;
      iVar12 = iVar5 + 1;
      if (*piVar1 != *(int *)(param_1 + 0x28)) {
        iVar12 = iVar5;
      }
      iVar5 = iVar12;
    } while (piVar10 != piVar15);
    in_ECX = local_30;
    if (iVar12 != 0) {
      return;
    }
  }
  FUN_007e8f90(*(undefined4 *)(param_1 + 0x3ec),0x1e);
  iVar5 = *(int *)(param_1 + 0x28);
  if (iVar5 == 0x10f) {
    cVar3 = FUN_004217a0(0x32);
    if (cVar3 == '\0') {
      FUN_004d3390(0x32,1);
      *(int *)(DAT_00c71678 + 0x2675c) = *(int *)(DAT_00c71678 + 0x2675c) + 1;
      iVar5 = *(int *)(param_1 + 0x28);
      goto LAB_00800123;
    }
  }
  else {
LAB_00800123:
    if ((iVar5 == 0x110) && (cVar3 = FUN_004217a0(0x33), cVar3 == '\0')) {
      FUN_004d3390(0x33,1);
      *(int *)(DAT_00c71678 + 0x2675c) = *(int *)(DAT_00c71678 + 0x2675c) + 1;
    }
  }
  local_28 = *(float *)(param_1 + 0x340);
  local_2c = *(float *)(param_1 + 0x33c);
  FUN_00813520(&local_38,&local_2c,0,0,0,0);
  local_23 = FUN_004f8940(0xee);
  uVar11 = FUN_004f8940(0xef);
  iVar5 = *(int *)(in_ECX + 0x1264);
  local_22 = (char)uVar11;
  local_64 = (int *)(uVar11 & 0xffffff00);
  local_21 = '\0';
  if (iVar5 != 0) {
    piVar15 = *(int **)(in_ECX + 0x125c);
    do {
      iVar12 = *piVar15;
      if ((*(int *)(iVar12 + 0x28) == 5) && (*(int *)(iVar12 + 0x2c) == 100)) {
        if (*(int *)(iVar12 + 0x30) == 0xee) {
          local_21 = '\x01';
        }
        else {
          local_64 = (int *)((uint)local_64 & 0xff);
          if (*(int *)(iVar12 + 0x30) == 0xef) {
            local_64 = (int *)0x1;
          }
        }
      }
      piVar15 = piVar15 + 1;
      iVar5 = iVar5 + -1;
      param_1 = local_a4;
    } while (iVar5 != 0);
  }
  cVar3 = local_22;
  if (((local_23 == '\0') && (local_21 == '\0')) &&
     ((cVar4 = FUN_0044bfb0(0x7b), cVar3 = local_22, cVar4 == '\0' || (local_22 != '\0')))) {
    local_22 = '\x01';
  }
  else {
    local_22 = '\0';
  }
  if (((cVar3 == '\0') && ((char)local_64 == '\0')) &&
     ((cVar3 = FUN_0044bfb0(0x7b), cVar3 == '\0' || (local_23 != '\0')))) {
    local_23 = '\x01';
  }
  else {
    local_23 = '\0';
  }
  if (*(int *)(param_1 + 0x28) == 0x10f) {
    if (local_22 == '\0') {
LAB_008002a5:
      cVar3 = FUN_0044bfb0(0x7b);
      if (cVar3 == '\0') {
        iVar5 = 0;
      }
      else {
        uVar9 = FUN_007e90f0();
        iVar5 = FUN_00733610(4,uVar9,0,0,0);
        iVar12 = FUN_009be6b0(0x7b);
        if (iVar12 != 0) {
          iVar12 = FUN_007cb6e0(0x7b);
          if (iVar12 == 2) {
            uVar9 = FUN_007e90f0();
            FUN_00428b20(5,10,&local_38,&DAT_00c7b640,param_1,8,uVar9);
            local_28 = *(float *)(param_1 + 0x340);
            local_2c = *(float *)(param_1 + 0x33c);
            pfVar13 = (float *)FUN_00813520((int)&local_8c + 4,&local_2c,0,0,0,0);
            local_38 = *pfVar13;
            local_34 = pfVar13[1];
          }
          else if (iVar12 == 3) {
            uVar9 = FUN_007e90f0();
            FUN_00428b20(5,10,&local_38,&DAT_00c7b640,param_1,3,uVar9);
            local_28 = *(float *)(param_1 + 0x340);
            local_2c = *(float *)(param_1 + 0x33c);
            pfVar13 = (float *)FUN_00813520((int)&local_8c + 4,&local_2c,0,0,0,0);
            local_38 = *pfVar13;
            local_34 = pfVar13[1];
          }
        }
      }
      if (local_22 == '\0') {
        if (local_23 == '\0') {
          if (iVar5 == 0) {
            return;
          }
          goto LAB_0080041c;
        }
        goto LAB_0080029b;
      }
    }
    iVar5 = 0xee;
  }
  else {
    if ((*(int *)(param_1 + 0x28) != 0x110) || (local_23 == '\0')) goto LAB_008002a5;
LAB_0080029b:
    iVar5 = 0xef;
  }
LAB_0080041c:
  uVar9 = FUN_007e90f0();
  FUN_00428b20(5,100,&local_38,&DAT_00c7b640,param_1,iVar5,uVar9);
  return;
}

