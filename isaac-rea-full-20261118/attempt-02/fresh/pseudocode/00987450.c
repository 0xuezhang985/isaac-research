/* Static decompiler output; not original source. Address 0x00987450 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00987450(void)

{
  float fVar1;
  byte bVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 extraout_ECX;
  char *pcVar12;
  uint uVar13;
  bool bVar14;
  float fVar15;
  undefined1 local_c8 [4];
  int *local_c4;
  uint local_c0;
  int *local_bc;
  int local_64 [4];
  uint local_54 [4];
  undefined4 local_44;
  uint local_40;
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar6 = DAT_00c72a20;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0d316;
  local_1c = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *(undefined4 *)(DAT_00c72a20 + 0x40) = 0;
  local_24 = uVar8;
  FUN_00a112c0(1,"Menu Manager preCrossfade\n",uVar8);
  FUN_007e1e70(0x3f,0x3da3d70a);
  if (*(int *)(DAT_00c7169c + 0xf24) == 1) {
    FUN_007e2280(0,1);
  }
  FUN_00a112c0(1,"Menu Manager Init\n",uVar8);
  FUN_004239b0(0);
  uVar9 = FUN_009e9290();
  local_14 = 0;
  FUN_009e9430(uVar9);
  local_14 = 0xffffffff;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_64,*(undefined4 *)(local_64[0] + 4));
  FUN_00aef15c(local_64[0],0x14);
  *(undefined4 *)(iVar6 + 0xf704) = 0;
  *(undefined4 *)(iVar6 + 0xf708) = 0;
  *(undefined4 *)(iVar6 + 0xf70c) = 0;
  *(undefined4 *)(iVar6 + 0xf710) = 0;
  *(undefined4 *)(iVar6 + 0xf714) = 0;
  *(undefined4 *)(iVar6 + 0xf718) = 0xc3870000;
  *(undefined4 *)(iVar6 + 0xf71c) = 0;
  *(undefined4 *)(iVar6 + 0xf720) = 0xc4070000;
  *(undefined4 *)(iVar6 + 0xf724) = 0xc4700000;
  *(undefined4 *)(iVar6 + 0xf728) = 0xc44a8000;
  *(undefined4 *)(iVar6 + 0xf72c) = 0;
  *(undefined4 *)(iVar6 + 0xf730) = 0xc44a8000;
  *(undefined4 *)(iVar6 + 0xf734) = *(undefined4 *)(iVar6 + 0xf6fc);
  *(undefined4 *)(iVar6 + 0xf738) = *(undefined4 *)(iVar6 + 0xf700);
  *(undefined4 *)(iVar6 + 0xf73c) = 0x43f00000;
  *(undefined4 *)(iVar6 + 0xf740) = 0xc3ca8000;
  *(undefined4 *)(iVar6 + 0xf744) = 0;
  *(undefined4 *)(iVar6 + 0xf748) = 0xc4870000;
  *(undefined4 *)(iVar6 + 0xf784) = 0x44b40000;
  *(undefined4 *)(iVar6 + 0xf788) = 0xc3910000;
  *(undefined4 *)(iVar6 + 0xf74c) = 0x43f00000;
  *(undefined4 *)(iVar6 + 0xf750) = 0xc4a8c000;
  *(undefined4 *)(iVar6 + 0xf754) = 0xc3f00000;
  *(undefined4 *)(iVar6 + 0xf758) = 0xc4870000;
  *(undefined4 *)(iVar6 + 0xf76c) = 0xc3f00000;
  *(undefined4 *)(iVar6 + 0xf770) = 0xc3870000;
  *(undefined4 *)(iVar6 + 0xf75c) = 0xc3f00000;
  *(undefined4 *)(iVar6 + 0xf760) = 0xc4db6000;
  *(undefined4 *)(iVar6 + 0xf764) = 0xc4700000;
  *(undefined4 *)(iVar6 + 0xf768) = 0xc4ec4000;
  *(undefined4 *)(iVar6 + 0xf774) = 0x43f00000;
  *(undefined4 *)(iVar6 + 0xf778) = 0xc4d0c000;
  *(undefined4 *)(iVar6 + 0xf77c) = 0x446d8000;
  *(undefined4 *)(iVar6 + 0xf780) = 0xc3910000;
  *(undefined4 *)(iVar6 + 0xf78c) = 0xc4700000;
  *(undefined4 *)(iVar6 + 0xf790) = 0xc3870000;
  *(undefined4 *)(iVar6 + 0xf794) = 0xc4700000;
  *(undefined4 *)(iVar6 + 0xf798) = 0xc4070000;
  *(undefined4 *)(iVar6 + 0xf79c) = 0xc3f00000;
  *(undefined4 *)(iVar6 + 0xf7a0) = 0xc4070000;
  *(undefined4 *)(iVar6 + 0xf7a4) = 0xc4700000;
  *(undefined4 *)(iVar6 + 0xf7a8) = 0xc4a8c000;
  *(undefined4 *)(iVar6 + 0xf7ac) = 0xc4b40000;
  *(undefined4 *)(iVar6 + 0xf7b0) = 0xc4070000;
  *(undefined4 *)(iVar6 + 0xf7b4) = 0x43f00000;
  *(undefined4 *)(iVar6 + 0xf7b8) = 0xc5070000;
  fVar15 = DAT_00c78edc - 270.0;
  fVar1 = *(float *)(iVar6 + 0xf708 + *(int *)(iVar6 + 0x40) * 8);
  *(float *)(iVar6 + 0x44) =
       (DAT_00c78dc4 - 480.0) * 0.5 + *(float *)(iVar6 + 0xf704 + *(int *)(iVar6 + 0x40) * 8);
  *(float *)(iVar6 + 0x48) = fVar15 * 0.5 + fVar1;
  uVar9 = FUN_009588a0(&local_c0,"gfx/ui/main menu/EmptyScreen.png");
  local_14 = 1;
  FUN_0040c3b0(uVar9);
  local_14 = 2;
  if (((local_bc != (int *)0x0) && (cVar7 = (**(code **)(*local_bc + 0xc))(), cVar7 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)(&local_c0);
  }
  local_14 = 0xffffffff;
  uVar9 = FUN_009588a0(local_c8,"gfx/ui/main menu/MenuOverlay.png");
  local_14 = 3;
  FUN_0040c3b0(uVar9);
  local_14 = 4;
  if (((local_c4 != (int *)0x0) && (cVar7 = (**(code **)(*local_c4 + 0xc))(), cVar7 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)(local_c8);
  }
  local_14 = 0xffffffff;
  piVar3 = *(int **)(iVar6 + 0x168);
  if ((piVar3[0xc] != 1) || (piVar3[0xd] != 1)) {
    (**(code **)(*piVar3 + 0x44))(1,1);
    piVar3[0xc] = 1;
    piVar3[0xd] = 1;
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x20;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/MenuShadow.anm2",0x21);
  local_14 = 5;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar12 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar12 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar12,uVar8);
  }
  pbVar4 = *(byte **)(iVar6 + 0x80);
  if (pbVar4 == (byte *)0x0) {
LAB_00987942:
    cVar7 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar7 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(iVar6 + 0x90) = 1;
    }
  }
  else {
    pbVar10 = pbVar4;
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar10 = *(byte **)pbVar4;
    }
    pbVar11 = &DAT_00b1bc54;
    do {
      bVar2 = *pbVar10;
      bVar14 = bVar2 < *pbVar11;
      if (bVar2 != *pbVar11) {
LAB_00987924:
        uVar8 = -(uint)bVar14 | 1;
        goto LAB_00987929;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar10[1];
      bVar14 = bVar2 < pbVar11[1];
      if (bVar2 != pbVar11[1]) goto LAB_00987924;
      pbVar10 = pbVar10 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar2 != 0);
    uVar8 = 0;
LAB_00987929:
    if ((uVar8 != 0) || ((pbVar4[0x34] != 0 && (*(char *)(iVar6 + 0x90) == '\0'))))
    goto LAB_00987942;
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x19;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/fly.anm2",0x1a);
  local_14 = 6;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar12 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar12 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar12,uVar8);
  }
  pbVar4 = *(byte **)(iVar6 + 0xf84c);
  if (pbVar4 == (byte *)0x0) {
LAB_00987a6a:
    cVar7 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar7 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(iVar6 + 0xf85c) = 1;
    }
  }
  else {
    pbVar10 = pbVar4;
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar10 = *(byte **)pbVar4;
    }
    pbVar11 = &DAT_00b1bc54;
    do {
      bVar2 = *pbVar10;
      bVar14 = bVar2 < *pbVar11;
      if (bVar2 != *pbVar11) {
LAB_00987a46:
        uVar8 = -(uint)bVar14 | 1;
        goto LAB_00987a4b;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar10[1];
      bVar14 = bVar2 < pbVar11[1];
      if (bVar2 != pbVar11[1]) goto LAB_00987a46;
      pbVar10 = pbVar10 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar2 != 0);
    uVar8 = 0;
LAB_00987a4b:
    if ((uVar8 != 0) || ((pbVar4[0x34] != 0 && (*(char *)(iVar6 + 0xf85c) == '\0'))))
    goto LAB_00987a6a;
  }
  FUN_00a112c0(1,"Menu Title Init\n");
  local_c4 = (int *)(*(uint *)(iVar6 + 0xf70c) ^ 0x80000000);
  local_bc = (int *)(*(uint *)(iVar6 + 0xf710) ^ 0x80000000);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x1f;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/TitleMenu.anm2",0x20);
  local_14 = 7;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar12 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar12 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar12,uVar8);
  }
  pbVar4 = *(byte **)(iVar6 + 0x210);
  if (pbVar4 != (byte *)0x0) {
    pbVar10 = pbVar4;
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar10 = *(byte **)pbVar4;
    }
    pbVar11 = &DAT_00b1bc54;
    do {
      bVar2 = *pbVar10;
      bVar14 = bVar2 < *pbVar11;
      if (bVar2 != *pbVar11) {
LAB_00987bc4:
        uVar8 = -(uint)bVar14 | 1;
        goto LAB_00987bc9;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar10[1];
      bVar14 = bVar2 < pbVar11[1];
      if (bVar2 != pbVar11[1]) goto LAB_00987bc4;
      pbVar10 = pbVar10 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar2 != 0);
    uVar8 = 0;
LAB_00987bc9:
    if ((uVar8 == 0) && ((pbVar4[0x34] == 0 || (*(char *)(iVar6 + 0x220) != '\0'))))
    goto LAB_00987c03;
  }
  cVar7 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar7 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(iVar6 + 0x220) = 1;
  }
LAB_00987c03:
  FUN_009ef5c0();
  *(int **)(iVar6 + 0x1d4) = local_c4;
  *(int **)(iVar6 + 0x1d8) = local_bc;
  FUN_00a112c0(1,"Menu Save Init\n");
  local_c0 = *(uint *)(iVar6 + 0xf714) ^ 0x80000000;
  local_bc = (int *)(*(uint *)(iVar6 + 0xf718) ^ 0x80000000);
  FUN_009d8ee0(&local_c0);
  FUN_00a112c0(1,"Menu Game Init\n");
  local_c0 = *(uint *)(iVar6 + 0xf71c) ^ 0x80000000;
  local_bc = (int *)(*(uint *)(iVar6 + 0xf720) ^ 0x80000000);
  FUN_00980c20(&local_c0);
  FUN_00a112c0(1,"Menu Daily Init\n");
  local_bc = (int *)(*(uint *)(iVar6 + 0xf724) ^ 0x80000000);
  local_c4 = (int *)(*(uint *)(iVar6 + 0xf728) ^ 0x80000000);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x23;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/Menu_DailyRun.anm2",0x24);
  local_14 = 8;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar12 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar12 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar12,uVar8);
  }
  FUN_00857220();
  FUN_008370f0();
  FUN_00837740(extraout_ECX);
  FUN_008378e0(0);
  FUN_008d0730();
  iVar5 = DAT_00c7169c;
  *(int **)(iVar6 + 0xde0) = local_bc;
  *(int **)(iVar6 + 0xde4) = local_c4;
  if (*(uint *)(iVar5 + 0xaf4) < *(uint *)(iVar5 + 0x5d0)) {
    *(uint *)(iVar5 + 0xaf4) = *(uint *)(iVar5 + 0x5d0);
  }
  FUN_00a112c0(1,"Menu Character Init\n");
  local_c0 = *(uint *)(iVar6 + 0xf72c) ^ 0x80000000;
  local_bc = (int *)(*(uint *)(iVar6 + 0xf730) ^ 0x80000000);
  FUN_00947470(&local_c0);
  FUN_00a112c0(1,"Menu SpecialSeed Init\n");
  local_bc = (int *)(*(uint *)(iVar6 + 0xf734) ^ 0x80000000);
  local_c4 = (int *)(*(uint *)(iVar6 + 0xf738) ^ 0x80000000);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x1f;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/SeedsMenu.anm2",0x20);
  local_14 = 9;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar12 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar12 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar12,uVar8);
  }
  *(int **)(iVar6 + 0x2530) = local_bc;
  *(int **)(iVar6 + 0x2534) = local_c4;
  FUN_008f19f0();
  FUN_00a112c0(1,"Menu Challenge Init\n");
  local_bc = (int *)(*(uint *)(iVar6 + 0xf73c) ^ 0x80000000);
  local_c4 = (int *)(*(uint *)(iVar6 + 0xf740) ^ 0x80000000);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x23;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/ChallengeMenu.anm2",0x24);
  local_14 = 10;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar12 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar12 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar12,uVar8);
  }
  *(int **)(iVar6 + 0x2694) = local_bc;
  *(int **)(iVar6 + 0x2698) = local_c4;
  *(undefined4 *)(iVar6 + 0x2688) = 0;
  FUN_00946b80();
  FUN_00a112c0(1,"Menu Collection Init\n");
  local_bc = (int *)(*(uint *)(iVar6 + 0xf744) ^ 0x80000000);
  local_c4 = (int *)(*(uint *)(iVar6 + 0xf748) ^ 0x80000000);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  FUN_0040ccd0("gfx/ui/main menu/CollectionMenu.anm2",0x24);
  local_14 = 0xb;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar12 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar12 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar12,uVar8);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  FUN_0040ccd0("gfx/ui/Death Screen.anm2",0x18);
  local_14 = 0xc;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar12 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar12 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar12,uVar8);
  }
  FUN_009502c0();
  *(int **)(iVar6 + 0x27c0) = local_bc;
  *(int **)(iVar6 + 0x27c4) = local_c4;
  FUN_00a112c0(1,"Menu Stats Init\n");
  local_c0 = *(uint *)(iVar6 + 0xf74c) ^ 0x80000000;
  local_bc = (int *)(*(uint *)(iVar6 + 0xf750) ^ 0x80000000);
  FUN_009ec2b0(&local_c0);
  FUN_00a112c0(1,"Menu Mods Init\n");
  local_bc = (int *)(*(uint *)(iVar6 + 0xf784) ^ 0x80000000);
  local_c4 = (int *)(*(uint *)(iVar6 + 0xf788) ^ 0x80000000);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  FUN_0040ccd0("gfx/ui/main menu/ModsMenu.anm2",0x1e);
  local_14 = 0xd;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar12 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar12 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar12,uVar8);
  }
  *(int **)(iVar6 + 0xd974) = local_bc;
  *(int **)(iVar6 + 0xd978) = local_c4;
  FUN_008e4970();
  *(undefined4 *)(iVar6 + 0xda94) = *(undefined4 *)(DAT_00c7169c + 0x2a6c0);
  FUN_00a112c0(1,"Menu Options Init\n");
  local_c0 = *(uint *)(iVar6 + 0xf754) ^ 0x80000000;
  local_bc = (int *)(*(uint *)(iVar6 + 0xf758) ^ 0x80000000);
  FUN_009b2150(&local_c0,0);
  FUN_00a112c0(1,"Menu Controller Init\n");
  local_bc = (int *)(*(uint *)(iVar6 + 0xf75c) ^ 0x80000000);
  local_c4 = (int *)(*(uint *)(iVar6 + 0xf760) ^ 0x80000000);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  FUN_0040ccd0("gfx/ui/main menu/ControllerSelectMenu.anm2",0x2a);
  local_14 = 0xe;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar12 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar12 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar12,uVar8);
  }
  FUN_0040a380(&DAT_00b1bc54,0);
  FUN_008c9dd0();
  *(int **)(iVar6 + 0xd15c) = local_bc;
  *(int **)(iVar6 + 0xd160) = local_c4;
  FUN_00a112c0(1,"Menu Key Config Init\n");
  local_bc = (int *)(*(uint *)(iVar6 + 0xf764) ^ 0x80000000);
  local_c4 = (int *)(*(uint *)(iVar6 + 0xf768) ^ 0x80000000);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  FUN_0040ccd0("gfx/ui/main menu/KeyConfigMenu.anm2",0x23);
  local_14 = 0xf;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar12 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar12 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar12,uVar8);
  }
  FUN_0040a380(&DAT_00b1bc54,0);
  iVar5 = DAT_00c72a20;
  *(int **)(iVar6 + 0xd290) = local_bc;
  *(int **)(iVar6 + 0xd294) = local_c4;
  *(undefined4 *)(iVar6 + 0xd288) = 0;
  *(undefined4 *)(iVar6 + 0xd28c) = 0;
  *(undefined1 *)(iVar6 + 0xd284) = 0;
  *(undefined4 *)(iVar5 + 0xf768) = 0xc4ec4000;
  *(undefined1 *)(iVar5 + 0xc) = 1;
  FUN_00a112c0(1,"Menu Cutscene Init\n");
  local_bc = (int *)(*(uint *)(iVar6 + 0xf76c) ^ 0x80000000);
  local_c4 = (int *)(*(uint *)(iVar6 + 0xf770) ^ 0x80000000);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  FUN_0040ccd0("gfx/ui/main menu/EndingsMenu.anm2",0x21);
  local_14 = 0x10;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar12 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar12 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar12,uVar8);
  }
  FUN_008cf480();
  *(int **)(iVar6 + 0xd3b4) = local_bc;
  *(int **)(iVar6 + 0xd3b8) = local_c4;
  FUN_00a112c0(1,"Menu Bestiary Init\n");
  local_c0 = *(uint *)(iVar6 + 0xf774) ^ 0x80000000;
  local_bc = (int *)(*(uint *)(iVar6 + 0xf778) ^ 0x80000000);
  FUN_008c5e70(&local_c0);
  FUN_00a112c0(1,"Menu Custom Challenge Init\n");
  local_bc = (int *)(*(uint *)(iVar6 + 0xf77c) ^ 0x80000000);
  local_c4 = (int *)(*(uint *)(iVar6 + 0xf780) ^ 0x80000000);
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  FUN_0040ccd0("gfx/ui/main menu/ChallengeMenuCustom.anm2",0x29);
  local_14 = 0x11;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar12 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar12 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar12,uVar8);
  }
  *(int **)(iVar6 + 0xd850) = local_bc;
  *(int **)(iVar6 + 0xd854) = local_c4;
  FUN_008ceb90();
  FUN_00a112c0(1,"Menu Online Lobby Init\n");
  local_c0 = *(uint *)(iVar6 + 0xf78c) ^ 0x80000000;
  local_bc = (int *)(*(uint *)(iVar6 + 0xf790) ^ 0x80000000);
  FUN_008e77a0(&local_c0);
  FUN_00a112c0(1,"Menu Friend Lobbies Init\n");
  local_c0 = *(uint *)(iVar6 + 0xf794) ^ 0x80000000;
  local_bc = (int *)(*(uint *)(iVar6 + 0xf798) ^ 0x80000000);
  FUN_008dc510(&local_c0);
  FUN_00a112c0(1,"Menu Multiplayer Init\n");
  local_bc = (int *)(*(uint *)(iVar6 + 0xf79c) ^ 0x80000000);
  local_c4 = (int *)(*(uint *)(iVar6 + 0xf7a0) ^ 0x80000000);
  FUN_0040c340(*(undefined4 *)(iVar6 + 0xda98));
  local_14 = 0x12;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  FUN_0040d040();
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  FUN_0040ccd0("gfx/ui/main menu/OnlineMenuSketches.anm2",0x28);
  local_14 = 0x13;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar12 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar12 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar12)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar12,uVar8);
  }
  FUN_008e5260();
  *(int **)(iVar6 + 0xdccc) = local_bc;
  *(int **)(iVar6 + 0xdcd0) = local_c4;
  *(undefined4 *)(iVar6 + 0xdcc4) = 1;
  FUN_00a112c0(1,"Menu Options Online Init\n");
  local_c0 = *(uint *)(iVar6 + 0xf7a4) ^ 0x80000000;
  local_bc = (int *)(*(uint *)(iVar6 + 0xf7a8) ^ 0x80000000);
  FUN_009b2150(&local_c0,3);
  FUN_00a112c0(1,"Menu Create Lobby Init\n");
  local_c0 = *(uint *)(iVar6 + 0xf7ac) ^ 0x80000000;
  local_bc = (int *)(*(uint *)(iVar6 + 0xf7b0) ^ 0x80000000);
  FUN_008cb820(&local_c0);
  FUN_00a112c0(1,"Menu Online Awards Init\n");
  local_bc = (int *)(*(uint *)(iVar6 + 0xf7b4) ^ 0x80000000);
  local_c4 = (int *)(*(uint *)(iVar6 + 0xf7b8) ^ 0x80000000);
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = 0;
  FUN_0040ccd0("gfx/ui/main menu/OnlineStatsMenu.anm2",0x25);
  local_14 = 0x14;
  FUN_0040bd50(local_54,1);
  local_14 = 0xffffffff;
  if (0xf < local_40) {
    uVar13 = local_40 + 1;
    uVar8 = local_54[0];
    if (0xfff < uVar13) {
      uVar8 = *(uint *)(local_54[0] - 4);
      uVar13 = local_40 + 0x24;
      if (0x1f < (local_54[0] - uVar8) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar8,uVar13);
  }
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = local_54[0] & 0xffffff00;
  FUN_008e71c0();
  *(int **)(iVar6 + 0xf6f4) = local_bc;
  *(int **)(iVar6 + 0xf6f8) = local_c4;
  *(undefined2 *)(iVar6 + 0xc) = 0;
  *(undefined4 *)(iVar6 + 0x10) = 0;
  *(undefined1 *)(iVar6 + 0x14) = 0;
  *(undefined4 *)(iVar6 + 0x18) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x34) = 0;
  *(undefined4 *)(iVar6 + 0x38) = 0x42b40000;
  *(undefined4 *)(iVar6 + 0x3c) = 0x42b40000;
  *(undefined1 *)(iVar6 + 0x30) = 1;
  ExceptionList = local_1c;
  return;
}

