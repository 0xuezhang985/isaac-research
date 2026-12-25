/* Static decompiler output; not original source. Address 0x008e8af0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008e8af0(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 ****ppppuVar9;
  undefined4 ****ppppuVar10;
  undefined4 uVar11;
  int in_ECX;
  int iVar12;
  undefined *puVar13;
  code *pcVar14;
  char *pcVar15;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  int local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 ***local_cc;
  char local_c7;
  byte local_c6;
  byte local_c5;
  undefined4 local_c4;
  undefined4 ***local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  uint local_ac;
  undefined1 local_a8 [132];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b06de1;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_c7 = DAT_00bf9444 == 0;
  local_e4 = DAT_00c7169c;
  local_24 = uVar3;
  piVar4 = (int *)FUN_008eded0(0);
  if (((piVar4 == (int *)0x0) || (cVar2 = (**(code **)(*piVar4 + 0x14))(uVar3), cVar2 == '\0')) ||
     (local_c5 = 1, *(int *)(DAT_00c7169c + 0x4b118) == 0)) {
    local_c5 = 0;
  }
  puVar5 = (undefined4 *)FUN_0040b430("Menu_background3");
  if (puVar5 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Menu_background3");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar5,local_c5);
  }
  if ((local_c5 == 0) || (*(char *)(in_ECX + 0x6c0) != '\0')) {
    iVar6 = FUN_0040b430("Show_Password");
    *(undefined1 *)(iVar6 + 0x74) = 0;
    if (local_c5 != 0) goto LAB_008e8bfc;
LAB_008e8c15:
    local_c6 = 0;
  }
  else {
    iVar6 = FUN_0040b430("Show_Password");
    *(undefined1 *)(iVar6 + 0x74) = 1;
LAB_008e8bfc:
    if ((local_c7 == '\0') || (local_c6 = 1, *(char *)(in_ECX + 0x6c0) != '\0')) goto LAB_008e8c15;
  }
  iVar6 = FUN_0040b430("Show_Password_Button");
  *(byte *)(iVar6 + 0x74) = local_c6;
  iVar6 = FUN_0040b430("Back_Button");
  *(char *)(iVar6 + 0x74) = local_c7;
  local_c6 = local_c5 ^ 1;
  iVar6 = FUN_0040b430("Winstreak");
  *(byte *)(iVar6 + 0x74) = local_c6;
  if (*(int *)(in_ECX + 0x44) != 0) {
    uVar7 = FUN_0040b520("WinStreakNum");
    FUN_00408fc0(uVar7,local_c5);
  }
  iVar6 = FUN_0040b430("Best_Winstreak");
  *(byte *)(iVar6 + 0x74) = local_c6;
  if (*(int *)(in_ECX + 0x44) != 0) {
    uVar7 = FUN_0040b520("BestStreakNum");
    FUN_00408fc0(uVar7,local_c5);
  }
  local_d4 = (float)(*(int *)(local_e4 + 0x4b0e0) + -1);
  puVar5 = (undefined4 *)FUN_0040b430("ChallengeName");
  if (puVar5 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","ChallengeName");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar5,local_d4);
  }
  local_d8 = *(float *)(DAT_00c72a20 + 0x44) + *(float *)(in_ECX + 8);
  local_d4 = *(float *)(DAT_00c72a20 + 0x48) + *(float *)(in_ECX + 0xc);
  local_d0 = local_d8;
  local_cc = (undefined4 ***)local_d4;
  if (*(char *)(in_ECX + 0x119) != '\0') {
    if (*(char *)(in_ECX + 0x80) == '\0') {
      FUN_0040a030(&local_d0,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_d0,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_d0,&DAT_00c7b640,&DAT_00c7b640);
  }
  local_d8 = local_d0;
  local_d4 = (float)local_cc;
  FUN_008eba50();
  if (local_c7 == '\0') {
    if (*(int *)(in_ECX + 0x44) == 0) {
      pfVar8 = (float *)0x0;
    }
    else {
      pfVar8 = (float *)FUN_0040ace0("BackButton");
    }
    local_cc = (undefined4 ***)(pfVar8[1] + local_d4);
    local_d0 = *pfVar8 + local_d8;
    local_100 = 0;
    FUN_0095af30(DAT_00bf9444,0xf,0,0,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,0,0,
                 local_d0,local_cc,DAT_00c3793c,DAT_00c37940);
  }
  uVar3 = 0;
  do {
    FUN_008ebfb0(uVar3);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  iVar6 = FUN_008eeed0(in_ECX + 0x6a0);
  if ((*(char *)(iVar6 + 9) != '\0') &&
     (iVar6 = FUN_008eeed0(in_ECX + 0x6a0), *(char *)(iVar6 + 8) == '\n')) {
    if (*(int *)(in_ECX + 0x44) == 0) {
      FUN_00a112c0(0x10,"AnimationData is NULL\n");
    }
    if (*(int *)(*(int *)(in_ECX + 0x40) + 0x80) < 0x2b) {
      FUN_00a112c0(0x10,"LayerId out of bounds\n");
    }
    iVar6 = *(int *)(in_ECX + 0x44);
    if ((((iVar6 == 0) || (*(int *)(*(int *)(in_ECX + 0x40) + 0x80) < 0x2a)) ||
        (iVar1 = *(int *)(iVar6 + 0xe0), iVar1 < 0)) || (*(int *)(iVar6 + 0x1c) <= iVar1)) {
LAB_008e8f42:
      iVar6 = 0;
    }
    else {
      iVar12 = iVar1 * 0x10 + *(int *)(iVar6 + 0x18);
      iVar6 = *(int *)(*(int *)(in_ECX + 0x48) + iVar1 * 4);
      if ((iVar6 < 0) || (*(int *)(iVar12 + 8) <= iVar6)) goto LAB_008e8f42;
      iVar6 = iVar6 * 0x6c + *(int *)(iVar12 + 4);
    }
    local_d0 = *(float *)(iVar6 + 0x10) + local_d8;
    local_cc = (undefined4 ***)(*(float *)(iVar6 + 0x14) + local_d4);
    if (*(char *)(in_ECX + 0x67d) != '\0') {
      if (*(char *)(in_ECX + 0x5e4) == '\0') {
        FUN_0040a030(&local_d0,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_d0,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&local_d0,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  if (local_c5 != 0) {
    if (local_c7 == '\0') {
      if (*(char *)(in_ECX + 0x6c0) == '\0') {
        if (*(int *)(in_ECX + 0x44) == 0) {
          pfVar8 = (float *)0x0;
        }
        else {
          pfVar8 = (float *)FUN_0040ace0("ShowPasswordButton");
        }
        local_cc = (undefined4 ***)(pfVar8[1] + local_d4);
        local_d0 = *pfVar8 + local_d8;
        local_100 = 0;
        FUN_0095af30(DAT_00bf9444,0x1d,0,0,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,0,0,
                     local_d0,local_cc,DAT_00c3793c,DAT_00c37940);
        goto LAB_008e90a3;
      }
    }
    else {
LAB_008e90a3:
      if (*(char *)(in_ECX + 0x6c0) == '\0') goto LAB_008e910b;
    }
    if (*(int *)(in_ECX + 0x44) == 0) {
      pfVar8 = (float *)0x0;
    }
    else {
      pfVar8 = (float *)FUN_0040ace0("PasswordPosition");
    }
    local_d0 = *pfVar8 + local_d8;
    local_cc = (undefined4 ***)(pfVar8[1] + local_d4);
    FUN_0085b7f0();
  }
LAB_008e910b:
  local_cc = *(undefined4 ****)(local_e4 + 0x4b0dc);
  iVar6 = 0xa88;
  if (local_cc == (undefined4 ***)0x5) {
    iVar6 = 0xae4;
  }
  iVar6 = *(int *)(iVar6 + 0x14 + DAT_00c7169c);
  if (iVar6 == 0) {
    iVar6 = 0xa80;
    puVar13 = &DAT_00b1bb84;
    if (local_cc == (undefined4 ***)0x5) {
      iVar6 = 0x5bc;
    }
    iVar6 = *(int *)(iVar6 + 0x14 + DAT_00c7169c);
  }
  else {
    puVar13 = &DAT_00b75810;
  }
  FUN_00420a80(local_a8,puVar13,iVar6);
  local_e4 = DAT_00c7169c + 0x4ae74;
  local_c4 = 0;
  local_c0 = (undefined4 ***)0xffff;
  local_bc = 0;
  local_b8 = 0x3f800000;
  local_b4 = 0xffffffff;
  local_b0 = 0;
  local_ac = 0;
  local_14 = 0;
  local_e8 = 0;
  local_f8 = 0x3e58d8d9;
  uStack_f4 = 0x3e3cbcbd;
  uStack_f0 = 0x3e34b4b5;
  uStack_ec = 0x3f800000;
  if (*(int *)(in_ECX + 0x44) == 0) {
    pfVar8 = (float *)0x0;
  }
  else {
    pfVar8 = (float *)FUN_0040ace0("WinStreakNum");
  }
  local_e0 = local_d8 + *pfVar8;
  local_dc = local_d4 + pfVar8[1];
  FUN_00a1aec0(local_a8,&local_e0,&local_f8,&local_c4);
  iVar6 = 0xa84;
  if (local_cc == (undefined4 ***)0x5) {
    iVar6 = 0xae0;
  }
  FUN_00420a80(local_a8,&DAT_00b1bb84,*(undefined4 *)(iVar6 + 0x14 + DAT_00c7169c));
  local_cc = (undefined4 ***)(DAT_00c7169c + 0x4ae74);
  local_c4 = 0;
  local_c0 = (undefined4 ****)0xffff;
  local_bc = 0;
  local_b8 = 0x3f800000;
  local_b4 = 0xffffffff;
  local_b0 = 0;
  local_ac = 0;
  local_14 = 1;
  local_e8 = 0;
  local_f8 = 0x3e58d8d9;
  uStack_f4 = 0x3e3cbcbd;
  uStack_f0 = 0x3e34b4b5;
  uStack_ec = 0x3f800000;
  if (*(int *)(in_ECX + 0x44) == 0) {
    pfVar8 = (float *)0x0;
  }
  else {
    pfVar8 = (float *)FUN_0040ace0("BestStreakNum");
  }
  local_e0 = local_d8 + *pfVar8;
  local_dc = local_d4 + pfVar8[1];
  FUN_00a1aec0(local_a8,&local_e0,&local_f8,&local_c4);
  local_14 = 0xffffffff;
  if (*(int *)(in_ECX + 0x44) == 0) {
    pfVar8 = (float *)0x0;
  }
  else {
    pfVar8 = (float *)FUN_0040ace0("Chat Position");
  }
  local_e0 = *pfVar8 + local_d8;
  local_dc = pfVar8[1] + local_d4;
  FUN_0091e650(&local_e0,1);
  if (*(char *)(in_ECX + 0x6c8) == '\0') {
    if (*(char *)(in_ECX + 0x6c9) == '\0') {
      iVar6 = *(int *)(in_ECX + 0x6ac);
      if (iVar6 < 1) {
        if (*(int *)(in_ECX + 0x6b0) < 1) {
          pcVar15 = "#Online/WAITING_TO_START";
          goto LAB_008e9724;
        }
        if (iVar6 == 0) {
          iVar6 = *(int *)(in_ECX + 0x6b0);
        }
      }
      iVar6 = iVar6 / 0x3c + 1;
      uVar7 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#Online/GAME_STARTING_COUNTDOWN");
      FUN_00420a80(&DAT_00c82b60,uVar7,iVar6);
      puVar13 = &DAT_00c82b60;
    }
    else {
      if (*(int *)(in_ECX + 0x6cc) == 0x26) {
        pcVar15 = "#GAME_IN_PROGRESS";
        goto LAB_008e9724;
      }
      FUN_00745ca0(*(undefined4 *)(in_ECX + 0x6d4),0,0,0,*(int *)(in_ECX + 0x6e0) != 0);
      local_14 = 2;
      switch(*(undefined4 *)(in_ECX + 0x6cc)) {
      case 1:
        pcVar15 = "#RunStatus/ROOM_MEGA_SATAN";
        break;
      case 2:
        pcVar15 = "#RunStatus/ROOM_BOSS";
        break;
      case 3:
        pcVar15 = "#RunStatus/ROOM_MINIBOSS";
        break;
      case 4:
        pcVar15 = "#RunStatus/ROOM_ARCADE";
        break;
      case 5:
        pcVar15 = "#RunStatus/ROOM_DEVIL";
        break;
      case 6:
        pcVar15 = "#RunStatus/ROOM_ANGEL";
        break;
      case 7:
        pcVar15 = "#RunStatus/ROOM_BARREN";
        break;
      case 8:
        pcVar15 = "#RunStatus/ROOM_ISAACS";
        break;
      case 9:
        pcVar15 = "#RunStatus/ROOM_SHOP";
        break;
      case 10:
        pcVar15 = "#RunStatus/ROOM_BLACK_MARKET";
        break;
      case 0xb:
        pcVar15 = "#RunStatus/ROOM_ERROR";
        break;
      case 0xc:
        pcVar15 = "#RunStatus/ROOM_BOSSRUSH";
        break;
      case 0xd:
        pcVar15 = "#RunStatus/ROOM_CURSE";
        break;
      case 0xe:
        pcVar15 = "#RunStatus/ROOM_CHALLENGE";
        break;
      case 0xf:
        pcVar15 = "#RunStatus/ROOM_DICE";
        break;
      case 0x10:
        pcVar15 = "#RunStatus/ROOM_LIBRARY";
        break;
      case 0x11:
        pcVar15 = "#RunStatus/ROOM_SACRIFICE";
        break;
      case 0x12:
        pcVar15 = "#RunStatus/ROOM_TREASURE";
        break;
      case 0x13:
        pcVar15 = "#RunStatus/ROOM_CHEST";
        break;
      case 0x14:
        pcVar15 = "#RunStatus/ROOM_SECRET";
        break;
      case 0x15:
        pcVar15 = "#RunStatus/ROOM_SUPERSECRET";
        break;
      case 0x16:
        pcVar15 = "#RunStatus/ROOM_DUNGEON";
        break;
      case 0x17:
        pcVar15 = "#RunStatus/ROOM_PLANETARIUM";
        break;
      case 0x18:
        pcVar15 = "#RunStatus/ROOM_RED";
        break;
      case 0x19:
        pcVar15 = "#RunStatus/ROOM_DEATH_CERTIFICATE";
        break;
      case 0x1a:
        pcVar15 = "#RunStatus/ROOM_LIL_PORTAL";
        break;
      case 0x1b:
        pcVar15 = "#RunStatus/ROOM_MEMBER_SHOP";
        break;
      case 0x1c:
        pcVar15 = "#RunStatus/ROOM_GENESIS";
        break;
      case 0x1d:
        pcVar15 = "#RunStatus/ROOM_DOGMA";
        break;
      case 0x1e:
        pcVar15 = "#RunStatus/ROOM_BEAST";
        break;
      case 0x1f:
        pcVar15 = "#RunStatus/CHALLENGE_RUN";
        break;
      case 0x20:
        pcVar15 = "#RunStatus/GREED_MODE_NORMAL";
        break;
      case 0x21:
        pcVar15 = "#RunStatus/GREED_MODE_FIGHTING";
        break;
      case 0x22:
        pcVar15 = "#RunStatus/GREED_MODE_BOSS";
        break;
      case 0x23:
        pcVar15 = "#RunStatus/GREED_MODE_DEVIL";
        break;
      case 0x24:
        pcVar15 = "#RunStatus/GREED_MODE_ULTRA_GREED";
        break;
      case 0x25:
        pcVar15 = "#RunStatus/WON_RUN";
        break;
      default:
        pcVar15 = "#RunStatus/NORMAL_RUN";
      }
      ppppuVar9 = (undefined4 ****)FUN_009586f0(DAT_00c7169c + 0x4a920,pcVar15);
      iVar6 = *(int *)(in_ECX + 0x6cc);
      if (iVar6 == 2) {
        iVar6 = FUN_0069d200(*(undefined4 *)(in_ECX + 0x6d8));
        if (iVar6 == 0) {
LAB_008e9675:
          ppppuVar10 = ppppuVar9;
          ppppuVar9 = &local_c0;
          if (0xf < local_ac) {
            ppppuVar9 = (undefined4 ****)local_c0;
          }
          goto LAB_008e968b;
        }
        local_cc = &local_c0;
        if (0xf < local_ac) {
          local_cc = local_c0;
        }
        puVar5 = (undefined4 *)(iVar6 + 4);
        if (0xf < *(uint *)(iVar6 + 0x18)) {
          puVar5 = (undefined4 *)*puVar5;
        }
        uVar7 = FUN_009586f0(DAT_00c7169c + 0x4a920,puVar5);
        uVar11 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#RunStatus/ROOM_BOSS_SPECIFIC");
        FUN_00420a80(&DAT_00c82a60,uVar11,uVar7,local_cc);
      }
      else if (iVar6 == 0x21) {
        ppppuVar10 = &local_c0;
        if (0xf < local_ac) {
          ppppuVar10 = (undefined4 ****)local_c0;
        }
        FUN_00420a80(&DAT_00c82a60,ppppuVar9,*(undefined4 *)(in_ECX + 0x6dc),
                     *(undefined4 *)(in_ECX + 0x6e0),ppppuVar10);
      }
      else {
        if (iVar6 != 0x24) goto LAB_008e9675;
        ppppuVar10 = (undefined4 ****)&DAT_00b62fdc;
LAB_008e968b:
        FUN_00420a80(&DAT_00c82a60,ppppuVar10,ppppuVar9);
      }
      local_14 = 0xffffffff;
      puVar13 = &DAT_00c82a60;
      if (0xf < local_ac) {
        uVar3 = local_ac + 1;
        ppppuVar9 = (undefined4 ****)local_c0;
        if (0xfff < uVar3) {
          ppppuVar9 = (undefined4 ****)local_c0[-1];
          uVar3 = local_ac + 0x24;
          if ((undefined *)0x1f < (undefined *)((int)local_c0 + (-4 - (int)ppppuVar9))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(ppppuVar9,uVar3);
      }
      local_b0 = 0;
      local_ac = 0xf;
      local_c0 = (undefined4 ***)((uint)local_c0 & 0xffffff00);
    }
LAB_008e9788:
    local_cc = (undefined4 ***)(DAT_00c7169c + 0x4ae28);
    local_118 = 4;
    local_114 = 0xffff;
    local_110 = 0;
    local_10c = 0x3f800000;
    local_108 = 0xffffffff;
    local_104 = 0;
    local_100 = 0;
    local_14 = 3;
    local_e8 = 0;
    local_f8 = 0x3e58d8d9;
    uStack_f4 = 0x3e3cbcbd;
    uStack_f0 = 0x3e34b4b5;
    uStack_ec = 0x3f800000;
    if (*(int *)(in_ECX + 0x44) == 0) {
      pfVar8 = (float *)0x0;
    }
    else {
      pfVar8 = (float *)FUN_0040ace0("Countdown Position");
    }
    local_e0 = local_d8 + *pfVar8;
    local_dc = local_d4 + pfVar8[1];
    FUN_00a1aec0(puVar13,&local_e0,&local_f8,&local_118);
    local_14 = 0xffffffff;
  }
  else {
    if (*(int *)(DAT_00c7169c + 0x4b0dc) == 5) {
      pcVar15 = "#Online/RUN_STARTING_DAILY";
    }
    else {
      pcVar15 = "#Online/RUN_STARTING";
    }
LAB_008e9724:
    puVar13 = (undefined *)FUN_009586f0(DAT_00c7169c + 0x4a920,pcVar15);
    if (puVar13 != (undefined *)0x0) goto LAB_008e9788;
  }
  if (*(int **)(in_ECX + 0x95c) == (int *)0x0) goto LAB_008e99ec;
  if (*(int *)(in_ECX + 0x44) == 0) {
    pcVar14 = *(code **)(**(int **)(in_ECX + 0x95c) + 0x10);
LAB_008e989c:
    pfVar8 = (float *)&DAT_00c7b640;
  }
  else {
    pfVar8 = (float *)FUN_0040ace0("Minigame");
    pcVar14 = *(code **)(**(int **)(in_ECX + 0x95c) + 0x10);
    if (pfVar8 == (float *)0x0) goto LAB_008e989c;
  }
  local_e0 = local_d8 + *pfVar8;
  local_dc = local_d4 + pfVar8[1];
  (*pcVar14)(&local_e0);
  DAT_00c79904 = 1;
  DAT_00c79900 = 0;
  if (((byte)DAT_00c798e4 & 4) == 0) {
    DAT_00c79904 = 6;
  }
  DAT_00c79908 = 7;
  DAT_00c7990c = 1;
  DAT_00c79910 = 7;
  cVar2 = (**(code **)(**(int **)(in_ECX + 0x95c) + 0x1c))();
  if ((cVar2 != '\0') && (cVar2 = (**(code **)(**(int **)(in_ECX + 0x95c) + 0x20))(), cVar2 == '\0')
     ) {
    if ((*(int *)(in_ECX + 0x44) == 0) ||
       (pfVar8 = (float *)FUN_0040ace0("MinigameButton"), pfVar8 == (float *)0x0)) {
      pfVar8 = (float *)&DAT_00c7b640;
    }
    local_cc = (undefined4 ***)(local_d4 + pfVar8[1]);
    local_d0 = local_d8 + *pfVar8;
    local_100 = 0;
    FUN_0095af30(DAT_00bf9444,0xe,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,0,0,
                 local_d0,local_cc,DAT_00c3793c,DAT_00c37940);
  }
LAB_008e99ec:
  FUN_009c51e0();
  ExceptionList = local_1c;
  return;
}

