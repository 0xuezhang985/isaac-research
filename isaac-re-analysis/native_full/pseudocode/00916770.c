/* Static decompiler output; not original source. Address 0x00916770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00916770(void)

{
  undefined1 uVar1;
  undefined *puVar2;
  int iVar3;
  code *pcVar4;
  undefined ***pppuVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  undefined ****ppppuVar8;
  byte *pbVar9;
  char cVar10;
  uint uVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined1 *puVar14;
  undefined **ppuVar15;
  int extraout_ECX;
  char extraout_DH;
  short sVar16;
  undefined ***pppuVar17;
  int iVar18;
  undefined ***pppuVar19;
  undefined ****ppppuVar20;
  undefined1 local_f0;
  undefined4 local_e8;
  undefined **local_e4;
  undefined ***local_e0;
  int local_dc;
  undefined **local_d8;
  int local_d4;
  int local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined **local_b0;
  undefined **local_ac;
  int local_a8;
  ulonglong *local_a4;
  int *local_a0;
  undefined ****local_9c;
  undefined1 local_98 [4];
  undefined ***local_94;
  undefined ***local_90;
  undefined ****local_8c;
  undefined8 local_88;
  byte *local_80;
  char local_79;
  undefined1 local_78 [84];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b09d5f;
  local_1c = ExceptionList;
  uVar11 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar11;
  cVar10 = FUN_00a29b10(0);
  if (cVar10 == '\0') {
    ExceptionList = local_1c;
    return;
  }
  if (DAT_00c79a58 == 0) {
    FUN_009145f0(0);
  }
  else {
    FUN_00a78770(&local_a4,0,1);
  }
  puVar6 = local_a4;
  local_14 = 0;
  local_90 = *(undefined ****)local_a4;
  local_8c = *(undefined *****)((int)local_a4 + 4);
  if (*(int *)((int)local_a4 + 0xc) != 1) {
    FUN_00a112c0(0x10,"This function should only be called on consolidated messages",uVar11);
  }
  puVar7 = local_a4;
  local_80 = (byte *)(*(int *)(**(int **)(puVar6 + 1) + 0x14) + 8);
  if (*(int *)((int)local_a4 + 0xc) != 1) {
    FUN_00a112c0(0x10,"This function should only be called on consolidated messages",uVar11);
  }
  puVar6 = local_a4;
  iVar18 = *(int *)(**(int **)(puVar7 + 1) + 0x18) + -8;
  if (*(int *)((int)local_a4 + 0xc) != 1) {
    FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
  }
  ppppuVar20 = local_8c;
  local_c0 = *(int *)(**(int **)(puVar6 + 1) + 0x14) + 8;
  local_cc = 0;
  local_c4 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_bc = 0;
  local_c8 = 0;
  local_d8 = KAGE::Filesys::BufferedStream::vftable;
  local_b0 = KAGE::Filesys::BufferedStream::vftable;
  local_14._0_1_ = 1;
  local_94 = local_90;
  local_ac = KAGE::System::UserProfileBase::vftable;
  local_d4 = iVar18;
  local_d0 = iVar18;
  local_a8 = FUN_00a23ae0();
  local_14._0_1_ = 2;
  local_ac = KAGE::System::UserProfile::vftable;
  if (((local_a8 != 0) && (*(int *)(local_a8 + 8) != 0 || *(int *)(local_a8 + 0xc) != 0)) &&
     (*(int *)(local_a8 + 0x14) == 0)) {
    FUN_00a23610();
  }
  local_14._0_1_ = 3;
  uVar12 = (*(code *)local_ac[1])();
  pbVar9 = local_80;
  pppuVar19 = local_94;
  FUN_00a112c0(1,"[Frame %d] Received %s message from user %s [%llu]\n",DAT_00c7169c[0x12cf9],
               (&PTR_s_Player_Info_00b240f4)[*local_80],uVar12,local_94,ppppuVar20);
  ppppuVar8 = local_8c;
  iVar18 = DAT_00c72a20;
  pppuVar5 = DAT_00c7169c;
  local_14._0_1_ = 1;
  uVar1 = (undefined1)local_14;
  local_14._0_1_ = 1;
  local_ac = KAGE::System::UserProfileBase::vftable;
  switch(*pbVar9) {
  case 0:
    if (DAT_00c72a20 == 0) {
      local_94 = DAT_00c7169c;
      for (ppuVar15 = DAT_00c7169c[0x12c9e]; ppuVar15 != DAT_00c7169c[0x12c9f];
          ppuVar15 = ppuVar15 + 5) {
        puVar2 = ppuVar15[1];
        if (puVar2 == (undefined *)0x0) {
          local_88 = 0;
          local_88._4_4_ = (undefined ****)0x0;
          local_88._0_4_ = (undefined ***)0x0;
          ppppuVar20 = local_88._4_4_;
          pppuVar19 = (undefined ***)local_88;
        }
        else {
          ppppuVar20 = *(undefined *****)(puVar2 + 0xc);
          pppuVar19 = *(undefined ****)(puVar2 + 8);
        }
        if ((pppuVar19 == local_90) && (ppppuVar20 == local_8c)) goto LAB_00916ee3;
      }
      pppuVar17 = DAT_00c7169c + 0x1330f;
      piVar13 = (int *)FUN_008fd870(&local_9c,&local_90);
      uVar1 = (undefined1)local_14;
      if ((undefined **)*piVar13 == *pppuVar17) {
        if ((local_80[1] & 2) == 0) goto LAB_00916ee3;
        FUN_00a112c0(1,"[Frame %d] Adding pending join for player %llu \n",local_94[0x12cf9],
                     local_90,ppppuVar8);
        FUN_008e74a0();
        local_14._0_1_ = 4;
        local_88 = CONCAT44(local_88._4_4_,KAGE::System::UserProfileBase::vftable);
        puVar14 = (undefined1 *)FUN_00a23ae0();
        local_14._0_1_ = 5;
        local_88 = CONCAT44(puVar14,KAGE::System::UserProfile::vftable);
        if (((puVar14 != (undefined1 *)0x0) &&
            (*(int *)(puVar14 + 8) != 0 || *(int *)(puVar14 + 0xc) != 0)) &&
           (*(int *)(puVar14 + 0x14) == 0)) {
          FUN_00a23610();
          puVar14 = (undefined1 *)local_88._4_4_;
        }
        local_14._0_1_ = 4;
        uVar12 = FUN_00949b90();
        ppppuVar20 = &local_90;
        pppuVar19 = &local_e4;
        FUN_00731ee0(pppuVar19,ppppuVar20);
        if (((*(char *)(local_dc + 0xd) != '\0') || (local_8c < *(undefined *****)(local_dc + 0x14))
            ) || ((local_8c == *(undefined *****)(local_dc + 0x14) &&
                  (local_90 < *(undefined ****)(local_dc + 0x10))))) {
          if (pppuVar5[0x13310] == (undefined **)0x5555555) {
            FUN_004170d0();
            sVar16 = (short)*(undefined4 *)(extraout_ECX + -0x6e914300) * -0x4c00;
            uVar1 = in(sVar16);
            *puVar14 = uVar1;
            *(char *)((int)pppuVar5 + 0x4cca9) =
                 *(char *)((int)pppuVar5 + 0x4cca9) + (char)((uint)extraout_ECX >> 8);
            *(char *)((int)pppuVar5 + 0x4cca9) = *(char *)((int)pppuVar5 + 0x4cca9) + extraout_DH;
            out(*(undefined1 *)pppuVar17,sVar16);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          pppuVar17 = (undefined ***)*pppuVar17;
          local_14._0_1_ = 6;
          local_88 = ZEXT48(local_94 + 0x1330f);
          ppppuVar20 = (undefined ****)FUN_00a0f4c0(0x30);
          ppppuVar20[4] = local_90;
          ppppuVar20[5] = (undefined ***)local_8c;
          ppppuVar20[7] = (undefined ***)0x0;
          ppppuVar20[6] = (undefined ***)KAGE::System::UserProfile::vftable;
          *(undefined1 *)(ppppuVar20 + 8) = 0;
          ppppuVar20[9] = (undefined ***)0x0;
          ppppuVar20[10] = (undefined ***)0x5;
          *ppppuVar20 = pppuVar17;
          ppppuVar20[1] = pppuVar17;
          ppppuVar20[2] = pppuVar17;
          *(undefined2 *)(ppppuVar20 + 3) = 0;
          local_dc = FUN_00415bd0(local_e4,local_e0,ppppuVar20);
          pppuVar19 = local_e0;
        }
        *(undefined1 *)(local_dc + 0x20) = local_f0;
        *(undefined1 **)(local_dc + 0x1c) = puVar14;
        *(undefined4 *)(local_dc + 0x24) = uVar12;
        *(undefined4 *)(local_dc + 0x28) = local_e8;
        local_14._0_1_ = 1;
      }
      else {
        if ((local_80[1] & 2) != 0) goto LAB_00916ee3;
        ppppuVar20 = &local_90;
        pppuVar19 = (undefined ***)0x916a2f;
        FUN_00913c80(ppppuVar20);
      }
      break;
    }
    goto LAB_00916ec7;
  case 2:
    local_14._0_1_ = uVar1;
    FUN_009193b0();
    local_14 = CONCAT31(local_14._1_3_,7);
    local_79 = '\0';
    if ((code *)local_b0[5] == FUN_00a582e0) {
      FUN_00a57db0(&local_79,1,1);
    }
    else {
      (*(code *)local_b0[5])(&local_79,1,1);
    }
    if (local_79 != '\x02') {
      FUN_00a112c0(0x10,"Specified data is not a report save data message\n");
    }
    local_80 = (byte *)0x0;
    if ((code *)local_b0[5] == FUN_00a582e0) {
      FUN_00a57db0(&local_80,4,1);
    }
    else {
      (*(code *)local_b0[5])(&local_80,4,1);
    }
    if ((code *)local_b0[2] != FUN_00a58260) {
      (*(code *)local_b0[2])();
    }
    FUN_0091ad50(local_78);
    local_88 = *local_a4;
    pppuVar19 = (undefined ***)&local_88;
    FUN_0090c2d0(pppuVar19,local_78);
    local_14._0_1_ = 1;
    ppppuVar20 = (undefined ****)0x916cbb;
    FUN_00a58200();
    break;
  case 3:
    local_14._0_1_ = uVar1;
    pppuVar19 = (undefined ***)(*(code *)DAT_00c7169c[0x130fb][1])();
    ppuVar15 = pppuVar5[0x130f7];
    if (ppuVar15 == (undefined **)0x0) {
      ppuVar15 = pppuVar5[0x130f4];
    }
    FUN_00a296e0(local_98,1,ppuVar15,pppuVar19,0);
    local_14._0_1_ = 8;
    local_88 = CONCAT44(local_88._4_4_,KAGE::System::UserProfileBase::vftable);
    uVar12 = 0x916d0c;
    iVar18 = FUN_00a23ae0();
    local_14._0_1_ = 9;
    local_88 = CONCAT44(iVar18,KAGE::System::UserProfile::vftable);
    if (((iVar18 != 0) && (*(int *)(iVar18 + 8) != 0 || *(int *)(iVar18 + 0xc) != 0)) &&
       (*(int *)(iVar18 + 0x14) == 0)) {
      uVar12 = 0x916d34;
      FUN_00a23610();
    }
    local_14._0_1_ = 10;
    FUN_008ef1d0(local_98);
    FUN_00a29740(&local_88,pppuVar19,uVar12);
    local_14._0_1_ = 1;
    ppppuVar20 = (undefined ****)0x916d61;
    FUN_00708d40();
    break;
  case 4:
  case 5:
    local_9c = (undefined ****)CONCAT31(local_9c._1_3_,*pbVar9 == 4);
    if (DAT_00c72a20 == 0) {
      pppuVar19 = &local_d8;
      ppppuVar20 = local_9c;
      local_14._0_1_ = uVar1;
      FUN_0090ca40(pppuVar19,local_9c);
    }
    else {
      local_14._0_1_ = uVar1;
      FUN_00a112c0(1,"Menu_OnlineLobby::notify_game_start() \n");
      piVar13 = (int *)(iVar18 + 0xe370);
      *(undefined1 *)(iVar18 + 0xe3b0) = 1;
      if (*piVar13 != -1) {
        local_80 = (byte *)0xffffffff;
        FUN_009c3ab0(piVar13,&local_80);
        *piVar13 = -1;
      }
      if (*(int *)(iVar18 + 0xe374) != -1) {
        local_94 = (undefined ***)0xffffffff;
        FUN_009c3ab0((undefined4 *)(iVar18 + 0xe374),&local_94);
        *(undefined4 *)(iVar18 + 0xe374) = 0xffffffff;
      }
      if (*(int *)(iVar18 + 0xe378) != -1) {
        local_9c = (undefined ****)0xffffffff;
        FUN_009c3ab0((undefined4 *)(iVar18 + 0xe378),&local_9c);
        *(undefined4 *)(iVar18 + 0xe378) = 0xffffffff;
      }
      FUN_0090ca40(&local_d8,1);
      DAT_00c7ac68 = 1;
      FUN_00948fc0();
      iVar3 = *(int *)(iVar18 + 0xe37c);
      pppuVar19 = (undefined ***)(iVar18 + 0xe37c);
      DAT_00c7ac68 = 0;
      ppppuVar20 = *(undefined *****)(iVar3 + 4);
      FUN_008ef400(pppuVar19,ppppuVar20);
      *(int *)(iVar3 + 4) = iVar3;
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 8) = iVar3;
      *(undefined4 *)(iVar18 + 0xe380) = 0;
    }
    break;
  case 7:
    ppppuVar20 = (undefined ****)0x916ebd;
    local_14._0_1_ = uVar1;
    FUN_00918d00();
  }
  uVar1 = (undefined1)local_14;
  if (DAT_00c72a20 != 0) {
LAB_00916ec7:
    local_14._0_1_ = uVar1;
    FUN_008ef1d0(&local_a4);
    FUN_008ea6e0(pppuVar19,ppppuVar20);
    uVar1 = (undefined1)local_14;
  }
LAB_00916ee3:
  local_14._0_1_ = uVar1;
  FUN_00a58200();
  local_14 = 0xb;
  if (((local_a0 != (int *)0x0) && (cVar10 = (**(code **)(*local_a0 + 0xc))(), cVar10 != '\0')) &&
     (DAT_00c7f070 != (code *)0x0)) {
    (*DAT_00c7f070)(&local_a4);
  }
  ExceptionList = local_1c;
  return;
}

