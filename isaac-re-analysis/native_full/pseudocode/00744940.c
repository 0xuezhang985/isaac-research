/* Static decompiler output; not original source. Address 0x00744940 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00744940(undefined4 param_1)

{
  code *pcVar1;
  bool bVar2;
  uint *puVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint *in_ECX;
  int extraout_ECX;
  int *piVar15;
  uint uVar16;
  int iVar17;
  char *pcVar18;
  uint uStack_80;
  uint local_78;
  int local_74 [2];
  uint local_6c;
  int *local_68;
  int local_64;
  uint local_60;
  uint local_5c;
  int local_58;
  int *local_54;
  int *local_50;
  uint *local_4c;
  int *local_48;
  int **local_44;
  char local_3d;
  int *local_3c;
  uint *local_38;
  uint local_34;
  undefined8 local_30;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  piVar15 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afddd5;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  piVar9 = DAT_00c71678 + 0x9952;
  DAT_00c71678[0x9953] = DAT_00c71678[0x9953] & 0xffffefff;
  piVar15[0x9952] = *piVar9;
  *(undefined1 *)(in_ECX + 0x623e) = 0;
  in_ECX[0x60e7] = in_ECX[0x60e7] & 0xfcffffff;
  local_4c = in_ECX;
  local_24 = uVar6;
  local_3d = FUN_0044bfb0(0x89);
  uVar16 = in_ECX[0x60e9];
  uVar10 = in_ECX[0x60ea];
  if (uVar16 != uVar10) {
    do {
      FUN_004d6ee0(uVar6);
      uVar16 = uVar16 + 0x78;
    } while (uVar16 != uVar10);
    uVar16 = local_4c[0x60e9];
    in_ECX = local_4c;
  }
  in_ECX[0x60ea] = uVar16;
  if (local_3d != '\0') {
    puVar7 = in_ECX + 0x23;
    local_6c = 0x1fb;
    do {
      local_38 = puVar7;
      if (((puVar7[-0x1a] != 0) && (puVar7[-0xe] != 0)) &&
         (piVar9 = (int *)puVar7[-1], piVar9 != (int *)*puVar7)) {
        do {
          if (((((*piVar9 == 5) && (piVar9[5] == 0)) &&
               ((cVar4 = FUN_006ee340(), puVar7 = local_38, cVar4 == '\0' &&
                ((extraout_ECX != 0x17c && (extraout_ECX != 0x172)))))) && (extraout_ECX != 0x154))
             && ((((extraout_ECX != 0x29 && (extraout_ECX != 0x186)) && (extraout_ECX != 100)) &&
                 (extraout_ECX != 0x96)))) {
            if (in_ECX[0x60ea] == in_ECX[0x60eb]) {
              FUN_004d7530(in_ECX[0x60ea],piVar9);
              puVar7 = local_38;
            }
            else {
              FUN_004d3130(piVar9);
              in_ECX[0x60ea] = in_ECX[0x60ea] + 0x78;
              puVar7 = local_38;
            }
          }
          piVar9 = piVar9 + 0x1e;
        } while (piVar9 != (int *)*puVar7);
      }
      puVar7 = local_38 + 0x2e;
      local_6c = local_6c + -1;
      local_38 = puVar7;
    } while (local_6c != 0);
  }
  piVar9 = DAT_00c71678;
  in_ECX[0x60b2] = (uint)(in_ECX + 0x5eb7);
  *(undefined1 *)(in_ECX + 0x60e8) = 1;
  in_ECX[0x60c3] = 0;
  in_ECX[0x60c4] = 0;
  in_ECX[0x60e7] = 0;
  in_ECX[0x60e1] = 0xfffe7961;
  in_ECX[0x60de] = 0xfffe7961;
  in_ECX[0x60dd] = 0;
  *(undefined2 *)(in_ECX + 4) = 0;
  *(undefined1 *)((int)in_ECX + 9) = 0;
  in_ECX[0x60e4] = 0;
  piVar9[0x995c] = 0;
  if ((in_ECX[1] == 4) || (in_ECX[1] == 5)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  local_3c = piVar9 + 0x6ee1;
  local_6c = *in_ECX + 1;
  if (!bVar2) {
    local_6c = *in_ECX;
  }
  if (piVar9[0x6ee2] == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    piVar9 = DAT_00c71678;
  }
  if (local_6c == 0) {
    uVar16 = 0;
  }
  else {
    uVar16 = local_6c;
    if (0xc < local_6c) {
      uVar16 = 0xd;
    }
  }
  local_3c = (int *)local_3c[uVar16 + 6];
  in_ECX[0x60b6] = 5;
  in_ECX[0x60b7] = 9;
  in_ECX[0x60b8] = 7;
  in_ECX[0x60b5] = (uint)local_3c;
  in_ECX[0x60ba] = 1;
  in_ECX[0x60bb] = 5;
  in_ECX[0x60b9] = (uint)local_3c;
  in_ECX[0x60bc] = 0x13;
  uVar16 = in_ECX[0x60b5];
  if (uVar16 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar16 = in_ECX[0x60b5];
    piVar9 = DAT_00c71678;
    if (uVar16 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  uVar16 = uVar16 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar16;
  uVar16 = uVar16 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar16;
  in_ECX[0x60b5] = uVar16 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar16;
  if (piVar9[0x9961] == 0x2c) {
    FUN_0074f820();
  }
  FUN_00738650(param_1);
  if ((char)param_1 != '\0') {
    FUN_00745b70();
  }
  FUN_00a112c0(1,"Level::Init m_Stage %d, m_StageType %d Seed %u\n",*in_ECX,in_ECX[1],local_3c);
  uVar16 = in_ECX[0x60b5];
  if (uVar16 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar16 = in_ECX[0x60b5];
    if (uVar16 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  uVar16 = uVar16 >> ((byte)in_ECX[0x60b6] & 0x1f) ^ uVar16;
  uVar16 = uVar16 << ((byte)in_ECX[0x60b7] & 0x1f) ^ uVar16;
  in_ECX[0x60b5] = uVar16 >> ((byte)in_ECX[0x60b8] & 0x1f) ^ uVar16;
  uVar16 = *in_ECX;
  if (((uVar16 == 2) || (uVar16 == 4)) || ((uVar16 == 6 || (uVar16 == 8)))) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  *(undefined1 *)(in_ECX + 2) = uVar5;
  piVar9 = DAT_00c71678;
  local_38 = (uint *)0x50;
  in_ECX[0x60c7] = 0xffffffff;
  in_ECX[0x60c6] = 0xffffffff;
  in_ECX[0x60b4] = 0x54;
  in_ECX[0x60cc] = 0xffffffff;
  in_ECX[0x60ca] = 0x54;
  uStack_80 = uStack_80 & 0xffffff00;
  in_ECX[0x60c8] = 0x43a00000;
  in_ECX[0x60c9] = 0x438c0000;
  in_ECX[0x623f] = 0xffffffff;
  in_ECX[0x6240] = 0;
  in_ECX[0x6241] = uStack_80;
  in_ECX[0x6242] = 0;
  local_78 = local_78 & 0xffffff00;
  in_ECX[0x6243] = local_78;
  in_ECX[0x60cd] = 0;
  in_ECX[0x60da] = 0;
  in_ECX[0x60db] = 0;
  in_ECX[0x60dc] = 0xffffffff;
  in_ECX[0x60bd] = 0;
  if (piVar9[0x9a72] == 1) {
    local_38 = (uint *)0x28;
  }
  if ((*(char *)(DAT_00c7169c + 0x50) != '\0') ||
     ((*(int *)(DAT_00c7169c + 8) == 2 &&
      ((piVar9[0x998c] != 0 || (*(char *)((int)piVar9 + 0x26589) != '\0')))))) {
    local_3c = (int *)0x14;
    local_38 = (uint *)0x1e;
    if (piVar9[0x9a72] == 1) {
      local_38 = (uint *)0x14;
    }
  }
  local_3d = *(char *)(DAT_00c7169c + 0x6d);
  if ((local_3d != '\0') ||
     ((*(int *)(DAT_00c7169c + 8) == 2 &&
      ((piVar9[0x998c] != 0 || (*(char *)((int)piVar9 + 0x26589) != '\0')))))) {
    local_38 = (uint *)((uint)(piVar9[0x9a72] != 1) * 4 + 6);
  }
  if ((*(int *)(DAT_00c7169c + 0x2fc) != 0) || (piVar9[0x998c] != 0)) {
    local_38 = (uint *)((uint)(piVar9[0x9a72] != 1) * 2 + 3);
  }
  uVar16 = *in_ECX;
  if (uVar16 == 1) {
    if ((local_3d == '\0') &&
       ((*(int *)(DAT_00c7169c + 8) != 2 ||
        ((piVar9[0x998c] == 0 && (*(char *)((int)piVar9 + 0x26589) == '\0')))))) {
      local_38 = (uint *)0x0;
    }
LAB_00744e92:
    if ((piVar9[0x9953] & 0x10000U) == 0) goto LAB_00744ea8;
LAB_00745018:
    local_34 = in_ECX[0x60b5];
    local_30 = 0x900000005;
    local_28 = 7;
    in_ECX[3] = 0;
    goto LAB_0074503d;
  }
  if (uVar16 == 0xd) goto LAB_00745018;
  if (uVar16 - 1 < 6) goto LAB_00744e92;
LAB_00744ea8:
  local_34 = in_ECX[0x60b5];
  local_30 = 0x900000005;
  local_28 = 7;
  in_ECX[3] = 0;
  if (((local_38 == (uint *)0x0) ||
      (iVar8 = FUN_009be080(0x104,piVar9 + 0x6eaa,1), piVar9 = DAT_00c71678, iVar8 != 0)) ||
     (DAT_00c71678[0x998f] == 0x12)) goto LAB_0074503d;
  iVar8 = FUN_007e9020(local_38);
  if (iVar8 != 0) goto switchD_00744f6c_default;
  if ((local_34 == 0) && (FUN_00a112c0(0x10,"RNG Seed is zero!\n"), local_34 == 0)) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  piVar9 = DAT_00c71678;
  local_34 = local_34 >> ((byte)local_30 & 0x1f) ^ local_34;
  local_34 = local_34 << ((byte)((ulonglong)local_30 >> 0x20) & 0x1f) ^ local_34;
  local_34 = local_34 >> ((byte)local_28 & 0x1f) ^ local_34;
  switch(local_34 % 6) {
  case 0:
    cVar4 = FUN_007385c0(*in_ECX);
    if (cVar4 != '\0') {
      in_ECX[3] = in_ECX[3] | 2;
      pcVar18 = "Curse of the Labyrinth!\n";
      goto LAB_00744ffb;
    }
    break;
  case 1:
    cVar4 = FUN_006f8120();
    if ((cVar4 == '\0') && (piVar9[0x9961] != 0x2c)) {
      in_ECX[3] = in_ECX[3] | 4;
      pcVar18 = "Curse of the Lost!\n";
      goto LAB_00744ffb;
    }
    break;
  case 2:
    in_ECX[3] = in_ECX[3] | 1;
    pcVar18 = "Curse of Darkness!\n";
    goto LAB_00744ffb;
  case 3:
    in_ECX[3] = in_ECX[3] | 8;
    pcVar18 = "Curse of the Unknown\n";
LAB_00744ffb:
    FUN_00a112c0(1,pcVar18);
    break;
  case 4:
    cVar4 = FUN_006f8120();
    if (cVar4 == '\0') {
      in_ECX[3] = in_ECX[3] | 0x20;
      pcVar18 = "Curse of Maze\n";
      goto LAB_00744ffb;
    }
    break;
  case 5:
    if (DAT_00c71678[0x998c] == 0) {
      in_ECX[3] = in_ECX[3] | 0x40;
      pcVar18 = "Curse of Blind\n";
      goto LAB_00744ffb;
    }
  }
switchD_00744f6c_default:
  uVar16 = FUN_00864ae0(in_ECX[3]);
  piVar9 = DAT_00c71678;
  in_ECX[3] = uVar16;
LAB_0074503d:
  if (piVar9[0x998f] == 0x25) {
    in_ECX[3] = in_ECX[3] | 0x4c;
  }
  local_3c = (int *)piVar9[0x9961];
  if (local_3c != (int *)0x0) {
    iVar8 = *(int *)(DAT_00c7169c + 0x2a664);
    piVar9 = (int *)((*(int *)(DAT_00c7169c + 0x2a668) - iVar8) / 0xa4 + -1);
    piVar15 = local_3c;
    if (piVar9 <= local_3c) {
      piVar15 = piVar9;
    }
    in_ECX[3] = in_ECX[3] | *(uint *)((int)piVar15 * 0xa4 + 0x84 + iVar8);
    piVar9 = DAT_00c71678;
    uVar16 = ~*(uint *)((int)piVar15 * 0xa4 + 0x88 + iVar8) & in_ECX[3];
    in_ECX[3] = uVar16;
    if (piVar9[0x9961] != 0x2c) {
      uVar10 = *in_ECX & 0x80000001;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xfffffffe) + 1;
      }
      if ((((uVar10 == 1) && ((int)*in_ECX < 8)) && (piVar9[0x9a72] != 2)) && (piVar9[0x9a72] != 3))
      goto LAB_007450e7;
    }
    in_ECX[3] = uVar16 & 0xfffffffd;
  }
LAB_007450e7:
  if ((*in_ECX == 9) || (2 < piVar9[0x99dd])) {
    in_ECX[3] = in_ECX[3] & 0xfffffffe;
  }
  FUN_009a2c70(0);
  FUN_0082d320();
  piVar9 = DAT_00c71678;
  if (*in_ECX == 0xc) {
    local_48 = (int *)0x1;
    local_38 = (uint *)0xc4;
    do {
      puVar7 = local_38;
      if (local_48 != (int *)&DAT_0000000d) {
        local_3c = DAT_00c71678 + 0x6244;
        if ((DAT_00c71678 == (int *)0x0) ||
           ((DAT_00c71678[0x9a72] != 2 && (DAT_00c71678[0x9a72] != 3)))) {
          iVar8 = 0;
        }
        else {
          iVar8 = 1;
        }
        iVar17 = iVar8 * 0x2c;
        if (((undefined1 *)((int)local_3c + (int)local_38))[iVar17 + 0x8c] == '\0') {
          FUN_0082aa40(local_48,iVar8);
        }
        else {
          uVar16 = 0;
          if (*(int *)((undefined1 *)((int)local_3c + (int)local_38) + iVar17 + 0x80) != 0) {
            local_44 = (int **)0x0;
            do {
              uVar16 = uVar16 + 1;
              *(undefined4 *)
               ((int)local_44 +
               *(int *)((undefined1 *)((int)local_3c + (int)local_38) + iVar17 + 0x7c) + 0x34) =
                   *(undefined4 *)
                    ((int)local_44 +
                    *(int *)((undefined1 *)((int)local_3c + (int)local_38) + iVar17 + 0x7c) + 0x30);
              local_44 = local_44 + 0x17;
            } while (uVar16 < *(uint *)((undefined1 *)((int)local_38 + (int)local_3c) +
                                       iVar17 + 0x80));
          }
        }
      }
      local_38 = puVar7 + 0x31;
      local_48 = (int *)((int)local_48 + 1);
      piVar9 = DAT_00c71678;
      in_ECX = local_4c;
    } while (local_38 < (int *)0xd05);
  }
  else {
    local_3c = DAT_00c71678 + 0x6244;
    local_44 = (int **)FUN_0082d030(0xffffffff);
    local_38 = (uint *)(piVar9 + (int)local_44 * 0x31 + 0x6244);
    if ((piVar9 == (int *)0x0) || ((piVar9[0x9a72] != 2 && (piVar9[0x9a72] != 3)))) {
      iVar8 = 0;
    }
    else {
      iVar8 = 1;
    }
    local_48 = (int *)(iVar8 * 0x2c);
    if (*(char *)((int)(local_48 + 0x23) + (int)local_38) == '\0') {
      FUN_0082aa40(local_44,iVar8);
      piVar9 = DAT_00c71678;
    }
    else if (*(int *)((int)(local_48 + 0x20) + (int)local_38) != 0) {
      uVar16 = 0;
      iVar8 = 0;
      do {
        uVar16 = uVar16 + 1;
        *(undefined4 *)(iVar8 + 0x34 + *(int *)((int)(local_48 + 0x1f) + (int)local_38)) =
             *(undefined4 *)(iVar8 + 0x30 + *(int *)((int)(local_48 + 0x1f) + (int)local_38));
        iVar8 = iVar8 + 0x5c;
        piVar9 = DAT_00c71678;
        in_ECX = local_4c;
      } while (uVar16 < *(uint *)((int)(local_48 + 0x20) + (int)local_38));
    }
  }
  if ((((piVar9[0x9a72] != 2) && (piVar9[0x9a72] != 3)) &&
      ((uVar16 = *in_ECX, 5 < uVar16 - 1 || ((piVar9[0x9953] & 0x10000U) == 0)))) &&
     ((in_ECX[1] == 4 || (in_ECX[1] == 5)))) {
    if (uVar16 == 4) {
LAB_007452f7:
      local_44 = (int **)(piVar9 + 0x6244);
      if ((piVar9[0x9a72] == 2) || (piVar9[0x9a72] == 3)) {
        iVar8 = 1;
      }
      else {
        iVar8 = 0;
      }
      local_3c = (int *)(iVar8 * 0x2c);
      if (*(char *)((int)(local_3c + 0x5b0) + (int)local_44) == '\0') {
        FUN_0082aa40(0x1d,iVar8);
        piVar9 = DAT_00c71678;
      }
      else {
        uVar16 = 0;
        if (*(int *)((int)(local_3c + 0x5ad) + (int)local_44) != 0) {
          iVar8 = 0;
          do {
            uVar16 = uVar16 + 1;
            *(undefined4 *)(iVar8 + 0x34 + *(int *)((int)(local_3c + 0x5ac) + (int)local_44)) =
                 *(undefined4 *)(iVar8 + 0x30 + *(int *)((int)(local_3c + 0x5ac) + (int)local_44));
            iVar8 = iVar8 + 0x5c;
            piVar9 = DAT_00c71678;
          } while (uVar16 < *(uint *)((int)(local_3c + 0x5ad) + (int)local_44));
        }
      }
    }
    else if (uVar16 == 3) {
      uVar16 = piVar9[0x9954];
      uVar10 = in_ECX[3];
      uVar6 = FUN_006f9400();
      uVar11 = FUN_006f95a0();
      piVar9 = DAT_00c71678;
      if ((~uVar11 & (uVar6 | uVar16 | uVar10) & 2) != 0) goto LAB_007452f7;
    }
  }
  puVar7 = local_4c;
  iVar8 = piVar9[0x9a72];
  if ((iVar8 == 2) || (iVar8 == 3)) {
    piVar9 = piVar9 + 0x6244;
    if ((iVar8 == 2) || (iVar8 == 3)) {
      iVar8 = 1;
    }
    else {
      iVar8 = 0;
    }
    local_44 = (int **)(iVar8 * 0x2c);
    if (*(char *)((int)(local_44 + 0x23) + (int)piVar9) == '\0') {
      FUN_0082aa40(0,iVar8);
    }
    else {
      uVar16 = 0;
      if (*(int *)((int)(local_44 + 0x20) + (int)piVar9) != 0) {
        iVar8 = 0;
        do {
          iVar8 = iVar8 + 0x5c;
          uVar16 = uVar16 + 1;
          *(undefined4 *)(*(int *)((int)(local_44 + 0x1f) + (int)piVar9) + -0x28 + iVar8) =
               *(undefined4 *)(*(int *)((int)(local_44 + 0x1f) + (int)piVar9) + -0x2c + iVar8);
        } while (uVar16 < *(uint *)((int)(local_44 + 0x20) + (int)piVar9));
      }
    }
    puVar7 = local_4c;
    func_0x00743550();
  }
  else {
    uVar16 = *local_4c;
    if (uVar16 == 0xd) {
      FUN_0074de30();
    }
    else if (((int)uVar16 < 7) && ((piVar9[0x9953] & 0x10000U) != 0)) {
      FUN_00742ef0();
    }
    else if (piVar9[0x9961] == 0x2c) {
      FUN_007508c0();
    }
    else if (uVar16 == 9) {
      FUN_0074a500();
    }
    else {
      FUN_0082a9c0(0,0xffffffff);
      FUN_00740e10(&local_34);
    }
  }
  FUN_0073e040();
  uVar16 = puVar7[0x60b5];
  if (uVar16 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar16 = puVar7[0x60b5];
    if (uVar16 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  piVar9 = DAT_00c71678;
  uVar16 = uVar16 >> ((byte)puVar7[0x60b6] & 0x1f) ^ uVar16;
  uVar16 = uVar16 << ((byte)puVar7[0x60b7] & 0x1f) ^ uVar16;
  uVar16 = uVar16 >> ((byte)puVar7[0x60b8] & 0x1f) ^ uVar16;
  puVar7[0x60b5] = uVar16;
  puVar7[0x60cb] = uVar16;
  if ((((piVar9[0x9a72] != 2) && (piVar9[0x9a72] != 3)) && (*puVar7 == 0xc)) &&
     (-1 < (int)puVar7[0x60cc])) {
    FUN_007496a0(&local_54,puVar7[puVar7[0x60cc] * 0x2e + 5]);
    local_14 = 0;
    local_68 = (int *)0x0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_68 = (int *)FUN_00a0f4c0(8);
    local_68[1] = 0;
    *local_68 = (int)&local_68;
    local_14 = CONCAT31(local_14._1_3_,1);
    local_48 = (int *)*local_54;
    if (local_48 != local_54) {
      do {
        piVar9 = local_48;
        iVar8 = FUN_00740bc0(local_48[4],0xffffffff);
        *(undefined4 *)(iVar8 + 0xb0) = 1;
        if (((local_58 + local_5c & 3) == 0) && (local_60 <= local_58 + 4U >> 2)) {
          FUN_0044be50(local_5c);
        }
        local_5c = local_5c & local_60 * 4 - 1;
        local_44 = (int **)(local_58 + local_5c);
        local_3c = (int *)((uint)local_44 >> 2 & local_60 - 1);
        if (*(int *)(local_64 + (int)local_3c * 4) == 0) {
          uVar12 = FUN_00a0f4c0(0x10);
          *(undefined4 *)(local_64 + (int)local_3c * 4) = uVar12;
        }
        *(int *)(*(int *)(local_64 + (int)local_3c * 4) + ((uint)local_44 & 3) * 4) = piVar9[4];
        local_58 = local_58 + 1;
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_48);
      } while (local_48 != local_54);
    }
    while (local_58 != 0) {
      puVar13 = (undefined4 *)FUN_00684fc0();
      uVar12 = *puVar13;
      local_58 = local_58 + -1;
      if (local_58 == 0) {
        local_5c = 0;
      }
      local_48 = (int *)FUN_00740bc0(uVar12,0xffffffff);
      local_44 = (int **)FUN_007496a0(local_74,uVar12);
      piVar9 = local_54;
      if (&local_54 != local_44) {
        FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                  (&local_54,local_54[1]);
        piVar9[1] = (int)piVar9;
        *piVar9 = (int)piVar9;
        piVar9[2] = (int)piVar9;
        piVar9 = *local_44;
        local_50 = local_44[1];
        *local_44 = local_54;
        local_44[1] = (int *)0x0;
        local_54 = piVar9;
      }
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (local_74,*(undefined4 *)(local_74[0] + 4));
      FUN_00aef15c(local_74[0],0x14);
      local_38 = (uint *)*local_54;
      if (local_38 != (uint *)local_54) {
        do {
          puVar3 = local_38;
          iVar8 = FUN_00740bc0(local_38[4],0xffffffff);
          if (*(int *)(iVar8 + 0xb0) < 1) {
            *(int *)(iVar8 + 0xb0) = local_48[0x2c] + 1;
            if (((local_58 + local_5c & 3) == 0) && (local_60 <= local_58 + 4U >> 2)) {
              FUN_0044be50(local_5c);
            }
            local_5c = local_5c & local_60 * 4 - 1;
            local_44 = (int **)(local_58 + local_5c);
            local_3c = (int *)(local_60 - 1 & (uint)local_44 >> 2);
            if (*(int *)(local_64 + (int)local_3c * 4) == 0) {
              uVar12 = FUN_00a0f4c0(0x10);
              *(undefined4 *)(local_64 + (int)local_3c * 4) = uVar12;
            }
            *(uint *)(*(int *)(local_64 + (int)local_3c * 4) + ((uint)local_44 & 3) * 4) = puVar3[4]
            ;
            local_58 = local_58 + 1;
          }
          std::
          _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
          ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                        *)&local_38);
        } while (local_38 != (uint *)local_54);
      }
    }
    FUN_00557a60();
    local_14 = 0xffffffff;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (&local_54,local_54[1]);
    FUN_00aef15c(local_54,0x14);
  }
  uVar16 = puVar7[0x60b4];
  puVar7[0x60c1] = uVar16;
  puVar7[0x60c2] = uVar16;
  if ((*puVar7 - 1 < 6) && (cVar4 = FUN_00423250(0x30), cVar4 != '\0')) {
    uVar16 = puVar7[puVar7[0x60c5] * 0x2e + 6];
    puVar7[0x60ca] = uVar16;
    puVar7[0x60c1] = uVar16;
    puVar7[0x60c2] = uVar16;
  }
  iVar8 = FUN_00740bc0(uVar16,0xffffffff);
  FUN_00a112c0(1,"CURRENT ROOM INDEX %d %08x\n",puVar7[0x60c1],*(undefined4 *)(iVar8 + 0x10));
  if ((DAT_00c71678[0x9961] == 0x1f) && (*puVar7 == 0xb)) {
    puVar7[0x60c2] = 0xfffffff9;
    puVar7[0x60c1] = 0xfffffff9;
    FUN_0073e0a0();
    FUN_00802980();
  }
  else {
    FUN_0073e0a0();
  }
  FUN_007eb1b0();
  if ((DAT_00c71678[0x9961] != 0x1f) || (*puVar7 == 0xb)) {
    FUN_0073f940();
  }
  piVar9 = DAT_00c71678;
  if (((*DAT_00c71678 == 0xb) && (iVar8 = FUN_00706940(), *(char *)(iVar8 + 0x74) != '\0')) &&
     (piVar9[0x9961] != 0x1f)) {
    iVar8 = FUN_009be080(0xee,piVar9 + 0x6eaa,1);
    if (iVar8 == 0) {
      FUN_00417870(0);
      FUN_0075f0e0(0xee,0,1,0,0,0);
      FUN_00733ff0(0xee,0,0);
    }
    iVar8 = FUN_009be080(0xef,DAT_00c71678 + 0x6eaa,1);
    piVar9 = DAT_00c71678;
    if (iVar8 == 0) {
      FUN_00417870(0);
      FUN_0075f0e0(0xef,0,1,0,0,0);
      FUN_00733ff0(0xef,0,0);
      piVar9 = DAT_00c71678;
    }
  }
  if ((5 < *puVar7 - 1) || (cVar4 = FUN_00423250(0x30), cVar4 == '\0')) goto LAB_00745a11;
  uVar16 = piVar9[0x9954];
  uVar10 = puVar7[3];
  uVar11 = FUN_006f9400();
  uVar14 = FUN_006f95a0();
  uVar6 = local_6c;
  if (((~uVar14 & (uVar11 | uVar16 | uVar10) & 2) != 0) && ((local_6c == 2 || (local_6c == 4)))) {
    uVar6 = local_6c + 1;
  }
  if (*(char *)(DAT_00c7169c + 0x2a3d8) != '\0') {
    switch(uVar6) {
    case 1:
      iVar8 = 0x259;
      break;
    default:
      goto switchD_007459ca_caseD_2;
    case 3:
      iVar8 = 600;
      break;
    case 5:
      iVar8 = 599;
      break;
    case 7:
      iVar8 = 0x256;
    }
    piVar9 = (int *)FUN_0060af00(0,0);
    piVar9[0x114] = iVar8;
    (**(code **)(*piVar9 + 0xc))();
  }
switchD_007459ca_caseD_2:
  puVar7 = local_4c;
LAB_00745a11:
  FUN_009bb960();
  DAT_00c71678[0x6b6d] = DAT_00c71678[0x6b6e];
  FUN_00943830();
  FUN_009437e0(0);
  FUN_0040e910();
  FUN_00865260();
  *(undefined1 *)(puVar7 + 0x60e8) = 0;
  ExceptionList = local_1c;
  return;
}

