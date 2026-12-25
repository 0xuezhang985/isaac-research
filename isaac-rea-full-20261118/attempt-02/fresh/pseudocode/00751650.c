/* Static decompiler output; not original source. Address 0x00751650 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00751650(void)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int **ppiVar6;
  int *piVar7;
  byte bVar8;
  uint *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar9;
  int iVar10;
  uint uVar11;
  short *psVar12;
  uint *puVar13;
  uint uVar14;
  int *piVar15;
  size_t _Size;
  uint *puVar16;
  char *pcVar17;
  undefined1 local_4b4 [8];
  uint local_4ac;
  uint *local_4a8;
  uint *local_4a4;
  int local_4a0;
  int *local_49c;
  int *local_498;
  int local_494;
  undefined8 local_48c;
  int local_480;
  int local_47c;
  int local_478;
  int *local_474;
  int *local_470;
  int local_46c;
  int *local_468;
  int *local_464;
  uint local_460;
  uint local_45c;
  int local_458;
  undefined4 local_454;
  uint *local_450;
  undefined4 local_44c;
  uint *local_448;
  uint local_444 [2];
  uint *local_43c;
  undefined1 local_180 [219];
  char local_a5;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c [7];
  int iStack_40;
  undefined4 local_3c;
  int *piStack_38;
  uint uStack_34;
  int *piStack_30;
  uint local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar9 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afe5ef;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_4ac = in_ECX[0x60c3];
  local_450 = in_ECX + 0x6009;
  in_ECX[0x60c3] = 2;
  in_ECX[0x60b2] = (uint)local_450;
  local_43c = in_ECX;
  local_24 = uVar4;
  if (*(char *)(iVar9 + 0x1a468) == '\0') {
    FUN_0082aa40(0x23,0);
  }
  else {
    uVar14 = 0;
    puStack_20 = &stack0xfffffffc;
    if (*(int *)(iVar9 + 0x1a45c) != 0) {
      iVar10 = 0;
      do {
        uVar14 = uVar14 + 1;
        *(undefined4 *)(*(int *)(iVar9 + 0x1a458) + 0x34 + iVar10) =
             *(undefined4 *)(*(int *)(iVar9 + 0x1a458) + 0x30 + iVar10);
        iVar10 = iVar10 + 0x5c;
        puStack_20 = &stack0xfffffffc;
      } while (uVar14 < *(uint *)(iVar9 + 0x1a45c));
    }
  }
  iVar9 = DAT_00c71678;
  if ((local_43c[1] == 4) || (local_43c[1] == 5)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  uVar14 = *local_43c + 1;
  if (!bVar2) {
    uVar14 = *local_43c;
  }
  if (*(int *)(DAT_00c71678 + 0x1bb88) == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n",uVar4);
  }
  if (uVar14 == 0) {
    uVar14 = 0;
  }
  else if (0xc < uVar14) {
    uVar14 = 0xd;
  }
  uVar5 = local_43c[0x60b5];
  uVar14 = *(uint *)(iVar9 + 0x1bb9c + uVar14 * 4);
  local_48c = 0x700000005;
  local_454 = 0x16;
  local_444[1] = uVar14;
  if (uVar5 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar4);
    uVar5 = local_43c[0x60b5];
    if (uVar5 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  uVar5 = uVar5 >> ((byte)local_43c[0x60b6] & 0x1f) ^ uVar5;
  uVar5 = uVar5 << ((byte)local_43c[0x60b7] & 0x1f) ^ uVar5;
  uVar5 = uVar5 >> ((byte)local_43c[0x60b8] & 0x1f) ^ uVar5;
  local_43c[0x60b5] = uVar5;
  FUN_009adaf0(uVar5);
  piVar15 = (int *)0x0;
  local_468 = (int *)0x0;
  local_49c = (int *)0x0;
  local_498 = (int *)0x0;
  local_480 = 0;
  local_494 = 0;
  local_14._0_1_ = 1;
  local_14._1_3_ = 0;
  local_448 = (uint *)0x0;
  ppiVar6 = (int **)FUN_0082ce40(&local_4a8,0x23,1,0xd,0,0xffffffff,1,0xf,&local_448,0x22,0);
  local_14._0_1_ = 2;
  if (&local_49c != ppiVar6) {
    local_448 = (uint *)*ppiVar6;
    _Size = (int)ppiVar6[1] - (int)local_448;
    if ((int)_Size >> 2 == 0) {
      piVar15 = (int *)0x0;
    }
    else {
      FUN_006a0d30((int)_Size >> 2);
      local_480 = local_494;
      local_468 = local_49c;
      piVar15 = local_49c;
    }
    memmove(piVar15,local_448,_Size);
    piVar15 = (int *)(_Size + (int)local_468);
    local_498 = piVar15;
  }
  local_14 = CONCAT31(local_14._1_3_,1);
  FID_conflict__Tidy();
  puVar16 = DAT_00c7169c;
  local_444[0] = 0;
  local_2c = 0;
  local_5c[0] = 0;
  local_5c[1] = 0;
  local_5c[2] = 0;
  local_5c[3] = 0;
  local_5c[4] = 0;
  local_5c[5] = 0;
  local_5c[6] = 0;
  iStack_40 = 0;
  local_3c = 0;
  piStack_38 = (int *)0x0;
  uStack_34 = 0;
  piStack_30 = (int *)0x0;
  for (piVar7 = local_468; piVar7 != piVar15; piVar7 = piVar7 + 1) {
    local_5c[*(int *)(*piVar7 + 0x48)] = local_5c[*(int *)(*piVar7 + 0x48)] + 1;
  }
  uVar4 = 0;
  do {
    if (0 < local_5c[uVar4]) {
      if (0xc < uVar4) goto LAB_007523ce;
      local_444[uVar4 >> 5] = local_444[uVar4 >> 5] | 1 << ((byte)uVar4 & 0x1f);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0xd);
  local_458 = 0;
  local_478 = 0;
  local_474 = (int *)0x0;
  local_464 = (int *)0x0;
  local_470 = (int *)0x0;
  local_14 = CONCAT31(local_14._1_3_,3);
  local_448 = DAT_00c7169c;
  uVar4 = DAT_00c7169c[0xa902];
  uVar5 = DAT_00c7169c[0xa901];
  uVar11 = (int)(uVar4 - uVar5) >> 2;
  if (uVar11 != 0) {
    if (0x3fffffff < uVar11) {
      FUN_00415bc0();
LAB_007523ce:
      FUN_0042a030();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_0042c880(uVar11);
    uVar4 = puVar16[0xa902];
    uVar5 = puVar16[0xa901];
    local_464 = local_470;
    local_458 = local_478;
  }
  puVar16 = local_448;
  uVar11 = 0;
  local_478 = local_458;
  local_470 = local_464;
  if ((int)(uVar4 - uVar5) >> 2 != 0) {
    do {
      if ((*(int *)(uVar11 * 4 + uVar5) != 0) && (cVar3 = FUN_007300d0(3), cVar3 != '\0')) {
        iVar9 = *(int *)(puVar16[0xa901] + uVar11 * 4);
        iVar10 = *(int *)(iVar9 + 4);
        if ((iVar10 != 0x29c) && (iVar10 != 0x274)) {
          if (local_474 == local_464) {
            FUN_0042c920(local_474,iVar9 + 4);
            local_464 = local_470;
          }
          else {
            *local_474 = iVar10;
            local_474 = local_474 + 1;
          }
        }
      }
      uVar11 = uVar11 + 1;
      uVar5 = puVar16[0xa901];
    } while (uVar11 < (uint)((int)(puVar16[0xa902] - uVar5) >> 2));
    local_458 = local_478;
    uVar14 = local_444[1];
  }
  puVar16 = local_43c;
  pcVar17 = "generate...\n";
  local_45c = 0;
  local_460 = local_43c[0x60b3];
  local_478 = local_458;
  FUN_00a112c0(1,"generate...\n");
  memset(local_180,0,0xa9);
  local_44c = 1;
  local_448 = (uint *)0x6;
  FUN_009b1910(&local_44c,pcVar17);
  local_44c = 2;
  local_448 = (uint *)0x5;
  FUN_009b1910(&local_44c,extraout_ECX);
  local_44c = 2;
  local_448 = (uint *)&DAT_00000007;
  FUN_009b1910(&local_44c,extraout_ECX_00);
  local_5c[5] = DAT_00c35d20;
  local_70 = CONCAT31(local_70._1_3_,1);
  local_68 = 2;
  local_64 = 6;
  local_60 = 0;
  local_5c[0] = 0;
  local_5c[1] = 2;
  local_5c[2] = 0;
  local_5c[3] = 0xffffffff;
  local_5c[4] = 0xffffffff;
  local_5c[6] = DAT_00c35d24;
  iStack_40 = 0;
  local_3c = 0;
  iStack_40 = FUN_00a0f4c0(0x14);
  *(int *)iStack_40 = iStack_40;
  *(int *)(iStack_40 + 4) = iStack_40;
  *(int *)(iStack_40 + 8) = iStack_40;
  *(undefined2 *)(iStack_40 + 0xc) = 0x101;
  uStack_34 = uStack_34 & 0xffffff00;
  piStack_30 = (int *)0x0;
  local_2c = local_2c & 0xffffff00;
  local_60 = DAT_00c5d388;
  local_5c[0] = DAT_00c5d38c;
  local_14._0_1_ = 4;
  FUN_009adbb0(0x32,0,0,0,local_444,0,&local_70);
  local_14._0_1_ = 3;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&iStack_40,*(undefined4 *)(iStack_40 + 4));
  FUN_00aef15c(iStack_40,0x14);
  if (local_a5 == '\0') {
    FUN_00a112c0(1,"generated level is not usable\n");
  }
  else {
    FUN_00a112c0(1,"placing rooms...\n");
    puVar16 = local_43c;
    puVar13 = local_450;
    for (iVar9 = 0xa9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar13 = 0xffffffff;
      puVar13 = puVar13 + 1;
    }
    local_460 = local_43c[0x60b3];
    FUN_009af0e0(&local_4a8);
    local_14._0_1_ = 5;
    local_448 = local_4a8;
    if (local_4a8 != local_4a4) {
      do {
        iVar9 = DAT_00c71678;
        local_444[0] = *local_448;
        local_450 = *(uint **)(local_444[0] + 0x18);
        if (((local_450 == (uint *)0x2) && (*(int *)(local_444[0] + 8) == 2)) &&
           (*(int *)(local_444[0] + 0xc) == 6)) {
          if (*(char *)(DAT_00c71678 + 0x1a468) == '\0') {
            FUN_0082aa40(0x23,0);
          }
          uVar4 = *(uint *)(iVar9 + 0x1a45c);
          uVar14 = 0;
          if (uVar4 != 0) {
            iVar9 = *(int *)(iVar9 + 0x1a458);
            do {
              if ((*(int *)(iVar9 + 8) == 1) && (*(int *)(iVar9 + 0xc) == 100)) goto LAB_00751ceb;
              uVar14 = uVar14 + 1;
              iVar9 = iVar9 + 0x5c;
            } while (uVar14 < uVar4);
          }
          FUN_00a112c0(1,"[warn] StageID %d Room type %d, variant %d not found!\n",0x23,1,100);
          iVar9 = 0;
LAB_00751ceb:
          puVar16 = local_43c;
          if (local_444[1] == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          local_444[1] = local_444[1] >> ((byte)local_48c & 0x1f) ^ local_444[1];
          local_444[1] = local_444[1] << ((byte)((ulonglong)local_48c >> 0x20) & 0x1f) ^
                         local_444[1];
          local_444[1] = local_444[1] >> ((byte)local_454 & 0x1f) ^ local_444[1];
          FUN_00738ab0(local_444[0],iVar9,local_444[1],local_454,0);
          uVar5 = local_444[1];
        }
        else {
          local_46c = DAT_00c71678 + 0x18910;
          if (uVar14 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar14 = uVar14 >> ((byte)local_48c & 0x1f) ^ uVar14;
          uVar14 = uVar14 << ((byte)((ulonglong)local_48c >> 0x20) & 0x1f) ^ uVar14;
          uVar14 = uVar14 >> ((byte)local_454 & 0x1f) ^ uVar14;
          local_450 = (uint *)FUN_0082c7d0(uVar14,1,0x23,1,local_450,0,0xffffffff,1,10,
                                           local_444[0] + 0x1c,0x22,0);
          puVar16 = local_43c;
          if (uVar14 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar14 = uVar14 >> ((byte)local_48c & 0x1f) ^ uVar14;
          uVar14 = uVar14 << ((byte)((ulonglong)local_48c >> 0x20) & 0x1f) ^ uVar14;
          uVar14 = uVar14 >> ((byte)local_454 & 0x1f) ^ uVar14;
          local_444[1] = uVar14;
          FUN_00738ab0(local_444[0],local_450,uVar14,local_454,0);
          uVar4 = puVar16[0x60b3];
          local_444[0] = uVar4 * 0xb8;
          local_450 = (uint *)0x0;
          uVar4 = puVar16[uVar4 * 0x2e + -0x25];
          local_47c = *(byte *)(uVar4 + 0x46) + 2;
          puVar16 = local_43c;
          uVar5 = local_444[1];
          if (*(short *)(uVar4 + 0x44) != 0) {
            local_444[1] = 0;
            do {
              uVar5 = local_444[1];
              if (uVar14 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              uVar14 = uVar14 >> ((byte)local_48c & 0x1f) ^ uVar14;
              uVar14 = uVar14 << ((byte)((ulonglong)local_48c >> 0x20) & 0x1f) ^ uVar14;
              uVar14 = uVar14 >> ((byte)local_454 & 0x1f) ^ uVar14;
              psVar12 = (short *)(*(int *)(uVar4 + 0x40) + local_444[1]);
              local_46c = *psVar12 + 1 + (psVar12[1] + 1) * local_47c;
              if ((((char)psVar12[4] != '\0') &&
                  (piVar15 = (int *)FUN_0082d290((float)((double)(int)uVar14 +
                                                        (double)(&DAT_00bacb00)
                                                                [-((int)uVar14 >> 0x1f)]) *
                                                 2.3283062e-10), *piVar15 == 5)) &&
                 ((short)piVar15[1] == 100)) {
                if (local_45c < (uint)((int)local_474 - local_458 >> 2)) {
                  uVar4 = *(uint *)(local_458 + local_45c * 4);
                  if (DAT_00c71678 == 0) {
                    if (-1 < (int)uVar4) goto LAB_00751f76;
LAB_00751f90:
                    iVar9 = 0;
                  }
                  else if ((int)uVar4 < 0) {
                    if ((-1 < (int)uVar4) ||
                       (*(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2 <=
                        (int)~uVar4)) goto LAB_00751f90;
                    iVar9 = **(int **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar4 * 4);
                  }
                  else {
LAB_00751f76:
                    if ((int)(DAT_00c7169c[0xa902] - DAT_00c7169c[0xa901]) >> 2 <= (int)uVar4)
                    goto LAB_00751f90;
                    iVar9 = *(int *)(DAT_00c7169c[0xa901] + uVar4 * 4);
                  }
                  uStack_8c = 0;
                  uStack_88 = 0xffffffff;
                  uStack_84 = 0xffffffff;
                  local_94 = 0;
                  local_80 = 0;
                  local_7c = 0;
                  local_70 = 0;
                  local_6c = 0;
                  local_68 = 0;
                  local_64 = 0;
                  local_60 = 0;
                  local_5c[1] = 0xffffffff;
                  local_5c[2] = 0xffffffff;
                  local_5c[3] = 0x42700000;
                  local_5c[4] = 0x3f800000;
                  local_5c[5] = 0x3f800000;
                  local_5c[6] = 0;
                  iStack_40 = CONCAT31(iStack_40._1_3_,1);
                  local_3c = 0;
                  piStack_38 = (int *)0x0;
                  uStack_34 = 0;
                  piStack_30 = (int *)0x0;
                  local_14 = CONCAT31(local_14._1_3_,6);
                  local_a0 = 5;
                  local_9c = 100;
                  local_98 = *(undefined4 *)(local_458 + local_45c * 4);
                  local_45c = local_45c + 1;
                  if (iVar9 == 0) {
                    local_90 = 0;
                  }
                  else {
                    local_90 = *(undefined4 *)(iVar9 + 200);
                  }
                  local_74 = (float)(local_46c / local_47c) * 40.0 + 120.0;
                  local_78 = (float)(local_46c % local_47c) * 40.0 + 40.0;
                  if (uVar14 == 0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    pcVar1 = (code *)swi(3);
                    (*pcVar1)();
                    return;
                  }
                  uVar14 = uVar14 >> ((byte)local_48c & 0x1f) ^ uVar14;
                  bVar8 = (byte)((ulonglong)local_48c >> 0x20);
                  uVar14 = uVar14 << (bVar8 & 0x1f) ^ uVar14;
                  local_68 = uVar14 >> ((byte)local_454 & 0x1f) ^ uVar14;
                  if (local_68 == 0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    pcVar1 = (code *)swi(3);
                    (*pcVar1)();
                    return;
                  }
                  uVar14 = local_68 >> ((byte)local_48c & 0x1f) ^ local_68;
                  local_70 = 1;
                  uVar14 = uVar14 << (bVar8 & 0x1f) ^ uVar14;
                  uVar14 = uVar14 >> ((byte)local_454 & 0x1f) ^ uVar14;
                  local_6c = uVar14;
                  local_5c[3] = FUN_00732ef0(local_98);
                  puVar16 = local_43c;
                  uVar4 = local_444[0];
                  iVar9 = *(int *)((local_444[0] - 0x2c) + (int)local_43c);
                  if (iVar9 == *(int *)((local_444[0] - 0x28) + (int)local_43c)) {
                    FUN_004d7530(iVar9,&local_a0);
                  }
                  else {
                    FUN_004d3130(&local_a0);
                    piVar15 = (int *)((int)puVar16 + (uVar4 - 0x2c));
                    *piVar15 = *piVar15 + 0x78;
                  }
                  local_14._0_1_ = 7;
                  if (((piStack_30 != (int *)0x0) &&
                      (cVar3 = (**(code **)(*piStack_30 + 0xc))(), cVar3 != '\0')) &&
                     (DAT_00c7e84c != (code *)0x0)) {
                    (*DAT_00c7e84c)(&uStack_34);
                  }
                  local_14._0_1_ = 8;
                  if (((piStack_38 != (int *)0x0) &&
                      (cVar3 = (**(code **)(*piStack_38 + 0xc))(), cVar3 != '\0')) &&
                     (DAT_00c7e850 != (code *)0x0)) {
                    (*DAT_00c7e850)(&local_3c);
                  }
                  local_14._0_1_ = 5;
                  uVar5 = local_444[1];
                }
                FUN_004e45c0(local_4b4,&local_46c);
              }
              local_444[1] = uVar5 + 0x10;
              local_450 = (uint *)((int)local_450 + 1);
              uVar4 = *(uint *)((local_444[0] - 0x94) + (int)local_43c);
              puVar16 = local_43c;
              uVar5 = uVar14;
            } while (local_450 < (uint *)(uint)*(ushort *)(uVar4 + 0x44));
          }
        }
        local_444[1] = uVar5;
      } while ((local_45c < (uint)((int)local_474 - local_458 >> 2)) &&
              (local_448 = local_448 + 1, uVar14 = local_444[1], local_448 != local_4a4));
    }
    local_14._0_1_ = 3;
    if (local_4a8 != (uint *)0x0) {
      uVar4 = local_4a0 - (int)local_4a8 & 0xfffffffc;
      puVar13 = local_4a8;
      if (0xfff < uVar4) {
        puVar13 = (uint *)local_4a8[-1];
        uVar4 = uVar4 + 0x23;
        if ((undefined1 *)0x1f < (undefined1 *)((int)local_4a8 + (-4 - (int)puVar13))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar13,uVar4);
    }
  }
  FUN_00a112c0(1,"Dark Closet Generated in %d Loops\n",1);
  if ((int)local_460 < (int)puVar16[0x60b3]) {
    puVar13 = puVar16 + local_460 * 0x2e + 5;
    do {
      FUN_0073dae0(puVar13);
      puVar13 = puVar13 + 0x2e;
      local_460 = local_460 + 1;
    } while ((int)local_460 < (int)puVar16[0x60b3]);
  }
  puVar16[0x60c3] = local_4ac;
  puVar16[0x60b2] = (uint)(puVar16 + local_4ac * 0xa9 + 0x5eb7);
  if (local_458 != 0) {
    uVar4 = (int)local_464 - local_458 & 0xfffffffc;
    iVar9 = local_458;
    if (0xfff < uVar4) {
      iVar9 = *(int *)(local_458 + -4);
      uVar4 = uVar4 + 0x23;
      if (0x1f < (local_458 - iVar9) - 4U) goto LAB_0075237a;
    }
    FUN_00aef15c(iVar9,uVar4);
  }
  if (local_468 != (int *)0x0) {
    uVar4 = local_480 - (int)local_468 & 0xfffffffc;
    piVar15 = local_468;
    if (0xfff < uVar4) {
      piVar15 = (int *)local_468[-1];
      uVar4 = uVar4 + 0x23;
      if (0x1f < (uint)((int)local_468 + (-4 - (int)piVar15))) {
LAB_0075237a:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(piVar15,uVar4);
  }
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  FUN_007527b0();
  ExceptionList = local_1c;
  return;
}

