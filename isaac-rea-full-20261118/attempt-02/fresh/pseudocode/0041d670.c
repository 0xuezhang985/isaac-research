/* Static decompiler output; not original source. Address 0x0041d670 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0041d670(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  char local_2e;
  char local_2d;
  char local_2c;
  char local_2b;
  char local_2a;
  char local_29;
  uint local_28;
  int local_24;
  uint local_20;
  int local_1c [4];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x14))(local_1c,1,0x10);
  piVar3 = &DAT_00b1b98c;
  piVar4 = local_1c;
  uVar5 = 0xc;
  do {
    if (*piVar3 != *piVar4) {
      piVar3 = &DAT_00b1b9a0;
      piVar4 = local_1c;
      uVar5 = 0xc;
      goto LAB_0041d6d1;
    }
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar7 = 3 < uVar5;
    uVar5 = uVar5 - 4;
  } while (bVar7);
  uVar5 = 6;
  local_34 = 9;
  goto LAB_0041d717;
LAB_0041d6d1:
  if (*piVar3 == *piVar4) goto code_r0x0041d6d7;
  piVar3 = &DAT_00b1b9b4;
  piVar4 = local_1c;
  uVar5 = 0xc;
  do {
    if (*piVar3 != *piVar4) {
      FUN_00a112c0(1,"AfterbirthPersistentGameData wrong file header (%.16s)\n",local_1c);
      return 0;
    }
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar7 = 3 < uVar5;
    uVar5 = uVar5 - 4;
  } while (bVar7);
  uVar5 = 8;
  goto LAB_0041d710;
code_r0x0041d6d7:
  piVar3 = piVar3 + 1;
  piVar4 = piVar4 + 1;
  bVar7 = uVar5 < 4;
  uVar5 = uVar5 - 4;
  if (bVar7) goto code_r0x0041d6e2;
  goto LAB_0041d6d1;
code_r0x0041d6e2:
  uVar5 = 7;
LAB_0041d710:
  local_34 = 10;
LAB_0041d717:
  iVar2 = FUN_00683580(0x10,4);
  (**(code **)(*param_1 + 0xc))(0xfffffffc,2);
  local_3c = 0;
  (**(code **)(*param_1 + 0x14))(&local_3c,4,1);
  if ((7 < uVar5) && (local_3c != iVar2)) {
    FUN_00a112c0(1,"[warn] AfterbirthPersistentGameData checksum invalid!\n");
    return 0;
  }
  (**(code **)(*param_1 + 0xc))(0x10,0);
  iVar2 = local_24;
  (**(code **)(*param_1 + 0x14))(local_24 + 0x6dc,4,1);
  local_38 = 0;
  cVar1 = (**(code **)(*param_1 + 0x10))();
  do {
    if (((cVar1 != '\0') || (local_38 < 0)) || (local_34 <= local_38)) {
      (**(code **)(*param_1 + 0x14))(iVar2 + 0x6e0,4,1);
      return 1;
    }
    (**(code **)(*param_1 + 0x14))(&local_38,4,1);
    local_28 = 0;
    (**(code **)(*param_1 + 0x14))(&local_28,4,1);
    if (local_28 != 0) {
      switch(local_38) {
      case 1:
        local_20 = 0;
        (**(code **)(*param_1 + 0x14))(&local_20,4,1);
        bVar7 = local_20 == 0x115;
        if (!bVar7) {
          FUN_00a112c0(1,"Different number of achievements %d/%d\n",local_20,0x115);
          bVar7 = local_20 == 0x115;
        }
        if (0x114 < local_20 && !bVar7) {
          local_20 = 0x115;
        }
        uVar5 = 0;
        if (local_20 != 0) {
          do {
            if (local_28 <= uVar5) break;
            (**(code **)(*param_1 + 0x14))(&local_29,1,1);
            *(bool *)(iVar2 + 0x38 + uVar5) = '\0' < local_29;
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_20);
        }
        break;
      case 2:
        local_20 = 0;
        (**(code **)(*param_1 + 0x14))(&local_20,4,1);
        bVar7 = local_20 == 0xa2;
        if (!bVar7) {
          FUN_00a112c0(1,"Different number of counters %d/%d\n",local_20,0xa2);
          bVar7 = local_20 == 0xa2;
        }
        if (0xa1 < local_20 && !bVar7) {
          local_20 = 0xa2;
        }
        uVar5 = 0;
        iVar2 = local_24;
        if (local_20 != 0) {
          uVar6 = 0;
          do {
            iVar2 = local_24;
            if (local_28 <= uVar6) break;
            (**(code **)(*param_1 + 0x14))(&local_40,4,1);
            uVar5 = uVar5 + 1;
            *(undefined4 *)(local_24 + 0x150 + uVar6) = local_40;
            uVar6 = uVar6 + 4;
            iVar2 = local_24;
          } while (uVar5 < local_20);
        }
        break;
      case 3:
        local_20 = 0;
        (**(code **)(*param_1 + 0x14))(&local_20,4,1);
        bVar7 = local_20 == 0xc;
        if (!bVar7) {
          FUN_00a112c0(1,"Different number of counters %d/%d\n",local_20,0xc);
          bVar7 = local_20 == 0xc;
        }
        if (0xb < local_20 && !bVar7) {
          local_20 = 0xc;
        }
        uVar5 = 0;
        iVar2 = local_24;
        if (local_20 != 0) {
          uVar6 = 0;
          do {
            iVar2 = local_24;
            if (local_28 <= uVar6) break;
            (**(code **)(*param_1 + 0x14))(&local_44,4,1);
            uVar5 = uVar5 + 1;
            *(undefined4 *)(local_24 + 0x594 + uVar6) = local_44;
            uVar6 = uVar6 + 4;
            iVar2 = local_24;
          } while (uVar5 < local_20);
        }
        break;
      case 4:
        local_20 = 0;
        (**(code **)(*param_1 + 0x14))(&local_20,4,1);
        bVar7 = local_20 == 0x1ba;
        if (!bVar7) {
          FUN_00a112c0(1,"Different number of collectibles in collection %d/%d\n",local_20,0x1ba);
          bVar7 = local_20 == 0x1ba;
        }
        if (0x1b9 < local_20 && !bVar7) {
          local_20 = 0x1ba;
        }
        uVar5 = 0;
        if (local_20 != 0) {
          do {
            if (local_28 <= uVar5) break;
            (**(code **)(*param_1 + 0x14))(&local_2a,1,1);
            *(bool *)(iVar2 + 0x3d8 + uVar5) = '\0' < local_2a;
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_20);
        }
        break;
      case 5:
        local_20 = 0;
        (**(code **)(*param_1 + 0x14))(&local_20,4,1);
        bVar7 = local_20 == 7;
        if (!bVar7) {
          FUN_00a112c0(1,"Different number of minibosses %d/%d\n",local_20,7);
          bVar7 = local_20 == 7;
        }
        if (6 < local_20 && !bVar7) {
          local_20 = 7;
        }
        uVar5 = 0;
        if (local_20 != 0) {
          do {
            if (local_28 <= uVar5) break;
            (**(code **)(*param_1 + 0x14))(&local_2b,1,1);
            *(bool *)(iVar2 + 0x5c4 + uVar5) = '\0' < local_2b;
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_20);
        }
        break;
      case 6:
        local_20 = 0;
        (**(code **)(*param_1 + 0x14))(&local_20,4,1);
        bVar7 = local_20 == 0x43;
        if (!bVar7) {
          FUN_00a112c0(1,"Different number of minibosses %d/%d\n",local_20,0x43);
          bVar7 = local_20 == 0x43;
        }
        if (0x42 < local_20 && !bVar7) {
          local_20 = 0x43;
        }
        uVar5 = 0;
        if (local_20 != 0) {
          do {
            if (local_28 <= uVar5) break;
            (**(code **)(*param_1 + 0x14))(&local_2c,1,1);
            *(bool *)(iVar2 + 0x5cb + uVar5) = '\0' < local_2c;
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_20);
        }
        break;
      case 7:
        local_20 = 0;
        (**(code **)(*param_1 + 0x14))(&local_20,4,1);
        bVar7 = local_20 == 0x1f;
        if (!bVar7) {
          FUN_00a112c0(1,"Different number of challenges %d/%d\n",local_20,0x1f);
          bVar7 = local_20 == 0x1f;
        }
        if (0x1e < local_20 && !bVar7) {
          local_20 = 0x1f;
        }
        uVar5 = 0;
        if (local_20 != 0) {
          do {
            if (local_28 <= uVar5) break;
            (**(code **)(*param_1 + 0x14))(&local_2d,1,1);
            *(bool *)(iVar2 + 0x60e + uVar5) = '\0' < local_2d;
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_20);
        }
        break;
      case 8:
        local_20 = 0;
        (**(code **)(*param_1 + 0x14))(&local_20,4,1);
        bVar7 = local_20 == 0x16;
        if (!bVar7) {
          FUN_00a112c0(1,"Different number of cutscenes %d/%d\n",local_20,0x16);
          bVar7 = local_20 == 0x16;
        }
        if (0x15 < local_20 && !bVar7) {
          local_20 = 0x16;
        }
        uVar5 = 0;
        iVar2 = local_24;
        if (local_20 != 0) {
          uVar6 = 0;
          do {
            iVar2 = local_24;
            if (local_28 <= uVar6) break;
            (**(code **)(*param_1 + 0x14))(&local_48,4,1);
            uVar5 = uVar5 + 1;
            *(undefined4 *)(local_24 + 0x630 + uVar6) = local_48;
            uVar6 = uVar6 + 4;
            iVar2 = local_24;
          } while (uVar5 < local_20);
        }
        break;
      case 9:
        local_20 = 0;
        (**(code **)(*param_1 + 0x14))(&local_20,4,1);
        bVar7 = local_20 == 1;
        if (!bVar7) {
          FUN_00a112c0(1,"Different number of settings %d/%d\n",local_20,1);
          bVar7 = local_20 == 1;
        }
        if (local_20 != 0 && !bVar7) {
          local_20 = 1;
        }
        uVar5 = 0;
        iVar2 = local_24;
        if (local_20 != 0) {
          uVar6 = 0;
          do {
            iVar2 = local_24;
            if (local_28 <= uVar6) break;
            (**(code **)(*param_1 + 0x14))(&local_4c,4,1);
            uVar5 = uVar5 + 1;
            *(undefined4 *)(local_24 + 0x688 + uVar6) = local_4c;
            uVar6 = uVar6 + 4;
            iVar2 = local_24;
          } while (uVar5 < local_20);
        }
        break;
      case 10:
        local_20 = 0;
        (**(code **)(*param_1 + 0x14))(&local_20,4,1);
        bVar7 = local_20 == 0x4d;
        if (!bVar7) {
          FUN_00a112c0(1,"Different number of special seeds %d/%d\n",local_20,0x4d);
          bVar7 = local_20 == 0x4d;
        }
        if (0x4c < local_20 && !bVar7) {
          local_20 = 0x4d;
        }
        uVar5 = 0;
        if (local_20 != 0) {
          do {
            if (local_28 <= uVar5) break;
            (**(code **)(*param_1 + 0x14))(&local_2e,1,1);
            *(bool *)(iVar2 + 0x68c + uVar5) = '\0' < local_2e;
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_20);
        }
      }
    }
    cVar1 = (**(code **)(*param_1 + 0x10))();
  } while( true );
}

