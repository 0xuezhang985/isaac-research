/* Static decompiler output; not original source. Address 0x009a2d20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009a2d20(int param_1,int *param_2)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  undefined4 extraout_ECX;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  short *psVar13;
  char ****ppppcVar14;
  int **ppiVar15;
  int *local_c0;
  char local_b9;
  uint local_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  undefined8 local_a8;
  int local_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined8 local_90;
  char ***local_88 [3];
  char **local_7c;
  undefined4 local_78;
  uint local_74;
  short local_70;
  undefined1 local_6e [74];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0db73;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_c0 = param_2;
  local_24 = uVar3;
  FUN_0072ff10(&local_a0,0x14);
  local_14 = 0;
  FUN_0072fff0(&local_b8,extraout_ECX);
  local_14 = CONCAT31(local_14._1_3_,1);
  iVar7 = *param_2;
  if (((iVar7 == 1) || (iVar7 == 3)) || (iVar7 == 4)) {
    if (((param_2[1] == 0x7b) && (uVar3 = FUN_006eef60(uVar3), uVar3 % 3 == 0)) &&
       (cVar2 = FUN_0040cae0("Monster Manual",0xe), cVar2 != '\0')) {
      FUN_0040ccd0("Monster Manuel",0xe);
    }
    if ((param_2[1] == 0x26b) && (param_1 != 0)) {
      iVar4 = FUN_0069bd10(*(undefined4 *)(param_1 + 0x13c0));
      iVar7 = DAT_00c7169c;
      if (*(int *)(iVar4 + 0x104) == 0) {
        pcVar11 = "";
      }
      else {
        pcVar11 = (char *)(iVar4 + 0xf4);
        if (0xf < *(uint *)(iVar4 + 0x108)) {
          pcVar11 = *(char **)pcVar11;
        }
        param_2 = local_c0;
        if (*pcVar11 == '#') {
          local_b9 = '\0';
          FUN_00a26af0("Players",*(undefined4 *)(DAT_00c7169c + 0x4a920),pcVar11 + 1,&local_b9);
          param_2 = local_c0;
          if (local_b9 == '\0') {
            local_b9 = '\0';
            pcVar11 = (char *)FUN_00a26af0("Players",*(undefined4 *)(iVar7 + 0x4a920),pcVar11 + 1,
                                           &local_b9);
            param_2 = local_c0;
          }
        }
      }
      local_88[0] = (char ***)0x0;
      local_78 = 0;
      local_74 = 0xf;
      pcVar9 = pcVar11;
      do {
        cVar2 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar2 != '\0');
      FUN_0040ccd0(pcVar11,(int)pcVar9 - (int)(pcVar11 + 1));
      FUN_004215a0(local_88);
      if (0xf < local_74) {
        uVar3 = local_74 + 1;
        ppppcVar14 = (char ****)local_88[0];
        if (0xfff < uVar3) {
          ppppcVar14 = (char ****)local_88[0][-1];
          uVar3 = local_74 + 0x24;
          if ((char *)0x1f < (char *)((int)local_88[0] + (-4 - (int)ppppcVar14))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(ppppcVar14,uVar3);
      }
    }
  }
  iVar7 = DAT_00c71678;
  ppiVar15 = &local_c0;
  ppppcVar14 = (char ****)&local_7c;
  local_c0 = (int *)0x9;
  FUN_004288a0(ppppcVar14,ppiVar15);
  if (((*(char *)(local_74 + 0xd) == '\0') && (*(int *)(local_74 + 0x10) < 10)) &&
     (local_74 != *(uint *)(iVar7 + 0x1bbd8))) {
    FUN_0040cf50(&local_a0);
    piVar5 = (int *)FUN_00682b90();
    if (&local_a0 != piVar5) {
      ppiVar15 = (int **)0x9a2fb7;
      FUN_0040d040();
      local_a0 = *piVar5;
      iStack_9c = piVar5[1];
      iStack_98 = piVar5[2];
      iStack_94 = piVar5[3];
      local_90 = *(undefined8 *)(piVar5 + 4);
      piVar5[4] = 0;
      piVar5[5] = 0xf;
      *(undefined1 *)piVar5 = 0;
    }
    if (0xf < local_74) {
      ppiVar15 = (int **)(local_74 + 1);
      ppppcVar14 = (char ****)local_88[0];
      if ((int **)0xfff < ppiVar15) {
        ppppcVar14 = (char ****)local_88[0][-1];
        ppiVar15 = (int **)(local_74 + 0x24);
        if ((char *)0x1f < (char *)((int)local_88[0] + (-4 - (int)ppppcVar14))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppcVar14,ppiVar15);
    }
    FUN_0040cf50(&local_b8);
    puVar6 = (uint *)FUN_00682b90();
    if (&local_b8 != puVar6) {
      ppiVar15 = (int **)0x9a3041;
      FUN_0040d040();
      local_b8 = *puVar6;
      uStack_b4 = puVar6[1];
      uStack_b0 = puVar6[2];
      uStack_ac = puVar6[3];
      local_a8 = *(undefined8 *)(puVar6 + 4);
      puVar6[4] = 0;
      puVar6[5] = 0xf;
      *(undefined1 *)puVar6 = 0;
    }
    if (0xf < local_74) {
      ppiVar15 = (int **)(local_74 + 1);
      ppppcVar14 = (char ****)local_88[0];
      if ((int **)0xfff < ppiVar15) {
        ppppcVar14 = (char ****)local_88[0][-1];
        ppiVar15 = (int **)(local_74 + 0x24);
        if ((char *)0x1f < (char *)((int)local_88[0] + (-4 - (int)ppppcVar14))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppcVar14,ppiVar15);
    }
  }
  iVar7 = FUN_00a2c370();
  piVar5 = (int *)FUN_00a2c370();
  local_c0 = piVar5;
  if (param_2[1] == 0x2d1) {
    pcVar9 = (char *)FUN_009586f0(DAT_00c7169c + 0x4a920,"#ZZAZZ_PATTERN");
    local_78 = 0;
    local_74 = 0xf;
    local_88[0] = (char ***)0x0;
    pcVar11 = pcVar9;
    do {
      cVar2 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar2 != '\0');
    FUN_0040ccd0(pcVar9,(int)pcVar11 - (int)(pcVar9 + 1));
    local_14._0_1_ = 2;
    ppppcVar14 = local_88;
    if ((local_74 < 0x10) ||
       (ppppcVar14 = (char ****)local_88[0], (char ****)local_88[0] != (char ****)0x0)) {
      do {
        cVar2 = *(char *)ppppcVar14;
        ppppcVar14 = (char ****)((int)ppppcVar14 + 1);
      } while (cVar2 != '\0');
    }
    ppiVar15 = (int **)0x1;
    ppppcVar14 = (char ****)0x21;
    FUN_00a2c250(0,&local_70,0x21,1);
    psVar13 = &local_70;
    do {
      sVar1 = *psVar13;
      psVar13 = psVar13 + 1;
    } while (sVar1 != 0);
    uVar3 = (int)psVar13 - (int)local_6e >> 1;
    psVar13 = (short *)((int)piVar5 + 2);
    if (0x20 < uVar3) {
      uVar3 = 0x20;
    }
    do {
      iVar4 = *piVar5;
      piVar5 = (int *)((int)piVar5 + 2);
    } while ((short)iVar4 != 0);
    uVar12 = (int)piVar5 - (int)psVar13 >> 1;
    if (100 < uVar12) {
      uVar12 = 100;
    }
    uVar10 = 0;
    if (uVar12 != 0) {
      do {
        if (*(short *)(local_6e + (uVar10 % uVar3) * 2 + -2) != 0x2e) {
          *(short *)((int)local_c0 + uVar10 * 2) = *(short *)(local_6e + (uVar10 % uVar3) * 2 + -2);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar12);
    }
    local_14 = CONCAT31(local_14._1_3_,1);
    if (0xf < local_74) {
      ppiVar15 = (int **)(local_74 + 1);
      ppppcVar14 = (char ****)local_88[0];
      if ((int **)0xfff < ppiVar15) {
        ppppcVar14 = (char ****)local_88[0][-1];
        ppiVar15 = (int **)(local_74 + 0x24);
        if ((char *)0x1f < (char *)((int)local_88[0] + (-4 - (int)ppppcVar14))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppcVar14,ppiVar15);
    }
    local_78 = 0;
    local_74 = 0xf;
    local_88[0] = (char ***)((uint)local_88[0] & 0xffffff00);
  }
  piVar5 = local_c0;
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
    FUN_009a34a0(iVar7,local_c0,ppppcVar14,ppiVar15);
  }
  else {
    iVar4 = FUN_009a64f0(param_1);
    iVar4 = in_ECX + 0x4a88 + iVar4 * 500;
    if (iVar7 == 0) {
      FUN_00a112c0(8,"HUD_Message::Show() recieved NULL messageText (This will have no effect) \n");
    }
    else {
      FUN_00840c60();
      FUN_00841000(iVar7,0);
      if (piVar5 != (int *)0x0) {
        FUN_00841000(piVar5,1);
      }
      *(undefined2 *)(iVar4 + 9) = 1;
      cVar2 = FUN_0040a5d0(&DAT_00b1c208,1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(iVar4 + 100) = 1;
        piVar5 = local_c0;
      }
      local_b9 = *(char *)(iVar4 + 10);
      iVar8 = FUN_0040b220(1);
      *(char *)(iVar8 + 0x74) = local_b9;
      FUN_008410c0();
      *(undefined1 *)(iVar4 + 8) = 1;
    }
  }
  puVar6 = (uint *)(DAT_00c7de78 + 0x30);
  if (DAT_00c7de78 == 0) {
    puVar6 = &DAT_00c7f618;
  }
  if (iVar7 != 0) {
    uVar12 = *(uint *)(iVar7 + -4);
    uVar3 = *puVar6;
    *puVar6 = *puVar6 - uVar12;
    puVar6[1] = puVar6[1] - (uint)(uVar3 < uVar12);
    free((void *)(iVar7 + -4));
  }
  puVar6 = (uint *)(DAT_00c7de78 + 0x30);
  if (DAT_00c7de78 == 0) {
    puVar6 = &DAT_00c7f618;
  }
  if (piVar5 != (int *)0x0) {
    uVar12 = piVar5[-1];
    uVar3 = *puVar6;
    *puVar6 = *puVar6 - uVar12;
    puVar6[1] = puVar6[1] - (uint)(uVar3 < uVar12);
    free(piVar5 + -1);
  }
  if (0xf < local_a8._4_4_) {
    uVar12 = local_a8._4_4_ + 1;
    uVar3 = local_b8;
    if (0xfff < uVar12) {
      uVar3 = *(uint *)(local_b8 - 4);
      uVar12 = local_a8._4_4_ + 0x24;
      if (0x1f < (local_b8 - uVar3) - 4) goto LAB_009a33db;
    }
    FUN_00aef15c(uVar3,uVar12);
  }
  local_a8 = 0xf00000000;
  local_b8 = local_b8 & 0xffffff00;
  if (0xf < local_90._4_4_) {
    uVar3 = local_90._4_4_ + 1;
    iVar7 = local_a0;
    if (0xfff < uVar3) {
      iVar7 = *(int *)(local_a0 + -4);
      uVar3 = local_90._4_4_ + 0x24;
      if (0x1f < (local_a0 - iVar7) - 4U) {
LAB_009a33db:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar7,uVar3);
  }
  ExceptionList = local_1c;
  return;
}

