/* Static decompiler output; not original source. Address 0x00740e10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00740e10(uint *param_1)

{
  code *pcVar1;
  undefined1 *puVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int **ppiVar13;
  uint *in_ECX;
  int *piVar14;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar15;
  int *piVar16;
  uint *puVar17;
  uint *puVar18;
  bool bVar19;
  double dVar20;
  undefined1 local_46c [12];
  undefined1 local_460 [12];
  int local_454;
  undefined4 local_450;
  int local_44c;
  int local_448;
  undefined4 local_444;
  int local_440;
  int *local_43c;
  int *local_438;
  int local_434;
  uint *local_430;
  int *local_42c;
  uint local_428;
  undefined4 local_424;
  undefined4 local_420;
  int local_41c;
  char local_415;
  int local_414;
  uint *local_410;
  uint local_40c;
  undefined1 local_408 [696];
  undefined1 local_150 [184];
  int local_98;
  int local_94;
  char local_75;
  undefined1 local_70 [8];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int aiStack_5c [14];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afdb9f;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uVar6 = in_ECX[0x60b5];
  local_430 = param_1;
  local_428 = *in_ECX;
  local_410 = in_ECX;
  puVar2 = &stack0xfffffffc;
  if (uVar6 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n",local_24);
    uVar6 = in_ECX[0x60b5];
    puVar2 = puStack_20;
    if (uVar6 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  puStack_20 = puVar2;
  uVar6 = uVar6 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar6;
  uVar6 = uVar6 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar6;
  in_ECX[0x60b5] = uVar6;
  iVar7 = (int)(local_428 * 10) / 3 + 5 + (uVar6 & 1);
  iVar11 = 0x14;
  if (iVar7 < 0x14) {
    iVar11 = iVar7;
  }
  local_414 = iVar11;
  if (((in_ECX[1] == 4) || (in_ECX[1] == 5)) &&
     ((cVar3 = FUN_0074efd0(), cVar3 != '\0' || (cVar3 = FUN_0074ef70(), cVar3 != '\0')))) {
    local_414 = iVar11 + -3;
  }
  uVar6 = in_ECX[3];
  uVar15 = *(uint *)(DAT_00c71678 + 0x26550);
  uVar8 = FUN_006f9400();
  uVar9 = FUN_006f95a0();
  if ((~uVar9 & (uVar8 | uVar6 | uVar15) & 2) == 0) {
    uVar6 = local_410[3];
    uVar15 = *(uint *)(DAT_00c71678 + 0x26550);
    uVar8 = FUN_006f9400();
    uVar9 = FUN_006f95a0();
    if ((~uVar9 & (uVar8 | uVar6 | uVar15) & 4) != 0) {
      local_414 = local_414 + 4;
    }
  }
  else {
    dVar20 = (double)local_414;
    local_414 = 0x2d;
    if ((int)(dVar20 * 1.8) < 0x2d) {
      local_414 = (int)(dVar20 * 1.8);
    }
  }
  puVar17 = local_410;
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x15) {
    uVar6 = local_410[0x60b5];
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar6 = puVar17[0x60b5];
      if (uVar6 == 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    uVar6 = uVar6 >> ((byte)puVar17[0x60b6] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)puVar17[0x60b7] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)puVar17[0x60b8] & 0x1f) ^ uVar6;
    puVar17[0x60b5] = uVar6;
    local_414 = uVar6 % 5 + 0x28;
  }
  else {
    uVar6 = local_410[0x60b5];
  }
  if (*puVar17 == 0xc) {
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar6 = puVar17[0x60b5];
      if (uVar6 == 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    uVar6 = uVar6 >> ((byte)puVar17[0x60b6] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)puVar17[0x60b7] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)puVar17[0x60b8] & 0x1f) ^ uVar6;
    puVar17[0x60b5] = uVar6;
    local_414 = uVar6 % 5 + 0x32;
  }
  puVar18 = local_430;
  uVar6 = *local_430;
  if (uVar6 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar6 = *puVar18;
    if (uVar6 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  uVar6 = uVar6 >> ((byte)puVar18[1] & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)puVar18[2] & 0x1f) ^ uVar6;
  uVar6 = uVar6 >> ((byte)local_430[3] & 0x1f) ^ uVar6;
  *local_430 = uVar6;
  if (*(int *)(DAT_00c71678 + 0x269c8) == 1) {
    local_414 = local_414 + 2 + (uVar6 & 1);
  }
  uVar6 = puVar17[3];
  uVar12 = *(undefined4 *)(DAT_00c71678 + 0x26550);
  bVar4 = FUN_006f9400();
  bVar5 = FUN_006f95a0();
  if ((char)(~bVar5 & (bVar4 | (byte)uVar6 | (byte)uVar12)) < '\0') {
    iVar11 = (local_414 * 3) / 5;
    local_414 = 4;
    if (4 < iVar11) {
      local_414 = iVar11;
    }
  }
  local_430 = (uint *)0x0;
  uVar6 = local_410[3];
  local_40c = (local_428 != 1) + 5;
  uVar15 = *(uint *)(DAT_00c71678 + 0x26550);
  uVar9 = FUN_006f9400();
  uVar10 = FUN_006f95a0();
  puVar17 = local_410;
  uVar8 = local_40c;
  if ((~uVar10 & (uVar9 | uVar6 | uVar15) & 2) != 0) {
    uVar8 = (local_428 != 1) + 6;
  }
  uVar6 = uVar8 + 2;
  if (*local_410 != 0xc) {
    uVar6 = uVar8;
  }
  local_428 = uVar6;
  iVar11 = FUN_009be080(599,DAT_00c71678 + 0x1baa8,1);
  if (iVar11 != 0) {
    uVar6 = uVar6 + 1;
    local_428 = uVar6;
  }
  cVar3 = FUN_0074efd0();
  if ((cVar3 != '\0') || (cVar3 = FUN_0074ef70(), cVar3 != '\0')) {
    local_428 = uVar6 + 1;
  }
  uVar6 = puVar17[0x60b5];
  if (uVar6 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar6 = puVar17[0x60b5];
    if (uVar6 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  uVar6 = uVar6 >> ((byte)puVar17[0x60b6] & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)puVar17[0x60b7] & 0x1f) ^ uVar6;
  uVar6 = uVar6 >> ((byte)puVar17[0x60b8] & 0x1f) ^ uVar6;
  puVar17[0x60b5] = uVar6;
  FUN_009adaf0(uVar6);
  local_14 = 0;
  uVar6 = *(uint *)(DAT_00c71678 + 0x26550);
  local_41c = *(int *)(DAT_00c71678 + 0x269c8);
  uVar15 = puVar17[3];
  uVar8 = FUN_006f9400();
  uVar9 = FUN_006f95a0();
  puVar17 = local_410;
  if (((~uVar9 & (uVar8 | uVar6 | uVar15) & 2) == 0) && (local_40c = *local_410, (int)local_40c < 9)
     ) {
    if (local_41c == 1) {
      if ((local_40c & 1) == 0) {
        local_424 = 0xf;
        local_41c = 10;
      }
      else {
        local_424 = 10;
        local_41c = 5;
      }
    }
    else if ((local_40c & 1) == 0) {
      local_424 = 10;
      local_41c = 5;
    }
    else {
      local_424 = 5;
      local_41c = 1;
    }
  }
  else {
    local_40c = *local_410;
    bVar19 = local_41c == 1;
    local_41c = (uint)bVar19 * 4 + 1;
    local_424 = 10;
    if (bVar19) {
      local_424 = 0xf;
    }
  }
  piVar16 = (int *)0x0;
  local_43c = (int *)0x0;
  local_438 = (int *)0x0;
  local_434 = 0;
  local_14._0_1_ = 1;
  local_42c = (int *)FUN_0082d030(0xffffffff);
  if (local_40c == 0xc) {
    local_41c = 5;
    local_424 = 0xf;
    local_40c = 1;
    do {
      if (local_40c != 0xd) {
        local_420 = 0;
        FUN_0082ce40(&local_448,local_40c,1,0xd,0,0xffffffff,5,0xf,&local_420,0xffffffff,0xffffffff)
        ;
        local_14._0_1_ = 2;
        FUN_00753390(piVar16,local_448,local_444,local_42c);
        local_14._0_1_ = 1;
        piVar16 = local_438;
        if (local_448 != 0) {
          uVar6 = (local_440 - local_448 >> 2) * 4;
          iVar11 = local_448;
          if (0xfff < uVar6) {
            iVar11 = *(int *)(local_448 + -4);
            uVar6 = uVar6 + 0x23;
            if (0x1f < (local_448 - iVar11) - 4U) goto LAB_00741c6c;
          }
          FUN_00aef15c(iVar11,uVar6);
          local_448 = 0;
          local_444 = 0;
          local_440 = 0;
          piVar16 = local_438;
        }
      }
      local_40c = local_40c + 1;
    } while (local_40c < 0x12);
  }
  else {
    local_420 = 0;
    uVar12 = FUN_0082ce40(local_460,local_42c,1,0xd,0,0xffffffff,local_41c,local_424,&local_420,
                          0xffffffff,0xffffffff);
    local_14._0_1_ = 3;
    FUN_007525e0(uVar12);
    local_14._0_1_ = 1;
    FID_conflict__Tidy();
    piVar16 = local_438;
  }
  if ((uint)((int)piVar16 - (int)local_43c >> 2) < 0x14) {
    local_41c = 1;
    local_424 = 0xf;
    if (*puVar17 == 0xc) {
      uVar6 = 1;
      piVar14 = local_43c;
      do {
        if (uVar6 != 0xd) {
          local_420 = 0;
          local_438 = piVar14;
          FUN_0082ce40(&local_454,uVar6,1,0xd,0,0xffffffff,1,0xf,&local_420,0xffffffff,0xffffffff);
          local_14._0_1_ = 4;
          FUN_00753390(local_43c,local_454,local_450,local_42c);
          local_14._0_1_ = 1;
          piVar14 = local_43c;
          if (local_454 != 0) {
            uVar15 = (local_44c - local_454 >> 2) * 4;
            iVar11 = local_454;
            if (0xfff < uVar15) {
              iVar11 = *(int *)(local_454 + -4);
              uVar15 = uVar15 + 0x23;
              if (0x1f < (local_454 - iVar11) - 4U) goto LAB_00741c6c;
            }
            FUN_00aef15c(iVar11,uVar15);
            local_454 = 0;
            local_450 = 0;
            local_44c = 0;
            piVar14 = local_43c;
          }
        }
        uVar6 = uVar6 + 1;
        piVar16 = local_438;
      } while (uVar6 < 0x12);
    }
    else {
      local_420 = 0;
      ppiVar13 = (int **)FUN_0082ce40(local_46c,local_42c,1,0xd,0,0xffffffff,1,0xf,&local_420,
                                      0xffffffff,0xffffffff);
      local_14._0_1_ = 5;
      if (&local_43c != ppiVar13) {
        local_42c = *ppiVar13;
        local_40c = (int)ppiVar13[1] - (int)local_42c;
        if ((uint)(local_434 - (int)local_43c >> 2) < (uint)((int)local_40c >> 2)) {
          FUN_006a0d30((int)local_40c >> 2);
        }
        piVar16 = local_43c;
        memmove(local_43c,local_42c,local_40c);
        piVar16 = (int *)((int)piVar16 + local_40c);
        local_438 = piVar16;
      }
      local_14._0_1_ = 1;
      FID_conflict__Tidy();
    }
  }
  aiStack_5c[0xc] = 0;
  aiStack_5c[0] = 0;
  aiStack_5c[1] = 0;
  aiStack_5c[2] = 0;
  aiStack_5c[3] = 0;
  aiStack_5c[4] = 0;
  aiStack_5c[5] = 0;
  aiStack_5c[6] = 0;
  aiStack_5c[7] = 0;
  aiStack_5c[8] = 0;
  aiStack_5c[9] = 0;
  aiStack_5c[10] = 0;
  aiStack_5c[0xb] = 0;
  for (piVar14 = local_43c; piVar14 != piVar16; piVar14 = piVar14 + 1) {
    aiStack_5c[*(int *)(*piVar14 + 0x48)] = aiStack_5c[*(int *)(*piVar14 + 0x48)] + 1;
  }
  local_40c = 0;
  uVar6 = 0;
  do {
    if (0 < aiStack_5c[uVar6]) {
      if (0xc < uVar6) {
        FUN_0042a030();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      *(uint *)(local_408 + (uVar6 >> 5) * 4 + -4) =
           *(uint *)(local_408 + (uVar6 >> 5) * 4 + -4) | 1 << ((byte)uVar6 & 0x1f);
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0xd);
  uVar12 = *(undefined4 *)(DAT_00c71678 + 0x26550);
  uVar6 = puVar17[3];
  bVar4 = FUN_006f9400();
  bVar5 = FUN_006f95a0();
  puVar17 = local_410;
  if ((char)(~bVar5 & (bVar4 | (byte)uVar12 | (byte)uVar6)) < '\0') {
    local_40c = local_40c & 0xfffffff1;
  }
LAB_00741760:
  FUN_007382c0();
  uVar6 = (int)local_430 + 1;
  bVar19 = 99 < local_430;
  local_430 = (uint *)uVar6;
  if (bVar19) {
    FUN_00a112c0(0x10,"failed to generate level too often, giving up\n");
  }
  FUN_00a112c0(1,"generate...\n");
  memset(local_150,0,0xa9);
  local_42c = *(int **)(DAT_00c71678 + 0x26584);
  uVar6 = extraout_ECX;
  if ((local_42c == (int *)0x0) && (*(int *)(DAT_00c71678 + 0x26630) == 0)) {
LAB_0074183e:
    local_415 = '\x01';
  }
  else {
    if (*(int *)(DAT_00c71678 + 0x26630) == 0) {
      uVar6 = (*(int *)(DAT_00c7169c + 0x2a668) - *(int *)(DAT_00c7169c + 0x2a664)) / 0xa4 - 1;
      uVar15 = -(uint)(local_42c != (int *)0x0) & (uint)local_42c;
      if (uVar6 <= uVar15) {
        uVar15 = uVar6;
      }
      iVar11 = uVar15 * 0xa4 + *(int *)(DAT_00c7169c + 0x2a664);
    }
    else {
      iVar11 = DAT_00c71678 + 0x26640;
    }
    local_415 = '\0';
    if (*(int *)(iVar11 + 0x80) == 3) goto LAB_0074183e;
  }
  if ((((*(int *)(DAT_00c71678 + 0x269c8) != 2) && (*(int *)(DAT_00c71678 + 0x269c8) != 3)) &&
      ((uVar15 = *puVar17, 5 < uVar15 - 1 ||
       (uVar6 = 0, (*(uint *)(DAT_00c71678 + 0x2654c) & 0x10000) == 0)))) &&
     ((puVar17[1] != 4 && (puVar17[1] != 5)))) {
    if (uVar15 == 6) {
LAB_007418cb:
      if ((local_415 != '\0') &&
         ((*(char *)(DAT_00c7169c + 0x2c7) != '\0' ||
          ((*(int *)(DAT_00c7169c + 8) == 2 &&
           ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))
          )))) {
        local_444 = 6;
        local_440 = 5;
        FUN_009b1910(&local_444,uVar6);
      }
    }
    else if (uVar15 == 5) {
      uVar15 = *(uint *)(DAT_00c71678 + 0x26550);
      uVar8 = puVar17[3];
      uVar9 = FUN_006f9400();
      uVar10 = FUN_006f95a0();
      uVar6 = extraout_ECX_00;
      puVar17 = local_410;
      if ((~uVar10 & (uVar9 | uVar15 | uVar8) & 2) != 0) goto LAB_007418cb;
    }
  }
  aiStack_5c[5] = DAT_00c35d20;
  local_70[0] = 1;
  local_68 = 6;
  uStack_64 = 6;
  uStack_60 = 0;
  aiStack_5c[0] = 0;
  aiStack_5c[1] = 1;
  aiStack_5c[2] = 0;
  aiStack_5c[3] = 0xffffffff;
  aiStack_5c[4] = 0xffffffff;
  aiStack_5c[6] = DAT_00c35d24;
  aiStack_5c[7] = 0;
  aiStack_5c[8] = 0;
  aiStack_5c[7] = FUN_00a0f4c0(0x14);
  *(int *)aiStack_5c[7] = aiStack_5c[7];
  *(int *)(aiStack_5c[7] + 4) = aiStack_5c[7];
  *(int *)(aiStack_5c[7] + 8) = aiStack_5c[7];
  *(undefined2 *)(aiStack_5c[7] + 0xc) = 0x101;
  aiStack_5c[10] = aiStack_5c[10] & 0xffffff00;
  aiStack_5c[0xb] = 0;
  aiStack_5c[0xc] = aiStack_5c[0xc] & 0xffffff00;
  uStack_60 = DAT_00c5d380;
  aiStack_5c[0] = DAT_00c5d384;
  local_14._0_1_ = 6;
  uVar6 = *(uint *)(DAT_00c71678 + 0x26550);
  uVar15 = puVar17[3];
  local_420 = CONCAT31(local_420._1_3_,*puVar17 == 0xc);
  uVar8 = FUN_006f9400();
  uVar9 = FUN_006f95a0();
  puVar17 = local_410;
  iVar11 = local_414;
  if (((~uVar9 & (uVar8 | uVar6 | uVar15) & 2) == 0) && (*(int *)(DAT_00c71678 + 0x26584) != 0x15))
  {
    uVar12 = 0;
  }
  else {
    uVar12 = 1;
  }
  FUN_009adbb0(local_414,*local_410 == 0xb,uVar12,local_420,&local_40c,local_428,local_70);
  local_14._0_1_ = 1;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (aiStack_5c + 7,*(undefined4 *)(aiStack_5c[7] + 4));
  FUN_00aef15c(aiStack_5c[7],0x14);
  if (local_75 == '\0') {
    FUN_00a112c0(1,"generated level is not usable\n");
    goto LAB_00741760;
  }
  iVar7 = local_94 - local_98 >> 2;
  if (iVar7 < (int)local_428) {
    FUN_00a112c0(1,"not enough dead ends (%d/%d)\n",iVar7,local_428);
    if (((9 < local_430) && (local_430 == (uint *)(((uint)local_430 / 5) * 5))) && (iVar11 < 0x40))
    {
      local_414 = iVar11 + 1;
    }
    goto LAB_00741760;
  }
  FUN_00a112c0(1,"placing rooms...\n");
  puVar18 = local_410;
  puVar17 = puVar17 + 0x5eb7;
  for (iVar11 = 0x1fb; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar17 = 0xffffffff;
    puVar17 = puVar17 + 1;
  }
  local_410[0x60b3] = 0;
  cVar3 = FUN_00739370(local_408,local_41c,local_424);
  if (cVar3 == '\0') {
    FUN_00738650(0);
    puVar17 = puVar18;
    goto LAB_00741760;
  }
  if ((((*(int *)(DAT_00c71678 + 0x269c8) != 2) && (*(int *)(DAT_00c71678 + 0x269c8) != 3)) &&
      ((uVar6 = *puVar18, 5 < uVar6 - 1 || ((*(uint *)(DAT_00c71678 + 0x2654c) & 0x10000) == 0))))
     && ((puVar18[1] == 4 || (puVar18[1] == 5)))) {
    if (uVar6 == 2) {
LAB_00741b8d:
      FUN_0074f0c0();
      goto LAB_00741c0b;
    }
    if (uVar6 == 1) {
      uVar6 = *(uint *)(DAT_00c71678 + 0x26550);
      uVar15 = puVar18[3];
      uVar8 = FUN_006f9400();
      uVar9 = FUN_006f95a0();
      puVar18 = local_410;
      if ((~uVar9 & (uVar8 | uVar6 | uVar15) & 2) != 0) goto LAB_00741b8d;
    }
  }
  if ((((*(int *)(DAT_00c71678 + 0x269c8) == 2) || (*(int *)(DAT_00c71678 + 0x269c8) == 3)) ||
      ((uVar6 = *puVar18, uVar6 - 1 < 6 && ((*(uint *)(DAT_00c71678 + 0x2654c) & 0x10000) != 0))))
     || ((puVar18[1] != 4 && (puVar18[1] != 5)))) goto LAB_00741c0b;
  if (uVar6 != 4) {
    if (uVar6 != 3) goto LAB_00741c0b;
    uVar6 = *(uint *)(DAT_00c71678 + 0x26550);
    uVar15 = puVar18[3];
    uVar8 = FUN_006f9400();
    uVar9 = FUN_006f95a0();
    if ((~uVar9 & (uVar8 | uVar6 | uVar15) & 2) == 0) goto LAB_00741c0b;
  }
  FUN_0074f360();
LAB_00741c0b:
  FUN_00745b70();
  FUN_00421b50();
  FUN_00a112c0(1,"Map Generated in %d Loops\n",local_430);
  if (local_43c != (int *)0x0) {
    uVar6 = local_434 - (int)local_43c & 0xfffffffc;
    piVar16 = local_43c;
    if (0xfff < uVar6) {
      piVar16 = (int *)local_43c[-1];
      uVar6 = uVar6 + 0x23;
      if (0x1f < (uint)((int)local_43c + (-4 - (int)piVar16))) {
LAB_00741c6c:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(piVar16,uVar6);
  }
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  FUN_007527b0();
  ExceptionList = local_1c;
  return;
}

