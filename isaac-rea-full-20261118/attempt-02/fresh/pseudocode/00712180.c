/* Static decompiler output; not original source. Address 0x00712180 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00712180(void)

{
  int **ppiVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  int ****ppppiVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int in_ECX;
  int ***pppiVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int ***pppiVar13;
  int ***unaff_EBX;
  uint uVar14;
  uint uVar15;
  uint unaff_ESI;
  int ****ppppiVar16;
  bool bVar17;
  float fVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  int ****local_f8;
  int ****local_f4;
  int **ppiStack_e4;
  int ***local_e0;
  int ***local_dc;
  int ***apppiStack_d8 [2];
  int **local_d0;
  int ***local_cc;
  int ***local_c8;
  int ****local_c4;
  int ***local_c0;
  int ***local_bc;
  int ***pppiStack_b8;
  uint local_b4;
  int ****ppppiStack_b0;
  int **ppiStack_ac;
  int ***local_a8 [2];
  uint auStack_a0 [2];
  int ***local_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int ***local_84;
  int ***local_80;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  int ***local_68;
  float local_64 [3];
  int local_58;
  int **appiStack_54 [2];
  int *piStack_4c;
  int ***pppiStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&ppiStack_e4;
  local_58 = in_ECX;
  if (*(int *)(in_ECX + 0xc) == 3) {
    local_f4 = (int ****)DAT_00c71678[0x60c3];
    local_f8 = (int ****)DAT_00c71678[0x60c1];
    iVar6 = FUN_00740bc0();
    if ((*(uint *)(iVar6 + 0x44) >> 1 & 1) == 0) {
      local_f4 = (int ****)0x97;
      local_f8 = (int ****)0x7121e2;
      cVar5 = FUN_0044bfb0();
      if (cVar5 == '\0') goto LAB_007121ed;
    }
    *(undefined4 *)(in_ECX + 0xc) = 2;
  }
LAB_007121ed:
  if (*(char *)(in_ECX + 0x149) != '\0') {
    local_f4 = (int ****)0x7121fe;
    FUN_00409030();
    local_f4 = (int ****)0x712209;
    FUN_00409030();
  }
  if (1 < *(uint *)(in_ECX + 0xc0)) {
    ppppiVar7 = (int ****)(*(int *)(in_ECX + 0xc) + -2);
    local_dc = (int ***)(int ****)0x0;
    if (0 < (int)ppppiVar7) {
      local_dc = (int ***)ppppiVar7;
    }
    if (*(int *)(in_ECX + 0x74) != 0) {
      if (*(int *)(*(int *)(in_ECX + 0x70) + 0x80) < 2) {
        local_f4 = (int ****)0xb1a564;
        local_f8 = (int ****)0x10;
        FUN_00a112c0();
        if (*(int *)(*(int *)(in_ECX + 0x70) + 0x80) < 2) goto LAB_00712292;
      }
      iVar6 = *(int *)(in_ECX + 0x74);
      ppppiVar7 = *(int *****)(iVar6 + 0x3c);
      if (((iVar6 == 0) || ((int)ppppiVar7 < 0)) || (*(int *)(iVar6 + 0x1c) <= (int)ppppiVar7)) {
        local_f4 = (int ****)0xb1a4f0;
        local_f8 = (int ****)0x10;
        FUN_00a112c0();
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x78) + (int)ppppiVar7 * 4) = 0;
      local_f8 = (int ****)0x712292;
      local_f4 = ppppiVar7;
      FUN_00408b90();
    }
LAB_00712292:
    iVar6 = *(int *)(in_ECX + 0xc);
    local_f4 = (int ****)0x1;
    local_f8 = (int ****)0x7122a3;
    iVar8 = FUN_0040b220();
    *(bool *)(iVar8 + 0x74) = 1 < iVar6;
  }
  if (*(int *)(in_ECX + 0xc) == 3) {
    local_f4 = (int ****)0x0;
    local_f8 = (int ****)0x0;
    FUN_0070b170(2,0x10000080);
  }
  iVar6 = *(int *)(in_ECX + 0x18);
  if (iVar6 != 0) {
    if (iVar6 == 10) {
      *(undefined4 *)(in_ECX + 0x18) = 1;
      local_f4 = (int ****)0x7122f1;
      local_f8 = (int ****)FUN_006eef60();
      local_f4 = (int ****)0x0;
      local_68 = (int ***)((float)(*(int *)(in_ECX + 0x24) % (int)DAT_00c71678[0x60c0][3]) * 40.0 +
                          40.0);
      local_64[0] = (float)(*(int *)(in_ECX + 0x24) / (int)DAT_00c71678[0x60c0][3]) * 40.0 + 120.0;
      FUN_006fe410(1000,0xf,&local_68,&DAT_00c7b640,0,0);
      local_64[2] = 1.91978e-43;
      local_f4 = (int ****)0x71238a;
      FUN_00956780();
      local_f4 = (int ****)0x0;
      local_f8 = (int ****)0x3f800000;
      FUN_0092dc30(local_64[2],0x3f800000,2,0);
      in_ECX = local_58;
      if ((*(int *)(local_58 + 0xc) == 1) || (*(int *)(local_58 + 0xc) == 0)) {
        *(undefined4 *)(local_58 + 0xc) = 2;
        local_f4 = (int ****)0x7123db;
        FUN_00714610();
      }
    }
    else if (10 < iVar6) {
      *(int *)(in_ECX + 0x18) = iVar6 + -1;
    }
    if ((1 < *(int *)(in_ECX + 0xc)) && (*(int *)(in_ECX + 0x18) != 2)) {
      *(undefined4 *)(in_ECX + 0x18) = 2;
      local_f4 = (int ****)0x7123fe;
      FUN_0071dee0();
    }
  }
  pppiVar12 = DAT_00c71678[0x60c0];
  ppiVar1 = pppiVar12[0x746];
  if (ppiVar1 != (int **)0x20) {
    if ((((ppiVar1 != (int **)0x3a) && (ppiVar1 != (int **)0x3b)) ||
        (((uint)DAT_00c71678[0x60e7] & 0x400000) == 0)) || (*(int *)(in_ECX + 0xc) != 0))
    goto LAB_00713310;
    local_f4 = (int ****)0x712b69;
    uVar9 = FUN_006eef60();
    if (uVar9 % 0x28 != 0) goto LAB_00713310;
    local_84 = (int ***)0x0;
    local_f4 = (int ****)0x712b88;
    iVar6 = FUN_006eef60();
    fVar18 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10;
    local_80 = (int ***)(-1.0 - (fVar18 + fVar18));
    uStack_94 = CONCAT44(local_80,(undefined4)uStack_94);
    local_cc = (int ***)((float)(*(int *)(in_ECX + 0x24) % (int)DAT_00c71678[0x60c0][3]) * 40.0 +
                        40.0);
    local_c8 = (int ***)((float)(*(int *)(in_ECX + 0x24) / (int)DAT_00c71678[0x60c0][3]) * 40.0 +
                        120.0);
    local_f4 = (int ****)0x712c1a;
    local_98 = (int ***)FUN_006eef60();
    local_f4 = &local_98;
    local_f8 = &local_e0;
    local_a8[0] = (int ***)DAT_00c71678;
    ppppiVar7 = (int ****)0x0;
    local_e0 = (int ***)0x2;
    local_d0 = (int **)&DAT_0000003b;
    local_c4 = (int ****)0x3e8;
    FUN_008646e0(&local_c4,&local_d0,&local_cc,&local_84);
    if (1 < (int)DAT_00c71678[0x9985]) {
      ppppiVar16 = (int ****)DAT_00c71678[0x9988];
      local_f8 = ppppiVar16;
      fVar18 = (float)FUN_006eef60();
      uStack_94 = 0x900000005;
      local_dc = (int ***)&DAT_00000007;
      uStack_8c = 7;
      if (local_e0 == (int ***)&DAT_00000005) {
        if (unaff_ESI < 0x12d) {
          if (unaff_ESI == 300) {
            while ((local_f4 = ppppiVar7, ppppiVar7 == (int ****)0x0 ||
                   (cVar5 = (*(code *)(*ppppiVar16)[9])(ppppiVar7), ppppiVar7 = local_f4,
                   cVar5 != '\0'))) {
              if (fVar18 == 0.0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar2 = (code *)swi(3);
                uVar9 = (*pcVar2)();
                return uVar9;
              }
              uVar9 = (uint)fVar18 >> ((byte)uStack_94 & 0x1f) ^ (uint)fVar18;
              uVar9 = uVar9 << ((byte)((ulonglong)uStack_94 >> 0x20) & 0x1f) ^ uVar9;
              fVar18 = (float)(uVar9 >> ((byte)local_dc & 0x1f) ^ uVar9);
              uVar10 = FUN_00734180(fVar18,0x19,10,10,1);
              local_64[1] = 7.00649e-45;
              local_64[2] = 1.26117e-44;
              local_58 = 7;
              local_64[0] = fVar18;
              ppppiVar7 = (int ****)FUN_00865340(local_64,uVar10,1,1,0);
            }
          }
          else {
            if (unaff_ESI == 0x46) {
              apppiStack_d8[0] = (int ***)((uint)ppppiVar7 >> 0xb);
              do {
                local_f4 = ppppiVar7;
                if (ppppiVar7 != (int ****)0x0) {
                  ppiVar1 = (*ppppiVar16)[10];
                  uVar10 = FUN_00734a80(ppppiVar7,0);
                  cVar5 = (*(code *)ppiVar1)(uVar10);
                  ppppiVar16 = local_f8;
                  ppppiVar7 = local_f4;
                  if (cVar5 == '\0') goto LAB_00712ec3;
                }
                if (fVar18 == 0.0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  pcVar2 = (code *)swi(3);
                  uVar9 = (*pcVar2)();
                  return uVar9;
                }
                uVar9 = (uint)fVar18 >> ((byte)uStack_94 & 0x1f) ^ (uint)fVar18;
                uVar9 = uVar9 << ((byte)((ulonglong)uStack_94 >> 0x20) & 0x1f) ^ uVar9;
                fVar18 = (float)(uVar9 >> ((byte)local_dc & 0x1f) ^ uVar9);
                uVar9 = FUN_00734900(fVar18);
                ppppiVar7 = (int ****)(uVar9 | ((uint)apppiStack_d8[0] & 1) << 0xb);
              } while( true );
            }
            if (unaff_ESI == 100) {
              local_f4 = ppppiVar7;
              if ((ppppiVar7 == (int ****)0x19) ||
                 (((apppiStack_d8[0] = (int ***)ppppiVar7, FUN_004288a0(auStack_70,apppiStack_d8),
                   *(char *)((int)local_68 + 0xd) == '\0' && ((int)local_68[4] <= (int)ppppiVar7))
                  && (local_68 != ppppiVar16[8])))) {
                bVar17 = false;
              }
              else {
                bVar17 = true;
              }
              if ((ppppiVar7 == (int ****)0x0) || (ppppiVar7 = local_f4, bVar17)) {
                ppppiVar7 = (int ****)(*(code *)(*ppppiVar16)[0x21])(0);
              }
            }
          }
        }
        else if (unaff_ESI == 0x15e) {
          while ((local_f4 = ppppiVar7, ppppiVar7 == (int ****)0x0 ||
                 (cVar5 = (*(code *)(*ppppiVar16)[0xb])(ppppiVar7), ppppiVar7 = local_f4,
                 cVar5 != '\0'))) {
            ppppiVar7 = (int ****)FUN_00733ca0(0);
          }
        }
      }
    }
LAB_00712ec3:
    local_f4 = ppppiVar7;
    local_dc = (int ***)FUN_006f0090(local_e0,0);
    if ((int ****)local_dc != (int ****)0x0) {
      uVar19 = FUN_00a68490();
      pppiVar12 = local_dc;
      uVar15 = (uint)(uVar19 >> 0x20);
      uVar20 = (ulonglong)uVar15 * 0xd7b634db + ((uVar19 & 0xffffffff) * 0xd7b634db >> 0x20);
      uVar14 = (uint)(uVar20 >> 0x20);
      lVar3 = (uVar19 & 0xffffffff) * 0x431bde82 + (uVar20 & 0xffffffff);
      local_cc = (int ***)lVar3;
      uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
      lVar3 = (ulonglong)uVar15 * 0x431bde82 +
              (ulonglong)CONCAT14(CARRY4(uVar14,uVar9),uVar14 + uVar9);
      uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
      ppppiVar7 = (int ****)(local_dc + 0xf2);
      local_d0 = (int **)((uint)lVar3 >> 0x12 | uVar9 * 0x4000);
      local_bc = (int ***)(uVar9 >> 0x12);
      local_dc[0xd] = (int **)0x0;
      local_dc[0xe] = (int **)0x0;
      if (*ppppiVar7 != (int ***)0x0) {
        local_cc = (int ***)ppppiVar7;
        FUN_004cf210(&local_cc);
      }
      pppiVar13 = (int ***)*pppiVar12;
      *ppppiVar7 = (int ***)0x0;
      pppiVar12[0xcf] = (int **)unaff_EBX;
      pppiVar12[0xd0] = ppiStack_e4;
      pppiVar12[0xd8] = (int **)0x0;
      pppiVar12[0xd9] = ppiStack_ac;
      (*(code *)pppiVar13[1])(local_e0,unaff_ESI,local_f4,local_b4);
      ppppiVar7 = local_c4;
      pppiVar13 = (int ***)local_c4[0x60c0][0x485];
      local_c4[0x60c0][0x485] = (int **)((int)pppiVar13 + 1);
      pppiVar12[8] = (int **)pppiVar13;
      FUN_00418500(pppiVar12);
      cVar5 = FUN_007078f0(pppiVar12);
      if (cVar5 != '\0') {
        FUN_007079c0(pppiVar12,extraout_ECX);
      }
      if ((*(char *)((int)pppiVar12 + 0x172) != '\0') && (ppppiVar7[0x19dd6] != ppppiVar7[0x19dd7]))
      {
        local_c0 = (int ***)pppiVar12[0xb];
        local_c4 = (int ****)pppiVar12[10];
        FUN_009e24a0(&local_f8,&local_c4);
        ppppiVar7 = (int ****)ppppiVar7[0x19de0];
        if (local_f8 == ppppiVar7) {
          local_f4 = (int ****)pppiVar12[10];
          puVar11 = (undefined4 *)FUN_009e24a0(&ppiStack_ac,&local_f4);
          local_f8 = (int ****)*puVar11;
          if (local_f8 == ppppiVar7) goto LAB_00713111;
        }
        uVar9 = 0;
        ppppiVar7 = DAT_00c71678 + 0x6eaa;
        if ((int)DAT_00c71678[0x6eab] - (int)*ppppiVar7 >> 2 != 0) {
          do {
            if ((int)ppppiVar7[1] - (int)*ppppiVar7 >> 2 == 0) {
              FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            }
            FUN_009e0680(6,pppiVar12,&stack0xffffff18,auStack_a0);
            uVar9 = uVar9 + 1;
            ppppiVar7 = DAT_00c71678 + 0x6eaa;
          } while (uVar9 < (uint)((int)DAT_00c71678[0x6eab] - (int)*ppppiVar7 >> 2));
        }
      }
LAB_00713111:
      uVar20 = FUN_00a68490();
      uVar9 = (uint)(uVar20 >> 0x20);
      lVar3 = (uVar20 & 0xffffffff) * 0x431bde82;
      local_cc = (int ***)((ulonglong)lVar3 >> 0x20);
      lVar4 = (ulonglong)uVar9 * 0x431bde82;
      apppiStack_d8[0] = (int ***)lVar4;
      uVar20 = (ulonglong)uVar9 * 0xd7b634db + ((uVar20 & 0xffffffff) * 0xd7b634db >> 0x20);
      uVar15 = (uint)(uVar20 >> 0x20);
      lVar3 = lVar3 + (uVar20 & 0xffffffff);
      local_84 = (int ***)lVar3;
      uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
      lVar4 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar15,uVar9),uVar15 + uVar9);
      uVar15 = (uint)((ulonglong)lVar4 >> 0x20);
      pppiVar12 = (int ***)((uint)lVar4 >> 0x12 | uVar15 * 0x4000);
      uVar9 = (int)pppiVar12 - (int)local_d0;
      bVar17 = CARRY4(DAT_00c7b630,uVar9);
      DAT_00c7b630 = DAT_00c7b630 + uVar9;
      DAT_00c7b634 = DAT_00c7b634 +
                     (((uVar15 >> 0x12) - (int)local_bc) - (uint)(pppiVar12 < local_d0)) +
                     (uint)bVar17;
    }
    pppiVar12 = local_dc;
    iVar6 = FUN_006eef60();
    uVar10 = FUN_004238f0((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                          2.3283064e-10 * 0.2 + 0.1);
    FUN_0040b220(0);
    FUN_004071f0(uVar10);
    FUN_00a114d0(2,extraout_ECX_00);
    iVar6 = FUN_0040b220(0);
    *(int ****)(iVar6 + 0x78) = local_98;
    *(undefined4 *)(iVar6 + 0x7c) = (undefined4)uStack_94;
    *(uint *)(iVar6 + 0x80) = uStack_94._4_4_;
    *(undefined4 *)(iVar6 + 0x84) = uStack_8c;
    *(undefined4 *)(iVar6 + 0x88) = uStack_88;
    iVar6 = FUN_006eef60();
    pppiVar12[0x11d] =
         (int **)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                  * 10.0 + 2.0);
    uVar9 = FUN_006eef60();
    pppiVar13 = (int ***)(uVar9 % 0x1e + 0x14);
    pppiVar12[0x117] = (int **)pppiVar13;
    pppiVar12[0x118] = (int **)pppiVar13;
    iVar6 = FUN_006eef60();
    fVar18 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
             0.2 + 0.8;
    pppiVar13 = (int ***)(fVar18 * DAT_00c3793c);
    pppiVar12[0x3a] = (int **)(fVar18 * DAT_00c37940);
    pppiVar12[0x39] = (int **)pppiVar13;
    (*(code *)(*pppiVar12)[3])();
    goto LAB_00713310;
  }
  if (((((uint)pppiVar12[1][0x11] >> 5 & 1) == 0) || ((float)pppiVar12[0x1dd0] <= 0.5)) ||
     (*(int *)(in_ECX + 0xc) != 0)) goto LAB_00713310;
  local_f4 = (int ****)0x71244e;
  uVar9 = FUN_006eef60();
  if (uVar9 % 0x14 != 0) goto LAB_00713310;
  local_f4 = (int ****)0x712464;
  iVar6 = FUN_006eef60();
  local_98 = (int ***)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                       2.3283064e-10 * -1.2800001);
  local_f4 = (int ****)0x712497;
  iVar6 = FUN_006eef60();
  local_bc = (int ***)(((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                        2.3283064e-10 - 0.5) * 0.4);
  local_80 = local_98;
  local_cc = (int ***)((float)(*(int *)(in_ECX + 0x24) % (int)DAT_00c71678[0x60c0][3]) * 40.0 + 40.0
                      );
  local_c8 = (int ***)((float)(*(int *)(in_ECX + 0x24) / (int)DAT_00c71678[0x60c0][3]) * 40.0 +
                      120.0);
  local_f4 = (int ****)0x712535;
  local_84 = local_bc;
  iVar6 = FUN_006eef60();
  local_cc = (int ***)(((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                        2.3283064e-10 - 0.5) * 18.0 + (float)local_cc);
  local_f4 = (int ****)0x712576;
  iVar6 = FUN_006eef60();
  local_c8 = (int ***)(((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                        2.3283064e-10 - 0.5) * 18.0 + (float)local_c8);
  local_f4 = (int ****)0x7125b7;
  local_c0 = (int ***)FUN_006eef60();
  local_f4 = &local_c0;
  local_f8 = &local_e0;
  local_dc = (int ***)DAT_00c71678;
  local_e0 = (int ***)0x0;
  local_b4 = 0x42;
  local_c4 = (int ****)0x3e8;
  FUN_008646e0(&local_c4,&local_b4,&local_cc,&local_84,0);
  uVar9 = local_b4;
  if ((int)DAT_00c71678[0x9985] < 2) {
LAB_00712858:
    apppiStack_d8[0] = local_e0;
  }
  else {
    pppiVar12 = DAT_00c71678[0x9988];
    local_f4 = (int ****)0x712628;
    local_d0 = (int **)pppiVar12;
    ppppiVar7 = (int ****)FUN_006eef60();
    pppiVar13 = local_e0;
    uStack_78 = 0x900000005;
    local_a8[0] = (int ***)&DAT_00000007;
    auStack_70[0] = 7;
    if (local_c4 != (int ****)&DAT_00000005) goto LAB_00712858;
    if (300 < uVar9) {
      if (uVar9 == 0x15e) {
        do {
          apppiStack_d8[0] = local_e0;
          if ((int ****)local_e0 != (int ****)0x0) {
            local_f8 = (int ****)0x712839;
            local_f4 = (int ****)local_e0;
            cVar5 = (*(code *)(*pppiVar12)[0xb])();
            if (cVar5 == '\0') goto LAB_00712860;
          }
          local_f4 = (int ****)0x0;
          local_f8 = (int ****)0x712850;
          local_e0 = (int ***)FUN_00733ca0();
        } while( true );
      }
      goto LAB_00712858;
    }
    if (uVar9 == 300) {
      do {
        apppiStack_d8[0] = local_e0;
        if ((int ****)local_e0 != (int ****)0x0) {
          local_f8 = (int ****)0x71278f;
          local_f4 = (int ****)local_e0;
          cVar5 = (*(code *)(*pppiVar12)[9])();
          if (cVar5 == '\0') goto LAB_00712860;
        }
        if (ppppiVar7 == (int ****)0x0) {
          local_f4 = (int ****)0xb6bf54;
          local_f8 = (int ****)0x10;
          FUN_00a112c0();
          pcVar2 = (code *)swi(3);
          uVar9 = (*pcVar2)();
          return uVar9;
        }
        uVar9 = (uint)ppppiVar7 >> ((byte)uStack_78 & 0x1f) ^ (uint)ppppiVar7;
        uVar9 = uVar9 << ((byte)((ulonglong)uStack_78 >> 0x20) & 0x1f) ^ uVar9;
        local_f4 = (int ****)0x1;
        local_f8 = (int ****)0xa;
        ppppiVar7 = (int ****)(uVar9 >> ((byte)local_a8[0] & 0x1f) ^ uVar9);
        uVar10 = FUN_00734180(ppppiVar7,0x19,10);
        local_f4 = (int ****)0x0;
        local_f8 = (int ****)0x1;
        uStack_44 = 0x900000005;
        uStack_3c = 7;
        pppiStack_48 = (int ***)ppppiVar7;
        local_e0 = (int ***)FUN_00865340(&pppiStack_48,uVar10,1);
      } while( true );
    }
    if (uVar9 == 0x46) {
      uStack_94 = CONCAT44((uint)local_e0 >> 0xb,(undefined4)uStack_94);
      do {
        apppiStack_d8[0] = local_e0;
        if ((int ****)local_e0 != (int ****)0x0) {
          local_f4 = (int ****)0x0;
          pcVar2 = (code *)(*pppiVar12)[10];
          local_f8 = (int ****)local_e0;
          local_f4 = (int ****)FUN_00734a80();
          local_f8 = (int ****)0x712712;
          cVar5 = (*pcVar2)();
          pppiVar12 = (int ***)local_d0;
          if (cVar5 == '\0') goto LAB_00712860;
        }
        if (ppppiVar7 == (int ****)0x0) {
          local_f4 = (int ****)0xb6bf54;
          local_f8 = (int ****)0x10;
          FUN_00a112c0();
          pcVar2 = (code *)swi(3);
          uVar9 = (*pcVar2)();
          return uVar9;
        }
        uVar9 = (uint)ppppiVar7 >> ((byte)uStack_78 & 0x1f) ^ (uint)ppppiVar7;
        uVar9 = uVar9 << ((byte)((ulonglong)uStack_78 >> 0x20) & 0x1f) ^ uVar9;
        ppppiVar7 = (int ****)(uVar9 >> ((byte)local_a8[0] & 0x1f) ^ uVar9);
        local_f8 = (int ****)0x712762;
        local_f4 = ppppiVar7;
        uVar9 = FUN_00734900();
        local_e0 = (int ***)(uVar9 | (uStack_94._4_4_ & 1) << 0xb);
      } while( true );
    }
    if (uVar9 != 100) goto LAB_00712858;
    apppiStack_d8[0] = local_e0;
    if ((int ****)local_e0 == (int ****)0x19) {
LAB_007126b4:
      bVar17 = false;
    }
    else {
      local_f4 = local_a8;
      local_a8[0] = local_e0;
      local_f8 = (int ****)appiStack_54;
      FUN_004288a0();
      if (((*(char *)((int)piStack_4c + 0xd) == '\0') && ((int)piStack_4c[4] <= (int)pppiVar13)) &&
         ((int **)piStack_4c != pppiVar12[8])) goto LAB_007126b4;
      bVar17 = true;
    }
    if (((int ****)pppiVar13 == (int ****)0x0) || (bVar17)) {
      local_f4 = (int ****)0x0;
      local_f8 = (int ****)0x7126ce;
      local_e0 = (int ***)(*(code *)(*pppiVar12)[0x21])();
      apppiStack_d8[0] = local_e0;
    }
  }
LAB_00712860:
  local_f4 = (int ****)0x0;
  local_f8 = local_c4;
  ppppiStack_b0 = (int ****)FUN_006f0090();
  if (ppppiStack_b0 == (int ****)0x0) goto LAB_00713310;
  local_f4 = (int ****)0x712886;
  uVar19 = FUN_00a68490();
  ppppiVar16 = ppppiStack_b0;
  uVar15 = (uint)(uVar19 >> 0x20);
  uVar20 = (ulonglong)uVar15 * 0xd7b634db + ((uVar19 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar14 = (uint)(uVar20 >> 0x20);
  lVar3 = (uVar19 & 0xffffffff) * 0x431bde82 + (uVar20 & 0xffffffff);
  uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
  uStack_94 = CONCAT44((int)lVar3,(undefined4)uStack_94);
  lVar3 = (ulonglong)uVar15 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar14,uVar9),uVar14 + uVar9);
  auStack_a0[0] = (uint)((ulonglong)lVar3 >> 0x20);
  ppppiVar7 = ppppiStack_b0 + 0xf2;
  local_d0 = (int **)((uint)lVar3 >> 0x12 | auStack_a0[0] * 0x4000);
  auStack_a0[0] = auStack_a0[0] >> 0x12;
  ppppiStack_b0[0xd] = (int ***)0x0;
  ppppiStack_b0[0xe] = (int ***)0x0;
  if (*ppppiVar7 != (int ***)0x0) {
    local_f4 = (int ****)&ppppiStack_b0;
    local_f8 = (int ****)0x712927;
    ppppiStack_b0 = ppppiVar7;
    FUN_004cf210();
  }
  local_f4 = (int ****)local_c0;
  pppiVar12 = *ppppiVar16;
  local_f8 = (int ****)apppiStack_d8[0];
  *ppppiVar7 = (int ***)0x0;
  ppppiVar16[0xcf] = local_cc;
  ppppiVar16[0xd0] = local_c8;
  ppppiVar16[0xd8] = local_bc;
  ppppiVar16[0xd9] = local_98;
  (*(code *)pppiVar12[1])(local_c4,local_b4);
  pppiVar13 = local_dc;
  local_f4 = ppppiVar16;
  pppiVar12 = (int ***)local_dc[0x60c0][0x485];
  local_dc[0x60c0][0x485] = (int *)((int)pppiVar12 + 1);
  ppppiVar16[8] = pppiVar12;
  local_f8 = (int ****)0x7129a5;
  FUN_00418500();
  local_f4 = ppppiVar16;
  local_f8 = (int ****)0x7129ab;
  cVar5 = FUN_007078f0();
  if (cVar5 != '\0') {
    local_f8 = ppppiVar16;
    FUN_007079c0();
  }
  if ((*(char *)((int)ppppiVar16 + 0x172) != '\0') && (pppiVar13[0x19dd6] != pppiVar13[0x19dd7])) {
    pppiStack_b8 = ppppiVar16[0xb];
    local_bc = ppppiVar16[10];
    local_f4 = &local_bc;
    local_f8 = &local_dc;
    FUN_009e24a0();
    ppppiVar7 = (int ****)pppiVar13[0x19de0];
    if ((int ****)local_dc == ppppiVar7) {
      local_98 = ppppiVar16[10];
      local_f4 = &local_98;
      local_f8 = (int ****)((int)&uStack_94 + 4);
      uStack_94 = CONCAT44(uStack_94._4_4_,0xffffffff);
      puVar11 = (undefined4 *)FUN_009e24a0();
      local_dc = (int ***)*puVar11;
      if ((int ****)local_dc == ppppiVar7) goto LAB_00712ab1;
    }
    uVar9 = 0;
    ppppiVar7 = DAT_00c71678 + 0x6eaa;
    if ((int)DAT_00c71678[0x6eab] - (int)*ppppiVar7 >> 2 != 0) {
      do {
        if ((int)ppppiVar7[1] - (int)*ppppiVar7 >> 2 == 0) {
          local_f4 = (int ****)0xb7e6bc;
          local_f8 = (int ****)0x10;
          FUN_00a112c0();
        }
        local_f4 = &local_84;
        local_f8 = &local_cc;
        FUN_009e0680(6,ppppiVar16);
        uVar9 = uVar9 + 1;
        ppppiVar7 = DAT_00c71678 + 0x6eaa;
      } while (uVar9 < (uint)((int)DAT_00c71678[0x6eab] - (int)*ppppiVar7 >> 2));
    }
  }
LAB_00712ab1:
  local_f4 = (int ****)0x712ab6;
  uVar20 = FUN_00a68490();
  uVar9 = (uint)(uVar20 >> 0x20);
  lVar3 = (uVar20 & 0xffffffff) * 0x431bde82;
  ppppiStack_b0 = (int ****)((ulonglong)lVar3 >> 0x20);
  lVar4 = (ulonglong)uVar9 * 0x431bde82;
  local_bc = (int ***)lVar4;
  uVar20 = (ulonglong)uVar9 * 0xd7b634db + ((uVar20 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar15 = (uint)(uVar20 >> 0x20);
  lVar3 = lVar3 + (uVar20 & 0xffffffff);
  local_68 = (int ***)lVar3;
  uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar4 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar15,uVar9),uVar15 + uVar9);
  uVar15 = (uint)((ulonglong)lVar4 >> 0x20);
  pppiVar12 = (int ***)((uint)lVar4 >> 0x12 | uVar15 * 0x4000);
  uVar9 = (int)pppiVar12 - (int)local_d0;
  bVar17 = CARRY4(DAT_00c7b630,uVar9);
  DAT_00c7b630 = DAT_00c7b630 + uVar9;
  DAT_00c7b634 = DAT_00c7b634 + (((uVar15 >> 0x12) - auStack_a0[0]) - (uint)(pppiVar12 < local_d0))
                 + (uint)bVar17;
LAB_00713310:
  uVar9 = (int)DAT_00c71678[0x993e] / 10;
  if ((int)DAT_00c71678[0x993e] % 10 == 0) {
    uVar9 = (uint)DAT_00c71678[0x60c0][1][0x11] >> 5;
    if ((((uVar9 & 1) != 0) && (DAT_00c71678[0x60c0][0x746] == (int **)0x9)) &&
       (*(int *)(local_58 + 0xc) == 0)) {
      local_f4 = (int ****)0x71335f;
      uVar15 = FUN_006eef60();
      uVar9 = uVar15 / 6;
      if (uVar15 % 6 == 0) {
        local_f4 = &local_cc;
        local_f8 = (int ****)0x71337c;
        FUN_00709df0();
        local_f4 = (int ****)0x713381;
        iVar6 = FUN_006eef60();
        local_cc = (int ***)(((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                              2.3283064e-10 - 0.5) * 15.0 + (float)local_cc);
        local_f4 = (int ****)0x7133c2;
        iVar6 = FUN_006eef60();
        local_c8 = (int ***)(((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                              2.3283064e-10 - 0.5) * 15.0 + (float)local_c8);
        local_f4 = (int ****)0x713403;
        local_f8 = (int ****)FUN_006eef60();
        local_f4 = (int ****)0x0;
        uVar9 = FUN_006fe410(1000,0x7c,&local_cc,&DAT_00c7b640,0,0);
      }
    }
  }
  return uVar9;
}

