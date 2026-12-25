/* Static decompiler output; not original source. Address 0x009997c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009997c0(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_ECX;
  int extraout_ECX;
  char *pcVar5;
  int extraout_EDX;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  int local_88;
  uint local_84;
  undefined8 local_74;
  int local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c [4];
  undefined4 local_2c;
  uint local_28;
  char local_24 [12];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0d825;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (DAT_00c71678[0x8e9d] != 0) {
    FUN_009b7500(local_14);
  }
  *in_ECX = 2;
  *(undefined1 *)(in_ECX + 0x47) = 1;
  FUN_004239b0(1);
  if (*(int *)(extraout_EDX + 0x4b3d8) == *(int *)(extraout_EDX + 0x4b3dc)) {
    *(undefined4 *)(extraout_ECX + 0x11c) = 3;
    uVar3 = 2;
  }
  else {
    *(code **)(extraout_ECX + 0x264) = FUN_008cb190;
    uVar3 = 6;
    *(undefined4 **)(extraout_ECX + 0x268) = in_ECX;
    *(undefined4 *)(extraout_ECX + 0x118) = 0x42c00000;
    *(undefined4 *)(extraout_ECX + 0x114) = 0x42c00000;
  }
  *(undefined4 *)(extraout_ECX + 0x24c) = uVar3;
  pcVar8 = "gfx/ui/DeedsDeathScreen.anm2";
  if (*(int *)(extraout_EDX + 0x4b3d8) == *(int *)(extraout_EDX + 0x4b3dc)) {
    pcVar8 = "gfx/ui/Death Screen.anm2";
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = 0;
  pcVar5 = pcVar8;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  FUN_0040ccd0(pcVar8,(int)pcVar5 - (int)(pcVar8 + 1));
  local_8 = 0;
  FUN_0040bd50(local_3c,1);
  local_8 = 0xffffffff;
  if (0xf < local_28) {
    uVar6 = local_28 + 1;
    uVar7 = local_3c[0];
    if (0xfff < uVar6) {
      uVar7 = *(uint *)(local_3c[0] - 4);
      uVar6 = local_28 + 0x24;
      if (0x1f < (local_3c[0] - uVar7) - 4) {
LAB_009998fd:
        local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar7,uVar6);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = local_3c[0] & 0xffffff00;
  iVar4 = *DAT_00c71678;
  if ((DAT_00c71678[0x9a72] == 2) || (iVar9 = iVar4, DAT_00c71678[0x9a72] == 3)) {
    if (iVar4 < 5) {
      iVar9 = iVar4 * 2 + -1;
    }
    else {
      iVar9 = 0;
      if (iVar4 == 5) {
        iVar9 = 10;
      }
    }
  }
  cVar2 = FUN_0040a5d0("Diary",1);
  if (((cVar2 != '\0') && (in_ECX[0xf] != 0)) && (FUN_00408e00(), in_ECX[0xf] != 0)) {
    *(undefined1 *)(in_ECX + 0x13) = 0;
  }
  if ((iVar9 < 9) && ((DAT_00c71678[1] == 4 || (DAT_00c71678[1] == 5)))) {
    switch(iVar9) {
    case 1:
    case 2:
      break;
    case 3:
    case 4:
      break;
    case 5:
    case 6:
      break;
    case 7:
    case 8:
      break;
    default:
      goto code_r0x009999d4;
    }
  }
  else {
code_r0x009999d4:
    switch(iVar9) {
    case 1:
    case 2:
      break;
    case 3:
    case 4:
      break;
    case 5:
    case 6:
      break;
    case 7:
    case 8:
      break;
    case 9:
      break;
    default:
      break;
    case 0xc:
      break;
    case 0xd:
    }
  }
  iVar4 = DAT_00c71678[0x6ec9];
  if (iVar4 == 0) {
    iVar4 = FUN_00417870(0);
  }
  if (*(int *)(iVar4 + 0x13c0) == 0x28) {
    iVar4 = *(int *)(iVar4 + 0x1e68);
  }
  FUN_00a112c0(1,"Game Over. Killed by (%d.%d) spawned by (%d.%d) damage flags (%d)\n",
               *(undefined4 *)(iVar4 + 0x167c),*(undefined4 *)(iVar4 + 0x1680),
               *(undefined4 *)(iVar4 + 0x1684),*(undefined4 *)(iVar4 + 0x1688),
               *(undefined4 *)(iVar4 + 0x16a8),*(undefined4 *)(iVar4 + 0x16ac));
  local_84 = 0;
  if (((((*(int *)(iVar4 + 0x167c) == 0) ||
        (local_84 = FUN_00694fb0(*(int *)(iVar4 + 0x167c),*(undefined4 *)(iVar4 + 0x1680),0),
        local_84 == 0)) || (*(int *)(local_84 + 100) == -1)) &&
      ((((*(int *)(iVar4 + 0x1684) == 0 ||
         (local_84 = FUN_00694fb0(*(int *)(iVar4 + 0x1684),*(undefined4 *)(iVar4 + 0x1688),0),
         local_84 == 0)) || (*(int *)(local_84 + 100) == -1)) && (local_84 == 0)))) ||
     (bVar1 = true, *(char *)(local_84 + 0x2c) == '\0')) {
    bVar1 = false;
  }
  local_18 = *(undefined4 *)(iVar4 + 0x13c0);
  if (DAT_00c71678[0x6ee2] == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
  }
  if ((in_ECX[0xf] != 0) &&
     ((1 < *(int *)(in_ECX[0xe] + 0x80) ||
      (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 1 < *(int *)(in_ECX[0xe] + 0x80))))) {
    iVar4 = in_ECX[0xf];
    iVar9 = *(int *)(iVar4 + 0x3c);
    if ((iVar4 == 0) || ((iVar9 < 0 || (*(int *)(iVar4 + 0x1c) <= iVar9)))) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(in_ECX[0x10] + iVar9 * 4) = 0;
    FUN_00408b90(iVar9);
  }
  if ((in_ECX[0xf] != 0) &&
     ((2 < *(int *)(in_ECX[0xe] + 0x80) ||
      (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 2 < *(int *)(in_ECX[0xe] + 0x80))))) {
    iVar4 = in_ECX[0xf];
    iVar9 = *(int *)(iVar4 + 0x40);
    if ((iVar4 == 0) || ((iVar9 < 0 || (*(int *)(iVar4 + 0x1c) <= iVar9)))) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(in_ECX[0x10] + iVar9 * 4) = 0;
    FUN_00408b90(iVar9);
  }
  if (((8 < (uint)in_ECX[0x22]) && (in_ECX[0xf] != 0)) &&
     ((8 < *(int *)(in_ECX[0xe] + 0x80) ||
      (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 8 < *(int *)(in_ECX[0xe] + 0x80))))) {
    iVar4 = in_ECX[0xf];
    iVar9 = *(int *)(iVar4 + 0x58);
    if (((iVar4 == 0) || (iVar9 < 0)) || (*(int *)(iVar4 + 0x1c) <= iVar9)) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(in_ECX[0x10] + iVar9 * 4) = 0;
    FUN_00408b90(iVar9);
  }
  iVar4 = FUN_0040b220(3);
  *(undefined1 *)(iVar4 + 0x74) = 0;
  iVar4 = FUN_0040b220(5);
  *(undefined1 *)(iVar4 + 0x74) = 0;
  if (bVar1) {
    iVar4 = FUN_0040b220(3);
    *(undefined1 *)(iVar4 + 0x74) = 1;
    if ((in_ECX[0xf] == 0) ||
       ((*(int *)(in_ECX[0xe] + 0x80) < 4 &&
        (FUN_00a112c0(0x10,"LayerId out of bounds\n"), *(int *)(in_ECX[0xe] + 0x80) < 4))))
    goto LAB_00999f34;
    iVar4 = in_ECX[0xf];
    iVar9 = *(int *)(iVar4 + 0x44);
  }
  else {
    iVar4 = FUN_0040b220(5);
    *(undefined1 *)(iVar4 + 0x74) = 1;
    if ((in_ECX[0xf] == 0) ||
       ((*(int *)(in_ECX[0xe] + 0x80) < 6 &&
        (FUN_00a112c0(0x10,"LayerId out of bounds\n"), *(int *)(in_ECX[0xe] + 0x80) < 6))))
    goto LAB_00999f34;
    iVar4 = in_ECX[0xf];
    iVar9 = *(int *)(iVar4 + 0x4c);
  }
  if (((iVar4 == 0) || (iVar9 < 0)) || (*(int *)(iVar4 + 0x1c) <= iVar9)) {
    FUN_00a112c0(0x10,"id out of bounds\n");
  }
  *(undefined4 *)(in_ECX[0x10] + iVar9 * 4) = 0;
  FUN_00408b90(iVar9);
LAB_00999f34:
  if (((local_84 != 0) && (*(int *)(local_84 + 0x160) != 0)) &&
     (*(char *)(local_84 + 0x164) != '\0')) {
    iVar4 = FUN_0040b220(3);
    *(undefined1 *)(iVar4 + 0x74) = 0;
    iVar4 = FUN_0040b220(5);
    *(undefined1 *)(iVar4 + 0x74) = 0;
    if ((in_ECX[0xf] != 0) &&
       ((5 < *(int *)(in_ECX[0xe] + 0x80) ||
        (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 5 < *(int *)(in_ECX[0xe] + 0x80))))) {
      iVar4 = in_ECX[0xf];
      iVar9 = *(int *)(iVar4 + 0x4c);
      if ((iVar4 == 0) || ((iVar9 < 0 || (*(int *)(iVar4 + 0x1c) <= iVar9)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
      *(undefined4 *)(in_ECX[0x10] + iVar9 * 4) = 0;
      FUN_00408b90(iVar9);
    }
    in_ECX[0x4b] = local_84;
  }
  if ((in_ECX[0xf] != 0) &&
     ((4 < *(int *)(in_ECX[0xe] + 0x80) ||
      (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 4 < *(int *)(in_ECX[0xe] + 0x80))))) {
    iVar4 = in_ECX[0xf];
    iVar9 = *(int *)(iVar4 + 0x48);
    if ((iVar4 == 0) || ((iVar9 < 0 || (*(int *)(iVar4 + 0x1c) <= iVar9)))) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(in_ECX[0x10] + iVar9 * 4) = 0;
    FUN_00408b90(iVar9);
  }
  if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
    FUN_0091c7e0();
  }
  if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
    iVar4 = in_ECX[0x49];
    iVar9 = in_ECX[0x48];
    if (iVar9 != iVar4) {
      do {
        FUN_0040d040();
        iVar9 = iVar9 + 0x38;
      } while (iVar9 != iVar4);
      iVar9 = in_ECX[0x48];
    }
    in_ECX[0x49] = iVar9;
    local_84 = 0;
    iVar4 = DAT_00c71678[0x6ef9] - DAT_00c71678[0x6ef8] >> 0x1f;
    if ((DAT_00c71678[0x6ef9] - DAT_00c71678[0x6ef8]) / 0x68 + iVar4 != iVar4) {
      local_88 = 0;
      do {
        piVar10 = DAT_00c71678;
        local_74 = 0;
        local_5c = 0;
        local_58 = 0xf;
        local_6c = 0;
        local_44 = 0;
        local_54 = 0x3f800000;
        uStack_50 = 0x3f800000;
        uStack_4c = 0x3f800000;
        uStack_48 = 0x3f800000;
        local_40 = 1;
        local_8 = 1;
        if (in_ECX[0x49] == in_ECX[0x4a]) {
          FUN_008cb420(in_ECX[0x49],&local_74);
          piVar10 = DAT_00c71678;
        }
        else {
          FUN_008cb3a0();
          in_ECX[0x49] = in_ECX[0x49] + 0x38;
        }
        local_8 = 0xffffffff;
        if (0xf < local_58) {
          uVar7 = local_58 + 1;
          iVar4 = local_6c;
          if (0xfff < uVar7) {
            iVar4 = *(int *)(local_6c + -4);
            uVar7 = local_58 + 0x24;
            if (0x1f < (local_6c - iVar4) - 4U) goto LAB_009998fd;
          }
          FUN_00aef15c(iVar4,uVar7);
          piVar10 = DAT_00c71678;
        }
        uVar3 = *(undefined4 *)(local_88 + 4 + piVar10[0x6ef8]);
        iVar4 = in_ECX[0x49];
        *(undefined4 *)(iVar4 + -0x38) = *(undefined4 *)(local_88 + piVar10[0x6ef8]);
        iVar9 = DAT_00c7169c;
        *(undefined4 *)(iVar4 + -0x34) = uVar3;
        iVar4 = in_ECX[0x49];
        if (*(int *)(iVar9 + 0x4b3d8) == *(int *)(iVar9 + 0x4b3dc)) {
          iVar4 = FUN_009baaa0(*(undefined4 *)(iVar4 + -0x38));
          FUN_0041e420(local_24,0x10,"Player %d",iVar4 + 1);
          pcVar8 = local_24;
          do {
            cVar2 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar2 != '\0');
          iVar4 = (int)pcVar8 - (int)(local_24 + 1);
          pcVar8 = local_24;
        }
        else {
          pcVar8 = (char *)FUN_0090f5f0(*(undefined4 *)(iVar4 + -0x38),
                                        *(undefined4 *)(iVar4 + -0x34),iVar9 + 0x4ae28,0x50);
          pcVar5 = pcVar8;
          do {
            cVar2 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar2 != '\0');
          iVar4 = (int)pcVar5 - (int)(pcVar8 + 1);
        }
        FUN_0040ccd0(pcVar8,iVar4);
        local_84 = local_84 + 1;
        local_88 = local_88 + 0x68;
      } while (local_84 < (uint)((DAT_00c71678[0x6ef9] - DAT_00c71678[0x6ef8]) / 0x68));
    }
  }
  ExceptionList = local_10;
  return;
}

