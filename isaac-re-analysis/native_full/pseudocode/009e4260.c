/* Static decompiler output; not original source. Address 0x009e4260 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_009e4260(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  uint local_30;
  char local_29;
  char local_28;
  char local_27;
  char local_26;
  char local_25;
  uint local_24;
  int local_20;
  uint local_1c;
  int local_18 [4];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  (**(code **)(**(int **)(in_ECX + 4) + 0x14))(local_18,1,0x10);
  piVar3 = &DAT_00b805bc;
  piVar6 = local_18;
  uVar8 = 0xc;
  do {
    if (*piVar3 != *piVar6) {
      piVar3 = &DAT_00b8060c;
      piVar6 = local_18;
      uVar8 = 0xc;
      goto LAB_009e42c4;
    }
    piVar3 = piVar3 + 1;
    piVar6 = piVar6 + 1;
    bVar11 = 3 < uVar8;
    uVar8 = uVar8 - 4;
  } while (bVar11);
  iVar7 = 7;
  local_30 = 2;
  local_20 = 7;
  goto LAB_009e4467;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar6 = piVar6 + 1;
    bVar11 = uVar8 < 4;
    uVar8 = uVar8 - 4;
    if (bVar11) break;
LAB_009e42c4:
    if (*piVar3 != *piVar6) {
      piVar3 = &DAT_00b805a8;
      piVar6 = local_18;
      uVar8 = 0xc;
      goto LAB_009e42f6;
    }
  }
  iVar7 = 7;
  local_30 = 2;
  local_20 = 7;
  goto LAB_009e4467;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar6 = piVar6 + 1;
    bVar11 = uVar8 < 4;
    uVar8 = uVar8 - 4;
    if (bVar11) break;
LAB_009e42f6:
    if (*piVar3 != *piVar6) {
      piVar3 = &DAT_00b805f8;
      piVar6 = local_18;
      uVar8 = 0xc;
      goto LAB_009e4328;
    }
  }
  iVar7 = 8;
  local_30 = 3;
  local_20 = 8;
  goto LAB_009e4467;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar6 = piVar6 + 1;
    bVar11 = uVar8 < 4;
    uVar8 = uVar8 - 4;
    if (bVar11) break;
LAB_009e4328:
    if (*piVar3 != *piVar6) {
      piVar3 = &DAT_00b805e4;
      piVar6 = local_18;
      uVar8 = 0xc;
      goto LAB_009e4360;
    }
  }
  iVar7 = 8;
  local_30 = 3;
  local_20 = 8;
  goto LAB_009e4467;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar6 = piVar6 + 1;
    bVar11 = uVar8 < 4;
    uVar8 = uVar8 - 4;
    if (bVar11) break;
LAB_009e4360:
    if (*piVar3 != *piVar6) {
      pcVar4 = "ISAACNGSAVE04   ";
      piVar6 = local_18;
      uVar8 = 0xc;
      goto LAB_009e4390;
    }
  }
  local_30 = 4;
  iVar7 = 8;
  goto LAB_009e4451;
  while( true ) {
    pcVar4 = (char *)((int)pcVar4 + 4);
    piVar6 = piVar6 + 1;
    bVar11 = uVar8 < 4;
    uVar8 = uVar8 - 4;
    if (bVar11) break;
LAB_009e4390:
    if (*(int *)pcVar4 != *piVar6) {
      piVar3 = &DAT_00b805d0;
      piVar6 = local_18;
      uVar8 = 0xc;
      goto LAB_009e43c0;
    }
  }
  local_30 = 4;
  iVar7 = 8;
  goto LAB_009e4451;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar6 = piVar6 + 1;
    bVar11 = uVar8 < 4;
    uVar8 = uVar8 - 4;
    if (bVar11) break;
LAB_009e43c0:
    if (*piVar3 != *piVar6) {
      piVar3 = &DAT_00b80500;
      piVar6 = local_18;
      uVar8 = 0xc;
      goto LAB_009e43e7;
    }
  }
  local_30 = 5;
  goto LAB_009e444c;
  while( true ) {
    piVar3 = piVar3 + 1;
    piVar6 = piVar6 + 1;
    bVar11 = uVar8 < 4;
    uVar8 = uVar8 - 4;
    if (bVar11) break;
LAB_009e43e7:
    if (*piVar3 != *piVar6) {
      piVar3 = &DAT_00b1b98c;
      piVar6 = local_18;
      uVar8 = 0xc;
      goto LAB_009e4410;
    }
  }
  local_30 = 5;
LAB_009e444c:
  iVar7 = 9;
LAB_009e4451:
  local_20 = iVar7;
  (**(code **)(**(int **)(in_ECX + 4) + 0x14))(in_ECX + 0x4a0,4,1);
LAB_009e4467:
  local_34 = 0;
  cVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  do {
    if (((cVar1 != '\0') || (local_34 < 0)) || (iVar7 <= local_34)) {
      *(undefined4 *)(in_ECX + 0x4a4) = 1;
      if (5 < local_30) {
        (**(code **)(**(int **)(in_ECX + 4) + 0x14))((undefined4 *)(in_ECX + 0x4a4),4,1);
      }
      FUN_009e4af0();
      iVar7 = 0;
      iVar2 = 1;
      iVar9 = 0;
      do {
        if (*(char *)(in_ECX + 0x268 + iVar2) == '\0') {
          if ((((iVar2 == 0x114) || (iVar2 == 0x14d)) ||
              ((iVar2 == 0x14e || ((iVar2 == 0x14f || (iVar2 == 0x11b)))))) || (iVar2 == 0x14b)) {
            iVar9 = iVar9 + 1;
          }
          else if (((iVar2 == 0x2b) || (iVar2 == 0x3d)) || (iVar2 == 0xeb)) {
            iVar7 = iVar7 + 1;
          }
        }
        else {
          iVar7 = iVar7 + 1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x15b);
      iVar7 = iVar9 + iVar7;
      if (0x159 < iVar7) {
        iVar5 = 0;
        iVar2 = 1;
        iVar7 = 0;
        do {
          if (*(char *)(in_ECX + 0x38 + iVar2) == '\0') {
            if ((((iVar2 == 0x81) || (iVar2 == 0x82)) ||
                (((iVar2 == 0x83 || ((iVar2 == 0x84 || (iVar2 == 0x85)))) || (iVar2 == 0x9c)))) ||
               (((iVar2 == 0x52 || (iVar2 == 0x54)) || (iVar2 == 0xaf)))) {
              iVar7 = iVar7 + 1;
            }
          }
          else {
            iVar5 = iVar5 + 1;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < 0xb3);
        iVar7 = iVar7 + iVar5;
        if (0xb0 < iVar7) {
          *(undefined1 *)(in_ECX + 0x7d) = 1;
        }
        if ((0xb0 < iVar5) && (iVar9 == 0)) {
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      return CONCAT31((int3)((uint)iVar7 >> 8),1);
    }
    (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_34,4,1);
    local_24 = 0;
    (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_24,4,1);
    if (local_24 != 0) {
      switch(local_34) {
      case 1:
        local_1c = 0;
        (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_1c,4,1);
        bVar11 = local_1c == 0xb3;
        if (!bVar11) {
          FUN_00a112c0(1,"Different number of achievements %d/%d\n",local_1c,0xb3);
          bVar11 = local_1c == 0xb3;
        }
        if (0xb2 < local_1c && !bVar11) {
          local_1c = 0xb3;
        }
        uVar8 = 0;
        if (local_1c != 0) {
          do {
            if (local_24 <= uVar8) break;
            (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_25,1,1);
            *(bool *)(in_ECX + 0x38 + uVar8) = '\0' < local_25;
            uVar8 = uVar8 + 1;
          } while (uVar8 < local_1c);
        }
        break;
      case 2:
        local_1c = 0;
        (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_1c,4,1);
        bVar11 = local_1c == 0x5f;
        if (!bVar11) {
          FUN_00a112c0(1,"Different number of counters %d/%d\n",local_1c,0x5f);
          bVar11 = local_1c == 0x5f;
        }
        if (0x5e < local_1c && !bVar11) {
          local_1c = 0x5f;
        }
        uVar8 = 0;
        iVar7 = local_20;
        if (local_1c != 0) {
          uVar10 = 0;
          do {
            iVar7 = local_20;
            if (local_24 <= uVar10) break;
            (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_38,4,1);
            uVar8 = uVar8 + 1;
            *(undefined4 *)(in_ECX + 0xec + uVar10) = local_38;
            uVar10 = uVar10 + 4;
            iVar7 = local_20;
          } while (uVar8 < local_1c);
        }
        break;
      case 3:
        local_1c = 0;
        (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_1c,4,1);
        bVar11 = local_1c == 0xc;
        if (!bVar11) {
          FUN_00a112c0(1,"Different number of counters %d/%d\n",local_1c,0xc);
          bVar11 = local_1c == 0xc;
        }
        if (0xb < local_1c && !bVar11) {
          local_1c = 0xc;
        }
        uVar8 = 0;
        iVar7 = local_20;
        if (local_1c != 0) {
          uVar10 = 0;
          do {
            iVar7 = local_20;
            if (local_24 <= uVar10) break;
            (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_3c,4,1);
            uVar8 = uVar8 + 1;
            *(undefined4 *)(in_ECX + 0x3c4 + uVar10) = local_3c;
            uVar10 = uVar10 + 4;
            iVar7 = local_20;
          } while (uVar8 < local_1c);
        }
        break;
      case 4:
        local_1c = 0;
        (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_1c,4,1);
        bVar11 = local_1c == 0x15b;
        if (!bVar11) {
          FUN_00a112c0(1,"Different number of collectibles in collection %d/%d\n",local_1c,0x15b);
          bVar11 = local_1c == 0x15b;
        }
        if (0x15a < local_1c && !bVar11) {
          local_1c = 0x15b;
        }
        uVar8 = 0;
        if (local_1c != 0) {
          do {
            if (local_24 <= uVar8) break;
            (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_26,1,1);
            *(bool *)(in_ECX + 0x268 + uVar8) = '\0' < local_26;
            uVar8 = uVar8 + 1;
          } while (uVar8 < local_1c);
        }
        break;
      case 5:
        local_1c = 0;
        (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_1c,4,1);
        bVar11 = local_1c == 7;
        if (!bVar11) {
          FUN_00a112c0(1,"Different number of minibosses %d/%d\n",local_1c,7);
          bVar11 = local_1c == 7;
        }
        if (6 < local_1c && !bVar11) {
          local_1c = 7;
        }
        uVar8 = 0;
        if (local_1c != 0) {
          do {
            if (local_24 <= uVar8) break;
            (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_27,1,1);
            *(bool *)(in_ECX + 0x3f4 + uVar8) = '\0' < local_27;
            uVar8 = uVar8 + 1;
          } while (uVar8 < local_1c);
        }
        break;
      case 6:
        local_1c = 0;
        (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_1c,4,1);
        bVar11 = local_1c == 0x39;
        if (!bVar11) {
          FUN_00a112c0(1,"Different number of minibosses %d/%d\n",local_1c,0x39);
          bVar11 = local_1c == 0x39;
        }
        if (0x38 < local_1c && !bVar11) {
          local_1c = 0x39;
        }
        uVar8 = 0;
        if (local_1c != 0) {
          do {
            if (local_24 <= uVar8) break;
            (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_28,1,1);
            *(bool *)(in_ECX + 0x3fb + uVar8) = '\0' < local_28;
            uVar8 = uVar8 + 1;
          } while (uVar8 < local_1c);
        }
        break;
      case 7:
        local_1c = 0;
        (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_1c,4,1);
        bVar11 = local_1c == 0x15;
        if (!bVar11) {
          FUN_00a112c0(1,"Different number of challenges %d/%d\n",local_1c,0x15);
          bVar11 = local_1c == 0x15;
        }
        if (0x14 < local_1c && !bVar11) {
          local_1c = 0x15;
        }
        uVar8 = 0;
        if (local_1c != 0) {
          do {
            if (local_24 <= uVar8) break;
            (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_29,1,1);
            *(bool *)(in_ECX + 0x434 + uVar8) = '\0' < local_29;
            uVar8 = uVar8 + 1;
          } while (uVar8 < local_1c);
        }
        break;
      case 8:
        local_1c = 0;
        (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_1c,4,1);
        bVar11 = local_1c == 0x14;
        if (!bVar11) {
          FUN_00a112c0(1,"Different number of cutscenes %d/%d\n",local_1c,0x14);
          bVar11 = local_1c == 0x14;
        }
        if (0x13 < local_1c && !bVar11) {
          local_1c = 0x14;
        }
        uVar8 = 0;
        iVar7 = local_20;
        if (local_1c != 0) {
          uVar10 = 0;
          do {
            iVar7 = local_20;
            if (local_24 <= uVar10) break;
            (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_40,4,1);
            uVar8 = uVar8 + 1;
            *(undefined4 *)(in_ECX + 0x44c + uVar10) = local_40;
            uVar10 = uVar10 + 4;
            iVar7 = local_20;
          } while (uVar8 < local_1c);
        }
        break;
      case 9:
        local_1c = 0;
        (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_1c,4,1);
        bVar11 = local_1c == 1;
        if (!bVar11) {
          FUN_00a112c0(1,"Different number of settings %d/%d\n",local_1c,1);
          bVar11 = local_1c == 1;
        }
        if (local_1c != 0 && !bVar11) {
          local_1c = 1;
        }
        uVar8 = 0;
        iVar7 = local_20;
        if (local_1c != 0) {
          uVar10 = 0;
          do {
            iVar7 = local_20;
            if (local_24 <= uVar10) break;
            (**(code **)(**(int **)(in_ECX + 4) + 0x14))(&local_44,4,1);
            uVar8 = uVar8 + 1;
            *(undefined4 *)(in_ECX + 0x49c + uVar10) = local_44;
            uVar10 = uVar10 + 4;
            iVar7 = local_20;
          } while (uVar8 < local_1c);
        }
      }
    }
    cVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  } while( true );
LAB_009e4410:
  if (*piVar3 == *piVar6) goto code_r0x009e4416;
  piVar3 = &DAT_00b80560;
  piVar6 = local_18;
  uVar8 = 0xc;
  do {
    if (*piVar3 != *piVar6) {
      uVar8 = FUN_00a112c0(1,"RebirthPersistentGameData wrong file header (%.16s)\n",local_18);
      return uVar8 & 0xffffff00;
    }
    piVar3 = piVar3 + 1;
    piVar6 = piVar6 + 1;
    bVar11 = 3 < uVar8;
    uVar8 = uVar8 - 4;
  } while (bVar11);
LAB_009e4445:
  local_30 = 6;
  goto LAB_009e444c;
code_r0x009e4416:
  piVar3 = piVar3 + 1;
  piVar6 = piVar6 + 1;
  bVar11 = uVar8 < 4;
  uVar8 = uVar8 - 4;
  if (bVar11) goto LAB_009e4445;
  goto LAB_009e4410;
}

