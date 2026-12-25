/* Static decompiler output; not original source. Address 0x007fb250 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007fb250(void)

{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  float *pfVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  int iVar10;
  float *pfVar11;
  byte *pbVar12;
  int *piVar13;
  byte bVar14;
  int in_ECX;
  int extraout_ECX;
  uint uVar15;
  int iVar16;
  undefined1 *puVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  TypeDescriptor *pTVar21;
  TypeDescriptor *pTVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined1 local_f8 [8];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined8 local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  uint local_b0 [4];
  float local_a0;
  float local_9c;
  char local_95;
  float local_94;
  float local_90;
  int local_8c;
  float local_88;
  char local_81;
  float local_80;
  float local_7c;
  float local_78;
  char local_71;
  float local_70;
  bool local_6a;
  bool local_69;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  char local_38 [4];
  int *local_34;
  int local_2c;
  float local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b013bd;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_b0[1] = 5;
  local_b0[2] = 9;
  local_b0[0] = *(uint *)(*(int *)(in_ECX + 4) + 0x60);
  local_bc = 9.80909e-45;
  local_b0[3] = 7;
  local_8c = in_ECX;
  local_14 = uVar6;
  FUN_00812d00(&local_80);
  cVar5 = FUN_00866220(local_b0,&local_80,uVar6);
  if (cVar5 != '\0') {
    ExceptionList = local_10;
    return;
  }
  local_94 = (float)FUN_00823ec0();
  fVar20 = 40.0;
  local_a0 = local_80 + 0.0;
  local_dc = local_7c + 80.0;
  local_b4 = 0.0;
  local_f0 = local_a0 - 40.0;
  local_ec = local_dc + 0.0;
  local_e8 = local_a0 + 40.0;
  local_71 = '\0';
  local_70 = -NAN;
  local_d8 = local_a0 - 80.0;
  fVar19 = local_a0 + 80.0;
  local_c8 = CONCAT44(local_ec,fVar19);
  fVar8 = local_7c;
  local_e4 = local_ec;
  local_d4 = local_ec;
  local_b8 = local_dc;
  local_9c = local_dc;
  local_88 = local_a0;
  iVar7 = FUN_009be630(0x21);
  if (iVar7 == 0) {
    if ((((uint)DAT_00c71678[0x60e7] & 0x20000) != 0) && (*(int *)(in_ECX + 8) == 5)) {
      local_70 = -NAN;
      fVar19 = fVar8 + fVar20;
      local_b8 = fVar19;
      local_9c = fVar19;
      goto LAB_007fb3f3;
    }
  }
  else {
LAB_007fb3f3:
    local_71 = '\x01';
  }
  if ((DAT_00c71678[0x9a72] != 2.8026e-45) && (DAT_00c71678[0x9a72] != 4.2039e-45)) {
    piVar13 = *(int **)(*(int *)(in_ECX + 4) + 0x10);
    if ((piVar13 != (int *)0x0) && ((piVar13[2] == 0x10 && (*piVar13 == 0x23)))) {
      FUN_00929b40(1,1);
      FUN_0095a7b0(0xe);
      FUN_00929b40(0x1ec,1);
      FUN_006f9770(0xe);
      goto switchD_007fd7f9_caseD_3;
    }
    iVar7 = *(int *)(in_ECX + 8);
    if ((iVar7 != 5) && (iVar7 != 0x11)) {
      if ((iVar7 == 0x10) ||
         ((cVar5 = FUN_0074efd0(), cVar5 != '\0' && (DAT_00c71678[0x60c3] == 1.4013e-45))))
      goto switchD_007fd7f9_caseD_3;
      fVar8 = (float)FUN_007fa920(local_b0,0);
      local_90 = 0.0;
      local_b8 = 0.0;
      local_68 = 1.4013e-45;
      local_88 = fVar8;
      local_78 = fVar8;
      cVar5 = FUN_004f8940(0xf1);
      if ((cVar5 != '\0') && (fVar8 != 4.90454e-43)) {
        iVar7 = FUN_009be750(0xf1);
        local_68 = (float)(iVar7 + 1);
        fVar18 = (float10)FUN_007e9080();
        fVar19 = 0.666;
        local_70 = (float)fVar18;
        FUN_004e4690();
        fVar19 = fVar19 * 0.5;
        if (local_70 < fVar19) {
          local_68 = 0.0;
        }
      }
      if ((DAT_00c71678[0x9a72] == 1.4013e-45) && (fVar8 == 1.4013e-44)) {
        uVar6 = FUN_007e9020(100);
        local_68 = (float)((uint)local_68 & -(uint)(uVar6 < 0x42));
      }
      cVar5 = FUN_006ee340();
      if ((cVar5 == '\0') && (iVar7 = FUN_009be140(0x1d0,local_b0[0],0), iVar7 != 0)) {
        FUN_007d12c0(&local_88,&local_b8);
        local_78 = local_88;
        local_90 = local_b8;
        fVar8 = local_88;
      }
      if ((**(int **)(in_ECX + 4) == -0x10) && (iVar7 = FUN_009be6b0(0x96), iVar7 != 0)) {
        iVar7 = FUN_007cb6e0(0x96);
        local_68 = (float)(iVar7 * (int)local_68);
      }
      cVar5 = FUN_004f8940(0x202);
      if ((((cVar5 == '\0') || (iVar7 = FUN_007e9020(4), iVar7 != 0)) || ((int)local_68 < 1)) ||
         (((fVar8 != 2.8026e-44 && (fVar8 != 1.4013e-44)) &&
          ((fVar8 != 4.2039e-44 && ((fVar8 != 9.66896e-44 && (fVar8 != 5.60519e-44)))))))) {
        local_6a = false;
      }
      else {
        local_6a = true;
      }
      if ((((fVar8 == 2.8026e-44) || (fVar8 == 0.0)) || (local_68 == 0.0)) &&
         (iVar7 = FUN_009be080(0x1a0,DAT_00c71678 + 0x6eaa,0), iVar7 != 0)) {
        fVar8 = 2.8026e-44;
        local_78 = 2.8026e-44;
        FUN_007e8f90(local_b0[0],0x13);
        iVar7 = FUN_007e9020(3);
        uVar6 = iVar7 + (int)local_68;
        local_68 = (float)1;
        if (1 < uVar6) {
          local_68 = (float)uVar6;
        }
LAB_007fb6b7:
        cVar5 = FUN_0044bfb0(0x54);
        if ((cVar5 != '\0') && (local_88 = (float)FUN_009bea80(0x54), 1 < (int)local_88)) {
          local_70 = (float)FUN_009be6b0(0x54);
          iVar7 = *(int *)((int)local_70 + 0x1780);
          if ((int)(iVar7 - *(int *)((int)local_70 + 0x177c) & 0xfffffff0U) < 0x541) {
            FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
            iVar7 = *(int *)((int)local_70 + 0x1780);
          }
          uVar6 = (iVar7 - *(int *)((int)local_70 + 0x177c) >> 4) - 1;
          if (0x54 < uVar6) {
            uVar6 = 0x54;
          }
          local_70 = (float)(uVar6 * 0x10 + *(int *)((int)local_70 + 0x177c));
          uVar6 = FUN_007e9020(10000);
          uVar15 = 0x29a;
          if (2 < (int)local_88) {
            uVar15 = 0x514;
          }
          if (uVar6 < uVar15) {
            fVar19 = 5.60519e-45;
            local_28[0] = 5.60519e-45;
            local_28[1] = 2.8026e-45;
            local_28[2] = 4.2039e-45;
            local_28[3] = 7.00649e-45;
            local_28[4] = 9.80909e-45;
            iVar7 = FUN_007e9020(5);
            local_90 = local_28[iVar7];
          }
        }
      }
      else if (fVar8 == 2.8026e-44) goto LAB_007fb6b7;
      local_94 = 0.0;
      fVar20 = local_68;
      if (0 < (int)local_68) {
        do {
          if (fVar8 != 0.0) {
            FUN_00813520(&local_a0,&local_80,0,0,0,0);
            uVar9 = FUN_007e90f0();
            iVar7 = FUN_00428b20(5,fVar8,&local_a0,&DAT_00c7b640,0,local_90,uVar9);
            cVar5 = FUN_006ee340();
            if (cVar5 == '\0') {
              local_90 = *(float *)(iVar7 + 0x30);
            }
            if ((*(int *)(iVar7 + 0x28) == 5) && ((extraout_ECX == 0x34 || (extraout_ECX == 0x36))))
            {
              uVar23 = 0;
              uVar9 = FUN_00812c90(&local_a0);
              cVar5 = FUN_00822820(uVar9,uVar23);
              if (cVar5 == '\0') {
                FUN_006e30a0(5,0x32,1,0,0,0);
                local_90 = 1.4013e-45;
              }
            }
            if ((local_6a != false) && (local_94 == 0.0)) {
              *(uint *)(iVar7 + 0x16c) = *(uint *)(iVar7 + 0x16c) | 0x100;
              *(undefined4 *)(iVar7 + 0x168) = *(undefined4 *)(iVar7 + 0x168);
            }
            iVar10 = FUN_009be080(0x29e,DAT_00c71678 + 0x6eaa,1);
            fVar20 = local_68;
            fVar8 = local_78;
            if (iVar10 != 0) {
              FUN_008276e0(iVar7);
              fVar20 = local_68;
              fVar8 = local_78;
            }
          }
          local_94 = (float)((int)local_94 + 1);
        } while ((int)local_94 < (int)fVar20);
      }
      cVar5 = FUN_0044bfb0(0x8f);
      if (cVar5 != '\0') {
        iVar7 = FUN_009bea80(0x8f);
        fVar8 = (float)iVar7;
        FUN_009bea40();
        local_70 = (fVar19 * 0.03 + 0.2) * fVar8;
        fVar18 = (float10)FUN_007e9080();
        in_ECX = local_8c;
        fVar19 = local_70;
        if (0.33 <= local_70) {
          fVar19 = 0.33;
        }
        local_88 = (float)fVar18;
        if (local_88 < fVar19) {
          FUN_00813520(&local_d0,&local_80,0,0,0,0);
          uVar9 = FUN_007e90f0();
          uVar9 = FUN_00428b20(5,0x5a,&local_d0,&DAT_00c7b640,0,1,uVar9);
          cVar5 = FUN_004f8940(0x29e);
          if (cVar5 != '\0') {
            FUN_008276e0(uVar9);
          }
        }
      }
      cVar5 = FUN_0044bfb0(0xb1);
      if ((cVar5 != '\0') && (*(int *)(in_ECX + 8) == 0xb)) {
        if (*(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x10) == 1) {
          FUN_00813520(&local_d0,&local_80,0,0,0,0);
          uVar9 = FUN_007e90f0();
          pfVar11 = &local_d0;
          uVar23 = 100;
        }
        else {
          FUN_00813520(&local_c8,&local_80,0,0,0,0);
          uVar9 = FUN_007e90f0();
          pfVar11 = (float *)&local_c8;
          uVar23 = 0x32;
        }
        FUN_00428b20(5,uVar23,pfVar11,&DAT_00c7b640,0,0,uVar9);
        uVar6 = 0;
        if ((int)DAT_00c71678[0x6eab] - (int)DAT_00c71678[0x6eaa] >> 2 != 0) {
          do {
            local_88 = (float)FUN_009b92c0(uVar6);
            local_70 = (float)FUN_007cb6e0(0xb1);
            if (1 < (int)local_70) {
              FUN_007c3980(local_b0);
            }
            if (2 < (int)local_70) {
              FUN_007c3980(local_b0);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < (uint)((int)DAT_00c71678[0x6eab] - (int)DAT_00c71678[0x6eaa] >> 2));
        }
      }
      if (DAT_00c71678[0x9961] == 6.02558e-44) {
        FUN_00813520(local_f8,&local_80,0,0,0,0);
        uVar9 = FUN_007e90f0();
        FUN_00428b20(5,300,local_f8,&DAT_00c7b640,0,1,uVar9);
      }
      goto switchD_007fd7f9_caseD_3;
    }
    fVar19 = *DAT_00c71678;
    local_78 = DAT_00c71678[1];
    local_90 = fVar19;
    local_68 = fVar19;
    if (DAT_00c71678[0x60c1] == -NAN) {
      FUN_007523e0(&local_90,&local_78);
      fVar19 = local_90;
      local_68 = local_90;
    }
    else {
      iVar7 = FUN_0071f600(2);
      if (((iVar7 != 0) && ((int)fVar19 < 8)) || (DAT_00c71678[0x9961] == 6.16571e-44)) {
        fVar19 = (float)((int)fVar19 + 1);
        local_68 = fVar19;
      }
    }
    local_90 = (float)FUN_00706940();
    local_95 = FUN_0074b830(10,0);
    iVar7 = FUN_0074b830(10,1);
    local_81 = (char)iVar7;
    if ((DAT_00c71678[0x9a72] == 2.8026e-45) || (DAT_00c71678[0x9a72] == 4.2039e-45)) {
LAB_007fbc83:
      local_69 = false;
    }
    else {
      iVar10 = FUN_00706940();
      iVar7 = 0xc;
      if ((*(int *)(iVar10 + 0x40) != 0xc) &&
         (((DAT_00c71678[0x9961] != 0.0 || (DAT_00c71678[0x998c] != 0.0)) ||
          ((in_ECX = local_8c, *(char *)(DAT_00c7169c + 0x18c) == '\0' &&
           ((fVar19 = local_68, *(int *)(DAT_00c7169c + 8) != 2 ||
            (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))))) {
        iVar7 = 0xb;
      }
      iVar16 = iVar7;
      if (*(char *)(iVar10 + 0x7f) != '\0') {
        iVar16 = *(int *)(iVar10 + 0x40);
        if (*(int *)(iVar10 + 0x40) == 0) {
          iVar16 = iVar7;
        }
        if (*(int *)(iVar10 + 0x80) == 3) goto LAB_007fbc83;
      }
      local_69 = 0xb < iVar16;
    }
    local_78 = (float)CONCAT31((int3)((uint)iVar7 >> 8),1);
    if (*(char *)((int)local_90 + 0x7f) != '\0') {
      local_78 = (float)(uint)((int)fVar19 < *(int *)((int)local_90 + 0x40));
    }
    if (*(int *)(in_ECX + 8) == 0x11) {
      FUN_0095a7b0(3);
      FUN_00929b40(0x6f,1);
      pfVar4 = DAT_00c71678;
      pfVar11 = DAT_00c71678 + 0x9952;
      DAT_00c71678[0x9953] = (float)((uint)DAT_00c71678[0x9953] | 2);
      pfVar4[0x9952] = *pfVar11;
    }
    if ((*(int *)(in_ECX + 4) == 0) || (iVar7 = *(int *)(*(int *)(in_ECX + 4) + 0x10), iVar7 == 0))
    goto switchD_007fbd6e_caseD_e79;
    uVar6 = *(uint *)(iVar7 + 0xc);
    if (uVar6 < 0xeb6) {
      if (uVar6 != 0xeb5) {
        if (0xcc2 < uVar6) {
          switch(uVar6) {
          case 0xe78:
          case 0xe7b:
          case 0xe7e:
          case 0xe82:
          case 0xeb0:
            goto switchD_007fbd6e_caseD_e78;
          default:
            goto switchD_007fbd6e_caseD_e79;
          }
        }
        if (uVar6 != 0xcc2) {
          if (uVar6 < 0x7ea) {
            if ((uVar6 == 0x7e9) || ((uVar6 == 0x421 || (uVar6 == 0x43f))))
            goto switchD_007fbd6e_caseD_e78;
          }
          else if ((uVar6 == 0x810) || (uVar6 == 0xcc1)) goto switchD_007fbd6e_caseD_e78;
          goto switchD_007fbd6e_caseD_e79;
        }
      }
switchD_007fbd6e_caseD_e78:
      FUN_007fa7d0();
    }
    else {
      if (0x1436 < uVar6) {
        switch(uVar6) {
        case 0x143c:
        case 0x143d:
        case 0x1466:
        case 0x146d:
        case 0x14f1:
          goto switchD_007fbd6e_caseD_e78;
        default:
          goto switchD_007fbd6e_caseD_e79;
        }
      }
      if (uVar6 == 0x1436) goto switchD_007fbd6e_caseD_e78;
      if (uVar6 < 0xfca) {
        if ((uVar6 == 0xfc9) || ((uVar6 == 0xeeb || (uVar6 == 0xfb6))))
        goto switchD_007fbd6e_caseD_e78;
      }
      else if ((uVar6 == 0x13ef) || (uVar6 == 0x1418)) goto switchD_007fbd6e_caseD_e78;
    }
switchD_007fbd6e_caseD_e79:
    cVar5 = FUN_008208e0();
    if ((cVar5 == '\0') && ((DAT_00c71678[0x60c1] != -NAN || (*(int *)(in_ECX + 8) != 5)))) {
      local_6a = false;
    }
    else {
      local_6a = true;
    }
    if (DAT_00c71678[0x9961] == 6.16571e-44) {
      iVar7 = FUN_00740bc0(DAT_00c71678[0x60c1],DAT_00c71678[0x60c3]);
      local_6a = *(int *)(*(int *)(iVar7 + 0x10) + 8) == 5;
    }
    cVar5 = FUN_009bf990();
    if ((cVar5 != '\0') && (local_6a != false)) {
      FUN_009bfae0();
    }
    if ((DAT_00c71678[0x60c1] == -NAN) && (*(int *)(in_ECX + 8) == 5)) {
      if (local_68 == 8.40779e-45) {
        FUN_00929b40(1,1);
        FUN_0095a7b0(0);
      }
      else if (local_68 == 1.12104e-44) {
        FUN_0095a7b0(0xd);
        FUN_00929b40(0x1eb,1);
        if (*(char *)((int)local_90 + 0x7f) != '\0') {
          FUN_007f9ee0(&local_80);
          goto LAB_007fbea9;
        }
        FUN_007f9ee0(&local_80);
        *(undefined1 *)(DAT_00c7169c + 0x29fb8) = 1;
        uVar9 = FUN_007e90f0();
        FUN_00428b20(5,0x154,&local_80,&DAT_00c7b640,0,0,uVar9);
        if (((local_78._0_1_ != '\0') && (local_69 != false)) &&
           (1 < *(uint *)(DAT_00c7169c + 0xa7c))) {
          local_a0 = local_80 + 0.0;
          local_9c = local_7c + 40.0;
          uVar9 = FUN_00813520(&local_d0,&local_a0,0x42a00000,1,0,0);
          local_88 = (float)FUN_00812c90(uVar9);
          FUN_007fa360(&local_88);
          uVar9 = FUN_006eef60();
          FUN_007ebca0(local_88,0x11,0,uVar9,1);
        }
      }
      goto LAB_007fd75c;
    }
    if (((int)local_68 < 8) && (local_68 != 8.40779e-45)) {
LAB_007fcf52:
      if (local_6a != false) {
        if (local_78._0_1_ == '\0') {
          FUN_007f9ee0(&local_80);
          uVar9 = FUN_006eef60();
          FUN_00428b20(5,0x172,&local_80,&DAT_00c7b640,0,0,uVar9);
        }
        else {
          iVar7 = FUN_0071f600(2);
          local_95 = iVar7 != 0;
          if (*(int *)((int)local_90 + 0x80) == 3) {
            cVar5 = FUN_007ed240();
            local_81 = '\x01';
            if (cVar5 == '\0') goto LAB_007fcf96;
          }
          else {
LAB_007fcf96:
            local_81 = '\0';
          }
          iVar7 = FUN_00706940();
          if ((*(int *)(iVar7 + 0x80) == 2) &&
             (((cVar5 = FUN_0074bac0(), cVar5 == '\0' || (local_95 != '\0')) ||
              ((local_68 != 1.4013e-45 &&
               (((local_68 != 4.2039e-45 && (local_68 != 7.00649e-45)) && (local_68 != 9.80909e-45))
               )))))) {
            bVar3 = true;
          }
          else {
            bVar3 = false;
          }
          if ((DAT_00c71678[0x9961] == 6.16571e-44) || ((local_81 == '\0' && (!bVar3)))) {
            FUN_007fa360(&local_94);
            uVar9 = FUN_006eef60();
            FUN_007ebca0(local_94,0x11,0,uVar9,0);
          }
        }
      }
LAB_007fd052:
      if ((*(int *)(in_ECX + 0x1bb0) == 0x26) && (cVar5 = FUN_00732d00(0xb5,1), cVar5 != '\0')) {
        iVar7 = 0xb5;
LAB_007fd2ec:
        FUN_00733ff0(iVar7,0,0);
      }
      else {
        if ((*(int *)(in_ECX + 0x1bb0) == 0x16) && (cVar5 = FUN_00732d00(0x82,1), cVar5 != '\0')) {
          iVar7 = 0x82;
          goto LAB_007fd2ec;
        }
        if ((*(int *)(in_ECX + 0x1bb0) == 0x15) && (cVar5 = FUN_00732d00(0x60,1), cVar5 != '\0')) {
          FUN_00929a20(0x19);
          iVar7 = 0x60;
          goto LAB_007fd2ec;
        }
        if ((*(int *)(in_ECX + 0x1bb0) == 0x13) && (cVar5 = FUN_00732d00(99,1), cVar5 != '\0')) {
          FUN_00929a20(0x17);
          iVar7 = 99;
          goto LAB_007fd2ec;
        }
        if ((*(int *)(in_ECX + 0x1bb0) == 0x14) &&
           ((cVar5 = FUN_00732d00(0x32,1), cVar5 != '\0' ||
            (cVar5 = FUN_00732d00(100,1), cVar5 != '\0')))) {
          FUN_00929a20(0x18);
          cVar5 = FUN_00732d00(100,1);
          if ((cVar5 == '\0') || (iVar7 = FUN_007e9020(6), iVar7 == 0)) {
            iVar7 = 0x32;
          }
          else {
            iVar7 = 100;
          }
          goto LAB_007fd2ec;
        }
        iVar7 = *(int *)(in_ECX + 0x1bb0);
        if ((((8 < iVar7) && (iVar7 < 0xd)) || (iVar7 == 0x26)) || (iVar7 == 0x16)) {
          FUN_00929a20(7);
          iVar7 = FUN_007e9020(2);
          iVar7 = (-(uint)(iVar7 != 0) & 0x86) + 0x49;
          iVar10 = FUN_009be080(0x49,DAT_00c71678 + 0x6eaa,1);
          if (iVar10 == 0) {
            iVar10 = FUN_009be080(0xcf,DAT_00c71678 + 0x6eaa,1);
            if (iVar10 != 0) {
              iVar7 = 0xcf;
            }
          }
          else {
            iVar7 = 0x49;
          }
          goto LAB_007fd2ec;
        }
        if ((*(int *)(in_ECX + 8) == 0x11) &&
           (iVar7 = FUN_009be080(0x226,DAT_00c71678 + 0x6eaa,1), iVar7 != 0)) {
          iVar7 = 0x227;
          goto LAB_007fd2ec;
        }
        if (((*(int *)(in_ECX + 0x1bb0) == 0x54) && (*(int *)(in_ECX + 0x73f0) == -1)) &&
           (cVar5 = FUN_00732d00(0x28a,1), cVar5 != '\0')) {
          *(undefined4 *)(in_ECX + 0x73f0) = 0;
          FUN_00929a20(0x19a);
          iVar7 = 0x28a;
          goto LAB_007fd2ec;
        }
        FUN_007e90f0();
        iVar7 = FUN_007ec0a0(*(undefined4 *)(in_ECX + 4));
      }
      if (DAT_00c71678[0x9961] == 6.02558e-44) {
        local_a0 = local_88;
        local_9c = local_b8;
        FUN_007f9ee0(&local_a0);
        DAT_00c71674 = DAT_00c71674 + 1;
        FUN_007fa2a0(&local_a0);
        uVar9 = FUN_007e90f0();
        uVar24 = 0;
        pTVar22 = &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor;
        pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar23 = 0;
        uVar9 = FUN_00428b20(5,100,&local_a0,&DAT_00c7b640,0,0xfb,uVar9);
        iVar7 = __RTDynamicCast(uVar9,uVar23,pTVar21,pTVar22,uVar24);
        if (local_71 != '\0') {
          FUN_006eea30(0xfffffffe);
        }
        DAT_00c71674 = DAT_00c71674 + -1;
        *(undefined4 *)(iVar7 + 0x588) = 0;
      }
      else {
        local_b4 = 0.0;
        local_94 = 0.0;
        local_69 = (bool)FUN_0080e320(&local_b4,&local_94,local_b0);
        local_c0 = local_88;
        local_bc = local_b8;
        iVar10 = FUN_009be080(0xf9,DAT_00c71678 + 0x6eaa,1);
        if ((iVar10 == 0) || (local_69 == false)) {
          iVar10 = FUN_009be080(0xf9,DAT_00c71678 + 0x6eaa,1);
          if ((iVar10 != 0) != local_69) {
            local_c0 = local_f0;
            local_bc = local_ec;
          }
        }
        else {
          local_c0 = local_88;
          local_bc = local_dc;
        }
        FUN_007f9ee0(&local_c0);
        FUN_007fa2a0(&local_c0);
        uVar9 = FUN_007e90f0();
        uVar24 = 0;
        pTVar22 = &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor;
        pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar23 = 0;
        uVar9 = FUN_00428b20(5,100,&local_c0,&DAT_00c7b640,0,iVar7,uVar9);
        fVar19 = (float)__RTDynamicCast(uVar9,uVar23,pTVar21,pTVar22,uVar24);
        local_70 = fVar19;
        if (local_71 != '\0') {
          FUN_006eea30(0xfffffffe);
        }
        pfVar11 = DAT_00c71678 + 0x6eaa;
        *(undefined4 *)((int)fVar19 + 0x588) = 0;
        iVar10 = -1;
        iVar7 = FUN_009be080(0xf9,pfVar11,1);
        if (iVar7 != 0) {
          FUN_007e90f0();
          uVar9 = FUN_007ec0a0(*(undefined4 *)(in_ECX + 4));
          FUN_00733ff0(uVar9,0,0);
          pfVar11 = &local_d8;
          if (local_69 == false) {
            pfVar11 = &local_e8;
          }
          local_c0 = *pfVar11;
          local_bc = pfVar11[1];
          FUN_007f9ee0(&local_c0);
          FUN_007fa2a0(&local_c0);
          uVar23 = FUN_007e90f0();
          uVar25 = 0;
          pTVar22 = &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor;
          pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar24 = 0;
          uVar9 = FUN_00428b20(5,100,&local_c0,&DAT_00c7b640,0,uVar9,uVar23);
          iVar7 = __RTDynamicCast(uVar9,uVar24,pTVar21,pTVar22,uVar25);
          if (local_71 != '\0') {
            FUN_006eea30(0xfffffffe);
          }
          iVar10 = FUN_006eed30();
          *(undefined4 *)(iVar7 + 0x588) = 0;
          *(int *)(iVar7 + 0x528) = iVar10;
        }
        if (local_69 != false) {
          iVar7 = FUN_009be080(0xf9,DAT_00c71678 + 0x6eaa,1);
          pfVar11 = (float *)&local_c8;
          if (iVar7 == 0) {
            pfVar11 = &local_e8;
          }
          local_c0 = *pfVar11;
          local_bc = pfVar11[1];
          if (local_b4 != 0.0) {
            FUN_00733ff0(local_b4,0,0);
            FUN_007f9ee0(&local_c0);
            FUN_007fa2a0(&local_c0);
            uVar9 = FUN_007e90f0();
            uVar24 = 0;
            pTVar22 = &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor;
            pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar23 = 0;
            uVar9 = FUN_00428b20(5,100,&local_c0,&DAT_00c7b640,0,local_b4,uVar9);
            iVar7 = __RTDynamicCast(uVar9,uVar23,pTVar21,pTVar22,uVar24);
            if (local_71 != '\0') {
              FUN_006eea30(0xfffffffe);
            }
            if (iVar10 == -1) {
              iVar10 = FUN_006eed30();
            }
            *(int *)(iVar7 + 0x528) = iVar10;
            *(undefined4 *)(iVar7 + 0x588) = 0;
          }
          fVar19 = local_94;
          if (local_94 != 0.0) {
            uVar9 = FUN_006eef60();
            pfVar11 = &local_c0;
            uVar23 = 0x15e;
LAB_007fd74c:
            FUN_00428b20(5,uVar23,pfVar11,&DAT_00c7b640,0,fVar19,uVar9);
          }
        }
      }
    }
    else {
      if (((local_68 == 1.12104e-44) || (local_68 == 8.40779e-45)) && (local_6a == false))
      goto LAB_007fd052;
      if ((*(int *)(in_ECX + 8) == 0x11) ||
         ((DAT_00c71678[0x9961] == 6.16571e-44 && ((int)local_68 < 8)))) goto LAB_007fcf52;
      if (*(int *)(in_ECX + 0x1bb0) == 0x37) {
        FUN_00929b40(0x1a,1);
        FUN_0092a5e0(0x37);
        FUN_0095a7b0(6);
        if (*(char *)((int)local_90 + 0x74) == '\0') {
          if ((local_78._0_1_ == '\0') || (local_69 == false)) {
            FUN_006f9770(8);
          }
          else {
            *(undefined1 *)(DAT_00c7169c + 0x29fb8) = 1;
            uVar9 = FUN_007e90f0();
            FUN_00428b20(5,0x154,&local_80,&DAT_00c7b640,0,0,uVar9);
            uVar9 = FUN_00813520(&local_d0,&local_80,0x42a00000,1,0,0);
            local_88 = (float)FUN_00812c90(uVar9);
            FUN_007fa360(&local_88);
            uVar9 = FUN_006eef60();
            FUN_007ebca0(local_88,0x11,0,uVar9,1);
          }
          goto LAB_007fd75c;
        }
        FUN_007f9ee0(&local_80);
        uVar9 = FUN_006eef60();
        fVar19 = 0.0;
        pfVar11 = &local_80;
        uVar23 = 0x172;
        goto LAB_007fd74c;
      }
      if (local_68 == 8.40779e-45) {
        if ((*(char *)(DAT_00c7169c + 0x50) == '\0') &&
           ((*(int *)(DAT_00c7169c + 8) != 2 ||
            ((DAT_00c71678[0x998c] == 0.0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
          if (*(char *)((int)local_90 + 0x7f) != '\0') {
            if (local_78._0_1_ == '\0') goto LAB_007fc202;
            if ((*(char *)((int)local_90 + 0x74) != '\0') || (6 < *(int *)((int)local_90 + 0x40)))
            goto LAB_007fc1ca;
          }
          FUN_00929a20(4);
          FUN_00929a20(5);
          FUN_00929a20(6);
          FUN_00929a20(0x281);
          FUN_006f9770(2);
          goto LAB_007fd75c;
        }
        if (local_78._0_1_ == '\0') {
LAB_007fc202:
          FUN_007f9ee0(&local_80);
          uVar9 = FUN_006eef60();
          FUN_00428b20(5,0x172,&local_80,&DAT_00c7b640,0,0,uVar9);
        }
        else {
LAB_007fc1ca:
          if ((*(char *)((int)local_90 + 0x7f) == '\0') || (*(int *)((int)local_90 + 0x80) != 3)) {
            FUN_007fa360(&local_94);
            uVar9 = FUN_006eef60();
            FUN_007ebca0(local_94,0x11,0,uVar9,0);
          }
        }
        pfVar11 = DAT_00c71678;
        local_d8 = 320.0;
        local_d4 = 360.0;
        iVar7 = FUN_00706940();
        if ((*(int *)(iVar7 + 0x80) == 3) ||
           (((*(char *)(DAT_00c7169c + 0x85) != '\0' ||
             (((*(int *)(DAT_00c7169c + 8) == 2 && (pfVar11 != (float *)0x0)) &&
              ((pfVar11[0x998c] != 0.0 || (*(char *)((int)pfVar11 + 0x26589) != '\0')))))) &&
            (local_81 != '\0')))) {
          bVar14 = 1;
          if (*(int *)(iVar7 + 0x80) != 3) goto LAB_007fc299;
LAB_007fc2d1:
          bVar3 = true;
        }
        else {
          bVar14 = 0;
LAB_007fc299:
          if (((*(char *)(DAT_00c7169c + 0x9a) != '\0') ||
              (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (float *)0x0)) &&
               ((DAT_00c71678[0x998c] != 0.0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))
              ) && (local_95 != '\0')) goto LAB_007fc2d1;
          bVar3 = false;
        }
        if (bVar14 == 0) {
          if (bVar3) {
LAB_007fc47e:
            iVar10 = (bVar14 ^ 1) + 0x147;
            FUN_007f9ee0(&local_d8);
            uVar9 = FUN_007e90f0();
            iVar7 = FUN_00428b20(5,100,&local_d8,&DAT_00c7b640,0,iVar10,uVar9);
            *(undefined4 *)(iVar7 + 0x5c0) = 0;
            *(undefined4 *)(iVar7 + 0x588) = 0;
            FUN_00733ff0(iVar10,0,0);
          }
          else {
            uVar23 = 0;
            uVar9 = FUN_007e90f0(0);
            uVar9 = FUN_007ec080(uVar9,uVar23);
            FUN_007f9ee0(&local_d8);
            uVar23 = FUN_007e90f0();
            iVar7 = FUN_00428b20(5,100,&local_d8,&DAT_00c7b640,0,uVar9,uVar23);
            if (local_71 != '\0') {
              FUN_006eea30(local_70);
            }
            *(undefined4 *)(iVar7 + 0x588) = 0;
          }
        }
        else {
          if (!bVar3) goto LAB_007fc47e;
          FUN_007f9ee0(&local_f0);
          uVar9 = FUN_007e90f0();
          uVar24 = 0;
          pTVar22 = &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor;
          pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar23 = 0;
          uVar9 = FUN_00428b20(5,100,&local_f0,&DAT_00c7b640,0,0x147,uVar9);
          iVar7 = __RTDynamicCast(uVar9,uVar23,pTVar21,pTVar22,uVar24);
          FUN_00733ff0(0x147,0,0);
          uVar9 = FUN_006eed30();
          *(undefined4 *)(iVar7 + 0x5c0) = 0;
          *(undefined4 *)(iVar7 + 0x588) = 0;
          FUN_007f9ee0(&local_e8);
          uVar23 = FUN_007e90f0();
          uVar25 = 0;
          pTVar22 = &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor;
          pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar24 = 0;
          uVar23 = FUN_00428b20(5,100,&local_e8,&DAT_00c7b640,0,0x148,uVar23);
          iVar7 = __RTDynamicCast(uVar23,uVar24,pTVar21,pTVar22,uVar25);
          FUN_00733ff0(0x148,0,0);
          *(undefined4 *)(iVar7 + 0x528) = uVar9;
          *(undefined4 *)(iVar7 + 0x5c0) = 0;
          *(undefined4 *)(iVar7 + 0x588) = 0;
        }
        if ((local_78._0_1_ != '\0') && (local_69 != false)) {
          local_94 = 0.0;
          if ((int)DAT_00c71678[0x6eab] - (int)DAT_00c71678[0x6eaa] >> 2 != 0) {
            uVar6 = 0;
            do {
              iVar7 = FUN_00417870(uVar6);
              if (*(int *)(iVar7 + 0x2c) == 0) {
                iVar10 = 0;
                piVar13 = *(int **)(iVar7 + 0x16c8);
                for (iVar16 = *(int *)(iVar7 + 0x16cc) - (int)piVar13 >> 2; iVar16 != 0;
                    iVar16 = iVar16 + -1) {
                  iVar10 = iVar10 + *piVar13;
                  piVar13 = piVar13 + 1;
                }
                fVar19 = *(float *)(iVar7 + 0x1470);
                if (*(float *)(iVar7 + 0x1470) <= local_b4) {
                  fVar19 = local_b4;
                }
                local_94 = (float)((int)local_94 + iVar10);
                local_b4 = fVar19;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < (uint)((int)DAT_00c71678[0x6eab] - (int)DAT_00c71678[0x6eaa] >> 2));
          }
          fVar19 = local_94;
          iVar7 = FUN_007e9020(0x14);
          if ((iVar7 == 0) && ((0x13 < (int)fVar19 || (100.0 < local_b4)))) {
            uVar9 = FUN_00813520(&local_d0,&local_80,0x42a00000,1,0,0);
            local_70 = (float)FUN_00812c90(uVar9);
            FUN_007fa360(&local_70);
            uVar9 = FUN_006eef60();
            FUN_007ebca0(local_70,0x11,0,uVar9,1);
          }
        }
        FUN_00929a20(4);
        FUN_00929a20(5);
        FUN_00929a20(6);
        FUN_00929a20(0x281);
      }
      else if ((local_68 == 1.12104e-44) || (local_68 == 1.26117e-44)) {
        if ((((*(char *)(DAT_00c7169c + 0x6e) == '\0') &&
             ((*(int *)(DAT_00c7169c + 8) != 2 ||
              ((DAT_00c71678[0x998c] == 0.0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0'))))))
            || (local_68 != 1.12104e-44)) &&
           (((*(int *)(DAT_00c7169c + 0x548) == 0 || (local_68 != 1.26117e-44)) &&
            ((*(char *)((int)local_90 + 0x7f) == '\0' ||
             ((*(char *)((int)local_90 + 0x74) == '\0' &&
              (*(int *)((int)local_90 + 0x40) <= (int)local_68)))))))) {
          FUN_007f9ee0(&local_80);
          if (local_78._0_1_ == '\0') {
LAB_007fce68:
            uVar9 = FUN_006eef60();
            uVar23 = 0x172;
          }
          else {
            *(undefined1 *)(DAT_00c7169c + 0x29fb8) = 1;
            uVar9 = FUN_007e90f0();
            uVar23 = 0x154;
          }
          FUN_00428b20(5,uVar23,&local_80,&DAT_00c7b640,0,0,uVar9);
        }
        else {
          if (local_78._0_1_ == '\0') {
            FUN_007f9ee0(&local_80);
            goto LAB_007fce68;
          }
          if (local_95 != '\0') {
            pfVar11 = (float *)FUN_00812d00(&local_d0);
            local_9c = 280.0;
            local_a0 = *pfVar11 - 40.0;
            local_70 = (float)FUN_00812c90(&local_a0);
            FUN_007fa360(&local_70);
            uVar9 = FUN_006eef60();
            FUN_007ebca0(local_70,0x11,0,uVar9,0);
          }
          if (local_81 != '\0') {
            pfVar11 = (float *)FUN_00812d00(&local_d0);
            local_9c = 280.0;
            local_a0 = *pfVar11 + 40.0;
            local_70 = (float)FUN_00812c90(&local_a0);
            FUN_007fa0e0(&local_70);
            uVar9 = FUN_006eef60();
            uVar23 = FUN_00812f00(&local_d0,local_70);
            FUN_00428b20(1000,0x27,uVar23,&DAT_00c7b640,0,0,uVar9);
          }
        }
        if (local_68 == 1.12104e-44) {
          FUN_00929b40(1,1);
          FUN_0095a7b0(0);
          iVar7 = FUN_007e9020(10);
          if ((((iVar7 == 0) && (local_78._0_1_ != '\0')) && (local_69 != false)) &&
             (iVar7 = FUN_00706940(), *(int *)(iVar7 + 0x40) != 0xc)) {
            pfVar11 = (float *)&local_c8;
            goto LAB_007fca07;
          }
        }
        else if (local_68 == 1.26117e-44) {
          FUN_0095a7b0(9);
          FUN_00929b40(0x9e,1);
          FUN_00929a20(0x140);
          FUN_004d3390(0x28,1);
        }
      }
      else if (local_68 == 1.54143e-44) {
        if (DAT_00c71678[1] == 0.0) {
          FUN_0095a7b0(5);
          FUN_00929b40(0x19,1);
          FUN_00929a20(0x15c);
          if ((int)DAT_00c71678[0x993f] < 36000) {
            FUN_00929a20(0x146);
          }
          cVar5 = FUN_004217a0(0x29);
          if (cVar5 == '\0') {
            FUN_00929a20(0x147);
          }
          if (0 < (int)DAT_00c71678[0x99dd]) {
            uVar9 = FUN_00705080();
            FUN_009299e0(uVar9);
            FUN_00929a20(0x141);
            iVar7 = DAT_00c7169c;
            FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n",&DAT_00b64ff0);
            *(undefined1 *)(iVar7 + 0x15) = 1;
          }
          if (1 < (int)DAT_00c71678[0x99dd]) {
            uVar9 = FUN_00705080();
            FUN_009299e0(uVar9);
            FUN_00929a20(0x168);
            iVar7 = DAT_00c7169c;
            FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n",&DAT_00b64ff0);
            *(undefined1 *)(iVar7 + 0x15) = 1;
          }
          if (2 < (int)DAT_00c71678[0x99dd]) {
            uVar9 = FUN_00705080();
            FUN_009299e0(uVar9);
            FUN_00929a20(0x151);
            iVar7 = DAT_00c7169c;
            FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n",&DAT_00b64ff0);
            *(undefined1 *)(iVar7 + 0x15) = 1;
          }
          pfVar11 = DAT_00c71678;
          if (((DAT_00c71678[0x9961] == 0.0) && (DAT_00c71678[0x998c] == 0.0)) &&
             (cVar5 = FUN_006f8120(), cVar5 == '\0')) {
            if ((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) ||
               (uVar6 = FUN_009b9480(), uVar6 < 2)) {
              FUN_008380f0(0);
            }
            else {
              FUN_008380f0(1);
              FUN_0091c7e0(pfVar11,1,2);
            }
          }
        }
        else {
          FUN_0095a7b0(4);
          FUN_00929b40(0x18,1);
        }
        iVar7 = FUN_00706940();
        if (*(int *)(iVar7 + 0x40) == 0xc) {
LAB_007fc9db:
          if (local_78._0_1_ == '\0') goto LAB_007fd75c;
        }
        else {
          FUN_007f9ee0(&local_80);
          if (local_78._0_1_ == '\0') {
LAB_007fbea9:
            uVar9 = FUN_006eef60();
            fVar19 = 0.0;
            pfVar11 = &local_80;
            uVar23 = 0x172;
            goto LAB_007fd74c;
          }
          *(undefined1 *)(DAT_00c7169c + 0x29fb8) = 1;
          uVar9 = FUN_007e90f0();
          FUN_00428b20(5,0x154,&local_80,&DAT_00c7b640,0,0,uVar9);
        }
        if (local_69 != false) {
          pfVar11 = &local_d0;
LAB_007fca07:
          uVar9 = FUN_00813520(pfVar11,&local_80,0x42a00000,1,0,0);
          local_70 = (float)FUN_00812c90(uVar9);
          FUN_007fa360(&local_70);
          uVar9 = FUN_006eef60();
          FUN_007ebca0(local_70,0x11,0,uVar9,1);
        }
      }
      else if (local_68 == 1.4013e-44) {
        if (DAT_00c71678[1] == 0.0) {
          FUN_0095a7b0(2);
          FUN_00929a20(3);
          uVar9 = 0xd;
        }
        else {
          FUN_0095a7b0(1);
          uVar9 = 0xb;
        }
        FUN_00929b40(uVar9,1);
        FUN_007f9ee0(&local_80);
        if (local_78._0_1_ == '\0') {
          uVar9 = FUN_006eef60();
          uVar23 = 0x172;
        }
        else {
          *(undefined1 *)(DAT_00c7169c + 0x29fb8) = 1;
          uVar9 = FUN_007e90f0();
          uVar23 = 0x154;
        }
        FUN_00428b20(5,uVar23,&local_80,&DAT_00c7b640,0,0,uVar9);
        iVar7 = FUN_00706940();
        if ((*(int *)(iVar7 + 0x40) != 0xc) && (uVar6 = FUN_007e9020(100), uVar6 < 0xf))
        goto LAB_007fc9db;
      }
      else if (local_68 == 1.68156e-44) {
        if (*(int *)(in_ECX + 0x1bb0) == 0x46) {
          FUN_0095a7b0(0xc);
          FUN_00929a20(0x152);
          FUN_00929a20(0x165);
          FUN_00929b40(0xbb,1);
          FUN_007f9ee0(&local_80);
          if (local_78._0_1_ != '\0') {
            *(undefined1 *)(DAT_00c7169c + 0x29fb8) = 1;
            uVar9 = FUN_007e90f0();
            fVar19 = 0.0;
            pfVar11 = &local_80;
            uVar23 = 0x154;
            goto LAB_007fd74c;
          }
          goto LAB_007fbea9;
        }
        iVar7 = FUN_007e9020(0x11);
        if (iVar7 == 0x10) {
          iVar7 = 0x19;
        }
        uVar9 = FUN_007e90f0();
        uVar9 = FUN_00733610(iVar7,uVar9,0,0,0);
        FUN_00733ff0(uVar9,0,0);
        cVar5 = FUN_004f8940(0xf9);
        pfVar11 = &local_f0;
        if (cVar5 == '\0') {
          pfVar11 = &local_a0;
        }
        local_e0 = *pfVar11;
        local_dc = pfVar11[1];
        FUN_007f9ee0(&local_e0);
        uVar23 = FUN_007e90f0();
        uVar25 = 0;
        pTVar22 = &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor;
        pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar24 = 0;
        uVar9 = FUN_00428b20(5,100,&local_e0,&DAT_00c7b640,0,uVar9,uVar23);
        local_70 = (float)__RTDynamicCast(uVar9,uVar24,pTVar21,pTVar22,uVar25);
        *(undefined4 *)((int)local_70 + 0x588) = 0;
        cVar5 = FUN_004f8940(0xf9);
        if (cVar5 != '\0') {
          iVar7 = FUN_007e9020(0x11);
          if (iVar7 == 0x10) {
            iVar7 = 0x19;
          }
          uVar9 = FUN_007e90f0();
          uVar9 = FUN_00733610(iVar7,uVar9,0,0,0);
          FUN_00733ff0(uVar9,0,0);
          FUN_007f9ee0(&local_e8);
          uVar23 = FUN_007e90f0();
          uVar25 = 0;
          pTVar22 = &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor;
          pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar24 = 0;
          uVar9 = FUN_00428b20(5,100,&local_e8,&DAT_00c7b640,0,uVar9,uVar23);
          iVar7 = __RTDynamicCast(uVar9,uVar24,pTVar21,pTVar22,uVar25);
          uVar9 = FUN_006eed30();
          *(undefined4 *)(iVar7 + 0x528) = uVar9;
          *(undefined4 *)(iVar7 + 0x588) = 0;
        }
      }
    }
LAB_007fd75c:
    iVar7 = DAT_00c7169c;
    puVar17 = (undefined1 *)(DAT_00c7169c + 0x14);
    if (*(char *)(DAT_00c7169c + 0x15) == '\0') {
      piVar13 = (int *)(DAT_00c7169c + 0xddc + (int)local_68 * 4);
      *piVar13 = *piVar13 + 1;
      uVar6 = *(uint *)(iVar7 + 0xde4);
      *puVar17 = 1;
      if (0x27 < uVar6) {
        FUN_00929a20(0x10);
      }
      if (0x1d < *(uint *)(iVar7 + 0xdec)) {
        FUN_00929a20(0x11);
      }
      if (0x13 < *(uint *)(iVar7 + 0xdf4)) {
        FUN_00929a20(0x12);
      }
    }
    fVar19 = local_68;
    if (local_68 == 2.8026e-45) {
      uVar9 = 0xd;
LAB_007fd7ca:
      FUN_00929a20(uVar9);
    }
    else {
      if (local_68 == 5.60519e-45) {
        uVar9 = 0xe;
        goto LAB_007fd7ca;
      }
      if (local_68 == 1.54143e-44) {
        uVar9 = 0x9b;
        goto LAB_007fd7ca;
      }
    }
    if (local_6a != false) {
      fVar8 = DAT_00c71678[0x9a73];
      switch(fVar19) {
      case 2.8026e-45:
        if ((int)fVar8 < 1) {
          FUN_00929a20(0x25);
          FUN_00929a20(0x15f);
        }
        break;
      case 5.60519e-45:
        if ((int)fVar8 < 3) {
          FUN_00929a20(0x26);
          FUN_00929a20(0x16d);
        }
        break;
      case 8.40779e-45:
        if ((int)fVar8 < 5) {
          FUN_00929a20(0x27);
          FUN_00929a20(0x170);
        }
        break;
      case 1.12104e-44:
        if ((int)fVar8 < 7) {
          FUN_00929a20(0x28);
          FUN_00929a20(0x176);
        }
        break;
      case 1.54143e-44:
        if ((int)fVar8 < 0xb) {
          FUN_00929a20(0x53);
        }
      }
    }
    goto switchD_007fd7f9_caseD_3;
  }
  if (*(int *)(in_ECX + 8) != 1) {
    if ((*(int *)(in_ECX + 8) != 5) || (*(int *)(in_ECX + 0x1bb0) != 0x3e))
    goto switchD_007fd7f9_caseD_3;
    FUN_007e1e70(0x25,0x3da3d70a);
    FUN_0041af60(local_38,0x196,0,0xffffffff,0,0);
    local_8 = 0;
    local_b4 = DAT_00c7b640;
    local_90 = DAT_00c7b644;
    if (local_2c != 0) {
      pfVar11 = (float *)(*local_34 + 0x33c);
      local_b4 = *pfVar11;
      local_90 = *(float *)(*local_34 + 0x340);
      local_c8 = *(undefined8 *)pfVar11;
      uVar6 = FUN_00812c90(&local_c8);
      if (uVar6 < 0x1c0) {
        *(undefined4 *)(in_ECX + 0x76c + uVar6 * 4) = 1000;
      }
    }
    if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
      local_b8 = 1.4013e-45;
LAB_007fdc21:
      local_78 = 0.0;
      do {
        local_88 = (float)FUN_009b9310(local_78);
        if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
LAB_007fdd45:
          local_94 = *(float *)((int)local_88 + 0x33c);
          local_68 = *(float *)((int)local_88 + 0x340);
          iVar7 = FUN_006eef60();
          fVar8 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                  * 3.14;
          fVar8 = fVar8 + fVar8;
          local_dc = fVar8;
          FUN_0041d520();
          fVar19 = local_dc;
          local_70 = fVar8;
          FUN_0041d540();
          local_d0 = fVar19 * 80.0 + local_94;
          local_cc = local_70 * 80.0 + local_68;
          FUN_00812f50(&local_a0,&local_d0,0x42200000,0x42200000,0x42200000);
          if ((ABS(local_a0 - local_b4) < 20.0) && (local_9c < local_90)) {
            if (0.0 <= local_80 - local_a0) {
              fVar19 = 40.0;
            }
            else {
              fVar19 = -40.0;
            }
            local_a0 = fVar19 + local_a0;
          }
          FUN_007f9ee0(&local_a0);
          fVar19 = 0.0;
          if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
            fVar19 = local_88;
          }
          if (local_b0[0] == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          local_b0[0] = local_b0[0] >> ((byte)local_b0._4_8_ & 0x1f) ^ local_b0[0];
          local_b0[0] = local_b0[0] << (SUB81(local_b0._4_8_,4) & 0x1f) ^ local_b0[0];
          local_b0[0] = local_b0[0] >> (SUB41(local_bc,0) & 0x1f) ^ local_b0[0];
          piVar13 = (int *)FUN_00428b20(6,0xb,&local_a0,&DAT_00c7b640,fVar19,0,local_b0[0]);
          piVar13[0x5a] = piVar13[0x5a] | 4;
          piVar13[0x5b] = piVar13[0x5b];
          if (1 < (uint)local_b8) {
            iVar7 = 0;
            pfVar11 = DAT_00c71678 + 0x6ec2;
            do {
              if (*pfVar11 == *(float *)((int)local_88 + 0x1618)) goto LAB_007fdf6a;
              iVar7 = iVar7 + 1;
              pfVar11 = pfVar11 + 1;
            } while (iVar7 < 4);
            iVar7 = 5;
LAB_007fdf6a:
            FUN_009b9570(local_28,iVar7);
            local_44 = 0;
            local_54 = 0;
            uStack_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0;
            local_64 = local_28[0];
            local_60 = local_28[1];
            local_40 = 0;
            local_3c = 0;
            local_5c = local_28[2];
            local_58 = 0x3f800000;
            (**(code **)(*piVar13 + 0x3c))(&local_64,0xffffffff,0xff,0,1);
          }
          (**(code **)(*piVar13 + 0xc))();
        }
        else {
          local_6a = false;
          local_dc = (float)FUN_0090b010(*(undefined4 *)((int)local_88 + 0x1618));
          if (local_dc != 0.0) {
            local_70 = *(float *)(DAT_00c7169c + 0x4b278);
            local_94 = (float)((*(int *)(DAT_00c7169c + 0x4b27c) - (int)local_70) / 0x14);
            if (local_94 != 0.0) {
              pbVar12 = (byte *)((int)local_70 + 8);
              iVar7 = *(int *)((int)local_dc + 0x374);
              do {
                if (iVar7 == 0) {
                  local_c8 = 0;
                  local_c8._0_4_ = 0.0;
                  local_70 = 0.0;
                  fVar19 = (float)local_c8;
                }
                else {
                  local_70 = *(float *)(iVar7 + 0xc);
                  fVar19 = *(float *)(iVar7 + 8);
                }
                iVar10 = *(int *)(pbVar12 + -4);
                if (iVar10 == 0) {
                  local_c8 = 0;
                  local_c8._4_4_ = 0.0;
                  local_c8._0_4_ = 0.0;
                  fVar8 = local_c8._4_4_;
                  fVar20 = (float)local_c8;
                }
                else {
                  fVar8 = *(float *)(iVar10 + 0xc);
                  fVar20 = *(float *)(iVar10 + 8);
                }
                if ((fVar19 == fVar20) && (local_70 == fVar8)) {
                  local_6a = (bool)(*pbVar12 & 1);
                }
                pbVar12 = pbVar12 + 0x14;
                local_94 = (float)((int)local_94 + -1);
              } while (local_94 != 0.0);
              local_94 = 0.0;
              if (local_6a != false) goto LAB_007fdd45;
            }
          }
        }
        local_78 = (float)((int)local_78 + 1);
      } while ((uint)local_78 < (uint)local_b8);
    }
    else {
      local_b8 = (float)FUN_009b9480();
      if (local_b8 != 0.0) goto LAB_007fdc21;
    }
    local_d8 = local_80;
    local_d4 = local_7c;
    if ((local_b4 != DAT_00c7b640) || (local_90 != DAT_00c7b644)) {
      local_d0 = local_b4 + 0.0;
      local_cc = local_90 + 40.0;
      FUN_00812f50(&local_c8,&local_d0,0x42200000,0x42200000,0x42200000);
      local_d4 = local_c8._4_4_;
      local_d8 = (float)local_c8;
      if (local_c8._4_4_ - local_90 < 20.0) {
        if (0.0 <= local_80 - (float)local_c8) {
          local_d8 = 40.0;
        }
        else {
          local_d8 = -40.0;
        }
        local_d8 = (float)local_c8 + local_d8;
      }
    }
    FUN_007f9ee0(&local_d8);
    uVar9 = FUN_007e90f0();
    FUN_00428b20(5,0x154,&local_d8,&DAT_00c7b640,0,0,uVar9);
    FUN_0095a7b0(7);
    if (DAT_00c71678[0x9a72] == 4.2039e-45) {
      FUN_0095a7b0(0xb);
    }
    if (local_38[0] == '\0') {
      local_8 = 1;
      FUN_00a648b0(0,0);
    }
    goto switchD_007fd7f9_caseD_3;
  }
  switch(*(undefined4 *)(DAT_00c7169c + 0x2a2c8)) {
  case 9:
    uVar9 = *(undefined4 *)(DAT_00c7169c + 0x2a354);
    uVar23 = 0x53;
    break;
  default:
    puVar1 = (uint *)(*(int *)(DAT_00c7169c + 0x29fbc) * 0x184 + 0x2a12c + DAT_00c7169c);
    *puVar1 = *puVar1 & 0xfffffffe;
    goto switchD_007fd7f9_caseD_3;
  case 0x17:
    FUN_007e1e70(0x25,0x3da3d70a);
    goto switchD_007fd7f9_caseD_3;
  case 0x1a:
    uVar9 = *(undefined4 *)(DAT_00c7169c + 0x2a354);
    uVar23 = 0x61;
    break;
  case 0x26:
    FUN_007e1d50(0x5c,*(undefined4 *)(DAT_00c7169c + 0x2a354));
    if (0x23 < (*(int *)(DAT_00c7169c + 0x2a2dc) - *(int *)(DAT_00c7169c + 0x2a2d8)) / 0x60) {
      *(undefined4 *)(DAT_00c7169c + 0x2a2cc) = 0x23;
    }
    goto switchD_007fd7f9_caseD_3;
  case 0x29:
    uVar9 = *(undefined4 *)(DAT_00c7169c + 0x2a354);
    uVar23 = 0x2a;
  }
  FUN_007e1d50(uVar23,uVar9);
  if (0x25 < (*(int *)(DAT_00c7169c + 0x2a2dc) - *(int *)(DAT_00c7169c + 0x2a2d8)) / 0x60) {
    *(undefined4 *)(DAT_00c7169c + 0x2a2cc) = 0x25;
  }
switchD_007fd7f9_caseD_3:
  *(uint *)(*(int *)(local_8c + 4) + 0x60) = local_b0[0];
  ExceptionList = local_10;
  return;
}

