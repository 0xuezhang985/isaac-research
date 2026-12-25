/* Static decompiler output; not original source. Address 0x00742ef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00742ef0(void)

{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  void *pvVar4;
  size_t sVar5;
  undefined1 *puVar6;
  char cVar7;
  uint uVar8;
  int **ppiVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int *piVar20;
  int *in_ECX;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 uVar21;
  int iVar22;
  int *piVar23;
  undefined4 uVar24;
  uint *puVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uStack_83b;
  undefined4 uStack_837;
  int iStack_823;
  undefined4 uStack_81f;
  undefined4 uStack_81b;
  uint uStack_817;
  uint uStack_813;
  int iStack_80f;
  int iStack_80b;
  uint auStack_807 [218];
  int iStack_49f;
  int iStack_497;
  undefined4 uStack_48c;
  undefined1 *puStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  int iStack_478;
  undefined4 uStack_474;
  undefined1 uVar35;
  undefined4 uStack_45c;
  undefined1 local_450 [12];
  undefined1 local_444 [16];
  int *local_434;
  int *local_430;
  int *local_42c;
  int local_428;
  int local_424;
  int local_420;
  int *local_41c;
  int local_418;
  int *local_414;
  size_t local_410;
  char local_409;
  undefined1 local_150 [184];
  int local_98;
  int local_94;
  char local_75;
  undefined1 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  int local_5c [14];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afdcc9;
  local_1c = ExceptionList;
  uStack_45c = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if ((in_ECX[1] == 4) || (in_ECX[1] == 5)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  local_420 = DAT_00c71678;
  iVar10 = *in_ECX + 1;
  if (!bVar3) {
    iVar10 = *in_ECX;
  }
  local_434 = in_ECX;
  local_24 = uStack_45c;
  if ((iVar10 < 1) || (puVar6 = &stack0xfffffffc, 7 < iVar10)) {
    FUN_00a112c0();
    puVar6 = puStack_20;
  }
  puStack_20 = puVar6;
  local_424 = iVar10 * 800 + local_420 + 0x6746c;
  local_418 = -iVar10 + 0xe;
  if (*(int *)(DAT_00c71678 + 0x269c8) != 1) {
    local_418 = -iVar10 + 0xc;
  }
  if (*(char *)(local_424 + 0x31c) != '\0') {
    in_ECX[3] = in_ECX[3] | 2;
    local_418 = local_418 + 6;
  }
  uVar8 = in_ECX[0x60b5];
  if (uVar8 == 0) {
    FUN_00a112c0();
    uVar8 = in_ECX[0x60b5];
    if (uVar8 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar8 = uVar8 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar8;
  uVar8 = uVar8 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar8;
  in_ECX[0x60b5] = uVar8 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar8;
  FUN_009adaf0();
  local_420 = 10;
  if (*(int *)(DAT_00c71678 + 0x269c8) == 1) {
    local_420 = 0xf;
  }
  local_41c = (int *)0x0;
  local_430 = (int *)0x0;
  local_42c = (int *)0x0;
  local_428 = 0;
  local_14._0_1_ = 1;
  local_14._1_3_ = 0;
  local_414 = (int *)0x0;
  uStack_474 = 0xffffffff;
  iStack_478 = 0;
  uStack_47c = 0xd;
  uStack_480 = 1;
  uStack_484 = 0x24;
  puStack_488 = local_444;
  uStack_48c = 0x7430a0;
  ppiVar9 = (int **)FUN_0082ce40();
  local_14._0_1_ = 2;
  if (&local_430 != ppiVar9) {
    local_414 = *ppiVar9;
    local_410 = (int)ppiVar9[1] - (int)local_414;
    piVar20 = (int *)0x0;
    if ((int)local_410 >> 2 != 0) {
      FUN_006a0d30();
      local_41c = local_430;
      piVar20 = local_430;
    }
    memmove(piVar20,local_414,local_410);
    local_42c = (int *)(local_410 + (int)piVar20);
  }
  local_14._0_1_ = 1;
  FID_conflict__Tidy();
  local_410 = 0;
  if ((*(int *)(local_424 + 0x318) == 4) || (*(int *)(local_424 + 0x318) == 5)) {
    switch(*in_ECX) {
    case 1:
    case 2:
      local_410 = 0x1b;
      break;
    case 3:
    case 4:
      local_410 = 0x1d;
      break;
    case 5:
    case 6:
      local_410 = 0x1f;
      break;
    default:
      goto switchD_0074313d_default;
    }
  }
  else {
    switch(*in_ECX) {
    case 1:
    case 2:
      local_410 = 1;
      break;
    case 3:
    case 4:
      local_410 = 4;
      break;
    case 5:
    case 6:
      local_410 = 7;
      break;
    default:
      goto switchD_0074313d_default;
    }
  }
switchD_0074313d_default:
  sVar5 = local_410;
  if ((uint)((int)local_42c - (int)local_41c >> 2) < 0x14) {
    uStack_474 = 0xffffffff;
    iStack_478 = 0;
    uStack_47c = 0xd;
    uStack_480 = 1;
    uStack_484 = 0x24;
    puStack_488 = local_450;
    local_420 = 0xf;
    local_414 = (int *)0x0;
    uStack_48c = 0x7431de;
    FUN_0082ce40();
    local_14._0_1_ = 3;
    FUN_007525e0();
    local_14._0_1_ = 1;
    FID_conflict__Tidy();
    local_41c = local_430;
  }
  local_414 = (int *)0x0;
  local_5c[0xc] = 0;
  local_5c[0] = 0;
  local_5c[1] = 0;
  local_5c[2] = 0;
  local_5c[3] = 0;
  local_5c[4] = 0;
  local_5c[5] = 0;
  local_5c[6] = 0;
  local_5c[7] = 0;
  local_5c[8] = 0;
  local_5c[9] = 0;
  local_5c[10] = 0;
  local_5c[0xb] = 0;
  for (piVar20 = local_41c; piVar20 != local_42c; piVar20 = piVar20 + 1) {
    if (*(int *)(*piVar20 + 0x10) == sVar5) {
      local_5c[*(int *)(*piVar20 + 0x48)] = local_5c[*(int *)(*piVar20 + 0x48)] + 1;
    }
  }
  uVar8 = 0;
  do {
    if (0 < local_5c[uVar8]) {
      if (0xc < uVar8) {
        iVar10 = FUN_0042a030();
        puVar1 = (uint *)(iVar10 * 2 + 0x44);
        *puVar1 = *puVar1 ^ uVar8;
        puVar1 = (uint *)(iVar10 * 2 + 0x4b);
        *puVar1 = *puVar1 ^ uVar8;
        puVar1 = (uint *)(iVar10 * 2 + 0x4b);
        *puVar1 = *puVar1 ^ uVar8;
        puVar1 = (uint *)(iVar10 * 2 + 0x52);
        *puVar1 = *puVar1 ^ uVar8;
        puVar1 = (uint *)(iVar10 * 2 + 0x52);
        *puVar1 = *puVar1 ^ uVar8;
        puVar1 = (uint *)(iVar10 * 2 + 0x68);
        *puVar1 = *puVar1 ^ uVar8;
        puVar1 = (uint *)(iVar10 * 2 + 0x68);
        *puVar1 = *puVar1 ^ uVar8;
        puVar1 = (uint *)(iVar10 * 2 + 0x6f);
        *puVar1 = *puVar1 ^ uVar8;
        puVar1 = (uint *)(iVar10 * 2 + 0x6f);
        *puVar1 = *puVar1 ^ uVar8;
        puVar1 = (uint *)(iVar10 * 2 + 0x76);
        *puVar1 = *puVar1 ^ uVar8;
        puVar1 = (uint *)(iVar10 * 2 + 0x76);
        *puVar1 = *puVar1 ^ uVar8;
        puVar1 = (uint *)(iVar10 * 2 + 0x55);
        *puVar1 = *puVar1 ^ uVar8;
        uStack_45c._0_1_ = 0xff;
        uVar35 = (undefined1)((uint)ExceptionList >> 0x18);
        uVar19 = CONCAT31(0xafdd93,uVar35);
        uVar8 = DAT_00bf93b4 ^ (int)&uStack_45c + 1U;
        iVar10 = (int)ExceptionList << 8;
        ExceptionList = &stack0xfffffb99;
        puVar1 = (uint *)(extraout_ECX + 0x60b5);
        iStack_80b = DAT_00c71678 + 0x18910;
        if (*extraout_ECX < 7) {
          uStack_81b = FUN_0082d030(0xffffffff);
          uVar11 = *puVar1;
          if (uVar11 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar8);
            uVar11 = *puVar1;
            if (uVar11 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar11 = uVar11 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar11;
          uVar11 = uVar11 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar11;
          uVar11 = uVar11 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar11;
          *puVar1 = uVar11;
          FUN_009adaf0(uVar11);
          uStack_45c = (uint)uStack_45c._1_3_ << 8;
          if ((uint)((iStack_497 - iStack_49f) / 0x48) < 7) {
            FUN_007529c0(7);
          }
          iVar22 = FUN_009add30(6,6,4,0xffffffff,0xffffffff,0xffffffff);
          extraout_ECX[0x60c5] = *(int *)(iVar22 + 4);
          iVar12 = FUN_009add30(5,5,6,6,5,1);
          iStack_823 = 0;
          uStack_813 = 0;
          if (*extraout_ECX != 6) {
            iStack_823 = FUN_009add30(7,7,1,7,7,2);
            uStack_813 = FUN_009add30(7,6,1,7,6,2);
          }
          iVar13 = FUN_009add30(5,6,1,5,6,0);
          uStack_817 = FUN_009add30(6,8,1,6,8,3);
          iStack_80f = FUN_009addf0(extraout_ECX_00,0);
          uVar8 = *puVar1;
          if (uVar8 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar8 = *puVar1;
            if (uVar8 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
          uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
          *puVar1 = uVar8;
          uVar14 = FUN_0082c7d0(uVar8,1,uStack_81b,1,4,0,0xffffffff,1,10,iVar22 + 0x1c,0xffffffff,
                                0xffffffff);
          uVar8 = *puVar1;
          if (uVar8 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar8 = *puVar1;
            if (uVar8 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
          uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
          uVar32 = 0xffffffff;
          uVar31 = 0;
          *puVar1 = uVar8;
          uVar15 = FUN_0082c7d0(uVar8,1,0,2,6,0,0xffffffff,1,10,iVar12 + 0x1c,0xffffffff,0xffffffff)
          ;
          uStack_837 = 0;
          uStack_83b = 0;
          if (*extraout_ECX != 6) {
            uVar24 = 0;
            cVar7 = FUN_0044bfb0(0x70);
            if (cVar7 != '\0') {
              uVar24 = 2;
            }
            iVar16 = FUN_009bea80(0x52);
            iVar17 = 1;
            if (1 < iVar16) {
              iVar17 = iVar16;
            }
            uVar8 = FUN_007e9020((int)(100 / (longlong)iVar17));
            uVar21 = extraout_ECX_01;
            if ((uVar8 < 0xf) &&
               (cVar7 = FUN_0044bfb0(0x52), uVar21 = extraout_ECX_02, cVar7 != '\0')) {
              uVar24 = 1;
              cVar7 = FUN_0044bfb0(0x70);
              uVar21 = extraout_ECX_03;
              if (cVar7 != '\0') {
                uVar24 = 3;
              }
            }
            iVar17 = iStack_823 + 0x1c;
            uVar34 = 10;
            uVar33 = 1;
            uVar30 = 1;
            uVar29 = 4;
            uVar28 = 0;
            uVar26 = 1;
            uVar27 = uStack_81b;
            uVar18 = FUN_007e90f0(1,uStack_81b,0,4,1,uVar31,uVar32,1,10,iVar17,uVar24,uVar21);
            uStack_837 = FUN_0082cdd0(uVar18,uVar26,uVar27,uVar28,uVar29,uVar30,uVar31,uVar32,uVar33
                                      ,uVar34,iVar17,uVar24,uVar21);
            uVar24 = 0;
            cVar7 = FUN_0044bfb0(0x70);
            if (cVar7 != '\0') {
              uVar24 = 2;
            }
            iVar16 = FUN_009bea80(0x52);
            iVar17 = 1;
            if (1 < iVar16) {
              iVar17 = iVar16;
            }
            uVar8 = FUN_007e9020((int)(100 / (longlong)iVar17));
            uVar21 = extraout_ECX_04;
            if ((uVar8 < 0xf) &&
               (cVar7 = FUN_0044bfb0(0x52), uVar21 = extraout_ECX_05, cVar7 != '\0')) {
              uVar24 = 1;
              cVar7 = FUN_0044bfb0(0x70);
              uVar21 = extraout_ECX_06;
              if (cVar7 != '\0') {
                uVar24 = 3;
              }
            }
            iVar17 = uStack_813 + 0x1c;
            uVar34 = 10;
            uVar33 = 1;
            uVar30 = 1;
            uVar29 = 4;
            uVar28 = 0;
            uVar26 = 1;
            uVar27 = uStack_81b;
            uVar18 = FUN_007e90f0(1,uStack_81b,0,4,1,uVar31,uVar32,1,10,iVar17,uVar24,uVar21);
            uStack_83b = FUN_0082cdd0(uVar18,uVar26,uVar27,uVar28,uVar29,uVar30,uVar31,uVar32,uVar33
                                      ,uVar34,iVar17,uVar24,uVar21);
          }
          uVar8 = *puVar1;
          if (uVar8 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar8 = *puVar1;
            if (uVar8 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
          uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
          *puVar1 = uVar8;
          uStack_81b = FUN_0082c7d0(uVar8,1,0,10,1,0,0xffffffff,1,10,iVar13 + 0x1c,0xffffffff,
                                    0xffffffff);
          uVar8 = *puVar1;
          if (uVar8 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar8 = *puVar1;
            if (uVar8 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
          uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
          *puVar1 = uVar8;
          uStack_81f = FUN_0082c7d0(uVar8,1,0,0x17,1,0,0xffffffff,1,10,uStack_817 + 0x1c,0xffffffff,
                                    0xffffffff);
          uVar8 = *puVar1;
          if (uVar8 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar8 = *puVar1;
            if (uVar8 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
          uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
          *puVar1 = uVar8;
          auStack_807[0] =
               FUN_0082c7d0(uVar8,1,0,8,1,0,0xffffffff,1,10,iStack_80f + 0x1c,0xffffffff,0xffffffff)
          ;
          piVar20 = extraout_ECX + 0x5eb7;
          for (iVar17 = 0x1fb; iVar17 != 0; iVar17 = iVar17 + -1) {
            *piVar20 = -1;
            piVar20 = piVar20 + 1;
          }
          extraout_ECX[0x60b3] = 0;
          extraout_ECX[0x60dc] = 0x55;
          uVar8 = *puVar1;
          if (uVar8 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar8 = *puVar1;
            if (uVar8 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
          uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
          *puVar1 = uVar8;
          FUN_00738ab0(iVar22,uVar14,uVar8,extraout_ECX[0x60b8],0);
          uVar8 = *puVar1;
          if (uVar8 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar8 = *puVar1;
            if (uVar8 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
          uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
          *puVar1 = uVar8;
          FUN_00738ab0(iVar12,uVar15,uVar8,extraout_ECX[0x60b8],0);
          if (iStack_823 != 0) {
            uVar8 = *puVar1;
            if (uVar8 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              uVar8 = *puVar1;
              if (uVar8 == 0) {
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
            }
            uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
            uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
            uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
            *puVar1 = uVar8;
            FUN_00738ab0(iStack_823,uStack_837,uVar8,extraout_ECX[0x60b8],0);
          }
          uVar8 = uStack_813;
          if (uStack_813 != 0) {
            uVar11 = *puVar1;
            if (uVar11 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              uVar11 = *puVar1;
              if (uVar11 == 0) {
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
            }
            uVar11 = uVar11 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar11;
            uVar11 = uVar11 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar11;
            uVar11 = uVar11 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar11;
            *puVar1 = uVar11;
            FUN_00738ab0(uVar8,uStack_83b,uVar11,extraout_ECX[0x60b8],0);
          }
          uVar8 = *puVar1;
          if (uVar8 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar8 = *puVar1;
            if (uVar8 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
          uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
          *puVar1 = uVar8;
          FUN_00738ab0(iVar13,uStack_81b,uVar8,extraout_ECX[0x60b8],0);
          uVar8 = *puVar1;
          if (uVar8 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar8 = *puVar1;
            if (uVar8 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
          uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
          *puVar1 = uVar8;
          FUN_00738ab0(uStack_817,uStack_81f,uVar8,extraout_ECX[0x60b8],0);
          iVar22 = iStack_80f;
          if (iStack_80f != 0) {
            uVar8 = *puVar1;
            if (uVar8 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              uVar8 = *puVar1;
              if (uVar8 == 0) {
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
            }
            uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
            uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
            uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
            *puVar1 = uVar8;
            FUN_00738ab0(iVar22,auStack_807[0],uVar8,extraout_ECX[0x60b8],0);
          }
          puVar25 = (uint *)(extraout_ECX + 0x60ce);
          iStack_80f = 0xc;
          do {
            uVar8 = *puVar1;
            if (uVar8 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              uVar8 = *puVar1;
              if (uVar8 == 0) {
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
            }
            uVar35 = (undefined1)uVar19;
            uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
            uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
            uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
            *puVar1 = uVar8;
            *puVar25 = uVar8;
            puVar25 = puVar25 + 1;
            iStack_80f = iStack_80f + -1;
          } while (iStack_80f != 0);
          iStack_80f = 0;
        }
        else {
          uVar11 = *puVar1;
          if (uVar11 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar8);
            uVar11 = *puVar1;
            if (uVar11 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar11 = uVar11 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar11;
          uVar11 = uVar11 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar11;
          uVar11 = uVar11 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar11;
          *puVar1 = uVar11;
          FUN_009adaf0(uVar11);
          uStack_45c = (uint)uStack_45c._1_3_ << 8;
          if ((uint)((iStack_497 - iStack_49f) / 0x48) < 3) {
            FUN_007529c0(3);
          }
          uVar19 = FUN_009add30(6,6,1,0xffffffff,0xffffffff,0xffffffff);
          iStack_80f = FUN_009add30(6,5,1,6,5,1);
          auStack_807[0] = FUN_009add30(6,3,4,6,4,1);
          uStack_81f = FUN_0082c720(0x19,1,0,0xffffffff);
          uVar8 = *puVar1;
          if (uVar8 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar8 = *puVar1;
            if (uVar8 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
          uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
          *puVar1 = uVar8;
          uVar14 = FUN_0082c7d0(uVar8,1,0x19,5,1,0,999,1,10,iStack_80f + 0x1c,0xffffffff,0xffffffff)
          ;
          uStack_817 = FUN_0082c720(0x19,5,1000,0xffffffff);
          uVar8 = auStack_807[0];
          piVar20 = extraout_ECX + 0x5eb7;
          for (iVar22 = 0x1fb; iVar22 != 0; iVar22 = iVar22 + -1) {
            *piVar20 = -1;
            piVar20 = piVar20 + 1;
          }
          extraout_ECX[0x60b3] = 0;
          extraout_ECX[0x60c5] = *(int *)(auStack_807[0] + 4);
          uVar11 = *puVar1;
          if (uVar11 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar11 = *puVar1;
            if (uVar11 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar11 = uVar11 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar11;
          uVar11 = uVar11 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar11;
          uVar11 = uVar11 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar11;
          *puVar1 = uVar11;
          FUN_00738ab0(uVar19,uStack_81f,uVar11,extraout_ECX[0x60b8],0);
          uVar11 = *puVar1;
          if (uVar11 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar11 = *puVar1;
            if (uVar11 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar11 = uVar11 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar11;
          uVar11 = uVar11 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar11;
          uVar11 = uVar11 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar11;
          *puVar1 = uVar11;
          FUN_00738ab0(iStack_80f,uVar14,uVar11,extraout_ECX[0x60b8],0);
          uVar11 = *puVar1;
          if (uVar11 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar11 = *puVar1;
            if (uVar11 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar11 = uVar11 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar11;
          uVar11 = uVar11 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar11;
          uVar11 = uVar11 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar11;
          *puVar1 = uVar11;
          FUN_00738ab0(uVar8,uStack_817,uVar11,extraout_ECX[0x60b8],0);
        }
        uStack_45c._0_1_ = 0xff;
        FID_conflict__Tidy();
        FID_conflict__Tidy();
        FUN_007527b0();
        pvVar4 = ThreadLocalStoragePointer;
        if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
           (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
          uStack_45c._0_1_ = 0;
          FUN_006ef590();
          _atexit(FUN_00b15b30);
          uStack_45c._0_1_ = 0xff;
          FUN_00aef253(&DAT_00c8108c);
        }
        FUN_00428940(puVar1);
        uVar8 = *puVar1;
        auStack_807[0] = 0;
        if (uVar8 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar8 = *puVar1;
          if (uVar8 == 0) {
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
        uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
        uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
        *puVar1 = uVar8;
        auStack_807[0] = FUN_0082c7d0(uVar8,1,0,3,0xd,0,0xffffffff,1,10,auStack_807,0xffffffff,0);
        iVar22 = *(int *)pvVar4;
        if (*(int *)(iVar22 + 0xc) < DAT_00c8108c) {
          FUN_00aef29d(&DAT_00c8108c);
          if (DAT_00c8108c == -1) {
            uStack_45c._0_1_ = 0;
            FUN_006ef590();
            _atexit(FUN_00b15b30);
            uStack_45c._0_1_ = 0xff;
            FUN_00aef253(&DAT_00c8108c);
          }
          iVar22 = *(int *)pvVar4;
        }
        piVar20 = &DAT_00c810a0;
        if ((uint)extraout_ECX[0x60c3] < 3) {
          piVar20 = extraout_ECX + 0x5b51;
        }
        *piVar20 = auStack_807[0];
        if ((*(int *)(iVar22 + 0xc) < DAT_00c8108c) &&
           (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
          uStack_45c._0_1_ = 0;
          FUN_006ef590();
          _atexit(FUN_00b15b30);
          uStack_45c._0_1_ = 0xff;
          FUN_00aef253(&DAT_00c8108c);
        }
        FUN_00428940(puVar1);
        uVar8 = *puVar1;
        auStack_807[0] = 0;
        if (uVar8 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar8 = *puVar1;
          if (uVar8 == 0) {
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
        uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
        uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
        *puVar1 = uVar8;
        auStack_807[0] = FUN_0082c7d0(uVar8,1,0,0x16,0xd,0,0xffffffff,1,10,auStack_807,0xffffffff,0)
        ;
        iVar22 = *(int *)pvVar4;
        if (*(int *)(iVar22 + 0xc) < DAT_00c8108c) {
          FUN_00aef29d(&DAT_00c8108c);
          if (DAT_00c8108c == -1) {
            uStack_45c._0_1_ = 0;
            FUN_006ef590();
            _atexit(FUN_00b15b30);
            uStack_45c._0_1_ = 0xff;
            FUN_00aef253(&DAT_00c8108c);
          }
          iVar22 = *(int *)pvVar4;
        }
        piVar20 = &DAT_00c810a0;
        if ((uint)extraout_ECX[0x60c3] < 3) {
          piVar20 = extraout_ECX + 0x5c09;
        }
        *piVar20 = auStack_807[0];
        if ((*(int *)(iVar22 + 0xc) < DAT_00c8108c) &&
           (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
          uStack_45c._0_1_ = 0;
          FUN_006ef590();
          _atexit(FUN_00b15b30);
          uStack_45c._0_1_ = 0xff;
          FUN_00aef253(&DAT_00c8108c);
        }
        FUN_00428940(puVar1);
        uVar8 = *puVar1;
        auStack_807[0] = 0;
        if (uVar8 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar8 = *puVar1;
          if (uVar8 == 0) {
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
        uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
        uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
        *puVar1 = uVar8;
        auStack_807[0] = FUN_0082c7d0(uVar8,1,0,0x10,0xd,0,0xffffffff,1,10,auStack_807,0xffffffff,0)
        ;
        if ((*(int *)(*(int *)pvVar4 + 0xc) < DAT_00c8108c) &&
           (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
          uStack_45c._0_1_ = 0;
          FUN_006ef590();
          _atexit(FUN_00b15b30);
          uStack_45c._0_1_ = 0xff;
          FUN_00aef253(&DAT_00c8108c);
        }
        piVar20 = &DAT_00c810a0;
        if ((uint)extraout_ECX[0x60c3] < 3) {
          piVar20 = extraout_ECX + 0x5bad;
        }
        *piVar20 = auStack_807[0];
        if ((*(char *)(DAT_00c7169c + 0xe4) == '\0') &&
           (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
            ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))
            ))) {
          uStack_813 = 1;
        }
        else {
          uStack_813 = 2;
        }
        if ((*(char *)(DAT_00c7169c + 0xe5) == '\0') &&
           (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
            ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))
            ))) {
          uStack_817 = 1;
        }
        else {
          uStack_817 = 2;
        }
        if ((*(char *)(DAT_00c7169c + 0xe6) != '\0') ||
           (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
            ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')))
            ))) {
          uStack_813 = uStack_813 + 1;
        }
        uVar8 = *puVar1;
        if (uVar8 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar8 = *puVar1;
          if (uVar8 == 0) {
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
        uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
        uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
        iStack_80f = 0x1a;
        *puVar1 = uVar8;
        pvVar4 = ThreadLocalStoragePointer;
        if (uVar8 != 0) {
          uVar8 = uVar8 >> 3 ^ uVar8;
          uVar8 = uVar8 << 3 ^ uVar8;
          uVar8 = uVar8 >> 0x1a ^ uVar8;
          auStack_807[0] = uVar8 % uStack_813;
          if (uVar8 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          uVar8 = uVar8 >> 3 ^ uVar8;
          uVar8 = uVar8 << 3 ^ uVar8;
          auStack_807[0] = auStack_807[0] + (uVar8 >> 0x1a ^ uVar8) % uStack_817;
          if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
             (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
            uStack_45c._0_1_ = 0;
            FUN_006ef590();
            _atexit(FUN_00b15b30);
            uStack_45c._0_1_ = 0xff;
            FUN_00aef253(&DAT_00c8108c);
          }
          FUN_00428940(puVar1);
          uVar8 = *puVar1;
          uStack_81f = 0;
          if (uVar8 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar8 = *puVar1;
            if (uVar8 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
          uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
          *puVar1 = uVar8;
          auStack_807[0] =
               FUN_0082c7d0(uVar8,1,0,2,0xd,0,0xffffffff,1,10,&uStack_81f,auStack_807[0],0);
          if ((*(int *)(*(int *)pvVar4 + 0xc) < DAT_00c8108c) &&
             (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
            uStack_45c._0_1_ = 0;
            FUN_006ef590();
            _atexit(FUN_00b15b30);
            uStack_45c._0_1_ = 0xff;
            FUN_00aef253(&DAT_00c8108c);
          }
          piVar20 = &DAT_00c810a0;
          if ((uint)extraout_ECX[0x60c3] < 3) {
            piVar20 = extraout_ECX + 0x5d4b;
          }
          *piVar20 = auStack_807[0];
          uVar8 = *puVar1;
          if (uVar8 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar8 = *puVar1;
            if (uVar8 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
          uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
          iVar22 = *(int *)pvVar4;
          *puVar1 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
          if ((*(int *)(iVar22 + 0xc) < DAT_00c8108c) &&
             (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
            uStack_45c._0_1_ = 0;
            FUN_006ef590();
            _atexit(FUN_00b15b30);
            uStack_45c._0_1_ = 0xff;
            FUN_00aef253(&DAT_00c8108c);
          }
          FUN_00428940(puVar1);
          uVar8 = *puVar1;
          auStack_807[0] = 0;
          if (uVar8 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar8 = *puVar1;
            if (uVar8 == 0) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b6] & 0x1f) ^ uVar8;
          uVar8 = uVar8 << ((byte)extraout_ECX[0x60b7] & 0x1f) ^ uVar8;
          uVar8 = uVar8 >> ((byte)extraout_ECX[0x60b8] & 0x1f) ^ uVar8;
          *puVar1 = uVar8;
          iVar22 = FUN_0082c7d0(uVar8,1,0,0xf,0xd,0,0xffffffff,1,10,auStack_807,1,0);
          if ((*(int *)(*(int *)pvVar4 + 0xc) < DAT_00c8108c) &&
             (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
            uStack_45c = (uint)uStack_45c._1_3_ << 8;
            FUN_006ef590();
            _atexit(FUN_00b15b30);
            FUN_00aef253(&DAT_00c8108c);
          }
          if ((uint)extraout_ECX[0x60c3] < 3) {
            extraout_ECX[0x5e31] = iVar22;
            iVar22 = DAT_00c810a0;
          }
          DAT_00c810a0 = iVar22;
          ExceptionList = (void *)CONCAT13(uVar35,(int3)((uint)iVar10 >> 8));
          return;
        }
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (&local_414)[uVar8 >> 5] = (int *)((uint)(&local_414)[uVar8 >> 5] | 1 << ((byte)uVar8 & 0x1f))
      ;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0xd);
  in_ECX[0x60b4] = 0x54;
  local_409 = '\x01';
  iVar10 = 0;
LAB_00743295:
  do {
    iVar22 = iVar10 + 1;
    if (99 < iVar10) {
      FUN_00a112c0();
    }
    FUN_00a112c0();
    uStack_474 = 0x7432cb;
    memset(local_150,0,0xa9);
    local_5c[5] = DAT_00c35d20;
    local_70 = 1;
    uStack_68 = 6;
    uStack_64 = 6;
    local_60 = 0;
    local_5c[0] = 0;
    local_5c[1] = 1;
    local_5c[2] = 0;
    local_5c[3] = 0xffffffff;
    local_5c[4] = 0xffffffff;
    local_5c[6] = DAT_00c35d24;
    local_5c[7] = 0;
    local_5c[8] = 0;
    local_5c[7] = FUN_00a0f4c0();
    *(int *)local_5c[7] = local_5c[7];
    *(int *)(local_5c[7] + 4) = local_5c[7];
    *(int *)(local_5c[7] + 8) = local_5c[7];
    *(undefined2 *)(local_5c[7] + 0xc) = 0x101;
    local_5c[10] = local_5c[10] & 0xffffff00;
    local_5c[0xb] = 0;
    local_5c[0xc] = local_5c[0xc] & 0xffffff00;
    local_60 = DAT_00c5d380;
    local_5c[0] = DAT_00c5d384;
    local_14._0_1_ = 4;
    uStack_474 = 0;
    iStack_478 = local_418;
    uStack_47c = 0x74337a;
    FUN_009adbb0();
    local_14._0_1_ = 1;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              ();
    FUN_00aef15c();
    iVar10 = iVar22;
    if (local_75 == '\0') {
      FUN_00a112c0();
    }
    else {
      if (1 < local_94 - local_98 >> 2) {
        FUN_00a112c0();
        piVar20 = local_434;
        piVar23 = in_ECX + 0x5eb7;
        for (iVar22 = 0x1fb; iVar22 != 0; iVar22 = iVar22 + -1) {
          *piVar23 = -1;
          piVar23 = piVar23 + 1;
        }
        local_434[0x60b3] = 0;
        uStack_474 = 0x7434b8;
        local_409 = FUN_00741e60();
        if (local_409 != '\0') goto LAB_0074341a;
        FUN_00738650();
        in_ECX = piVar20;
        goto LAB_00743295;
      }
      FUN_00a112c0();
      if (((9 < iVar22) && (iVar22 == (iVar22 / 5) * 5)) && (local_418 < 0x40)) {
        local_418 = local_418 + 1;
      }
    }
    if (local_409 != '\0') {
LAB_0074341a:
      FUN_00a112c0();
      if (local_41c != (int *)0x0) {
        if ((0xfff < (local_428 - (int)local_41c & 0xfffffffcU)) &&
           (0x1f < (uint)((int)local_41c + (-4 - local_41c[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        FUN_00aef15c();
      }
      FID_conflict__Tidy();
      FID_conflict__Tidy();
      FUN_007527b0();
      ExceptionList = local_1c;
      return;
    }
  } while( true );
}

