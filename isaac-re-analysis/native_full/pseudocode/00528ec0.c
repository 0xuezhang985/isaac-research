/* Static decompiler output; not original source. Address 0x00528ec0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00528ec0(int ****param_1)

{
  float **ppfVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  int ****ppppiVar8;
  int ****ppppiVar9;
  float *pfVar10;
  int ***pppiVar11;
  int *piVar12;
  int iVar13;
  int ***pppiVar14;
  undefined4 uVar15;
  int *piVar16;
  uint uVar17;
  undefined4 extraout_ECX;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int unaff_ESI;
  float ***pppfVar22;
  int ***pppiVar23;
  int ****unaff_EDI;
  bool bVar24;
  float fVar25;
  float ****ppppfVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  float ****ppppfVar29;
  int ***pppiVar30;
  int *piVar31;
  float ***pppfStack_154;
  int ****ppppiStack_150;
  int **ppiStack_14c;
  int ****ppppiStack_148;
  int ***pppiStack_144;
  float ***pppfStack_140;
  float ***pppfStack_13c;
  undefined4 *puStack_138;
  float **ppfStack_134;
  uint uStack_124;
  float local_120;
  float ***local_11c;
  float local_118;
  undefined4 local_114;
  float ***local_110;
  int iStack_10c;
  float **ppfStack_108;
  float **ppfStack_104;
  float local_100;
  uint uStack_fc;
  int *local_f4;
  float ***local_f0;
  float **local_ec;
  float **local_e8;
  float ***local_e4;
  float **ppfStack_e0;
  float **appfStack_dc [5];
  int **local_c8;
  float fStack_c4;
  float ***pppfStack_c0;
  float **appfStack_bc [5];
  float **ppfStack_a8;
  undefined8 uStack_a4;
  float local_9c;
  float fStack_98;
  float fStack_94;
  undefined8 uStack_84;
  float *pfStack_7c;
  uint uStack_68;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  int **ppiStack_58;
  float ***pppfStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&uStack_124;
  local_ec = (float **)param_1[0xcf];
  local_e8 = (float **)param_1[0xd0];
  local_f0 = (float ***)param_1;
  ppfStack_134 = (float **)0x528f05;
  iVar7 = FUN_006eef60();
  local_120 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
              3.14;
  local_120 = local_120 + local_120;
  ppfStack_134 = (float **)0x528f3c;
  iVar7 = FUN_006eef60();
  local_110 = (float ***)
              ((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
               4.0 + 6.0);
  ppfStack_134 = (float **)0x528f7d;
  fVar25 = local_120;
  FUN_0041d540();
  local_100 = fVar25 * (float)local_110;
  uStack_a4 = CONCAT44(local_100,(undefined4)uStack_a4);
  ppfStack_134 = (float **)0x528f9d;
  fVar25 = local_120;
  FUN_0041d520();
  local_118 = fVar25 * (float)local_110;
  ppfStack_134 = (float **)0x528fb7;
  local_9c = local_118;
  local_c8 = (int **)FUN_006eef60();
  ppfStack_134 = (float **)&local_c8;
  puStack_138 = &local_114;
  local_11c = (float ***)DAT_00c71678;
  pppfStack_13c = (float ***)0x0;
  pppfStack_140 = (float ***)((int)&uStack_a4 + 4);
  local_114 = 0;
  pppiStack_144 = (int ***)&local_ec;
  local_e4 = (float ***)0x3;
  ppppiStack_148 = (int ****)&local_e4;
  local_f4 = (int *)&DAT_00000004;
  ppiStack_14c = &local_f4;
  ppppiStack_150 = (int ****)0x529005;
  FUN_008646e0();
  fVar25 = local_100;
  ppppiVar9 = unaff_EDI;
  if (1 < (int)DAT_00c71678[0x9985]) {
    pppfVar22 = (float ***)DAT_00c71678[0x9988];
    ppppiStack_150 = (int ****)0x52902b;
    pppfStack_13c = pppfVar22;
    ppppiVar8 = (int ****)FUN_006eef60();
    uStack_84 = 0x900000005;
    unaff_ESI = 7;
    pfStack_7c = (float *)0x7;
    ppppiVar9 = unaff_EDI;
    if (local_110 == (float ***)&DAT_00000005) {
      if ((uint)fVar25 < 0x12d) {
        if (fVar25 == 4.2039e-43) {
          do {
            pppfStack_140 = (float ***)unaff_EDI;
            if (unaff_EDI != (int ****)0x0) {
              pppfStack_154 = (float ***)0x52919b;
              ppppiStack_150 = unaff_EDI;
              cVar6 = (*(code *)(*pppfVar22)[9])();
              ppppiVar9 = (int ****)pppfStack_140;
              if (cVar6 == '\0') goto LAB_00529272;
            }
            if (ppppiVar8 == (int ****)0x0) {
              ppppiStack_150 = (int ****)0xb6bf54;
              pppfStack_154 = (float ***)0x10;
              FUN_00a112c0();
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            uVar17 = (uint)ppppiVar8 >> ((byte)uStack_84 & 0x1f) ^ (uint)ppppiVar8;
            uVar17 = uVar17 << ((byte)((ulonglong)uStack_84 >> 0x20) & 0x1f) ^ uVar17;
            ppppiStack_150 = (int ****)0x1;
            pppfStack_154 = (float ***)0xa;
            ppppiVar8 = (int ****)(uVar17 >> 7 ^ uVar17);
            uVar15 = FUN_00734180(ppppiVar8,0x19,10);
            ppppiStack_150 = (int ****)0x0;
            pppfStack_154 = (float ***)0x1;
            uStack_44 = 0x900000005;
            uStack_3c = 7;
            pppfStack_48 = (float ***)ppppiVar8;
            unaff_EDI = (int ****)FUN_00865340(&pppfStack_48,uVar15,1);
          } while( true );
        }
        if (fVar25 == 9.80909e-44) {
          local_f0 = (float ***)((uint)unaff_EDI >> 0xb);
          do {
            pppfStack_140 = (float ***)unaff_EDI;
            if (unaff_EDI != (int ****)0x0) {
              ppppiStack_150 = (int ****)0x0;
              pfVar10 = (*pppfVar22)[10];
              pppfStack_154 = (float ***)unaff_EDI;
              ppppiStack_150 = (int ****)FUN_00734a80();
              pppfStack_154 = (float ***)0x529118;
              cVar6 = (*(code *)pfVar10)();
              pppfVar22 = pppfStack_13c;
              ppppiVar9 = (int ****)pppfStack_140;
              if (cVar6 == '\0') goto LAB_00529272;
            }
            if (ppppiVar8 == (int ****)0x0) {
              ppppiStack_150 = (int ****)0xb6bf54;
              pppfStack_154 = (float ***)0x10;
              FUN_00a112c0();
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            uVar17 = (uint)ppppiVar8 >> ((byte)uStack_84 & 0x1f) ^ (uint)ppppiVar8;
            uVar17 = uVar17 << ((byte)((ulonglong)uStack_84 >> 0x20) & 0x1f) ^ uVar17;
            ppppiVar8 = (int ****)(uVar17 >> 7 ^ uVar17);
            pppfStack_154 = (float ***)0x52916e;
            ppppiStack_150 = ppppiVar8;
            uVar17 = FUN_00734900();
            unaff_EDI = (int ****)(uVar17 | ((uint)local_f0 & 1) << 0xb);
          } while( true );
        }
        ppppiVar9 = unaff_EDI;
        if (fVar25 == 1.4013e-43) {
          pppfStack_140 = (float ***)unaff_EDI;
          if (unaff_EDI == (int ****)0x19) {
LAB_005290ba:
            bVar24 = false;
          }
          else {
            ppppiStack_150 = (int ****)&local_f0;
            pppfStack_154 = (float ***)((int)&uStack_64 + 4);
            local_f0 = (float ***)unaff_EDI;
            FUN_004288a0();
            if (((*(char *)((int)ppiStack_58 + 0xd) == '\0') &&
                ((int)ppiStack_58[4] <= (int)unaff_EDI)) && ((float **)ppiStack_58 != pppfVar22[8]))
            goto LAB_005290ba;
            bVar24 = true;
          }
          if ((unaff_EDI == (int ****)0x0) || (ppppiVar9 = (int ****)pppfStack_140, bVar24)) {
            ppppiStack_150 = (int ****)0x0;
            pppfStack_154 = (float ***)0x5290d4;
            ppppiVar9 = (int ****)(*(code *)(*pppfVar22)[0x21])();
          }
        }
      }
      else {
        ppppiVar9 = unaff_EDI;
        if (fVar25 == 4.90454e-43) {
          do {
            pppfStack_140 = (float ***)unaff_EDI;
            if (unaff_EDI != (int ****)0x0) {
              pppfStack_154 = (float ***)0x52924b;
              ppppiStack_150 = unaff_EDI;
              cVar6 = (*(code *)(*pppfVar22)[0xb])();
              ppppiVar9 = (int ****)pppfStack_140;
              if (cVar6 == '\0') break;
            }
            ppppiStack_150 = (int ****)0x0;
            pppfStack_154 = (float ***)0x529262;
            unaff_EDI = (int ****)FUN_00733ca0();
          } while( true );
        }
      }
    }
  }
LAB_00529272:
  pppfStack_140 = (float ***)ppppiVar9;
  ppppiStack_150 = (int ****)0x0;
  pppfStack_154 = local_110;
  pppfStack_13c = (float ***)FUN_006f0090();
  if ((int ****)pppfStack_13c == (int ****)0x0) goto LAB_00529568;
  ppppiStack_150 = (int ****)0x52929a;
  uVar27 = FUN_00a68490();
  pppfVar22 = pppfStack_13c;
  uStack_124 = (uint)(uVar27 >> 0x20);
  lVar3 = (uVar27 & 0xffffffff) * 0x431bde82;
  local_120 = (float)((ulonglong)lVar3 >> 0x20);
  uVar27 = (ulonglong)uStack_124 * 0xd7b634db + ((uVar27 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar20 = (uint)(uVar27 >> 0x20);
  lVar3 = lVar3 + (uVar27 & 0xffffffff);
  local_ec = (float **)lVar3;
  uVar17 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar3 = (ulonglong)uStack_124 * 0x431bde82 +
          (ulonglong)CONCAT14(CARRY4(uVar20,uVar17),uVar20 + uVar17);
  uStack_fc = (uint)((ulonglong)lVar3 >> 0x20);
  ppppiVar9 = (int ****)(pppfStack_13c + 0xf2);
  uVar17 = (uint)lVar3 >> 0x12 | uStack_fc * 0x4000;
  uStack_fc = uStack_fc >> 0x12;
  pppfStack_13c[0xd] = (float **)0x0;
  pppfStack_13c[0xe] = (float **)0x0;
  if (*ppppiVar9 != (int ***)0x0) {
    ppppiStack_150 = (int ****)&pppfStack_c0;
    pppfStack_154 = (float ***)0x529341;
    pppfStack_c0 = (float ***)ppppiVar9;
    FUN_004cf210();
  }
  ppppiStack_150 = (int ****)local_e4;
  pppiVar11 = (int ***)*pppfVar22;
  pppfStack_154 = pppfStack_140;
  *ppppiVar9 = (int ***)0x0;
  pppfVar22[0xcf] = ppfStack_108;
  pppfVar22[0xd0] = ppfStack_104;
  pppfVar22[0xd8] = (float **)local_11c;
  pppfVar22[0xd9] = ppfStack_134;
  (*(code *)pppiVar11[1])(local_110,local_100);
  puVar5 = puStack_138;
  ppppiStack_150 = (int ****)pppfVar22;
  pppiVar11 = *(int ****)(puStack_138[0x60c0] + 0x1214);
  *(int *)(puStack_138[0x60c0] + 0x1214) = (int)pppiVar11 + 1;
  pppfVar22[8] = (float **)pppiVar11;
  pppfStack_154 = (float ***)0x5293bf;
  FUN_00418500();
  ppppiStack_150 = (int ****)pppfVar22;
  pppfStack_154 = (float ***)0x5293c5;
  cVar6 = FUN_007078f0();
  if (cVar6 != '\0') {
    pppfStack_154 = pppfVar22;
    FUN_007079c0();
  }
  if ((*(char *)((int)pppfVar22 + 0x172) != '\0') && (puVar5[0x19dd6] != puVar5[0x19dd7])) {
    ppfStack_a8 = pppfVar22[10];
    uStack_a4 = CONCAT44(uStack_a4._4_4_,pppfVar22[0xb]);
    ppppiStack_150 = (int ****)&ppfStack_a8;
    pppfStack_154 = &ppfStack_e0;
    FUN_009e24a0();
    ppfVar1 = (float **)puVar5[0x19de0];
    if (ppfStack_e0 == ppfVar1) {
      uStack_a4 = CONCAT44(pppfVar22[10],(undefined4)uStack_a4);
      ppppiStack_150 = (int ****)((int)&uStack_a4 + 4);
      pppfStack_154 = (float ***)&uStack_64;
      local_9c = -NAN;
      pfVar10 = (float *)FUN_009e24a0();
      ppfStack_e0 = (float **)*pfVar10;
      if (ppfStack_e0 == ppfVar1) goto LAB_005294e4;
    }
    uVar20 = 0;
    ppppiVar9 = DAT_00c71678 + 0x6eaa;
    if ((int)DAT_00c71678[0x6eab] - (int)*ppppiVar9 >> 2 != 0) {
      do {
        if ((int)ppppiVar9[1] - (int)*ppppiVar9 >> 2 == 0) {
          ppppiStack_150 = (int ****)0xb7e6bc;
          pppfStack_154 = (float ***)0x10;
          FUN_00a112c0();
        }
        ppppiStack_150 = (int ****)appfStack_bc;
        pppfStack_154 = &ppfStack_108;
        FUN_009e0680(6,pppfVar22);
        uVar20 = uVar20 + 1;
        ppppiVar9 = DAT_00c71678 + 0x6eaa;
      } while (uVar20 < (uint)((int)DAT_00c71678[0x6eab] - (int)*ppppiVar9 >> 2));
    }
  }
LAB_005294e4:
  ppppiStack_150 = (int ****)0x5294e9;
  uVar27 = FUN_00a68490();
  uVar20 = (uint)(uVar27 >> 0x20);
  lVar3 = (uVar27 & 0xffffffff) * 0x431bde82;
  local_120 = (float)((ulonglong)lVar3 >> 0x20);
  lVar4 = (ulonglong)uVar20 * 0x431bde82;
  uStack_124 = (uint)lVar4;
  uVar27 = (ulonglong)uVar20 * 0xd7b634db + ((uVar27 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar21 = (uint)(uVar27 >> 0x20);
  lVar3 = lVar3 + (uVar27 & 0xffffffff);
  local_ec = (float **)lVar3;
  uVar20 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar4 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar21,uVar20),uVar21 + uVar20);
  uVar18 = (uint)((ulonglong)lVar4 >> 0x20);
  uVar20 = (uint)lVar4 >> 0x12 | uVar18 * 0x4000;
  uVar21 = uVar20 - uVar17;
  bVar24 = CARRY4(DAT_00c7b630,uVar21);
  DAT_00c7b630 = DAT_00c7b630 + uVar21;
  DAT_00c7b634 = DAT_00c7b634 + (((uVar18 >> 0x12) - uStack_fc) - (uint)(uVar20 < uVar17)) +
                 (uint)bVar24;
LAB_00529568:
  fStack_98 = (float)local_11c * 0.4;
  fStack_94 = (float)ppfStack_134 * 0.4;
  pppiVar11 = (int ***)(*(int *)(iStack_10c + 0x428) * -7 + 0x42);
  pppfStack_13c[0x104] = (float **)pppiVar11;
  pppfStack_13c[0x105] = (float **)pppiVar11;
  ppppiStack_150 = (int ****)0x5295c1;
  ppppiStack_150 = (int ****)FUN_006eef60();
  pppfStack_154 = (float ***)0x1;
  piVar12 = (int *)FUN_00428b20(1000,2,&ppfStack_108,&fStack_98,0);
  ppppiStack_150 = (int ****)0x1;
  pppfStack_154 = (float ***)0x0;
  iVar7 = 0xff;
  uVar17 = 0xffffffff;
  (**(code **)(*piVar12 + 0x3c))(&DAT_00c5c800);
  piVar12[0x37] = 0;
  piVar12[0x38] = -0x3f600000;
  piVar12[0xd6] = 0x41200000;
  uVar20 = FUN_006eef60();
  puStack_138 = (undefined4 *)((uVar20 & 1) + 1);
  do {
    if (puStack_138 == (undefined4 *)0x0) {
      return;
    }
    iVar13 = FUN_006eef60();
    fVar25 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    fVar25 = fVar25 + fVar25;
    local_110 = (float ***)fVar25;
    FUN_0041d540();
    local_f0 = (float ***)(fVar25 * 12.0 * 0.5 + (float)local_11c);
    pppfVar22 = local_110;
    FUN_0041d520();
    local_ec = (float **)((float)pppfVar22 * 12.0 * 0.5 + local_118);
    iVar13 = FUN_006eef60();
    fVar25 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    ppppiStack_148 = (int ****)(fVar25 + fVar25);
    iVar13 = FUN_006eef60();
    fVar25 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) * 2.3283064e-10 *
             4.0 + 2.0;
    ppppfVar26 = (float ****)ppppiStack_148;
    FUN_0041d540();
    ppfStack_e0 = (float **)((float)ppppfVar26 * fVar25);
    ppppfVar26 = (float ****)ppppiStack_148;
    local_c8 = (int **)ppfStack_e0;
    FUN_0041d520();
    fStack_c4 = (float)ppppfVar26 * fVar25;
    local_120 = (float)FUN_006eef60();
    local_110 = (float ***)DAT_00c71678;
    pppiVar11 = &local_c8;
    pppfStack_154 = (float ***)0x0;
    ppppfVar29 = &local_f0;
    pppfStack_140 = (float ***)0x5;
    ppppfVar26 = &pppfStack_140;
    pppfStack_13c = (float ***)0x3e8;
    FUN_008646e0(&pppfStack_13c,ppppfVar26,ppppfVar29,pppiVar11,0,&pppfStack_154,&local_120);
    pppiVar14 = pppiVar11;
    uVar20 = uVar17;
    if (1 < (int)DAT_00c71678[0x9985]) {
      pppiVar23 = DAT_00c71678[0x9988];
      pppiVar30 = pppiVar23;
      uVar21 = FUN_006eef60();
      uStack_a4 = 0x900000005;
      ppiStack_14c = (int **)&DAT_00000007;
      local_9c = 9.80909e-45;
      pppiVar14 = pppiVar11;
      if (iVar7 == 5) {
        if (uVar17 < 0x12d) {
          if (uVar17 == 300) {
            while ((pppiVar11 == (int ***)0x0 ||
                   (pppiVar14 = pppiVar11, cVar6 = (*(code *)(*pppiVar23)[9])(pppiVar11),
                   cVar6 != '\0'))) {
              if (uVar21 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar2 = (code *)swi(3);
                (*pcVar2)(ppppfVar26,ppppfVar29,pppiVar11);
                return;
              }
              uVar21 = uVar21 >> ((byte)uStack_a4 & 0x1f) ^ uVar21;
              uVar21 = uVar21 << ((byte)((ulonglong)uStack_a4 >> 0x20) & 0x1f) ^ uVar21;
              uVar21 = uVar21 >> ((byte)ppiStack_14c & 0x1f) ^ uVar21;
              uVar15 = FUN_00734180(uVar21,0x19,10,10,1);
              uStack_64 = 0x900000005;
              uStack_5c = 7;
              uStack_68 = uVar21;
              pppiVar11 = (int ***)FUN_00865340(&uStack_68,uVar15,1,1,0);
            }
          }
          else {
            if (uVar17 == 0x46) {
              uVar17 = (uint)pppiVar11 >> 0xb;
              do {
                if (pppiVar11 != (int ***)0x0) {
                  pcVar2 = (code *)(*pppiVar23)[10];
                  pppiVar14 = pppiVar11;
                  uVar15 = FUN_00734a80(pppiVar11,0);
                  pppiVar23 = pppiVar30;
                  cVar6 = (*pcVar2)(uVar15);
                  pppiVar30 = pppiVar23;
                  if (cVar6 == '\0') goto LAB_00529a2e;
                }
                if (uVar21 == 0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  pcVar2 = (code *)swi(3);
                  (*pcVar2)(ppppfVar26,ppppfVar29,pppiVar11);
                  return;
                }
                uVar21 = uVar21 >> ((byte)uStack_a4 & 0x1f) ^ uVar21;
                uVar21 = uVar21 << ((byte)((ulonglong)uStack_a4 >> 0x20) & 0x1f) ^ uVar21;
                uVar21 = uVar21 >> ((byte)ppiStack_14c & 0x1f) ^ uVar21;
                uVar18 = FUN_00734900(uVar21);
                pppiVar11 = (int ***)(uVar18 | (uVar17 & 1) << 0xb);
              } while( true );
            }
            if (uVar17 == 100) {
              if ((pppiVar11 == (int ***)0x19) ||
                 (((appfStack_dc[0] = (float **)pppiVar11, FUN_004288a0(&uStack_84,appfStack_dc),
                   *(char *)((int)pfStack_7c + 0xd) == '\0' &&
                   ((int)pfStack_7c[4] <= (int)pppiVar11)) && ((int **)pfStack_7c != pppiVar23[8])))
                 ) {
                bVar24 = false;
              }
              else {
                bVar24 = true;
              }
              if ((pppiVar11 == (int ***)0x0) || (bVar24)) {
                pppiVar14 = (int ***)(*(code *)(*pppiVar23)[0x21])(0);
              }
            }
          }
        }
        else if (uVar17 == 0x15e) {
          while ((pppiVar11 == (int ***)0x0 ||
                 (cVar6 = (*(code *)(*pppiVar23)[0xb])(pppiVar11), pppiVar14 = pppiVar11,
                 cVar6 != '\0'))) {
            pppiVar11 = (int ***)FUN_00733ca0(0);
          }
        }
      }
    }
LAB_00529a2e:
    piVar12 = (int *)FUN_006f0090(iVar7,0);
    if (piVar12 != (int *)0x0) {
      uVar28 = FUN_00a68490();
      uVar21 = (uint)(uVar28 >> 0x20);
      uVar27 = (ulonglong)uVar21 * 0xd7b634db + ((uVar28 & 0xffffffff) * 0xd7b634db >> 0x20);
      uVar18 = (uint)(uVar27 >> 0x20);
      lVar3 = (uVar28 & 0xffffffff) * 0x431bde82 + (uVar27 & 0xffffffff);
      ppiStack_14c = (int **)lVar3;
      uVar17 = (uint)((ulonglong)lVar3 >> 0x20);
      lVar3 = (ulonglong)uVar21 * 0x431bde82 +
              (ulonglong)CONCAT14(CARRY4(uVar18,uVar17),uVar18 + uVar17);
      uVar21 = (uint)((ulonglong)lVar3 >> 0x20);
      piVar16 = piVar12 + 0xf2;
      uVar17 = (uint)lVar3 >> 0x12 | uVar21 * 0x4000;
      ppfStack_104 = (float **)(uVar21 >> 0x12);
      piVar12[0xd] = 0;
      piVar12[0xe] = 0;
      piVar31 = piVar12;
      if (*piVar16 != 0) {
        local_f4 = piVar16;
        FUN_004cf210(&local_f4);
      }
      *piVar16 = 0;
      piVar12[0xcf] = iStack_10c;
      piVar12[0xd0] = (int)ppfStack_108;
      piVar12[0xd8] = uStack_fc;
      piVar12[0xd9] = (int)pppiStack_144;
      (**(code **)(*piVar12 + 4))(iVar7,uVar20,pppiVar14,pppfStack_13c);
      iVar13 = *(int *)(*(int *)(unaff_ESI + 0x18300) + 0x1214);
      *(int *)(*(int *)(unaff_ESI + 0x18300) + 0x1214) = iVar13 + 1;
      piVar12[8] = iVar13;
      FUN_00418500(piVar12);
      cVar6 = FUN_007078f0(piVar12);
      if (cVar6 != '\0') {
        FUN_007079c0(piVar12,extraout_ECX);
      }
      if ((*(char *)((int)piVar12 + 0x172) != '\0') &&
         (*(int *)(unaff_ESI + 0x67758) != *(int *)(unaff_ESI + 0x6775c))) {
        appfStack_bc[0] = (float **)piVar12[0xb];
        ppppiVar9 = (int ****)piVar12[10];
        pppfStack_c0 = (float ***)ppppiVar9;
        FUN_009e24a0(&ppppiStack_150,&pppfStack_c0);
        if (ppppiStack_150 == *(int *****)(unaff_ESI + 0x67780)) {
          local_118 = -NAN;
          local_11c = (float ***)ppppiVar9;
          piVar16 = (int *)FUN_009e24a0(&fStack_98,&local_11c);
          ppppiStack_150 = (int ****)*piVar16;
          if (ppppiStack_150 == *(int *****)(unaff_ESI + 0x67780)) goto LAB_00529ca4;
        }
        uVar21 = 0;
        ppppiVar9 = DAT_00c71678 + 0x6eaa;
        if ((int)DAT_00c71678[0x6eab] - (int)*ppppiVar9 >> 2 != 0) {
          do {
            if ((int)ppppiVar9[1] - (int)*ppppiVar9 >> 2 == 0) {
              FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            }
            FUN_009e0680(6,piVar12,&iStack_10c,&local_e4);
            uVar21 = uVar21 + 1;
            ppppiVar9 = DAT_00c71678 + 0x6eaa;
          } while (uVar21 < (uint)((int)DAT_00c71678[0x6eab] - (int)*ppppiVar9 >> 2));
        }
      }
LAB_00529ca4:
      piVar12 = piVar31;
      uVar27 = FUN_00a68490();
      uVar21 = (uint)(uVar27 >> 0x20);
      lVar3 = (uVar27 & 0xffffffff) * 0x431bde82;
      uStack_fc = (uint)((ulonglong)lVar3 >> 0x20);
      lVar4 = (ulonglong)uVar21 * 0x431bde82;
      pppiStack_144 = (int ***)lVar4;
      uVar27 = (ulonglong)uVar21 * 0xd7b634db + ((uVar27 & 0xffffffff) * 0xd7b634db >> 0x20);
      uVar18 = (uint)(uVar27 >> 0x20);
      lVar3 = lVar3 + (uVar27 & 0xffffffff);
      unaff_ESI = (int)lVar3;
      uVar21 = (uint)((ulonglong)lVar3 >> 0x20);
      lVar4 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar18,uVar21),uVar18 + uVar21);
      uVar19 = (uint)((ulonglong)lVar4 >> 0x20);
      uVar21 = (uint)lVar4 >> 0x12 | uVar19 * 0x4000;
      uVar18 = uVar21 - uVar17;
      bVar24 = CARRY4(DAT_00c7b630,uVar18);
      DAT_00c7b630 = DAT_00c7b630 + uVar18;
      DAT_00c7b634 = DAT_00c7b634 +
                     (((uVar19 >> 0x12) - (int)ppfStack_104) - (uint)(uVar21 < uVar17)) +
                     (uint)bVar24;
    }
    (**(code **)(*piVar12 + 0x3c))(&DAT_00c5c800,0xffffffff,0xff,0,1);
    if (piVar12 + 0x79 != piVar12 + 0x3c) {
      piVar12[0x79] = piVar12[0x3c];
      piVar12[0x7a] = piVar12[0x3d];
      piVar12[0x7b] = piVar12[0x3e];
      piVar12[0x7c] = piVar12[0x3f];
      piVar12[0x7d] = piVar12[0x40];
      piVar12[0x7e] = piVar12[0x41];
      piVar12[0x7f] = piVar12[0x42];
      piVar12[0x80] = piVar12[0x43];
      *(undefined8 *)(piVar12 + 0x81) = *(undefined8 *)(piVar12 + 0x44);
      piVar12[0x83] = piVar12[0x46];
    }
    (**(code **)(*piVar12 + 0xc))();
    puStack_138 = (undefined4 *)((int)puStack_138 + -1);
    uVar17 = uVar20;
  } while( true );
}

