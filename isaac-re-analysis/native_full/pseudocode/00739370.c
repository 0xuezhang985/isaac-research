/* Static decompiler output; not original source. Address 0x00739370 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00739370(int param_1,int *param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  byte bVar16;
  undefined1 uVar17;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  uint extraout_ECX_05;
  uint extraout_ECX_06;
  uint extraout_ECX_07;
  uint extraout_ECX_08;
  int *extraout_ECX_09;
  int *extraout_ECX_10;
  uint *puVar18;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  int *extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  undefined4 extraout_ECX_21;
  int *extraout_ECX_22;
  int *extraout_ECX_23;
  uint extraout_EDX;
  int *piVar19;
  int *piVar20;
  uint *puVar21;
  bool bVar22;
  float10 fVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  undefined4 in_stack_fffffe84;
  undefined4 in_stack_fffffe88;
  undefined4 uVar26;
  undefined4 uVar27;
  int local_14c;
  int *local_148;
  int *local_144;
  undefined4 local_13c;
  int *local_138;
  uint local_134;
  uint local_130;
  int *local_12c;
  uint *local_128;
  undefined1 local_124 [4];
  int *local_120;
  undefined8 local_118;
  uint *local_110;
  undefined8 local_108;
  int *local_100;
  int *local_fc;
  int *local_f8;
  int local_f4;
  int *local_f0;
  uint local_ec;
  int *local_e8;
  int local_e4;
  uint *local_e0;
  float local_dc;
  int *local_d8;
  int *local_d4;
  int *local_d0;
  char local_c9;
  undefined1 local_c8 [8];
  uint local_c0;
  undefined8 local_bc;
  undefined4 local_b4;
  int local_b0 [38];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar18 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd9e0;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_138 = (int *)0x0;
  iVar10 = in_ECX[1];
  iVar11 = *in_ECX;
  local_e4 = param_1;
  local_13c = param_3;
  local_e0 = DAT_00c71678 + 0x6244;
  local_d8 = in_ECX;
  uVar24 = FUN_0082d030(0xffffffff,local_18);
  local_12c = (int *)uVar24;
  local_134 = CONCAT31((int3)((ulonglong)uVar24 >> 0x28),1);
  local_130 = 0xffffffff;
  local_14c = -1;
  iVar5 = FUN_00706940();
  local_120 = (int *)(iVar5 + 0x18);
  if ((*(char *)(iVar5 + 0x74) == '\0') || (iVar11 != 0xb)) {
    uVar8 = FUN_00422830(iVar11,iVar10,puVar18 + 0x6bdc);
    piVar6 = local_d8;
    puVar18 = (uint *)(local_d8 + 0x60b5);
    uVar9 = *puVar18;
    if (uVar9 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar9 = *puVar18;
      if (uVar9 == 0) {
        pcVar3 = (code *)swi(3);
        uVar8 = (*pcVar3)();
        return uVar8;
      }
    }
    uVar9 = uVar9 >> ((byte)piVar6[0x60b6] & 0x1f) ^ uVar9;
    uVar9 = uVar9 << ((byte)piVar6[0x60b7] & 0x1f) ^ uVar9;
    *puVar18 = uVar9 >> ((byte)piVar6[0x60b8] & 0x1f) ^ uVar9;
    iVar10 = FUN_00739080();
    if (iVar10 == 0) {
LAB_007394ce:
      FUN_00a112c0(1,
                   "[warn] could not find matching boss room (boss id: %d) for the current stage\n",
                   uVar8);
      ExceptionList = local_10;
      return 0;
    }
    local_f0 = (int *)FUN_009aef10(*(undefined4 *)(iVar10 + 0x48),iVar10 + 0x38,0);
    if (local_f0 == (int *)0x0) {
      ExceptionList = local_10;
      return 0;
    }
    uVar9 = *puVar18;
    local_d8[0x60c5] = local_d8[0x60b3];
    local_d8[0x60cc] = local_d8[0x60b3];
    in_stack_fffffe88 = 0x73952d;
    FUN_00738ab0(local_f0,iVar10,uVar9,local_f0,0);
    if (*local_d8 == 0xc) {
      iVar10 = FUN_007e9020(4);
      local_fc = (int *)(iVar10 + 5);
      local_108 = 0;
      local_100 = (undefined4 *)0x0;
      local_8 = 1;
      FUN_00752980(extraout_ECX);
      piVar19 = (int *)0x0;
      local_b0[0] = 0x3c;
      local_b0[1] = 0x2b;
      local_b0[2] = 0x32;
      local_b0[3] = 0x17;
      local_b0[0x24] = 0x1a;
      local_b0[4] = 0x43;
      local_b0[5] = 0x45;
      local_b0[6] = 0x3d;
      local_b0[7] = 0x39;
      local_b0[8] = 0x2c;
      local_b0[9] = 0x40;
      local_b0[10] = 0x38;
      local_b0[0xb] = 0x41;
      local_b0[0xc] = 0x2f;
      local_b0[0xd] = 0x2d;
      local_b0[0xe] = 0x2b;
      local_b0[0xf] = 0x32;
      local_b0[0x10] = 0x34;
      local_b0[0x11] = 9;
      local_b0[0x12] = 10;
      local_b0[0x13] = 0x12;
      local_b0[0x14] = 0x20;
      local_b0[0x15] = 0x24;
      local_b0[0x16] = 0x1b;
      local_b0[0x17] = 0xd;
      local_b0[0x18] = 0xe;
      local_b0[0x19] = 0x14;
      local_b0[0x1a] = 0x11;
      local_b0[0x1b] = 0x1c;
      local_b0[0x1c] = 2;
      local_b0[0x1d] = 1;
      local_b0[0x1e] = 0x15;
      local_b0[0x1f] = 3;
      local_b0[0x20] = 4;
      local_b0[0x21] = 0x22;
      local_b0[0x22] = 0x25;
      local_b0[0x23] = 0x1d;
      piVar20 = local_100;
      puVar14 = local_108._4_4_;
      do {
        if ((((piVar19 != (int *)&DAT_00000037) && (piVar19 != (int *)&DAT_0000003f)) &&
            (piVar19 != (int *)&DAT_00000006)) && (piVar19 != (int *)0x3e)) {
          piVar7 = local_b0;
          if (piVar7 != local_b0 + 0x25) {
            do {
              if ((int *)*piVar7 == piVar19) break;
              piVar7 = piVar7 + 1;
            } while (piVar7 != local_b0 + 0x25);
          }
          local_d4 = local_b0 + 0x25;
          if (piVar7 == local_b0 + 0x25) {
            local_d4 = piVar19;
            if (puVar14 == piVar20) {
              FUN_0042c920(puVar14,&local_d4);
              piVar20 = local_100;
              puVar14 = local_108._4_4_;
            }
            else {
              *puVar14 = piVar19;
              local_108 = CONCAT44(puVar14 + 1,(int)local_108);
              puVar14 = puVar14 + 1;
            }
          }
        }
        piVar19 = (int *)((int)piVar19 + 1);
      } while ((int)piVar19 < 0x46);
      iVar10 = (int)local_108;
      local_e8 = (int *)((int)puVar14 - (int)local_108 >> 2);
      piVar20 = local_e8;
      while (piVar20 = (int *)((int)piVar20 - 1), 0 < (int)piVar20) {
        uVar9 = *puVar18;
        if (uVar9 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar9 = *puVar18;
          if (uVar9 == 0) {
            pcVar3 = (code *)swi(3);
            uVar8 = (*pcVar3)();
            return uVar8;
          }
        }
        uVar9 = uVar9 >> ((byte)piVar6[0x60b6] & 0x1f) ^ uVar9;
        uVar9 = uVar9 << ((byte)piVar6[0x60b7] & 0x1f) ^ uVar9;
        uVar9 = uVar9 >> ((byte)piVar6[0x60b8] & 0x1f) ^ uVar9;
        uVar12 = 0;
        *puVar18 = uVar9;
        if (local_e8 != (int *)0x0) {
          uVar12 = uVar9 % (uint)local_e8;
        }
        uVar8 = *(undefined4 *)(iVar10 + (int)piVar20 * 4);
        local_e8 = (int *)((int)local_e8 - 1);
        *(undefined4 *)(iVar10 + (int)piVar20 * 4) = *(undefined4 *)(iVar10 + uVar12 * 4);
        *(undefined4 *)(iVar10 + uVar12 * 4) = uVar8;
      }
      local_e8 = (int *)0x0;
      if (0 < (int)local_fc) {
        do {
          uVar9 = *puVar18;
          local_d4 = *(int **)(iVar10 + (int)local_e8 * 4);
          if (uVar9 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar9 = *puVar18;
            if (uVar9 == 0) {
              pcVar3 = (code *)swi(3);
              uVar8 = (*pcVar3)();
              return uVar8;
            }
          }
          uVar9 = uVar9 >> ((byte)piVar6[0x60b6] & 0x1f) ^ uVar9;
          uVar9 = uVar9 << ((byte)piVar6[0x60b7] & 0x1f) ^ uVar9;
          *puVar18 = uVar9 >> ((byte)piVar6[0x60b8] & 0x1f) ^ uVar9;
          iVar11 = FUN_00739080();
          if (iVar11 == 0) {
            FUN_00a112c0(1,
                         "[warn] could not find matching boss room (boss id: %d) for the current stage\n"
                         ,local_d4);
            if (iVar10 == 0) {
              ExceptionList = local_10;
              return 0;
            }
            uVar9 = (int)local_100 - iVar10 & 0xfffffffc;
            iVar11 = iVar10;
            if (0xfff < uVar9) {
              iVar11 = *(int *)(iVar10 + -4);
              uVar9 = uVar9 + 0x23;
              if (0x1f < (iVar10 - iVar11) - 4U) goto LAB_00739809;
            }
            FUN_00aef15c(iVar11,uVar9);
            ExceptionList = local_10;
            return 0;
          }
          local_f0 = (int *)FUN_009aef10(*(undefined4 *)(iVar11 + 0x48),iVar11 + 0x38,1);
          if (local_f0 == (int *)0x0) {
            if ((int)local_e8 < 5) {
              if (iVar10 == 0) {
                ExceptionList = local_10;
                return 0;
              }
              uVar9 = (int)local_100 - iVar10 & 0xfffffffc;
              iVar11 = iVar10;
              if (0xfff < uVar9) {
                iVar11 = *(int *)(iVar10 + -4);
                uVar9 = uVar9 + 0x23;
                if (0x1f < (iVar10 - iVar11) - 4U) goto LAB_00739809;
              }
              FUN_00aef15c(iVar11,uVar9);
              ExceptionList = local_10;
              return 0;
            }
            break;
          }
          uVar9 = *puVar18;
          local_d8[0x60c5] = local_d8[0x60b3];
          in_stack_fffffe88 = 0x7397ad;
          FUN_00738ab0(local_f0,iVar11,uVar9,local_f0,0);
          local_e8 = (int *)((int)local_e8 + 1);
        } while ((int)local_e8 < (int)local_fc);
      }
      local_8 = 0xffffffff;
      if (iVar10 != 0) {
        uVar9 = ((int)local_100 - iVar10 >> 2) * 4;
        iVar11 = iVar10;
        if (0xfff < uVar9) {
          iVar11 = *(int *)(iVar10 + -4);
          uVar9 = uVar9 + 0x23;
          if (0x1f < (iVar10 - iVar11) - 4U) {
LAB_00739809:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar11,uVar9);
        local_108 = 0;
        local_100 = (undefined4 *)0x0;
      }
    }
    puVar18 = DAT_00c71678;
    uVar9 = DAT_00c71678[0x9954];
    uVar12 = local_d8[3];
    uVar13 = FUN_006f9400();
    uVar15 = FUN_006f95a0();
    piVar6 = local_d8;
    if ((~uVar15 & (uVar13 | uVar9 | uVar12) & 2) == 0) {
      uVar8 = extraout_ECX_00;
      if (local_f0 == (int *)0x0) goto LAB_00739a1e;
    }
    else {
      local_fc = (int *)local_d8[0x60b5];
      uVar8 = FUN_00422830(*local_d8 + 1,local_d8[1],puVar18 + 0x6bdc);
      uVar9 = piVar6[0x60b5];
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = piVar6[0x60b5];
        if (uVar9 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar9 = uVar9 >> ((byte)piVar6[0x60b6] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)piVar6[0x60b7] & 0x1f) ^ uVar9;
      piVar6[0x60b5] = uVar9 >> ((byte)piVar6[0x60b8] & 0x1f) ^ uVar9;
      iVar10 = FUN_00739080();
      if (iVar10 == 0) goto LAB_007394ce;
      local_f0 = (int *)FUN_009aef10(*(undefined4 *)(iVar10 + 0x48),iVar10 + 0x38,0);
      piVar6[0x60c5] = piVar6[0x60b3];
      if (local_f0 == (int *)0x0) {
        ExceptionList = local_10;
        return 0;
      }
      in_stack_fffffe88 = 0x7399cc;
      FUN_00738ab0(local_f0,iVar10,piVar6[0x60b5],piVar6[0x60b3],0);
      piVar6[0x60b5] = (int)local_fc;
      piVar6[0x60b6] = 5;
      piVar6[0x60b7] = 9;
      piVar6[0x60b8] = 7;
      uVar8 = extraout_ECX_01;
    }
    FUN_009b1860(local_f0,uVar8);
    puVar18 = DAT_00c71678;
  }
  else {
    if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
       (FUN_00aef29d(&DAT_00c8108c), puVar18 = DAT_00c71678, DAT_00c8108c == -1)) {
      local_8 = 0;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_8 = 0xffffffff;
      FUN_00aef253(&DAT_00c8108c);
      puVar18 = DAT_00c71678;
    }
    piVar6 = &DAT_00c81098;
    if ((uint)local_d8[0x60c3] < 3) {
      piVar6 = local_d8 + 0x5c35;
    }
    local_d8[0x60c5] = *piVar6;
  }
LAB_00739a1e:
  piVar20 = local_d8;
  piVar6 = local_120;
  local_fc = (int *)0x8;
  FUN_004288a0(&local_108,&local_fc);
  if (((*(char *)((int)local_100 + 0xd) != '\0') || (8 < local_100[4])) ||
     (local_100 == (undefined4 *)*piVar6)) {
    uVar9 = piVar20[0x60b5];
    if (uVar9 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar9 = piVar20[0x60b5];
      puVar18 = DAT_00c71678;
      if (uVar9 == 0) {
        pcVar3 = (code *)swi(3);
        uVar8 = (*pcVar3)();
        return uVar8;
      }
    }
    uVar9 = uVar9 >> ((byte)piVar20[0x60b6] & 0x1f) ^ uVar9;
    local_bc = 0x500000002;
    uVar9 = uVar9 << ((byte)piVar20[0x60b7] & 0x1f) ^ uVar9;
    uVar9 = uVar9 >> ((byte)piVar20[0x60b8] & 0x1f) ^ uVar9;
    local_fc = (int *)0xf;
    piVar20[0x60b5] = uVar9;
    piVar6 = (int *)0x1;
    iVar10 = FUN_009be080(0x24d,puVar18 + 0x6eaa,1);
    if (iVar10 != 0) {
      piVar6 = (int *)0x2;
    }
    iVar10 = 0;
    local_f0 = piVar6;
    do {
      local_d4 = (int *)0x0;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar3 = (code *)swi(3);
        uVar8 = (*pcVar3)();
        return uVar8;
      }
      uVar9 = uVar9 >> ((byte)local_bc & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)((ulonglong)local_bc >> 0x20) & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)local_fc & 0x1f) ^ uVar9;
      in_stack_fffffe88 = 0xffffffff;
      in_stack_fffffe84 = 0;
      iVar11 = FUN_0082c7d0(uVar9,1,0,8,0xd,0,0xffffffff,1,10,&local_d4,0xffffffff,0xffffffff);
      iVar5 = FUN_009ae0e0(*(undefined4 *)(iVar11 + 0x48),iVar11 + 0x38);
      if (iVar5 == 0) {
        puVar18 = DAT_00c71678;
        if (iVar10 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        break;
      }
      in_stack_fffffe88 = 0x739b92;
      FUN_00738ab0(iVar5,iVar11,uVar9,extraout_ECX_02,0);
      iVar10 = iVar10 + 1;
      puVar18 = DAT_00c71678;
    } while (iVar10 < (int)local_f0);
  }
  piVar6 = local_d8;
  uVar9 = local_d8[0x60b5];
  puVar21 = (uint *)(local_d8 + 0x60b5);
  local_128 = puVar21;
  if (uVar9 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar9 = *puVar21;
    puVar18 = DAT_00c71678;
    if (uVar9 == 0) {
      pcVar3 = (code *)swi(3);
      uVar8 = (*pcVar3)();
      return uVar8;
    }
  }
  uVar9 = uVar9 >> ((byte)piVar6[0x60b6] & 0x1f) ^ uVar9;
  uVar9 = uVar9 << ((byte)piVar6[0x60b7] & 0x1f) ^ uVar9;
  local_fc = (int *)(uVar9 >> ((byte)piVar6[0x60b8] & 0x1f) ^ uVar9);
  *puVar21 = (uint)local_fc;
  if (((*piVar6 < 7) ||
      ((*piVar6 < 9 && (cVar4 = FUN_0044bfb0(0x6e), puVar18 = DAT_00c71678, cVar4 != '\0')))) ||
     ((*piVar6 == 10 &&
      (((piVar6[1] == 0 && (cVar4 = FUN_0044bfb0(0xa1), puVar18 = DAT_00c71678, cVar4 != '\0')) ||
       ((*piVar6 == 10 &&
        ((piVar6[1] == 1 && (cVar4 = FUN_0044bfb0(0x9b), puVar18 = DAT_00c71678, cVar4 != '\0'))))))
      )))) {
    local_d4 = (int *)0x2;
    FUN_004288a0(&local_108,&local_d4);
    if (((*(char *)((int)local_100 + 0xd) != '\0') ||
        ((2 < local_100[4] || (local_100 == (undefined4 *)*local_120)))) &&
       ((int)puVar18[0x99dd] < 3)) {
      if ((*(char *)(DAT_00c7169c + 0xe3) == '\0') &&
         ((*(int *)(DAT_00c7169c + 8) != 2 ||
          ((puVar18[0x998c] == 0 && (*(char *)((int)puVar18 + 0x26589) == '\0')))))) {
        local_dc = 1.4013e-45;
      }
      else {
        local_dc = 2.8026e-45;
      }
      if ((*(char *)(DAT_00c7169c + 0xe4) == '\0') &&
         ((*(int *)(DAT_00c7169c + 8) != 2 ||
          ((puVar18[0x998c] == 0 && (*(char *)((int)puVar18 + 0x26589) == '\0')))))) {
        local_e8 = (int *)0x1;
      }
      else {
        local_e8 = (int *)0x2;
      }
      if ((*(char *)(DAT_00c7169c + 0xe5) != '\0') ||
         ((*(int *)(DAT_00c7169c + 8) == 2 &&
          ((puVar18[0x998c] != 0 || (*(char *)((int)puVar18 + 0x26589) != '\0')))))) {
        local_dc = (float)((int)local_dc + 1);
      }
      if ((*(char *)(DAT_00c7169c + 0xe6) != '\0') ||
         ((*(int *)(DAT_00c7169c + 8) == 2 &&
          ((puVar18[0x998c] != 0 || (*(char *)((int)puVar18 + 0x26589) != '\0')))))) {
        local_e8 = (int *)((int)local_e8 + 1);
      }
      uVar9 = *puVar21;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar21;
        puVar18 = DAT_00c71678;
        if (uVar9 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar9 = uVar9 >> ((byte)piVar6[0x60b6] & 0x1f) ^ uVar9;
      local_108 = 0x300000003;
      uVar9 = uVar9 << ((byte)piVar6[0x60b7] & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)piVar6[0x60b8] & 0x1f) ^ uVar9;
      local_f0 = (int *)0x1a;
      *puVar21 = uVar9;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar3 = (code *)swi(3);
        uVar8 = (*pcVar3)();
        return uVar8;
      }
      uVar9 = uVar9 >> 3 ^ uVar9;
      uVar9 = uVar9 << 3 ^ uVar9;
      uVar9 = uVar9 >> 0x1a ^ uVar9;
      local_130 = uVar9 % (uint)local_dc;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar3 = (code *)swi(3);
        uVar8 = (*pcVar3)();
        return uVar8;
      }
      uVar9 = uVar9 >> 3 ^ uVar9;
      uVar9 = uVar9 << 3 ^ uVar9;
      local_d4 = (int *)(uVar9 >> 0x1a ^ uVar9);
      uVar9 = local_130 + (uint)local_d4 % (uint)local_e8;
      if (local_d4 == (int *)0x0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar3 = (code *)swi(3);
        uVar8 = (*pcVar3)();
        return uVar8;
      }
      local_130 = (uint)local_d4 >> 3 ^ (uint)local_d4;
      local_130 = local_130 << 3 ^ local_130;
      local_130 = local_130 >> 0x1a ^ local_130;
      if (((local_130 & 1) == 0) || ((puVar18[0x9a72] != 1 && (puVar18[0x9a72] != 3)))) {
        uVar9 = ((int)local_dc - 2U) + (int)local_e8;
      }
      iVar10 = FUN_009be6b0(0x53);
      if (iVar10 == 0) {
        local_e8 = (int *)0x0;
      }
      else {
        local_e8 = (int *)FUN_007cb6e0(0x53);
      }
      piVar20 = local_e8;
      if (local_130 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar3 = (code *)swi(3);
        uVar8 = (*pcVar3)();
        return uVar8;
      }
      uVar12 = local_130 >> ((byte)local_108 & 0x1f) ^ local_130;
      uVar12 = uVar12 << ((byte)((ulonglong)local_108 >> 0x20) & 0x1f) ^ uVar12;
      local_d4 = (int *)(uVar12 >> ((byte)local_f0 & 0x1f) ^ uVar12);
      if ((char)local_d4 != '\0') {
        if ((((uint)local_d4 & 0xff) != 1) || (uVar9 < 2)) goto LAB_0073a000;
        local_e8 = (int *)0x0;
        local_dc = 0.0;
        goto LAB_00739faa;
      }
      if ((int)local_e8 < 2) {
        uVar9 = 0xb;
LAB_0073a036:
        local_dc = 0.0;
        local_e8 = (int *)0x0;
        if (*DAT_00c71678 == 10) {
          local_e8 = (int *)0x0;
          if ((DAT_00c71678[1] == 0) &&
             (local_e8 = (int *)FUN_009be6b0(0xa1), local_e8 != (int *)0x0)) {
            local_dc = 0.0;
            iVar10 = FUN_007cb6e0(0xa1);
            if (1 < iVar10) goto LAB_0073a139;
          }
          local_dc = 0.0;
          if ((((*DAT_00c71678 == 10) && (local_dc = 0.0, DAT_00c71678[1] == 1)) &&
              (local_dc = (float)FUN_009be6b0(0x9b), local_dc != 0.0)) &&
             (iVar10 = FUN_007cb6e0(0x9b), 1 < iVar10)) goto LAB_0073a139;
        }
        if (((*DAT_00c71678 == 7) || (*DAT_00c71678 == 8)) &&
           ((iVar10 = FUN_009be6b0(0x6e), iVar10 != 0 && (iVar10 = FUN_007cb6e0(0x6e), 1 < iVar10)))
           ) {
LAB_0073a139:
          if (uVar9 != 4) {
            if (local_d4 == (int *)0x0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar3 = (code *)swi(3);
              uVar8 = (*pcVar3)();
              return uVar8;
            }
            uVar12 = (uint)local_d4 >> ((byte)local_108 & 0x1f) ^ (uint)local_d4;
            uVar12 = uVar12 << ((byte)((ulonglong)local_108 >> 0x20) & 0x1f) ^ uVar12;
            if (((uVar12 >> ((byte)local_f0 & 0x1f) ^ uVar12) & 3) != 0) {
              if (uVar9 == 0xb) {
                uVar9 = 0;
              }
              else if (uVar9 < 4) {
                uVar9 = uVar9 + 1;
              }
              goto LAB_00739fb5;
            }
          }
LAB_00739faa:
          uVar9 = 10;
        }
      }
      else {
LAB_0073a000:
        local_e8 = (int *)0x0;
        local_dc = 0.0;
        if (uVar9 != 10) {
          local_dc = 0.0;
          local_e8 = (int *)0x0;
          if ((int)piVar20 < 3) goto LAB_0073a036;
          goto LAB_0073a139;
        }
      }
LAB_00739fb5:
      for (piVar20 = (int *)DAT_00c71678[0x6eaa]; piVar20 != (int *)DAT_00c71678[0x6eab];
          piVar20 = piVar20 + 1) {
        iVar10 = *piVar20;
        if (((*(int *)(iVar10 + 0x2c) == 0) && (*(char *)(iVar10 + 0x20a9) == '\0')) &&
           (*(int *)(iVar10 + 0x13c0) == 0x21)) {
          uVar9 = uVar9 + 100;
          break;
        }
      }
      uVar12 = *puVar21;
      local_130 = 0;
      if (uVar12 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar12 = *puVar21;
        if (uVar12 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar12 = uVar12 >> ((byte)piVar6[0x60b6] & 0x1f) ^ uVar12;
      uVar12 = uVar12 << ((byte)piVar6[0x60b7] & 0x1f) ^ uVar12;
      uVar12 = uVar12 >> ((byte)piVar6[0x60b8] & 0x1f) ^ uVar12;
      in_stack_fffffe84 = 0;
      *puVar21 = uVar12;
      iVar10 = FUN_0082c7d0(uVar12,1,0,2,0xd,0,0xffffffff,1,10,&local_130,uVar9,0xffffffff);
      iVar11 = FUN_009ae0e0(*(undefined4 *)(iVar10 + 0x48),iVar10 + 0x38);
      piVar6 = local_d8;
      if (iVar11 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      local_d4 = (int *)0x0;
      local_130 = local_d8[0x60b3];
      in_stack_fffffe88 = 0x73a25b;
      FUN_00738ab0(iVar11,iVar10,*puVar21,&local_d4,&local_d4);
      puVar18 = DAT_00c71678;
      if ((*DAT_00c71678 == 10) &&
         ((((DAT_00c71678[1] == 0 && (local_e8 != (int *)0x0)) &&
           (iVar10 = FUN_007cb6e0(0xa1), 2 < iVar10)) ||
          (((puVar18 = DAT_00c71678, *DAT_00c71678 == 10 && (DAT_00c71678[1] == 1)) &&
           ((local_dc != 0.0 && (iVar10 = FUN_007cb6e0(0x9b), puVar18 = DAT_00c71678, 2 < iVar10))))
          )))) {
        local_d4[0xf] = local_d4[0xf] | 4;
        puVar18 = DAT_00c71678;
      }
    }
  }
  if (((*piVar6 < 7) ||
      ((*piVar6 < 9 && (cVar4 = FUN_0044bfb0(0x6f), puVar18 = DAT_00c71678, cVar4 != '\0')))) ||
     ((*piVar6 == 10 &&
      (((piVar6[1] == 0 && (cVar4 = FUN_0044bfb0(0xa1), puVar18 = DAT_00c71678, cVar4 != '\0')) ||
       ((*piVar6 == 10 &&
        ((piVar6[1] == 1 && (cVar4 = FUN_0044bfb0(0x9b), puVar18 = DAT_00c71678, cVar4 != '\0'))))))
      )))) {
    local_d4 = (int *)&DAT_00000004;
    FUN_004288a0(&local_108,&local_d4);
    if ((*(char *)((int)local_100 + 0xd) == '\0') &&
       ((local_100[4] < 5 && (local_100 != (undefined4 *)*local_120)))) goto LAB_0073a383;
    local_f0 = (int *)0x0;
    do {
      uVar9 = *puVar21;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar21;
        puVar18 = DAT_00c71678;
        if (uVar9 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
      *puVar21 = uVar9;
      if (uVar9 % 100 == 0) {
LAB_0073a685:
        if (((*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 < 0x71) ||
            (iVar10 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x1c0), iVar10 == 0)) ||
           (local_c9 = '\x01', (*(uint *)(iVar10 + 0xb8) & 0x80000000) == 0)) {
          local_c9 = '\0';
        }
        piVar6 = (int *)puVar18[0x6eaa];
        if (piVar6 != (int *)puVar18[0x6eab]) {
          do {
            local_d4 = (int *)*piVar6;
            if (local_d4[0xb] == 0) {
              cVar4 = FUN_00771550(0x70,0);
              if (cVar4 != '\0') goto LAB_0073a737;
              if (((local_c9 != '\0') && (local_d4[0x79b] != 0)) &&
                 (cVar4 = FUN_00771550(0x70,0), cVar4 != '\0')) {
                local_d4 = (int *)local_d4[0x79b];
                goto LAB_0073a737;
              }
            }
            piVar6 = piVar6 + 1;
          } while (piVar6 != (int *)puVar18[0x6eab]);
        }
        local_d4 = (int *)0x0;
LAB_0073a737:
        bVar16 = (local_d4 != (int *)0x0) * '\x02' + 1;
      }
      else {
        iVar11 = FUN_009bea80(0x52);
        iVar10 = 1;
        if (1 < iVar11) {
          iVar10 = iVar11;
        }
        uVar9 = *puVar21;
        if (uVar9 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar9 = *puVar21;
          if (uVar9 == 0) {
            pcVar3 = (code *)swi(3);
            uVar8 = (*pcVar3)();
            return uVar8;
          }
        }
        uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
        uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
        uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
        *puVar21 = uVar9;
        puVar18 = DAT_00c71678;
        if (((int)(100 / (longlong)iVar10) == 0) ||
           ((uint)((ulonglong)uVar9 % (100 / (longlong)iVar10 & 0xffffffffU)) < 0xf)) {
          if ((*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 < 0x53) ||
             ((iVar10 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x148), iVar10 == 0 ||
              (local_c9 = '\x01', (*(uint *)(iVar10 + 0xb8) & 0x80000000) == 0)))) {
            local_c9 = '\0';
          }
          piVar6 = (int *)DAT_00c71678[0x6eaa];
          if (piVar6 != (int *)DAT_00c71678[0x6eab]) {
            do {
              local_d4 = (int *)*piVar6;
              if (local_d4[0xb] == 0) {
                cVar4 = FUN_00771550(0x52,0);
                if (cVar4 == '\0') {
                  if (((local_c9 == '\0') || (local_d4[0x79b] == 0)) ||
                     (cVar4 = FUN_00771550(0x52,0), cVar4 == '\0')) goto LAB_0073a58a;
                  local_d4 = (int *)local_d4[0x79b];
                }
                puVar18 = DAT_00c71678;
                if (local_d4 != (int *)0x0) goto LAB_0073a685;
                break;
              }
LAB_0073a58a:
              piVar6 = piVar6 + 1;
            } while (piVar6 != (int *)puVar18[0x6eab]);
          }
        }
        puVar18 = DAT_00c71678;
        if (DAT_00c71678[0x998f] == 0x13) goto LAB_0073a685;
        if (((*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 < 0x71) ||
            (iVar10 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + 0x1c0), iVar10 == 0)) ||
           (local_c9 = '\x01', (*(uint *)(iVar10 + 0xb8) & 0x80000000) == 0)) {
          local_c9 = '\0';
        }
        piVar6 = (int *)DAT_00c71678[0x6eaa];
        if (piVar6 != (int *)DAT_00c71678[0x6eab]) {
          do {
            local_d4 = (int *)*piVar6;
            if (local_d4[0xb] == 0) {
              cVar4 = FUN_00771550(0x70,0);
              if (cVar4 != '\0') {
                bVar16 = -(local_d4 != (int *)0x0) & 2;
                goto LAB_0073a745;
              }
              if (((local_c9 != '\0') && (local_d4[0x79b] != 0)) &&
                 (cVar4 = FUN_00771550(0x70,0), cVar4 != '\0')) {
                bVar16 = -(local_d4[0x79b] != 0) & 2;
                goto LAB_0073a745;
              }
            }
            piVar6 = piVar6 + 1;
          } while (piVar6 != (int *)puVar18[0x6eab]);
        }
        bVar16 = 0;
      }
LAB_0073a745:
      uVar9 = *puVar21;
      local_d4 = (int *)0x0;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar21;
        if (uVar9 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
      *puVar21 = uVar9;
      iVar10 = FUN_0082cdd0(uVar9,1,local_12c,0,4,0xd,in_stack_fffffe84,in_stack_fffffe88,1,10,
                            &local_d4,bVar16,puVar21[3]);
      iVar11 = FUN_009ae0e0(*(undefined4 *)(iVar10 + 0x48),iVar10 + 0x38);
      if (iVar11 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      local_d4 = (int *)0x0;
      in_stack_fffffe88 = 0x73a7ef;
      FUN_00738ab0(iVar11,iVar10,*puVar21,&local_d4,&local_d4);
      piVar6 = local_d4;
      if (((local_d4 != (int *)0x0) && (*DAT_00c71678 == 10)) &&
         (((DAT_00c71678[1] == 0 &&
           ((iVar10 = FUN_009be6b0(0xa1), iVar10 != 0 && (iVar10 = FUN_007cb6e0(0xa1), 2 < iVar10)))
           ) || ((*DAT_00c71678 == 10 &&
                 (((DAT_00c71678[1] == 1 && (iVar10 = FUN_009be6b0(0x9b), iVar10 != 0)) &&
                  (iVar10 = FUN_007cb6e0(0x9b), 2 < iVar10)))))))) {
        piVar6[0xf] = piVar6[0xf] | 4;
      }
      puVar18 = DAT_00c71678;
      if (local_f0 == (int *)0x0) {
        local_e8 = (int *)*puVar21;
      }
      uVar9 = DAT_00c71678[0x9954];
      uVar12 = local_d8[3];
      uVar13 = FUN_006f9400();
      uVar15 = FUN_006f95a0();
      puVar21 = local_128;
    } while (((~uVar15 & (uVar13 | uVar9 | uVar12) & 2) != 0) &&
            (local_f0 = (int *)((int)local_f0 + 1), local_f0 < (int *)0x2));
    *local_128 = (uint)local_e8;
    local_128[1] = 5;
    local_128[2] = 9;
    local_128[3] = 7;
  }
  else {
LAB_0073a383:
    iVar10 = FUN_00706940();
    if ((*(int *)(iVar10 + 0x80) == 2) && (cVar4 = FUN_0074ef70(), cVar4 != '\0')) {
      local_d4 = (int *)0x0;
      uVar8 = FUN_007e90f0();
      iVar10 = FUN_0082cdd0(uVar8,1,local_12c,0,4,0xd,in_stack_fffffe84,in_stack_fffffe88,1,10,
                            &local_d4,0,extraout_ECX_03);
      iVar11 = FUN_009ae0e0(*(undefined4 *)(iVar10 + 0x48),iVar10 + 0x38);
      if (iVar11 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      FUN_00738ab0(iVar11,iVar10,*puVar21,extraout_ECX_04,0);
    }
  }
  fVar23 = (float10)FUN_0074dbd0();
  uVar9 = *puVar21;
  local_d4 = (int *)0x0;
  local_f0 = (int *)(float)fVar23;
  if (uVar9 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar9 = *puVar21;
    if (uVar9 == 0) {
      pcVar3 = (code *)swi(3);
      uVar8 = (*pcVar3)();
      return uVar8;
    }
  }
  uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
  uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
  uVar8 = 0xffffffff;
  uVar12 = 0;
  uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
  *puVar21 = uVar9;
  local_e8 = (int *)FUN_0082c7d0(uVar9,1,0,0x18,0xd,0,0xffffffff,1,10,&local_d4,0xffffffff,
                                 0xffffffff);
  local_dc = (float)FUN_009ae0e0(local_e8[0x12],local_e8 + 0xe);
  piVar6 = local_120;
  local_d4 = (int *)0x18;
  FUN_004288a0(&local_108,&local_d4);
  if ((*(char *)((int)local_100 + 0xd) == '\0') && (local_100[4] < 0x19)) {
    puVar14 = (undefined4 *)*piVar6;
    if (local_100 == puVar14) goto LAB_0073aa0d;
LAB_0073aa42:
    if (local_dc != 0.0) {
LAB_0073ab1d:
      puVar14 = *(undefined4 **)(local_e4 + 0x374);
      if (puVar14 == *(undefined4 **)(local_e4 + 0x378)) {
        FUN_0042c920(puVar14,(undefined4 *)((int)local_dc + 4));
      }
      else {
        *puVar14 = *(undefined4 *)((int)local_dc + 4);
        *(int *)(local_e4 + 0x374) = *(int *)(local_e4 + 0x374) + 4;
      }
    }
  }
  else {
    puVar14 = (undefined4 *)*piVar6;
LAB_0073aa0d:
    local_d4 = (int *)&DAT_00000004;
    FUN_004288a0(&local_108,&local_d4);
    if (((*(char *)((int)local_100 + 0xd) == '\0') && (local_100[4] < 5)) && (local_100 != puVar14))
    goto LAB_0073aa42;
    if (local_dc != 0.0) {
      uVar9 = *puVar21;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar21;
        if (uVar9 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
      *puVar21 = uVar9;
      if (((float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-((int)uVar9 >> 0x1f)]) *
           2.3283062e-10 < (float)local_f0) &&
         ((*(char *)(DAT_00c7169c + 0x1e2) != '\0' ||
          (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (uint *)0x0)) &&
           ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))))) {
        uVar8 = 0x73ab15;
        FUN_00738ab0(local_dc,local_e8,uVar9,puVar21[3],0);
        goto LAB_0073ab45;
      }
      goto LAB_0073ab1d;
    }
  }
LAB_0073ab45:
  if (*local_d8 < 0xb) {
    uVar9 = *puVar21;
    if (uVar9 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar9 = *puVar21;
      if (uVar9 == 0) {
        pcVar3 = (code *)swi(3);
        uVar8 = (*pcVar3)();
        return uVar8;
      }
    }
    uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
    uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
    uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
    *puVar21 = uVar9;
    if (uVar9 == (uVar9 / 0x32) * 0x32) {
LAB_0073ac24:
      piVar6 = local_120;
      local_d4 = (int *)0x15;
      FUN_004288a0(&local_108,&local_d4);
      if ((*(char *)((int)local_100 + 0xd) == '\0') &&
         ((local_100[4] < 0x16 && (local_100 != (undefined4 *)*piVar6)))) goto LAB_0073adeb;
      uVar9 = *puVar21;
      local_d4 = (int *)0x0;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar21;
        if (uVar9 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
      *puVar21 = uVar9;
      local_d4 = (int *)FUN_0082c7d0(uVar9,1,0,0x15,0xd,0,0xffffffff,1,10,&local_d4,0xffffffff,
                                     0xffffffff);
    }
    else {
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar21;
        if (uVar9 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar9 = uVar9 >> ((byte)local_d8[0x60b6] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)local_d8[0x60b7] & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)local_d8[0x60b8] & 0x1f) ^ uVar9;
      *puVar21 = uVar9;
      piVar6 = local_120;
      if ((uVar9 % 5 == 0) &&
         (iVar10 = FUN_00417870(0), piVar6 = local_120, 1 < *(int *)(iVar10 + 0x135c)))
      goto LAB_0073ac24;
LAB_0073adeb:
      uVar9 = *puVar21;
      local_d4 = (int *)0x0;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar21;
        if (uVar9 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
      *puVar21 = uVar9;
      local_d4 = (int *)FUN_0082c7d0(uVar9,1,0,0xd,0xd,0,0xffffffff,1,10,&local_d4,0xffffffff,
                                     0xffffffff);
    }
    local_f0 = (int *)FUN_009ae0e0(local_d4[0x12],local_d4 + 0xe);
    local_e8 = (int *)0xd;
    FUN_004288a0(&local_108,&local_e8);
    if ((*(char *)((int)local_100 + 0xd) != '\0') || (piVar20 = local_100, 0xd < local_100[4])) {
      piVar20 = (int *)*piVar6;
    }
    puVar18 = DAT_00c71678;
    if (piVar20 == (undefined4 *)*piVar6) {
      uVar9 = *puVar21;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar21;
        if (uVar9 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
      *puVar21 = uVar9;
      uVar12 = (uVar9 / 7) * 7;
      puVar18 = DAT_00c71678;
      if (uVar9 != uVar12) {
        FUN_007e90f0();
        puVar18 = DAT_00c71678;
        uVar9 = *puVar21;
        if (((uVar9 & 3) != 0) ||
           (((cVar4 = FUN_009beb30(0), uVar12 = extraout_ECX_05, cVar4 == '\0' &&
             (iVar10 = FUN_009be630(8), uVar12 = extraout_ECX_06, iVar10 == 0)) &&
            (iVar10 = FUN_009be630(0xb), uVar12 = extraout_ECX_07, iVar10 == 0))))
        goto LAB_0073aec8;
      }
      if (local_f0 != (int *)0x0) {
        FUN_00738ab0(local_f0,local_d4,uVar9,uVar12,0);
        puVar18 = DAT_00c71678;
      }
    }
    else {
LAB_0073aec8:
      if (local_f0 != (int *)0x0) {
        piVar6 = *(int **)(local_e4 + 0x374);
        if (piVar6 == *(int **)(local_e4 + 0x378)) {
          FUN_0042c920(piVar6,local_f0 + 1);
          puVar18 = DAT_00c71678;
        }
        else {
          *piVar6 = local_f0[1];
          *(int *)(local_e4 + 0x374) = *(int *)(local_e4 + 0x374) + 4;
        }
      }
    }
    if ((*(char *)(DAT_00c7169c + 0xe3) == '\0') &&
       (((*(int *)(DAT_00c7169c + 8) != 2 || (puVar18 == (uint *)0x0)) ||
        ((puVar18[0x998c] == 0 && (*(char *)((int)puVar18 + 0x26589) == '\0')))))) {
      iVar10 = 0;
    }
    else {
      iVar10 = 1;
    }
    if ((*(char *)(DAT_00c7169c + 0xe4) != '\0') ||
       (((*(int *)(DAT_00c7169c + 8) == 2 && (puVar18 != (uint *)0x0)) &&
        ((puVar18[0x998c] != 0 || (*(char *)((int)puVar18 + 0x26589) != '\0')))))) {
      iVar10 = 2;
    }
    if ((*(char *)(DAT_00c7169c + 0xe5) != '\0') ||
       (((*(int *)(DAT_00c7169c + 8) == 2 && (puVar18 != (uint *)0x0)) &&
        ((puVar18[0x998c] != 0 || (*(char *)((int)puVar18 + 0x26589) != '\0')))))) {
      iVar10 = 3;
    }
    if ((*(char *)(DAT_00c7169c + 0xe6) != '\0') ||
       (((*(int *)(DAT_00c7169c + 8) == 2 && (puVar18 != (uint *)0x0)) &&
        ((puVar18[0x998c] != 0 || (*(char *)((int)puVar18 + 0x26589) != '\0')))))) {
      iVar10 = 4;
    }
    uVar8 = FUN_007e9020(iVar10 + 1);
    uVar9 = *puVar21;
    local_d4 = (int *)0x0;
    if (uVar9 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar9 = *puVar21;
      if (uVar9 == 0) {
        pcVar3 = (code *)swi(3);
        uVar8 = (*pcVar3)();
        return uVar8;
      }
    }
    uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
    uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
    uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
    *puVar21 = uVar9;
    local_f0 = (int *)FUN_0082c7d0(uVar9,0,0,0xc,0xd,0,0xffffffff,1,10,&local_d4,uVar8,0xffffffff);
    iVar10 = FUN_009ae0e0(local_f0[0x12],local_f0 + 0xe);
    piVar6 = local_120;
    local_d4 = (int *)0xc;
    FUN_004288a0(&local_108,&local_d4);
    if (((*(char *)((int)local_100 + 0xd) == '\0') && (local_100[4] < 0xd)) &&
       (local_100 != (undefined4 *)*piVar6)) {
LAB_0073b0c5:
      if (iVar10 != 0) {
        puVar14 = *(undefined4 **)(local_e4 + 0x374);
        if (puVar14 == *(undefined4 **)(local_e4 + 0x378)) {
          FUN_0042c920(puVar14,(undefined4 *)(iVar10 + 4));
        }
        else {
          *puVar14 = *(undefined4 *)(iVar10 + 4);
          *(int *)(local_e4 + 0x374) = *(int *)(local_e4 + 0x374) + 4;
        }
      }
    }
    else {
      uVar9 = *puVar21;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar21;
        if (uVar9 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
      *puVar21 = uVar9;
      uVar12 = (uVar9 / 0x14) * 0x14;
      if (uVar9 != uVar12) {
        FUN_007e90f0();
        uVar9 = *puVar21;
        if (((uVar9 & 3) != 0) || (cVar4 = FUN_00423250(8), uVar12 = extraout_ECX_08, cVar4 == '\0')
           ) goto LAB_0073b0c5;
      }
      if (iVar10 != 0) {
        FUN_00738ab0(iVar10,local_f0,uVar9,uVar12,0);
      }
    }
    uVar9 = *puVar21;
    if (uVar9 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar9 = *puVar21;
      if (uVar9 == 0) {
        pcVar3 = (code *)swi(3);
        uVar8 = (*pcVar3)();
        return uVar8;
      }
    }
    piVar6 = (int *)0x1;
    uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
    local_118 = 0x70000000b;
    uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
    uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
    puVar18 = DAT_00c71678 + 0x6eaa;
    *puVar21 = uVar9;
    iVar10 = FUN_009be080(599,puVar18,1);
    local_c9 = iVar10 != 0;
    if (iVar10 != 0) {
      piVar6 = (int *)0x2;
    }
    local_d4 = piVar6;
    do {
      bVar16 = (byte)local_118._4_4_;
      if (local_c9 == '\0') {
LAB_0073b211:
        local_f0 = (int *)0x0;
        if (uVar9 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
        uVar9 = uVar9 >> ((byte)local_118 & 0x1f) ^ uVar9;
        uVar9 = uVar9 << (bVar16 & 0x1f) ^ uVar9;
        uVar9 = uVar9 >> 0xc ^ uVar9;
        local_f0 = (int *)FUN_0082c7d0(uVar9,1,0,10,0xd,0,0xffffffff,1,10,&local_f0,0,0xffffffff);
      }
      else {
        local_f0 = (int *)0x0;
        if (uVar9 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
        uVar9 = uVar9 >> ((byte)local_118 & 0x1f) ^ uVar9;
        uVar9 = uVar9 << (bVar16 & 0x1f) ^ uVar9;
        uVar9 = uVar9 >> 0xc ^ uVar9;
        local_f0 = (int *)FUN_0082c7d0(uVar9,1,0,10,0xd,0,0xffffffff,1,10,&local_f0,1,0xffffffff);
        if (local_f0 == (int *)0x0) goto LAB_0073b211;
      }
      piVar6 = (int *)FUN_009ae0e0(local_f0[0x12],local_f0 + 0xe);
      local_dc = 1.4013e-44;
      local_e8 = piVar6;
      FUN_004288a0(&local_108,&local_dc);
      if (((*(char *)((int)local_100 + 0xd) == '\0') && (local_100[4] < 0xb)) &&
         (local_100 != (undefined4 *)*local_120)) {
        if (piVar6 != (int *)0x0) {
          piVar20 = *(int **)(local_e4 + 0x374);
          if (piVar20 == *(int **)(local_e4 + 0x378)) {
            FUN_0042c920(piVar20,piVar6 + 1);
          }
          else {
            *piVar20 = piVar6[1];
            *(int *)(local_e4 + 0x374) = *(int *)(local_e4 + 0x374) + 4;
          }
        }
      }
      else {
        if (uVar9 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
        uVar9 = uVar9 >> ((byte)local_118 & 0x1f) ^ uVar9;
        bVar16 = (byte)((ulonglong)local_118 >> 0x20);
        uVar9 = uVar9 << (bVar16 & 0x1f) ^ uVar9;
        uVar9 = uVar9 >> 0xc ^ uVar9;
        if ((uVar9 & 1) != 0) {
          if (uVar9 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar3 = (code *)swi(3);
            uVar8 = (*pcVar3)();
            return uVar8;
          }
          uVar9 = uVar9 >> ((byte)local_118 & 0x1f) ^ uVar9;
          uVar9 = uVar9 << (bVar16 & 0x1f) ^ uVar9;
          uVar9 = uVar9 >> 0xc ^ uVar9;
        }
        if (piVar6 != (int *)0x0) {
          FUN_00738ab0(piVar6,local_f0,uVar9,0xc,0);
        }
      }
      puVar21 = local_128;
      local_d4 = (int *)((int)local_d4 + -1);
    } while (local_d4 != (int *)0x0);
    iVar10 = -1;
    local_d0 = (int *)0xa;
    local_dc = 0.0;
    if (*local_d8 < 7) {
      local_d0 = (int *)0x1;
    }
    local_f8 = (int *)DAT_00c71678[1];
    if ((local_f8 == (int *)0x4) || (local_f8 == (int *)0x5)) {
      local_d4 = (int *)*DAT_00c71678;
      piVar6 = (int *)((int)local_d4 + 1);
    }
    else {
      piVar6 = (int *)*DAT_00c71678;
      local_d4 = piVar6;
    }
    if (2 < (int)piVar6) {
      if ((*(char *)(DAT_00c7169c + 0x50) == '\0') &&
         ((*(int *)(DAT_00c7169c + 8) != 2 ||
          ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
        bVar22 = false;
      }
      else {
        bVar22 = true;
      }
      local_dc = 4.2039e-44;
      if (!bVar22) {
        local_dc = 1.12104e-43;
      }
      if ((*(char *)(DAT_00c7169c + 0x6d) != '\0') ||
         ((*(int *)(DAT_00c7169c + 8) == 2 &&
          ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))) {
        local_dc = 1.4013e-44;
      }
      piVar6 = *(int **)(DAT_00c7169c + 0x334);
      if (*(int *)(DAT_00c7169c + 0x330) + (int)piVar6 != 0) {
        local_dc = 7.00649e-45;
      }
    }
    if ((local_f8 == (int *)0x4) || (piVar20 = local_d4, local_f8 == (int *)0x5)) {
      piVar20 = (int *)((int)local_d4 + 1);
    }
    if ((int)piVar20 < 3) {
LAB_0073b56e:
      if (local_dc == 0.0) {
LAB_0073b58b:
        local_c9 = '\0';
      }
      else {
        iVar11 = FUN_007e9020(local_dc);
        local_c9 = '\x01';
        piVar6 = extraout_ECX_10;
        if (iVar11 != 0) goto LAB_0073b58b;
      }
      local_118 = 0;
      local_110 = (uint *)0x0;
      local_8 = 2;
      FUN_00752a80(piVar6);
      cVar4 = FUN_00423250(9);
      puVar18 = local_118._4_4_;
      if (cVar4 == '\0') {
        local_f8 = (int *)0x2;
        if (local_c9 != '\0') {
          local_f8 = (int *)0x9;
        }
        if (local_118._4_4_ == local_110) {
          FUN_0042c920(local_118._4_4_,&local_f8);
          puVar18 = local_118._4_4_;
        }
        else {
          *local_118._4_4_ = (uint)local_f8;
          puVar18 = local_118._4_4_ + 1;
          local_118 = CONCAT44(puVar18,(int)local_118);
        }
      }
      cVar4 = FUN_004217a0(10);
      if (cVar4 == '\0') {
        local_f8 = (int *)0x3;
        if (local_c9 != '\0') {
          local_f8 = (int *)0xa;
        }
        if (puVar18 == local_110) {
          FUN_0042c920(puVar18,&local_f8);
          puVar18 = local_118._4_4_;
        }
        else {
          *puVar18 = (uint)local_f8;
          local_118 = CONCAT44(puVar18 + 1,(int)local_118);
          puVar18 = puVar18 + 1;
        }
      }
      cVar4 = FUN_004217a0(0xb);
      if (cVar4 == '\0') {
        local_f8 = (int *)0x1;
        if (local_c9 != '\0') {
          local_f8 = (int *)0x8;
        }
        if (puVar18 == local_110) {
          FUN_0042c920(puVar18,&local_f8);
          puVar18 = local_118._4_4_;
        }
        else {
          *puVar18 = (uint)local_f8;
          local_118 = CONCAT44(puVar18 + 1,(int)local_118);
          puVar18 = puVar18 + 1;
        }
      }
      cVar4 = FUN_004217a0(0xc);
      if (cVar4 == '\0') {
        local_f8 = (int *)0x0;
        if (local_c9 != '\0') {
          local_f8 = (int *)0x7;
        }
        if (puVar18 == local_110) {
          FUN_0042c920(puVar18,&local_f8);
          puVar18 = local_118._4_4_;
        }
        else {
          *puVar18 = (uint)local_f8;
          local_118 = CONCAT44(puVar18 + 1,(int)local_118);
          puVar18 = puVar18 + 1;
        }
      }
      cVar4 = FUN_004217a0(0xd);
      if (cVar4 == '\0') {
        local_f8 = (int *)0x5;
        if (local_c9 != '\0') {
          local_f8 = (int *)0xc;
        }
        if (puVar18 == local_110) {
          FUN_0042c920(puVar18,&local_f8);
          puVar18 = local_118._4_4_;
        }
        else {
          *puVar18 = (uint)local_f8;
          local_118 = CONCAT44(puVar18 + 1,(int)local_118);
          puVar18 = puVar18 + 1;
        }
      }
      cVar4 = FUN_004217a0(0xe);
      if (cVar4 == '\0') {
        local_f8 = (int *)0x6;
        if (local_c9 != '\0') {
          local_f8 = (int *)0xd;
        }
        if (puVar18 == local_110) {
          FUN_0042c920(puVar18,&local_f8);
          puVar18 = local_118._4_4_;
        }
        else {
          *puVar18 = (uint)local_f8;
          local_118 = CONCAT44(puVar18 + 1,(int)local_118);
          puVar18 = puVar18 + 1;
        }
      }
      iVar11 = (int)puVar18 - (int)local_118 >> 2;
      if (iVar11 != 0) {
        iVar10 = FUN_007e9020(iVar11);
        iVar10 = *(int *)((int)local_118 + iVar10 * 4);
      }
      local_8 = 0xffffffff;
      if ((int)local_118 != 0) {
        deallocate((int)local_118,(int)local_110 - (int)local_118 >> 2);
        local_118 = 0;
        local_110 = (uint *)0x0;
      }
      if (-1 < iVar10) goto LAB_0073b843;
    }
    else {
      uVar9 = *local_128;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar21;
        if (uVar9 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
      piVar20 = (int *)(uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9);
      *puVar21 = (uint)piVar20;
      piVar6 = (int *)(((uint)piVar20 / 10) * 10);
      if ((piVar20 != piVar6) ||
         (cVar4 = FUN_00423250(0x20), piVar6 = extraout_ECX_09, cVar4 != '\0')) goto LAB_0073b56e;
      if (piVar20 == (int *)0x0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        piVar20 = (int *)*puVar21;
        if (piVar20 == (int *)0x0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar9 = (uint)piVar20 >> ((byte)local_d8[0x60b6] & 0x1f) ^ (uint)piVar20;
      uVar9 = uVar9 << ((byte)local_d8[0x60b7] & 0x1f) ^ uVar9;
      iVar10 = 0xe;
      *puVar21 = uVar9 >> ((byte)local_d8[0x60b8] & 0x1f) ^ uVar9;
LAB_0073b843:
      uVar9 = *puVar21;
      local_f8 = (int *)0x0;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar21;
        if (uVar9 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
      *puVar21 = uVar9;
      local_f0 = (int *)FUN_0082c7d0(uVar9,1,0,6,0xd,0,0xffffffff,local_d0,local_d0,&local_f8,iVar10
                                     ,0xffffffff);
      if (local_f0 == (int *)0x0) {
        uVar9 = *puVar21;
        local_d0 = local_f0;
        if (uVar9 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar9 = *puVar21;
          if (uVar9 == 0) {
            pcVar3 = (code *)swi(3);
            uVar8 = (*pcVar3)();
            return uVar8;
          }
        }
        uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
        uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
        uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
        *puVar21 = uVar9;
        local_f0 = (int *)FUN_0082c7d0(uVar9,1,0,6,0xd,0,0xffffffff,1,10,&local_d0,iVar10,0xffffffff
                                      );
        if (local_f0 == (int *)0x0) {
          local_e8 = (int *)0x0;
          goto LAB_0073b94b;
        }
      }
      local_e8 = (int *)FUN_009ae0e0(local_f0[0x12],local_f0 + 0xe);
    }
LAB_0073b94b:
    piVar6 = local_120;
    local_d0 = (int *)0x6;
    FUN_004288a0(&local_108,&local_d0);
    if (((*(char *)((int)local_100 + 0xd) == '\0') && (local_100[4] < 7)) &&
       (local_100 != (undefined4 *)*piVar6)) {
LAB_0073ba56:
      if (local_e8 != (int *)0x0) {
        piVar6 = *(int **)(local_e4 + 0x374);
        if (piVar6 == *(int **)(local_e4 + 0x378)) {
          FUN_0042c920(piVar6,local_e8 + 1);
        }
        else {
          *piVar6 = local_e8[1];
          *(int *)(local_e4 + 0x374) = *(int *)(local_e4 + 0x374) + 4;
        }
      }
    }
    else {
      uVar9 = *puVar21;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar21;
        if (uVar9 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)(uint *)puVar21[3] & 0x1f) ^ uVar9;
      *puVar21 = uVar9;
      puVar18 = (uint *)puVar21[3];
      if ((uVar9 & 3) != 0) {
        if (uVar9 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar9 = *puVar21;
          if (uVar9 == 0) {
            pcVar3 = (code *)swi(3);
            uVar8 = (*pcVar3)();
            return uVar8;
          }
        }
        uVar9 = uVar9 >> ((byte)local_d8[0x60b6] & 0x1f) ^ uVar9;
        uVar9 = uVar9 << ((byte)local_d8[0x60b7] & 0x1f) ^ uVar9;
        uVar9 = uVar9 >> ((byte)local_d8[0x60b8] & 0x1f) ^ uVar9;
        *puVar21 = uVar9;
        if (uVar9 == (uVar9 / 3) * 3) {
          if ((DAT_00c71678[1] == 4) || (DAT_00c71678[1] == 5)) {
            uVar12 = *DAT_00c71678 + 1;
          }
          else {
            uVar12 = *DAT_00c71678;
          }
          puVar18 = DAT_00c71678;
          if (uVar12 == 1) goto LAB_0073ba97;
        }
        goto LAB_0073ba56;
      }
LAB_0073ba97:
      if (local_e8 != (int *)0x0) {
        FUN_00738ab0(local_e8,local_f0,uVar9,puVar18,0);
        puVar18 = DAT_00c71678;
        local_134 = extraout_EDX & 0xffffff00;
        if ((iVar10 == 2) || (iVar10 == 9)) {
          puVar1 = DAT_00c71678 + 0x9953;
          DAT_00c71678[0x9952] = DAT_00c71678[0x9952] | 0x200;
          puVar18[0x9953] = *puVar1;
        }
        if ((iVar10 == 3) || (iVar10 == 10)) {
          puVar18[0x9952] = puVar18[0x9952] | 0x400;
          puVar18[0x9953] = puVar18[0x9953];
        }
        if ((iVar10 == 1) || (iVar10 == 8)) {
          puVar18[0x9952] = puVar18[0x9952] | 0x800;
          puVar18[0x9953] = puVar18[0x9953];
        }
        if ((iVar10 == 0) || (iVar10 == 7)) {
          puVar18[0x9952] = puVar18[0x9952] | 0x1000;
          puVar18[0x9953] = puVar18[0x9953];
        }
        if ((iVar10 == 5) || (iVar10 == 0xc)) {
          puVar18[0x9952] = puVar18[0x9952] | 0x2000;
          puVar18[0x9953] = puVar18[0x9953];
        }
        if ((iVar10 == 6) || (iVar10 == 0xd)) {
          puVar18[0x9952] = puVar18[0x9952] | 0x4000;
          puVar18[0x9953] = puVar18[0x9953];
        }
        if (iVar10 == 0xe) {
          puVar18[0x9953] = puVar18[0x9953] | 1;
          puVar18[0x9952] = puVar18[0x9952];
        }
      }
    }
    uVar9 = *puVar21;
    local_d0 = (int *)0x0;
    iVar10 = local_d8[2];
    if (uVar9 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar9 = *puVar21;
      if (uVar9 == 0) {
        pcVar3 = (code *)swi(3);
        uVar8 = (*pcVar3)();
        return uVar8;
      }
    }
    uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
    uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
    uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
    *puVar21 = uVar9;
    local_f8 = (int *)FUN_0082c7d0(uVar9,1,0,0xb,0xd,0,0xffffffff,1,10,&local_d0,
                                   (char)iVar10 != '\0',0xffffffff);
    local_d4 = (int *)FUN_009ae0e0(local_f8[0x12],local_f8 + 0xe);
    piVar6 = local_120;
    local_d0 = (int *)0xb;
    FUN_004288a0(&local_108,&local_d0);
    if (((*(char *)((int)local_100 + 0xd) == '\0') && (local_100[4] < 0xc)) &&
       (local_100 != (undefined4 *)*piVar6)) {
LAB_0073bc80:
      if (local_d4 != (int *)0x0) {
        piVar6 = *(int **)(local_e4 + 0x374);
        if (piVar6 == *(int **)(local_e4 + 0x378)) {
          FUN_0042c920(piVar6,local_d4 + 1);
        }
        else {
          *piVar6 = local_d4[1];
          *(int *)(local_e4 + 0x374) = *(int *)(local_e4 + 0x374) + 4;
        }
      }
    }
    else {
      uVar9 = *puVar21;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar21;
        if (uVar9 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      puVar18 = DAT_00c71678;
      uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
      *puVar21 = uVar9;
      if ((uVar9 & 1) != 0) {
        if ((puVar18[1] == 4) || (puVar18[1] == 5)) {
          uVar12 = *puVar18 + 1;
        }
        else {
          uVar12 = *puVar18;
        }
        if ((int)uVar12 < 3) goto LAB_0073bc80;
      }
      cVar4 = FUN_009beb30(0);
      if (cVar4 == '\0') goto LAB_0073bc80;
      if ((puVar18[1] == 4) || (puVar18[1] == 5)) {
        uVar12 = *puVar18 + 1;
      }
      else {
        uVar12 = *puVar18;
      }
      if ((int)uVar12 < 2) goto LAB_0073bc80;
      if (local_d4 != (int *)0x0) {
        FUN_00738ab0(local_d4,local_f8,uVar9,extraout_ECX_11,0);
      }
    }
    iVar10 = FUN_009bf930(2);
    uVar9 = *puVar21;
    bVar22 = iVar10 != 0;
    local_c9 = bVar22;
    if (uVar9 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar9 = *puVar21;
      if (uVar9 == 0) {
        pcVar3 = (code *)swi(3);
        uVar8 = (*pcVar3)();
        return uVar8;
      }
    }
    uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
    uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
    uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
    *puVar21 = uVar9;
    if (uVar9 == (uVar9 / 10) * 10) {
LAB_0073be57:
      piVar6 = local_120;
      local_d0 = (int *)0x14;
      FUN_004288a0(&local_108,&local_d0);
      if ((*(char *)((int)local_100 + 0xd) == '\0') &&
         ((local_100[4] < 0x15 && (local_100 != (undefined4 *)*piVar6)))) goto LAB_0073be9e;
      if (bVar22) goto LAB_0073beac;
      local_d0 = (int *)0x0;
      uVar9 = FUN_007e90f0();
      uVar26 = 0xffffffff;
      uVar25 = 0x14;
LAB_0073bfba:
      uVar8 = 0xffffffff;
      uVar12 = 0;
      iVar10 = FUN_0082c7d0(uVar9,1,0,uVar25,0xd,0,0xffffffff,1,10,&local_d0,uVar26,0xffffffff);
    }
    else {
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar21;
        if (uVar9 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar9 = uVar9 >> ((byte)local_d8[0x60b6] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)local_d8[0x60b7] & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)local_d8[0x60b8] & 0x1f) ^ uVar9;
      *local_128 = uVar9;
      if ((uVar9 % 3 == 0) &&
         (iVar10 = FUN_00417870(0), puVar21 = local_128, 1 < *(int *)(iVar10 + 0x135c)))
      goto LAB_0073be57;
LAB_0073be9e:
      puVar21 = local_128;
      if (!bVar22) {
LAB_0073bf5e:
        uVar9 = *puVar21;
        local_d0 = (int *)0x0;
        if (uVar9 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar9 = *puVar21;
          if (uVar9 == 0) {
            pcVar3 = (code *)swi(3);
            uVar8 = (*pcVar3)();
            return uVar8;
          }
        }
        uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
        uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
        uVar26 = 0;
        uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
        *puVar21 = uVar9;
        uVar25 = 9;
        goto LAB_0073bfba;
      }
LAB_0073beac:
      uVar9 = *puVar21;
      local_d0 = (int *)0x0;
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar21;
        if (uVar9 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
      uVar8 = 0xffffffff;
      uVar12 = 0;
      uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
      *puVar21 = uVar9;
      iVar10 = FUN_0082c7d0(uVar9,1,0,9,0xd,0,0xffffffff,1,10,&local_d0,1,0xffffffff);
      if (iVar10 == 0) goto LAB_0073bf5e;
    }
    local_d4 = (int *)FUN_009ae0e0(*(undefined4 *)(iVar10 + 0x48),iVar10 + 0x38);
    if ((DAT_00c71678[1] == 4) || (DAT_00c71678[1] == 5)) {
      uVar9 = *DAT_00c71678 + 1;
    }
    else {
      uVar9 = *DAT_00c71678;
    }
    FUN_004288a0(&local_108,iVar10 + 8);
    if ((((*(char *)((int)local_100 + 0xd) == '\0') && (local_100[4] <= *(int *)(iVar10 + 8))) &&
        (local_100 != (undefined4 *)*local_120)) ||
       ((((*(int *)(iVar10 + 8) != 9 ||
          ((iVar11 = FUN_00417870(0), uVar25 = extraout_ECX_12, *(int *)(iVar11 + 0x1368) < 5 &&
           (local_c9 == '\0')))) &&
         ((*(int *)(iVar10 + 8) != 0x14 ||
          (iVar11 = FUN_00417870(0), uVar25 = extraout_ECX_13, *(int *)(iVar11 + 0x135c) < 2)))) ||
        ((((uVar9 != 2 && (uVar9 != 4)) && ((uVar9 != 6 && (uVar9 != 8)))) &&
         ((local_c9 == '\0' || (10 < (int)uVar9)))))))) {
      if (local_d4 != (int *)0x0) {
        piVar6 = *(int **)(local_e4 + 0x374);
        if (piVar6 == *(int **)(local_e4 + 0x378)) {
          FUN_0042c920(piVar6,local_d4 + 1);
        }
        else {
          *piVar6 = local_d4[1];
          *(int *)(local_e4 + 0x374) = *(int *)(local_e4 + 0x374) + 4;
        }
      }
    }
    else if (local_d4 != (int *)0x0) {
      uVar8 = 0x73c0b6;
      FUN_00738ab0(local_d4,iVar10,*puVar21,uVar25,0);
    }
  }
  piVar6 = local_120;
  if (*local_d8 < 7) {
    local_d0 = (int *)0x12;
    FUN_004288a0(&local_108,&local_d0);
    if ((*(char *)((int)local_100 + 0xd) == '\0') && (local_100[4] < 0x13)) {
      puVar14 = (undefined4 *)*piVar6;
      piVar6 = local_100;
    }
    else {
      puVar14 = (undefined4 *)*piVar6;
      piVar6 = puVar14;
    }
    local_d0 = (int *)0x13;
    FUN_004288a0(&local_108,&local_d0);
    if (((*(char *)((int)local_100 + 0xd) == '\0') && (local_100[4] < 0x14)) &&
       (local_100 != puVar14)) {
LAB_0073c187:
      local_c9 = '\0';
    }
    else {
      cVar4 = FUN_0074b5d0();
      local_c9 = '\x01';
      if (cVar4 == '\0') goto LAB_0073c187;
    }
    uVar9 = *puVar21;
    if (uVar9 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar9 = *puVar21;
      if (uVar9 == 0) {
        pcVar3 = (code *)swi(3);
        uVar8 = (*pcVar3)();
        return uVar8;
      }
    }
    uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
    uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
    uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
    *puVar21 = uVar9;
    if ((((uVar9 & 1) == 0) || (local_c9 == '\0')) && (piVar6 == puVar14)) {
      local_d0 = (int *)0x0;
      uVar25 = FUN_007e90f0();
      uVar26 = 0x12;
    }
    else {
      local_d0 = (int *)0x0;
      uVar25 = FUN_007e90f0();
      uVar26 = 0x13;
    }
    uVar8 = 0xffffffff;
    uVar12 = 0;
    local_f0 = (int *)FUN_0082c7d0(uVar25,1,0,uVar26,0xd,0,0xffffffff,1,10,&local_d0,0xffffffff,
                                   0xffffffff);
    local_d4 = (int *)FUN_009ae0e0(local_f0[0x12],local_f0 + 0xe);
    uVar9 = 0;
    local_c9 = '\0';
    if ((int)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa]) >> 2 != 0) {
      do {
        iVar10 = FUN_009b92c0(uVar9);
        if (*(int *)(iVar10 + 0x2c) == 0) {
          uVar24 = FUN_007cafe0();
          iVar10 = (int)((ulonglong)uVar24 >> 0x20);
          if (((int)uVar24 == 1) || ((int)uVar24 == 2)) {
            iVar11 = *(int *)(iVar10 + 0x1340);
          }
          else {
            iVar11 = *(int *)(iVar10 + 0x1340) + *(int *)(iVar10 + 0x1d88) * 2;
          }
          if (((*(int *)(iVar10 + 0x1344) < 2) && (*(int *)(iVar10 + 0x134c) < 1)) ||
             ((iVar11 < 1 && (*(int *)(iVar10 + 0x134c) < 3)))) {
            local_c9 = '\x01';
            break;
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)((int)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa]) >> 2));
    }
    uVar9 = *puVar21;
    if (uVar9 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar9 = *puVar21;
      if (uVar9 == 0) {
        pcVar3 = (code *)swi(3);
        uVar8 = (*pcVar3)();
        return uVar8;
      }
    }
    uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
    uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
    uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
    *puVar21 = uVar9;
    if (uVar9 % 0x32 != 0) {
      if (uVar9 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar9 = *puVar21;
        if (uVar9 == 0) {
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
      }
      uVar9 = uVar9 >> ((byte)local_d8[0x60b6] & 0x1f) ^ uVar9;
      uVar9 = uVar9 << ((byte)local_d8[0x60b7] & 0x1f) ^ uVar9;
      uVar9 = uVar9 >> ((byte)local_d8[0x60b8] & 0x1f) ^ uVar9;
      *puVar21 = uVar9;
      if ((uVar9 % 5 != 0) || (local_c9 == '\0')) {
        if (local_d4 != (int *)0x0) {
          piVar6 = *(int **)(local_e4 + 0x374);
          if (piVar6 == *(int **)(local_e4 + 0x378)) {
            FUN_0042c920(piVar6,local_d4 + 1);
          }
          else {
            *piVar6 = local_d4[1];
            *(int *)(local_e4 + 0x374) = *(int *)(local_e4 + 0x374) + 4;
          }
        }
        goto LAB_0073c416;
      }
    }
    if (local_d4 != (int *)0x0) {
      uVar8 = 0x73c40a;
      FUN_00738ab0(local_d4,local_f0,uVar9,0,0);
    }
  }
LAB_0073c416:
  local_dc = 0.0;
  cVar4 = FUN_0074ef70();
  if (cVar4 == '\0') {
    cVar4 = FUN_0074efd0();
    if (cVar4 == '\0') {
      cVar4 = FUN_0074f030();
      if ((cVar4 != '\0') &&
         ((*(char *)(DAT_00c7169c + 0x2c7) != '\0' ||
          (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (uint *)0x0)) &&
           ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))))) {
        local_dc = 1.4013e-45;
      }
    }
    else {
      iVar10 = FUN_009be080(0x272,DAT_00c71678 + 0x6eaa,1);
      if (iVar10 != 0) {
        uVar9 = *puVar21;
        local_bc = 0x700000005;
        local_d0 = (int *)0x0;
        if (uVar9 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
        uVar9 = uVar9 >> 5 ^ uVar9;
        uVar9 = uVar9 << 7 ^ uVar9;
        uVar9 = uVar9 >> 0x16 ^ uVar9;
        iVar10 = FUN_0082cdd0(uVar9,1,local_12c,0x1d,1,0xd,uVar12,uVar8,0,0,&local_d0,10,0x16);
        iVar11 = FUN_009ae0e0(*(undefined4 *)(iVar10 + 0x48),iVar10 + 0x38);
        if (iVar11 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        uVar8 = 0x73c636;
        FUN_00738ab0(iVar11,iVar10,uVar9,extraout_ECX_15,0);
        local_dc = 2.8026e-45;
      }
    }
  }
  else {
    uVar9 = *puVar21;
    local_d0 = (int *)0x0;
    if (uVar9 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar9 = *puVar21;
      if (uVar9 == 0) {
        pcVar3 = (code *)swi(3);
        uVar8 = (*pcVar3)();
        return uVar8;
      }
    }
    uVar9 = uVar9 >> ((byte)puVar21[1] & 0x1f) ^ uVar9;
    uVar9 = uVar9 << ((byte)puVar21[2] & 0x1f) ^ uVar9;
    uVar9 = uVar9 >> ((byte)puVar21[3] & 0x1f) ^ uVar9;
    uVar12 = 0;
    *puVar21 = uVar9;
    iVar10 = FUN_0082c7d0(uVar9,1,local_12c,1,0xd,0,0xffffffff,0,0,&local_d0,0x22,0xffffffff);
    iVar11 = FUN_009ae0e0(*(undefined4 *)(iVar10 + 0x48),iVar10 + 0x38);
    if (iVar11 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    uVar8 = 0x73c4c7;
    FUN_00738ab0(iVar11,iVar10,*puVar21,extraout_ECX_14,0);
    local_dc = 1.4013e-45;
  }
  piVar6 = local_120;
  local_d0 = (int *)0x7;
  FUN_004288a0(&local_108,&local_d0);
  piVar20 = local_fc;
  if (((*(char *)((int)local_100 + 0xd) != '\0') || (7 < local_100[4])) ||
     (local_100 == (undefined4 *)*piVar6)) {
    local_f0 = (int *)0x1;
    iVar10 = FUN_009be6b0(0x66);
    if (iVar10 == 0) {
      local_d4 = (int *)0x0;
      iVar10 = 1;
    }
    else {
      local_d4 = (int *)FUN_007cb6e0(0x66);
      iVar10 = 2;
      local_f0 = (int *)0x2;
    }
    iVar11 = FUN_009be080(0x24d,DAT_00c71678 + 0x6eaa,1);
    piVar6 = local_d4;
    if (iVar11 != 0) {
      local_f0 = (int *)(iVar10 + 1);
    }
    uVar9 = 0;
    piVar19 = extraout_ECX_16;
    if (0 < (int)local_f0) {
      do {
        local_d0 = (int *)0x0;
        local_f8 = (int *)FUN_0082cdd0(piVar20,1,local_12c,0,7,0xd,uVar12,uVar8,1,10,&local_d0,
                                       0xffffffff,piVar19);
        uVar25 = FUN_00738d70((int)&local_118 + 4);
        local_8 = 3;
        local_d0 = (int *)FUN_009ae170(uVar25);
        local_8 = 0xffffffff;
        FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                  ((int)&local_118 + 4,*(undefined4 *)((int)local_118._4_4_ + 4));
        FUN_00aef15c(local_118._4_4_,0x14);
        if (local_d0 != (int *)0x0) {
          local_d4 = (int *)0x0;
          local_14c = local_d8[0x60b3];
          uVar8 = 0x73c7b5;
          FUN_00738ab0(local_d0,local_f8,piVar20,local_d8,&local_d4);
          if (local_d4 != (int *)0x0) {
            if (piVar6 == (int *)0x2) {
              if (uVar9 == 0) {
LAB_0073c7d1:
                local_d4[0xf] = local_d4[0xf] | 4;
              }
            }
            else if ((2 < (int)piVar6) && (uVar9 < 2)) goto LAB_0073c7d1;
          }
        }
        local_bc = 0x500000001;
        local_d0 = (int *)0x10;
        if (piVar20 == (int *)0x0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          uVar8 = (*pcVar3)();
          return uVar8;
        }
        uVar9 = uVar9 + 1;
        uVar13 = (uint)piVar20 >> 1 ^ (uint)piVar20;
        uVar13 = uVar13 << 5 ^ uVar13;
        piVar20 = (int *)(uVar13 >> 0x10 ^ uVar13);
        piVar19 = local_d0;
        puVar21 = local_128;
      } while ((int)uVar9 < (int)local_f0);
    }
  }
  piVar6 = local_d8;
  if ((*local_d8 == 0xb) && (local_d8[1] == 0)) {
    uVar25 = FUN_007e90f0();
    if ((*(char *)(DAT_00c7169c + 0x1d2) == '\0') &&
       (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (uint *)0x0)) ||
        ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
      iVar10 = FUN_0082c720(0,1,3,0xffffffff);
    }
    else {
      uVar12 = 3;
      local_d0 = (int *)0x0;
      iVar10 = FUN_0082c7d0(uVar25,1,0,1,0xd,3,9,1,10,&local_d0,0xffffffff,0xffffffff);
    }
    iVar11 = FUN_009ae0e0(*(undefined4 *)(iVar10 + 0x48),iVar10 + 0x38);
    piVar6 = local_d8;
    if (iVar11 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    uVar8 = 0x73c902;
    FUN_00738ab0(iVar11,iVar10,uVar25,extraout_ECX_17,0);
  }
  piVar20 = local_120;
  local_d0 = (int *)&DAT_0000001d;
  FUN_004288a0(&local_108,&local_d0);
  if (((*(char *)((int)local_100 + 0xd) != '\0') || (0x1d < local_100[4])) ||
     (local_100 == (undefined4 *)*piVar20)) {
    local_bc = 0x30000000d;
    if (local_fc == (int *)0x0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar3 = (code *)swi(3);
      uVar8 = (*pcVar3)();
      return uVar8;
    }
    uVar9 = (uint)local_fc >> 0xd ^ (uint)local_fc;
    local_d0 = (int *)0x0;
    uVar9 = uVar9 << 3 ^ uVar9;
    local_d4 = (int *)(uVar9 >> 0x11 ^ uVar9);
    piVar20 = (int *)FUN_0082cdd0(local_d4,1,local_12c,0,0x1d,0xd,uVar12,uVar8,1,10,&local_d0,
                                  0xffffffff,0x11);
    local_f8 = piVar20;
    if (piVar20 != (int *)0x0) {
      local_8 = 4;
      FUN_005cbe20();
      local_138 = (int *)((uint)local_138 | 1);
      local_fc = (int *)0x0;
      if (0 < piVar6[0x60b3]) {
        piVar19 = piVar6 + 9;
        do {
          if ((*piVar19 != 0) && (iVar10 = piVar19[-4], -1 < iVar10)) {
            local_f0 = (int *)(iVar10 / 0xd);
            local_f4 = iVar10 % 0xd;
            uVar13 = 0;
            uVar9 = 1;
            do {
              iVar10 = *piVar19;
              if ((((((*(uint *)(iVar10 + 0x38 + (uVar13 >> 5) * 4) & uVar9) == 0) ||
                    (iVar11 = *(int *)(iVar10 + 8), iVar11 == 5)) ||
                   ((iVar11 == 8 || ((iVar11 == 7 || (iVar11 == 10)))))) &&
                  (FUN_009af620(*(undefined4 *)(iVar10 + 0x48),uVar13,1), local_ec < 0xd)) &&
                 ((local_e8 < (int *)0xd &&
                  (local_d0 = (int *)((int)local_e8 * 0xd + local_ec), -1 < (int)local_d0)))) {
                FUN_004e45c0(local_124,&local_d0);
              }
              uVar13 = uVar13 + 1;
              uVar9 = uVar9 << 1 | (uint)((int)uVar9 < 0);
              piVar6 = local_d8;
            } while ((int)uVar13 < 8);
          }
          local_fc = (int *)((int)local_fc + 1);
          piVar19 = piVar19 + 0x2e;
          piVar20 = local_f8;
          puVar21 = local_128;
        } while ((int)local_fc < piVar6[0x60b3]);
      }
      iVar10 = FUN_009ae640((int)&local_118 + 4);
      if (iVar10 != 0) {
        uVar8 = 0x73cb20;
        cVar4 = FUN_00738ab0(iVar10,piVar20,local_d4,extraout_ECX_18,0);
        if (cVar4 != '\0') {
          piVar6[piVar6[0x60b3] * 0x2e + 4] = 99;
        }
      }
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                ((int)&local_118 + 4,*(undefined4 *)((int)local_118._4_4_ + 4));
      FUN_00aef15c(local_118._4_4_,0x14);
    }
  }
  local_e8 = (int *)0x0;
  local_108 = 0;
  local_120 = (int *)0x0;
  local_100 = (int *)0x0;
  local_8 = 5;
  FUN_009af0e0(&local_148);
  local_8 = CONCAT31(local_8._1_3_,6);
  uVar9 = (int)local_144 - (int)local_148 >> 2;
  piVar6 = (int *)0x0;
  if (uVar9 != 0) {
    if (0x1fffffff < uVar9) {
      FUN_00415bc0();
      pcVar3 = (code *)swi(3);
      uVar8 = (*pcVar3)();
      return uVar8;
    }
    FUN_00752900(uVar9);
    local_120 = local_100;
    local_e8 = local_108._4_4_;
    piVar6 = local_108._4_4_;
  }
  piVar20 = local_148;
  if (local_148 != local_144) {
    do {
      piVar6 = param_2;
      if ((1 < (int)param_2) && ((*puVar21 & 7) == 0)) {
        piVar6 = (int *)0x1;
      }
      iVar10 = *piVar20;
      if ((*(uint *)(iVar10 + 8) < 0xd) && (*(uint *)(iVar10 + 0xc) < 0xd)) {
        iVar11 = *(uint *)(iVar10 + 0xc) * 0xd + *(uint *)(iVar10 + 8);
      }
      else {
        iVar11 = -1;
      }
      local_fc = piVar6;
      if ((iVar11 == local_d8[0x60b4]) && (*(int *)(iVar10 + 0x40) == 0)) {
        if (*local_d8 == 0xb) {
          if (local_d8[1] == 1) {
            uVar8 = 0x11;
            uVar26 = 0;
          }
          else {
            if (local_d8[1] != 0) goto LAB_0073cc71;
            uVar8 = 0x10;
            uVar26 = 0;
          }
        }
        else {
LAB_0073cc71:
          uVar8 = 0;
          uVar26 = 2;
        }
        uVar27 = 0xffffffff;
        iVar10 = FUN_0082c720(uVar8,1,uVar26,0xffffffff);
        uVar25 = extraout_ECX_19;
        uVar8 = local_13c;
      }
      else {
        local_d0 = *(int **)(iVar10 + 0x18);
        iVar11 = *local_d8;
        uVar25 = FUN_007e90f0();
        uVar8 = local_13c;
        uVar27 = 0xffffffff;
        uVar26 = 0;
        uVar12 = (uint)(iVar11 == 0xb);
        iVar10 = FUN_0082c7d0(uVar25,1,local_12c,1,local_d0,uVar12,0xffffffff,local_fc,local_13c,
                              iVar10 + 0x1c,0,0xffffffff);
        uVar25 = extraout_ECX_20;
        piVar6 = local_fc;
      }
      piVar19 = local_d8;
      puVar21 = local_128;
      if (iVar10 == 0) {
        puVar14 = (undefined4 *)FUN_00752c30(local_c8,uVar26,uVar27);
        local_8 = CONCAT31(local_8._1_3_,7);
        if (0xf < (uint)puVar14[5]) {
          puVar14 = (undefined4 *)*puVar14;
        }
        FUN_00a112c0(1,
                     "[warn] LevelGenerator could not find a required room (type=ROOM_DEFAULT, shape=%d, difficulty=%d-%d, doors=%s.\n"
                     ,*(undefined4 *)(*piVar20 + 0x18),piVar6,uVar8,puVar14);
        FUN_0040d040();
        FID_conflict__Tidy();
        if ((int)local_108 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        iVar11 = (int)local_120 - (int)local_108;
        iVar10 = (int)local_108;
        goto LAB_0073cf01;
      }
      uVar8 = 0x73cd0c;
      FUN_00738ab0(*piVar20,iVar10,*local_128,uVar25,0);
      local_110 = (uint *)*piVar20;
      piVar19 = piVar19 + piVar19[0x60b3] * 0x2e + -0x29;
      local_118 = CONCAT44(piVar19,(int)local_118);
      if (local_e8 == local_120) {
        FUN_005cc510(local_e8,(int)&local_118 + 4);
        local_120 = local_100;
        piVar6 = local_108._4_4_;
      }
      else {
        *local_e8 = (int)piVar19;
        local_e8[1] = (int)local_110;
        local_108 = CONCAT44(local_e8 + 2,(int)local_108);
        piVar6 = local_e8 + 2;
      }
      piVar20 = piVar20 + 1;
      local_e8 = piVar6;
    } while (piVar20 != local_144);
  }
  local_d0 = (int *)((*(int *)(local_e4 + 0x368) - *(int *)(local_e4 + 0x364)) / 0x48);
  iVar10 = (int)local_d0 - ((int)local_144 - (int)local_148 >> 2);
  if (0 < iVar10) {
    do {
      FUN_007e90f0();
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (local_dc != 0.0) {
    iVar10 = (int)local_108;
    local_c0 = *puVar21;
    local_e8 = (int *)((int)piVar6 - (int)local_108 >> 3);
    local_b4 = 0xc;
    piVar6 = (int *)((int)local_e8 + -1);
    local_bc = 0x1500000005;
    local_d0 = piVar6;
    if (0 < (int)piVar6) {
      puVar14 = (undefined4 *)((int)local_108 + (int)piVar6 * 8);
      do {
        iVar11 = FUN_007e9020((undefined1 *)((int)piVar6 + 1));
        puVar2 = (undefined4 *)(iVar10 + iVar11 * 8);
        if (puVar14 != puVar2) {
          uVar25 = *puVar14;
          *puVar14 = *puVar2;
          *puVar2 = uVar25;
          uVar25 = puVar14[1];
          puVar14[1] = puVar2[1];
          puVar2[1] = uVar25;
        }
        piVar6 = (int *)((int)piVar6 + -1);
        puVar14 = puVar14 + -2;
      } while (0 < (int)piVar6);
      iVar10 = (int)local_108;
      puVar21 = local_128;
    }
    piVar6 = local_e8;
    local_f0 = local_12c;
    if (local_12c == (int *)0x1c) {
      local_f0 = (int *)0x1b;
    }
    else if (local_12c == (int *)0x1e) {
      local_f0 = (int *)0x1d;
    }
    else if ((local_12c == (int *)0x8) || (local_12c == (int *)0x9)) {
      local_f0 = (int *)0x7;
    }
    FUN_00752460((int)&local_118 + 4);
    local_8 = CONCAT31(local_8._1_3_,8);
    local_d4 = (int *)0x0;
    piVar20 = (int *)((int)piVar6 + (int)local_dc);
    local_f8 = piVar20;
    if (piVar20 != (int *)0x0) {
      do {
        if ((int)local_dc < 1) goto LAB_0073d125;
        local_fc = (int *)0x0;
        if (local_d4 < piVar6) {
          local_fc = *(int **)(iVar10 + (int)local_d4 * 8);
          piVar20 = *(int **)(iVar10 + 4 + (int)local_d4 * 8);
          local_e8 = piVar20;
          if (*local_fc != local_d8[0x60b4]) goto LAB_0073cfe0;
        }
        else {
          piVar20 = (int *)FUN_009addf0(piVar20,(int)&local_118 + 4);
          local_e8 = piVar20;
          if (piVar20 == (int *)0x0) goto LAB_0073d184;
LAB_0073cfe0:
          local_138 = param_2;
          if ((1 < (int)param_2) && ((local_c0 & 7) == 0)) {
            local_138 = (int *)0x1;
          }
          iVar10 = piVar20[6];
          local_e8 = piVar20;
          uVar25 = FUN_007e90f0();
          local_d0 = local_e8 + 7;
          iVar10 = FUN_0082cdd0(uVar25,1,local_12c,local_f0,1,iVar10,uVar12,uVar8,local_138,
                                local_13c,local_d0,1,local_d0);
          if (iVar10 == 0) {
            iVar10 = local_e8[6];
            uVar25 = FUN_007e90f0();
            iVar10 = FUN_0082cdd0(uVar25,1,local_12c,local_f0,1,iVar10,uVar12,uVar8,1,10,local_d0,1,
                                  extraout_ECX_21);
            if (iVar10 == 0) {
              piVar20 = extraout_ECX_22;
              iVar10 = (int)local_108;
              goto LAB_0073d108;
            }
          }
          local_dc = (float)((int)local_dc + -1);
          if (local_fc == (int *)0x0) {
            uVar26 = 0;
            piVar20 = local_fc;
            uVar25 = FUN_007e90f0(0,0);
            uVar8 = 0x73d0e8;
            FUN_00738ab0(local_e8,iVar10,uVar25,piVar20,uVar26);
            piVar20 = extraout_ECX_23;
            iVar10 = (int)local_108;
          }
          else {
            local_fc[4] = iVar10;
            local_fc[6] = *(int *)(iVar10 + 0x38);
            piVar20 = local_fc;
            iVar10 = (int)local_108;
          }
        }
LAB_0073d108:
        local_d4 = (int *)((int)local_d4 + 1);
      } while (local_d4 < local_f8);
    }
    if (0 < (int)local_dc) {
LAB_0073d184:
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                ((int)&local_118 + 4,*(undefined4 *)((int)local_118._4_4_ + 4));
      FUN_00aef15c(local_118._4_4_,0x14);
      FID_conflict__Tidy();
      if (iVar10 != 0) {
        iVar11 = (int)local_120 - iVar10;
LAB_0073cf01:
        deallocate(iVar10,iVar11 >> 3);
      }
      ExceptionList = local_10;
      return 0;
    }
LAB_0073d125:
    local_8 = CONCAT31(local_8._1_3_,6);
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              ((int)&local_118 + 4,*(undefined4 *)((int)local_118._4_4_ + 4));
    FUN_00aef15c(local_118._4_4_,0x14);
  }
  cVar4 = FUN_004217a0(0xf);
  if (cVar4 != '\0') {
    cVar4 = FUN_004217a0(0x10);
    local_134 = local_134 & 0xff;
    if (cVar4 != '\0') {
      local_134 = 0;
    }
  }
  uVar9 = local_134;
  local_dc = 1.0;
  iVar10 = FUN_00417870(0);
  puVar18 = DAT_00c71678;
  if (0x13 < *(int *)(iVar10 + 0x1368)) {
    local_dc = 1.05;
  }
  cVar4 = FUN_004217a0(0x1e);
  if (cVar4 != '\0') {
    FUN_004d72b0(0x1e,0);
    local_dc = local_dc + 0.1;
  }
  cVar4 = FUN_004217a0(0x1f);
  if (cVar4 != '\0') {
    FUN_004d72b0(0x1f,0);
    local_dc = local_dc + 0.02;
  }
  uVar12 = puVar18[0x995b];
  puVar18[0x995b] = 0;
  uVar13 = 5;
  if ((int)uVar12 < 5) {
    uVar13 = uVar12;
  }
  local_dc = (local_dc - (float)(int)uVar13 * 0.05) * 0.33333334;
  FUN_007e90f0();
  piVar6 = local_d8;
  uVar12 = *puVar21;
  if (((((float)((double)(int)uVar12 + (double)(&DAT_00bacb00)[-((int)uVar12 >> 0x1f)]) *
         2.3283062e-10 < local_dc) && ((char)uVar9 != '\0')) && (-1 < local_14c)) && (4 < *local_d8)
     ) {
    local_bc = 0x700000002;
    local_b4 = 9;
    local_c0 = uVar12;
    iVar10 = FUN_007e9020(1000);
    uVar17 = (undefined1)local_134;
    if (iVar10 != 0) {
      uVar17 = 0;
    }
    local_134 = CONCAT31(local_134._1_3_,uVar17);
    piVar6[local_14c * 0x2e + 0x16] = piVar6[local_14c * 0x2e + 0x16] | 0x10;
  }
  FUN_007e90f0();
  uVar12 = local_130;
  uVar9 = *puVar21;
  if ((((float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-((int)uVar9 >> 0x1f)]) * 2.3283062e-10
        < local_dc) && ((char)local_134 != '\0')) && ((-1 < (int)local_130 && (3 < *piVar6)))) {
    local_bc = 0x700000002;
    local_b4 = 9;
    local_c0 = uVar9;
    FUN_007e9020(1000);
    piVar6[uVar12 * 0x2e + 0x16] = piVar6[uVar12 * 0x2e + 0x16] | 0x10;
  }
  FUN_00740bc0(0xfffffffe,0xffffffff);
  FUN_00428940(puVar21);
  local_d0 = (int *)0x0;
  uVar8 = FUN_007e90f0();
  uVar8 = FUN_0082c7d0(uVar8,1,0,3,0xd,0,0xffffffff,1,10,&local_d0,0xffffffff,0xffffffff);
  iVar10 = FUN_00740bc0(0xfffffffe,0xffffffff);
  *(undefined4 *)(iVar10 + 0x10) = uVar8;
  FUN_00740bc0(0xfffffffa,0xffffffff);
  FUN_00428940(puVar21);
  local_d0 = (int *)0x0;
  uVar8 = FUN_007e90f0();
  uVar8 = FUN_0082c7d0(uVar8,1,0,0x16,0xd,0,0xffffffff,1,10,&local_d0,0xffffffff,0xffffffff);
  iVar10 = FUN_00740bc0(0xfffffffa,0xffffffff);
  *(undefined4 *)(iVar10 + 0x10) = uVar8;
  FUN_00740bc0(0xfffffffc,0xffffffff);
  FUN_00428940(puVar21);
  local_d0 = (int *)0x0;
  uVar8 = FUN_007e90f0();
  uVar8 = FUN_0082c7d0(uVar8,1,0,0x10,0xd,0,0xffffffff,1,10,&local_d0,0xffffffff,0xffffffff);
  iVar10 = FUN_00740bc0(0xfffffffc,0xffffffff);
  *(undefined4 *)(iVar10 + 0x10) = uVar8;
  FUN_00740bc0(0xfffffffb,0xffffffff);
  FUN_00428940(puVar21);
  iVar10 = FUN_009be080(0x226,DAT_00c71678 + 0x6eaa,1);
  if (iVar10 == 0) {
    local_d0 = (int *)0x0;
    uVar8 = FUN_007e90f0();
    uVar8 = FUN_0082c7d0(uVar8,1,0,0x11,0xd,0,0xffffffff,1,10,&local_d0,0xffffffff,0xffffffff);
  }
  else {
    FUN_007e90f0();
    uVar8 = FUN_0082c720(0,0x11,0,0xffffffff);
  }
  iVar10 = FUN_00740bc0(0xfffffffb,0xffffffff);
  *(undefined4 *)(iVar10 + 0x10) = uVar8;
  FUN_00740bc0(0xfffffff9,0xffffffff);
  FUN_00428940(puVar21);
  local_d0 = (int *)0x0;
  uVar8 = FUN_007e90f0();
  uVar8 = FUN_0082c7d0(uVar8,1,0,5,0xd,0,0xffffffff,1,10,&local_d0,0x37,0xffffffff);
  iVar10 = FUN_00740bc0(0xfffffff9,0xffffffff);
  *(undefined4 *)(iVar10 + 0x10) = uVar8;
  if (local_12c == (int *)0xd) {
    FUN_00740bc0(0xfffffff7,0xffffffff);
    FUN_00428940(puVar21);
    local_d0 = (int *)0x0;
    uVar8 = FUN_007e90f0();
    uVar8 = FUN_0082c7d0(uVar8,1,0xd,1,0xd,0,0xffffffff,0,0,&local_d0,1,0xffffffff);
    uVar25 = 0xfffffff7;
  }
  else {
    FUN_00740bc0(0xfffffff8,0xffffffff);
    FUN_00428940(puVar21);
    local_d0 = (int *)0x0;
    uVar8 = FUN_007e90f0();
    uVar8 = FUN_0082c7d0(uVar8,1,0xd,1,0xd,0,0xffffffff,0,0,&local_d0,1,0xffffffff);
    uVar25 = 0xfffffff8;
  }
  iVar11 = FUN_00740bc0(uVar25,0xffffffff);
  iVar10 = DAT_00c7169c;
  *(undefined4 *)(iVar11 + 0x10) = uVar8;
  if ((*(char *)(iVar10 + 0xe4) == '\0') &&
     (((*(int *)(iVar10 + 8) != 2 || (DAT_00c71678 == (uint *)0x0)) ||
      ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
    iVar11 = 1;
  }
  else {
    iVar11 = 2;
  }
  if ((*(char *)(iVar10 + 0xe5) == '\0') &&
     (((*(int *)(iVar10 + 8) != 2 || (DAT_00c71678 == (uint *)0x0)) ||
      ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
    uVar8 = 1;
  }
  else {
    uVar8 = 2;
  }
  if ((*(char *)(iVar10 + 0xe6) != '\0') ||
     (((*(int *)(iVar10 + 8) == 2 && (DAT_00c71678 != (uint *)0x0)) &&
      ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))) {
    iVar11 = iVar11 + 1;
  }
  local_c0 = FUN_007e90f0();
  local_bc = 0x300000003;
  local_b4 = 0x1a;
  iVar10 = FUN_007e9020(uVar8);
  iVar11 = FUN_007e9020(iVar11);
  FUN_00740bc0(0xfffffff3,0xffffffff);
  FUN_00428940(&local_c0);
  local_d0 = (int *)0x0;
  uVar8 = FUN_007e90f0();
  uVar8 = FUN_0082c7d0(uVar8,1,0,2,0xd,0,0xffffffff,1,10,&local_d0,iVar10 + iVar11,0xffffffff);
  iVar10 = FUN_00740bc0(0xfffffff3,0xffffffff);
  puVar18 = local_128;
  *(undefined4 *)(iVar10 + 0x10) = uVar8;
  local_c0 = FUN_007e90f0();
  local_bc = 0x300000003;
  local_b4 = 0x1c;
  FUN_00740bc0(0xffffffee,0xffffffff);
  FUN_00428940(&local_c0);
  local_d0 = (int *)0x0;
  uVar8 = FUN_007e90f0();
  uVar8 = FUN_0082c7d0(uVar8,1,0,0xf,0xd,0,0xffffffff,1,10,&local_d0,1,0xffffffff);
  iVar10 = FUN_00740bc0(0xffffffee,0xffffffff);
  *(undefined4 *)(iVar10 + 0x10) = uVar8;
  if ((local_d8[1] != 4) && (local_d8[1] != 5)) goto LAB_0073d925;
  if (*local_d8 != 8) {
    if (*local_d8 != 7) goto LAB_0073d925;
    uVar9 = DAT_00c71678[0x9954];
    uVar12 = local_d8[3];
    uVar13 = FUN_006f9400();
    uVar15 = FUN_006f95a0();
    if ((~uVar15 & (uVar13 | uVar9 | uVar12) & 2) == 0) goto LAB_0073d925;
  }
  FUN_007e90f0();
  FUN_00740bc0(0xfffffff6,0xffffffff);
  FUN_00428940(puVar18);
  local_d0 = (int *)0x0;
  uVar8 = FUN_007e90f0();
  uVar8 = FUN_0082c7d0(uVar8,1,local_12c,5,0xd,0,0xffffffff,1,10,&local_d0,0x58,0xffffffff);
  iVar10 = FUN_00740bc0(0xfffffff6,0xffffffff);
  *(undefined4 *)(iVar10 + 0x10) = uVar8;
LAB_0073d925:
  FID_conflict__Tidy();
  if ((int)local_108 != 0) {
    deallocate((int)local_108,(int)local_120 - (int)local_108 >> 3);
  }
  ExceptionList = local_10;
  return 1;
}

