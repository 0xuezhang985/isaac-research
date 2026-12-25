/* Static decompiler output; not original source. Address 0x00984550 */

/* WARNING: Removing unreachable block (ram,0x00985916) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00984550(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int in_ECX;
  float fVar11;
  int iVar12;
  uint uVar13;
  float fVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float *local_70;
  undefined1 local_68 [8];
  float local_60;
  float local_5c;
  float local_58;
  undefined4 *local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0ce51;
  local_1c = ExceptionList;
  uVar13 = *(uint *)(in_ECX + 8);
  if (uVar13 != 1) {
    if (9 < uVar13) {
      if (0xd < uVar13) {
        return;
      }
      ExceptionList = &local_1c;
      puStack_20 = &stack0xfffffffc;
      FUN_00823080(uVar13 - 10);
      ExceptionList = local_1c;
      return;
    }
    if (uVar13 != 9) {
      if (uVar13 != 3) {
        return;
      }
      ExceptionList = &local_1c;
      FUN_0074eaf0(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
      ExceptionList = local_1c;
      return;
    }
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    uVar5 = FUN_00709df0(local_68);
    iVar8 = FUN_00703ab0(uVar5,1,0,0);
    if (iVar8 == 0) {
      iVar8 = FUN_00417870(0);
    }
    iVar12 = *(int *)(DAT_00c71678[0x60c0] + 0x12c4) + *(int *)(DAT_00c71678[0x60c0] + 0x12c0);
    iVar10 = 0;
    if (0 < iVar12) {
      iVar10 = iVar12;
    }
    if (iVar10 < 1) {
      ExceptionList = local_1c;
      return;
    }
    FUN_009568e0(0x10b,0x14,0,0x3f800000);
    FUN_009568e0(0x21,0x14,0,0x3f800000);
    FUN_00703670(0xf);
    FUN_0060af00(0xffffffff,0);
    FUN_006a92a0(iVar8);
    ExceptionList = local_1c;
    return;
  }
  uVar13 = *(uint *)(in_ECX + 0x14);
  local_2c = 7;
  if (uVar13 == 0) {
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  uVar13 = uVar13 >> 5 ^ uVar13;
  uVar13 = uVar13 << 9 ^ uVar13;
  fVar14 = (float)(uVar13 >> 7 ^ uVar13);
  local_38 = fVar14;
  if (((uint)fVar14 & 1) == 0) {
    local_30 = 3.75548e-43;
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    FUN_00956780();
    FUN_0092dc30(local_30,0x3f800000,2,0,0x3f800000,0);
    local_58 = (float)(*(int *)(in_ECX + 0x24) % *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 + 40.0
    ;
    local_54 = (undefined4 *)
               ((float)(*(int *)(in_ECX + 0x24) / *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 +
               120.0);
    FUN_00813520(&local_4c,&local_58,0,1,0,0);
    if (local_38 == 0.0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    uVar13 = (uint)local_38 >> 5 ^ (uint)local_38;
    uVar13 = uVar13 << 9 ^ uVar13;
    uVar13 = (uVar13 >> ((byte)local_2c & 0x1f) ^ uVar13) % 100;
    if (uVar13 < 5) {
      cVar4 = FUN_0074b5d0();
      if (cVar4 != '\0') {
        uVar5 = FUN_007e90f0();
        uVar6 = FUN_00812c90(&local_4c);
        FUN_007ebca0(uVar6,0x11,0,uVar5,0);
        ExceptionList = local_1c;
        return;
      }
    }
    else if (9 < uVar13) {
      if (uVar13 < 0xb) {
        iVar8 = DAT_00c71678[0x60c0];
        local_30 = (float)iVar8;
        local_38 = (float)FUN_007e90f0();
        uVar13 = FUN_00812c90(&local_4c);
        if (((int)uVar13 < 0) || (0x1bf < (int)uVar13)) {
          FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
        }
        if (0x1bf < uVar13) {
          ExceptionList = local_1c;
          return;
        }
        if (900 < *(int *)(iVar8 + 0x76c + uVar13 * 4)) {
          ExceptionList = local_1c;
          return;
        }
        puVar7 = (undefined4 *)FUN_00a0f4c0(0x19c);
        local_14 = 0x1e;
        local_54 = puVar7;
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          FUN_00709c40();
          *puVar7 = IsaacRepentancePlus::GridEntity_Poop::vftable;
          puVar7[0x56] = 0;
          puVar7[0x5a] = 0;
          puVar7[0x5b] = 0xf;
          *(undefined1 *)(puVar7 + 0x56) = 0;
          puVar7[0x5d] = 0;
          puVar7[0x5e] = 0;
          puVar7[0x5f] = 0;
          puVar7[0x60] = 0;
          uVar5 = DAT_00c7b644;
          puVar7[0x61] = DAT_00c7b640;
          puVar7[0x62] = uVar5;
          uVar5 = DAT_00c7b644;
          puVar7[99] = DAT_00c7b640;
          puVar7[100] = uVar5;
          puVar7[0x65] = 0;
          puVar7[0x66] = 0;
        }
        local_14 = 0xffffffff;
        if (puVar7 == (undefined4 *)0x0) {
          ExceptionList = local_1c;
          return;
        }
        puVar7[1] = 0xe;
        puVar7[9] = uVar13;
        puVar2 = *(undefined4 **)((int)local_30 + 0x24 + uVar13 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(1);
        }
        *(undefined4 **)((int)local_30 + 0x24 + uVar13 * 4) = puVar7;
        puVar7[2] = 0;
        goto LAB_009848ac;
      }
      if (uVar13 < 0xc) {
        uVar5 = FUN_007e90f0();
        FUN_00428b20(5,100,&local_4c,&DAT_00c7b640,0,0,uVar5);
        ExceptionList = local_1c;
        return;
      }
      if (uVar13 < 0x1e) {
        iVar8 = FUN_007e9020(3);
        local_30 = (float)(iVar8 + 1);
        if ((int)local_30 < 1) {
          ExceptionList = local_1c;
          return;
        }
        do {
          local_58 = (float)(*(int *)(in_ECX + 0x24) % *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0
                     + 40.0;
          local_54 = (undefined4 *)
                     ((float)(*(int *)(in_ECX + 0x24) / *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0
                     + 120.0);
          pfVar9 = (float *)FUN_00813520(&local_60,&local_58,0,1,0,0);
          local_4c = *pfVar9;
          local_48 = pfVar9[1];
          uVar5 = FUN_007e90f0();
          FUN_00428b20(5,0x14,&local_4c,&DAT_00c7b640,0,0,uVar5);
          local_30 = (float)((int)local_30 + -1);
        } while (local_30 != 0.0);
        ExceptionList = local_1c;
        return;
      }
      if (uVar13 < 0x32) {
        iVar8 = FUN_007e9020(2);
        local_30 = (float)(iVar8 + 1);
        if ((int)local_30 < 1) {
          ExceptionList = local_1c;
          return;
        }
        do {
          local_58 = (float)(*(int *)(in_ECX + 0x24) % *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0
                     + 40.0;
          local_54 = (undefined4 *)
                     ((float)(*(int *)(in_ECX + 0x24) / *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0
                     + 120.0);
          pfVar9 = (float *)FUN_00813520(&local_60,&local_58,0,1,0,0);
          local_4c = *pfVar9;
          local_48 = pfVar9[1];
          uVar5 = FUN_007e90f0();
          FUN_00428b20(5,10,&local_4c,&DAT_00c7b640,0,0,uVar5);
          local_30 = (float)((int)local_30 + -1);
        } while (local_30 != 0.0);
        ExceptionList = local_1c;
        return;
      }
      if (uVar13 < 0x46) {
        iVar8 = FUN_007e9020(2);
        local_30 = (float)(iVar8 + 1);
        if ((int)local_30 < 1) {
          ExceptionList = local_1c;
          return;
        }
        do {
          local_58 = (float)(*(int *)(in_ECX + 0x24) % *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0
                     + 40.0;
          local_54 = (undefined4 *)
                     ((float)(*(int *)(in_ECX + 0x24) / *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0
                     + 120.0);
          pfVar9 = (float *)FUN_00813520(&local_60,&local_58,0,1,0,0);
          local_4c = *pfVar9;
          local_48 = pfVar9[1];
          uVar5 = FUN_007e90f0();
          FUN_00428b20(5,0x28,&local_4c,&DAT_00c7b640,0,0,uVar5);
          local_30 = (float)((int)local_30 + -1);
        } while (local_30 != 0.0);
        ExceptionList = local_1c;
        return;
      }
      if (uVar13 < 0x50) {
        uVar5 = FUN_007e90f0();
        iVar8 = FUN_007e9020(4);
        FUN_00428b20(5,*(undefined4 *)(&DAT_00b7cfa0 + iVar8 * 4),&local_4c,&DAT_00c7b640,0,0,uVar5)
        ;
        ExceptionList = local_1c;
        return;
      }
      if (0x54 < uVar13) {
        if (0x59 < uVar13) {
          uVar5 = FUN_007e90f0();
          FUN_00428b20(4,3,&local_4c,&DAT_00c7b640,0,0,uVar5);
          ExceptionList = local_1c;
          return;
        }
        local_54 = (undefined4 *)(local_48 + 0.0);
        local_58 = local_4c + 40.0;
        local_38 = (float)local_54;
        iVar8 = FUN_007f0780(local_58,local_54);
        if (iVar8 == 0) {
LAB_00984f49:
          local_58 = local_4c + 0.0;
          local_54 = (undefined4 *)(local_48 + 40.0);
          local_38 = local_58;
          iVar8 = FUN_007f0780(local_58,local_54);
          if (iVar8 == 0) goto LAB_00984fe7;
          local_54 = (undefined4 *)(local_48 - 40.0);
          local_58 = local_38;
          iVar8 = FUN_007f0780(local_38,local_54);
          if (iVar8 == 0) goto LAB_00984fe7;
        }
        else {
          local_58 = local_4c - 40.0;
          local_54 = (undefined4 *)local_38;
          iVar8 = FUN_007f0780(local_58,local_38);
          if (iVar8 == 0) goto LAB_00984f49;
        }
        uVar5 = FUN_00812d00(&local_60);
        pfVar9 = (float *)FUN_00813520(&local_58,uVar5,0,1,0,0);
        local_4c = *pfVar9;
        local_48 = pfVar9[1];
LAB_00984fe7:
        uVar5 = FUN_007e90f0();
        FUN_00428b20(6,8,&local_4c,&DAT_00c7b640,0,0,uVar5);
        ExceptionList = local_1c;
        return;
      }
      local_54 = (undefined4 *)(local_48 + 0.0);
      local_58 = local_4c + 40.0;
      local_38 = (float)local_54;
      iVar8 = FUN_007f0780(local_58,local_54);
      if (iVar8 == 0) {
LAB_00984de5:
        local_58 = local_4c + 0.0;
        local_54 = (undefined4 *)(local_48 + 40.0);
        local_38 = local_58;
        iVar8 = FUN_007f0780(local_58,local_54);
        if (iVar8 == 0) goto LAB_00984e83;
        local_54 = (undefined4 *)(local_48 - 40.0);
        local_58 = local_38;
        iVar8 = FUN_007f0780(local_38,local_54);
        if (iVar8 == 0) goto LAB_00984e83;
      }
      else {
        local_58 = local_4c - 40.0;
        local_54 = (undefined4 *)local_38;
        iVar8 = FUN_007f0780(local_58,local_38);
        if (iVar8 == 0) goto LAB_00984de5;
      }
      uVar5 = FUN_00812d00(&local_60);
      pfVar9 = (float *)FUN_00813520(&local_58,uVar5,0,1,0,0);
      local_4c = *pfVar9;
      local_48 = pfVar9[1];
LAB_00984e83:
      uVar5 = FUN_007e90f0();
      iVar8 = FUN_007e9020(2);
      FUN_00428b20(6,(-(iVar8 != 0) & 2U) + 1,&local_4c,&DAT_00c7b640,0,0,uVar5);
      ExceptionList = local_1c;
      return;
    }
    iVar8 = DAT_00c71678[0x60c0];
    local_30 = (float)iVar8;
    local_38 = (float)FUN_007e90f0();
    uVar13 = FUN_00812c90(&local_4c);
    if (((int)uVar13 < 0) || (0x1bf < (int)uVar13)) {
      FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
    }
    if (0x1bf < uVar13) {
      ExceptionList = local_1c;
      return;
    }
    if (900 < *(int *)(iVar8 + 0x76c + uVar13 * 4)) {
      ExceptionList = local_1c;
      return;
    }
    puVar7 = (undefined4 *)FUN_00a0f4c0(0x19c);
    local_14 = 7;
    local_54 = puVar7;
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      FUN_00709c40();
      *puVar7 = IsaacRepentancePlus::GridEntity_Poop::vftable;
      puVar7[0x56] = 0;
      puVar7[0x5a] = 0;
      puVar7[0x5b] = 0xf;
      *(undefined1 *)(puVar7 + 0x56) = 0;
      puVar7[0x5d] = 0;
      puVar7[0x5e] = 0;
      puVar7[0x5f] = 0;
      puVar7[0x60] = 0;
      uVar5 = DAT_00c7b644;
      puVar7[0x61] = DAT_00c7b640;
      puVar7[0x62] = uVar5;
      uVar5 = DAT_00c7b644;
      puVar7[99] = DAT_00c7b640;
      puVar7[100] = uVar5;
      puVar7[0x65] = 0;
      puVar7[0x66] = 0;
    }
    local_14 = 0xffffffff;
    if (puVar7 == (undefined4 *)0x0) {
      ExceptionList = local_1c;
      return;
    }
    puVar7[1] = 0xe;
    puVar7[9] = uVar13;
    puVar2 = *(undefined4 **)((int)local_30 + 0x24 + uVar13 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    *(undefined4 **)((int)local_30 + 0x24 + uVar13 * 4) = puVar7;
    puVar7[2] = 3;
LAB_009848ac:
    puVar7[6] = 0;
    FUN_00709db0(local_38);
    ExceptionList = local_1c;
    return;
  }
  ExceptionList = &local_1c;
  local_54 = (undefined4 *)in_ECX;
  puStack_20 = &stack0xfffffffc;
  if (*(int *)(in_ECX + 0xc) != 4) {
    local_30 = 3.74147e-43;
    puStack_20 = &stack0xfffffffc;
    FUN_00956780();
    FUN_0092dc30(local_30,0x3f800000,2,0,0x3f800000,0);
  }
  iVar8 = *(int *)(DAT_00c71678[0x60c0] + 0x12c0) + *(int *)(DAT_00c71678[0x60c0] + 0x12c4);
  local_48 = (float)0;
  if (0 < iVar8) {
    local_48 = (float)iVar8;
  }
  local_24 = 0;
  local_28 = 0;
  iVar8 = FUN_007e9020(3);
  local_3c = (float)(iVar8 + 2);
  if ((DAT_00c71678[0x9a72] == 2) || (DAT_00c71678[0x9a72] == 3)) {
    switch(*DAT_00c71678) {
    default:
      uVar5 = FUN_007e9020(6);
      switch(uVar5) {
      case 0:
        goto switchD_0098532f_caseD_0;
      case 1:
        goto switchD_0098532f_caseD_1;
      case 2:
        goto switchD_0098532f_caseD_2;
      case 3:
        goto switchD_0098532f_caseD_3;
      case 4:
        goto switchD_0098532f_caseD_4;
      case 5:
        goto switchD_0098532f_caseD_5;
      default:
        break;
      }
    case 2:
      uVar5 = FUN_007e9020(6);
      switch(uVar5) {
      case 0:
        goto switchD_0098532f_caseD_4;
      case 1:
        goto switchD_00985120_caseD_1;
      case 2:
        goto switchD_00985120_caseD_2;
      case 3:
        goto switchD_00985120_caseD_3;
      case 4:
        goto switchD_00985120_caseD_4;
      case 5:
        goto switchD_00985120_caseD_5;
      default:
        break;
      }
    case 3:
      uVar5 = FUN_007e9020(6);
      switch(uVar5) {
      case 0:
        goto switchD_0098513a_caseD_0;
      case 1:
        goto switchD_0098513a_caseD_1;
      case 2:
        goto switchD_0098513a_caseD_2;
      case 3:
        goto switchD_0098513a_caseD_3;
      case 4:
        goto switchD_0098513a_caseD_4;
      case 5:
        goto switchD_0098513a_caseD_5;
      default:
        break;
      }
    case 4:
      uVar5 = FUN_007e9020(5);
      switch(uVar5) {
      case 0:
        goto switchD_00985154_caseD_0;
      case 1:
        goto switchD_00985154_caseD_1;
      case 2:
        goto switchD_00985154_caseD_2;
      case 3:
        goto switchD_00985154_caseD_3;
      case 4:
        goto switchD_00985154_caseD_4;
      default:
        break;
      }
    case 5:
switchD_00985342_caseD_5:
LAB_00985444:
      iVar8 = FUN_007e9020(3);
      if (iVar8 != 0) {
        if (iVar8 == 1) {
          local_24 = 0x32;
        }
        else if (iVar8 == 2) {
          local_24 = 0x195;
        }
        break;
      }
switchD_00985482_caseD_2:
      local_24 = 0x194;
      break;
    case 6:
      uVar5 = FUN_007e9020(4);
      switch(uVar5) {
      case 0:
        goto switchD_00985482_caseD_0;
      case 1:
        goto switchD_00985482_caseD_1;
      case 2:
        goto switchD_00985482_caseD_2;
      case 3:
switchD_00985482_caseD_3:
        local_24 = 0xfc;
      default:
        break;
      }
    case 7:
      local_24 = 0x66;
    }
  }
  else {
    switch(*DAT_00c71678) {
    default:
      uVar5 = FUN_007e9020(6);
      switch(uVar5) {
      case 0:
switchD_0098532f_caseD_0:
        local_24 = 0x12;
        break;
      case 1:
switchD_0098532f_caseD_1:
        local_24 = 0xde;
        break;
      case 2:
switchD_0098532f_caseD_2:
        local_24 = 0x100;
        break;
      case 3:
switchD_0098532f_caseD_3:
        local_24 = 0xc;
        break;
      case 4:
switchD_0098532f_caseD_4:
        local_24 = 0x17;
        break;
      case 5:
switchD_0098532f_caseD_5:
        local_24 = 0x55;
      default:
        break;
      }
      goto switchD_0098532f_default;
    case 3:
    case 4:
      uVar5 = FUN_007e9020(6);
      switch(uVar5) {
      case 0:
        goto switchD_0098532f_caseD_4;
      case 1:
switchD_00985120_caseD_1:
        local_24 = 0x19;
        goto switchD_0098532f_default;
      case 2:
switchD_00985120_caseD_2:
        local_24 = 0x16;
        goto switchD_0098532f_default;
      case 3:
switchD_00985120_caseD_3:
        local_24 = 0xcd;
        goto switchD_0098532f_default;
      case 4:
switchD_00985120_caseD_4:
        local_24 = 0x1a;
        goto switchD_0098532f_default;
      case 5:
switchD_00985120_caseD_5:
        local_24 = 0xea;
      default:
        goto switchD_0098532f_default;
      }
    case 5:
    case 6:
      uVar5 = FUN_007e9020(6);
      switch(uVar5) {
      case 0:
switchD_0098513a_caseD_0:
        local_24 = 0x26;
        break;
      case 1:
switchD_0098513a_caseD_1:
        local_24 = 0x18;
        break;
      case 2:
switchD_0098513a_caseD_2:
        local_24 = 0xe3;
        break;
      case 3:
switchD_0098513a_caseD_3:
        local_24 = 0x29;
        break;
      case 4:
switchD_0098513a_caseD_4:
        local_24 = 0xd1;
        break;
      case 5:
switchD_0098513a_caseD_5:
        local_24 = 0xed;
      default:
        break;
      }
      goto switchD_0098532f_default;
    case 7:
    case 8:
      uVar5 = FUN_007e9020(5);
      switch(uVar5) {
      case 0:
switchD_00985154_caseD_0:
        local_24 = 0x39;
        break;
      case 1:
switchD_00985154_caseD_1:
        local_24 = 0xdf;
        break;
      case 2:
switchD_00985154_caseD_2:
        local_24 = 0x38;
        break;
      case 3:
switchD_00985154_caseD_3:
        local_24 = 0xd5;
        break;
      case 4:
switchD_00985154_caseD_4:
        local_24 = 0xd8;
      default:
        break;
      }
      goto switchD_0098532f_default;
    case 9:
switchD_00985106_caseD_9:
      iVar8 = FUN_007e9020(2);
      if (iVar8 == 0) {
        local_24 = 0x17;
        local_28 = 1;
      }
      else if (iVar8 == 1) {
        local_28 = 1;
        local_24 = 0x101;
      }
      goto switchD_0098532f_default;
    case 10:
      if (DAT_00c71678[1] == 0) goto LAB_00985444;
LAB_0098519e:
      iVar8 = FUN_007e9020(3);
      if (iVar8 != 0) {
        if (iVar8 == 1) {
          local_24 = 0x4f;
        }
        else if (iVar8 == 2) {
          local_24 = 0x43;
        }
        goto switchD_0098532f_default;
      }
      break;
    case 0xb:
      if (DAT_00c71678[1] == 0) {
LAB_009852f0:
        iVar8 = FUN_007e9020(2);
        if (iVar8 != 0) {
          if (iVar8 != 1) goto switchD_0098532f_default;
          goto switchD_00985482_caseD_3;
        }
        goto switchD_00985482_caseD_2;
      }
LAB_009851e5:
      iVar8 = FUN_007e9020(2);
      if (iVar8 != 0) {
        if (iVar8 != 1) goto switchD_0098532f_default;
switchD_00985482_caseD_1:
        local_24 = 0x33;
        local_28 = 1;
        goto switchD_0098532f_default;
      }
      break;
    case 0xc:
      switch(*(undefined4 *)(DAT_00c71678[0x60c0] + 0x1d18)) {
      case 1:
      case 2:
      case 3:
        uVar5 = FUN_007e9020(6);
        switch(uVar5) {
        case 0:
          goto switchD_0098532f_caseD_0;
        case 1:
          goto switchD_0098532f_caseD_1;
        case 2:
          goto switchD_0098532f_caseD_2;
        case 3:
          goto switchD_0098532f_caseD_3;
        case 4:
          goto switchD_0098532f_caseD_4;
        case 5:
          goto switchD_0098532f_caseD_5;
        default:
          goto switchD_0098532f_default;
        }
      case 4:
      case 5:
      case 6:
        uVar5 = FUN_007e9020(6);
        switch(uVar5) {
        case 0:
          goto switchD_0098532f_caseD_4;
        case 1:
          goto switchD_00985120_caseD_1;
        case 2:
          goto switchD_00985120_caseD_2;
        case 3:
          goto switchD_00985120_caseD_3;
        case 4:
          goto switchD_00985120_caseD_4;
        case 5:
          goto switchD_00985120_caseD_5;
        default:
          goto switchD_0098532f_default;
        }
      case 7:
      case 8:
      case 9:
        uVar5 = FUN_007e9020(6);
        switch(uVar5) {
        case 0:
          goto switchD_0098513a_caseD_0;
        case 1:
          goto switchD_0098513a_caseD_1;
        case 2:
          goto switchD_0098513a_caseD_2;
        case 3:
          goto switchD_0098513a_caseD_3;
        case 4:
          goto switchD_0098513a_caseD_4;
        case 5:
          goto switchD_0098513a_caseD_5;
        default:
          goto switchD_0098532f_default;
        }
      case 10:
      case 0xb:
      case 0xc:
        uVar5 = FUN_007e9020(5);
        switch(uVar5) {
        case 0:
          goto switchD_00985154_caseD_0;
        case 1:
          goto switchD_00985154_caseD_1;
        case 2:
          goto switchD_00985154_caseD_2;
        case 3:
          goto switchD_00985154_caseD_3;
        case 4:
          goto switchD_00985154_caseD_4;
        default:
          goto switchD_0098532f_default;
        }
      case 0xd:
        goto switchD_00985106_caseD_9;
      case 0xe:
        goto switchD_00985342_caseD_5;
      case 0xf:
        goto LAB_0098519e;
      default:
        goto LAB_009852f0;
      case 0x11:
        goto LAB_009851e5;
      }
    }
switchD_00985482_caseD_0:
    local_24 = 0x14;
  }
switchD_0098532f_default:
  pfVar9 = (float *)0x0;
  local_70 = (float *)0x0;
  local_14 = 0x2e;
  fVar11 = (float)(DAT_00c71678[0x60c0] + 0x724);
  local_2c = 0;
  local_30 = fVar11;
  do {
    iVar8 = *(int *)((int)fVar11 + local_2c * 4);
    if (iVar8 != 0) {
      iVar8 = *(int *)(iVar8 + 0x24);
      local_44 = (float)(iVar8 % *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 + 40.0;
      local_40 = (float)(iVar8 / *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 + 120.0;
      local_38 = local_44;
      local_34 = local_40;
      iVar8 = FUN_00703950(&local_44);
      fVar16 = local_34 - *(float *)(iVar8 + 0x340);
      fVar17 = local_38 - *(float *)(iVar8 + 0x33c);
      fVar11 = local_30;
      if (6400.0 < fVar16 * fVar16 + fVar17 * fVar17) {
        iVar8 = *(int *)(*(int *)((int)local_30 + local_2c * 4) + 0x24);
        local_60 = (float)(iVar8 % *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 + 40.0;
        local_5c = (float)(iVar8 / *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 + 120.0;
        if (pfVar9 == (float *)0x0) {
          FUN_0042f430(0,&local_60);
          fVar11 = local_30;
          pfVar9 = local_70;
        }
        else {
          *pfVar9 = local_60;
          pfVar9[1] = local_5c;
          local_70 = pfVar9 + 2;
          pfVar9 = local_70;
        }
      }
    }
    uVar13 = local_24;
    local_2c = local_2c + 1;
  } while (local_2c < 8);
  local_2c = 0;
  if (pfVar9 == (float *)0x0) {
    puVar7 = (undefined4 *)FUN_00812d00(&local_60);
    if (local_2c == 0) {
      FUN_0042f430(0,puVar7);
      local_2c = 0;
      pfVar9 = local_70;
    }
    else {
      uRam00000000 = *puVar7;
      _DAT_00000004 = puVar7[1];
      local_70 = (float *)&DAT_00000008;
      pfVar9 = local_70;
    }
  }
  FUN_007e90f0();
  local_24 = (uint)fVar14 & 3;
  local_40 = (float)((int)local_3c + local_24);
  local_30 = fVar14;
  if ((int)local_24 < (int)local_40) {
    do {
      if (local_30 == 0.0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      uVar15 = (uint)local_30 >> 5 ^ (uint)local_30;
      uVar15 = uVar15 << 9 ^ uVar15;
      local_30 = (float)(uVar15 >> 7 ^ uVar15);
      pfVar9 = (float *)FUN_00813520(local_68,(local_24 % (uint)((int)pfVar9 >> 3)) * 8,0,0,0,0);
      iVar8 = FUN_006eef60();
      local_34 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
      local_34 = local_34 + local_34;
      iVar8 = FUN_006eef60();
      local_38 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10;
      fVar14 = local_34;
      FUN_0041d520();
      local_3c = fVar14 * local_38 * 20.0 + pfVar9[1];
      fVar14 = local_34;
      FUN_0041d540();
      local_60 = fVar14 * local_38 * 20.0 + *pfVar9;
      local_5c = local_3c;
      FUN_00428b20(uVar13,local_28,&local_60,&DAT_00c7b640,0,0,local_30);
      local_24 = local_24 + 1;
      pfVar9 = local_70;
    } while ((int)local_24 < (int)local_40);
  }
  iVar8 = DAT_00c71678[0x60c0];
  iVar12 = *(int *)(iVar8 + 0x12c4) + *(int *)(iVar8 + 0x12c0);
  iVar10 = 0;
  if (0 < iVar12) {
    iVar10 = iVar12;
  }
  if ((int)local_48 < iVar10) {
    local_30 = 0.0;
    iVar8 = 0x724;
    puVar7 = DAT_00c71678;
    do {
      local_30 = (float)((int)local_30 + 1);
      if ((((uint)local_30 < 9) && (iVar10 = *(int *)(iVar8 + puVar7[0x60c0]), iVar10 != 0)) &&
         (*(int *)(iVar10 + 0xc) != 1)) {
        *(undefined4 *)(iVar10 + 0xc) = 1;
        FUN_0070ee40();
        iVar12 = *(int *)(iVar10 + 0x15c);
        if ((((iVar12 == 7) || (iVar10 = *(int *)(iVar10 + 0x160), iVar10 == 7)) ||
            ((iVar12 == 8 || ((iVar10 == 8 || (iVar12 == 0x1d)))))) ||
           (puVar7 = DAT_00c71678, iVar10 == 0x1d)) {
          FUN_0040ccd0(&DAT_00b1d644,4);
          puVar7 = DAT_00c71678;
        }
      }
      iVar8 = iVar8 + 4;
    } while (iVar8 < 0x744);
    if ((*(byte *)(*(int *)(puVar7[0x60c0] + 4) + 0x44) & 1) != 0) {
      iVar8 = FUN_00740bc0(puVar7[0x60c1],0xffffffff);
      puVar7 = DAT_00c71678;
      *(uint *)(iVar8 + 0x44) = *(uint *)(iVar8 + 0x44) | 0x80;
    }
    puVar1 = (uint *)(*(int *)(puVar7[0x60c0] + 4) + 0x44);
    *puVar1 = *puVar1 & 0xfffffffe;
    iVar8 = puVar7[0x60c0];
  }
  if ((*(byte *)(*(int *)(iVar8 + 4) + 0x44) & 1) == 0) {
    *(undefined4 *)((int)local_54 + 0xc) = 4;
  }
  ExceptionList = local_1c;
  return;
}

