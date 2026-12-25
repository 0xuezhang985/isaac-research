/* Static decompiler output; not original source. Address 0x006b9c10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006b9c10(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined8 uVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined1 uVar7;
  char cVar8;
  undefined4 *puVar9;
  undefined4 *******pppppppuVar10;
  uint *puVar11;
  undefined4 *******pppppppuVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 in_ECX;
  int iVar15;
  undefined4 *in_EDX;
  uint uVar16;
  uint uVar17;
  undefined4 ******ppppppuVar18;
  bool bVar19;
  undefined1 local_d1;
  int local_d0 [2];
  undefined4 ******local_c8;
  undefined4 *****pppppuStack_c4;
  undefined4 *****pppppuStack_c0;
  undefined4 *****pppppuStack_bc;
  undefined4 ******local_b4;
  undefined1 local_b0;
  undefined4 local_a4;
  uint local_a0;
  uint local_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  undefined8 local_8c;
  undefined4 ******local_84 [4];
  int local_74;
  uint local_70;
  uint local_6c [4];
  undefined4 local_5c;
  uint uStack_58;
  uint local_54 [4];
  undefined4 local_44;
  uint local_40;
  undefined4 ******local_3c;
  undefined4 *****pppppuStack_38;
  undefined4 *****pppppuStack_34;
  undefined4 *****pppppuStack_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afa678;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar14 = param_1[4];
  iVar2 = param_2[4];
  if ((iVar14 == 0) && (iVar2 == 0)) {
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = 0;
    }
    puStack_20 = &stack0xfffffffc;
    FUN_0040cf50(in_EDX);
    ExceptionList = local_1c;
    return;
  }
  uVar17 = in_EDX[4];
  local_74 = 0;
  local_70 = 0xf;
  local_84[0] = (undefined4 *******)0x0;
  uVar16 = uVar17 - 4;
  if (uVar17 < uVar17 - 4) {
    uVar16 = uVar17;
  }
  puVar9 = in_EDX;
  if (0xf < (uint)in_EDX[5]) {
    puVar9 = (undefined4 *)*in_EDX;
  }
  FUN_0040ccd0(puVar9,uVar16);
  local_14._0_1_ = 0;
  local_14._1_3_ = 0;
  local_a4 = 0;
  local_a0 = 0xf;
  uVar17 = in_EDX[4] - 4;
  local_b4 = (undefined4 *******)0x0;
  if ((uint)in_EDX[4] < uVar17) {
    FUN_00499950();
    uVar7 = (undefined1)local_14;
LAB_006ba829:
    local_14._0_1_ = uVar7;
    FUN_0040ccc0();
LAB_006ba82e:
    FUN_0040ccc0();
    goto LAB_006ba833;
  }
  puVar9 = in_EDX;
  if (0xf < (uint)in_EDX[5]) {
    puVar9 = (undefined4 *)*in_EDX;
  }
  pppppppuVar10 = *(undefined4 ********)((int)puVar9 + uVar17);
  local_a4 = 4;
  local_b0 = 0;
  local_14._0_1_ = 1;
  local_14._1_3_ = 0;
  local_b4 = pppppppuVar10;
  FUN_0040cf50(in_EDX);
  local_8c = 0xf00000000;
  local_9c = 0;
  local_14._0_1_ = 3;
  uVar7 = (undefined1)local_14;
  local_14._0_1_ = 3;
  if (iVar2 == 0) {
LAB_006ba0ee:
    local_14._0_1_ = uVar7;
    uVar7 = (undefined1)local_14;
    if (iVar14 != 0) {
      local_d1 = 0;
      puVar11 = param_1 + 4;
      if (0x7fffffffU - local_74 < *puVar11) goto LAB_006ba82e;
      pppppppuVar12 = local_84;
      if (0xf < local_70) {
        pppppppuVar12 = (undefined4 *******)local_84[0];
      }
      if (0xf < (uint)param_1[5]) {
        param_1 = (undefined4 *)*param_1;
      }
      FUN_00421680(in_ECX,param_1,pppppppuVar12,local_74,param_1,*puVar11);
      local_14._0_1_ = 7;
      pppppppuVar12 = &local_b4;
      if (0xf < local_a0) {
        pppppppuVar12 = pppppppuVar10;
      }
      puVar9 = (undefined4 *)FUN_004997f0(pppppppuVar12,local_a4);
      local_c8 = (undefined4 ******)*puVar9;
      pppppuStack_c4 = (undefined4 *****)puVar9[1];
      pppppuStack_c0 = (undefined4 *****)puVar9[2];
      pppppuStack_bc = (undefined4 *****)puVar9[3];
      uVar1 = *(undefined8 *)(puVar9 + 4);
      puVar9[4] = 0;
      puVar9[5] = 0xf;
      *(undefined1 *)puVar9 = 0;
      if (0xf < local_2c._4_4_) {
        uVar17 = local_2c._4_4_ + 1;
        pppppppuVar10 = (undefined4 *******)local_3c;
        if (0xfff < uVar17) {
          pppppppuVar10 = (undefined4 *******)local_3c[-1];
          uVar17 = local_2c._4_4_ + 0x24;
          if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppuVar10))) goto LAB_006ba20d;
        }
        FUN_00aef15c(pppppppuVar10,uVar17);
      }
      local_14._0_1_ = 3;
      local_3c = local_c8;
      pppppuStack_38 = pppppuStack_c4;
      pppppuStack_34 = pppppuStack_c0;
      pppppuStack_30 = pppppuStack_bc;
      local_2c = uVar1;
      if (0xf < local_40) {
        uVar16 = local_40 + 1;
        uVar17 = local_54[0];
        if (0xfff < uVar16) {
          uVar17 = *(uint *)(local_54[0] - 4);
          uVar16 = local_40 + 0x24;
          if (0x1f < (local_54[0] - uVar17) - 4) {
LAB_006ba20d:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(uVar17,uVar16);
      }
      local_44 = 0;
      local_40 = 0xf;
      local_54[0] = local_54[0] & 0xffffff00;
      pppppppuVar10 = (undefined4 *******)FUN_008f5ad0(local_6c,&local_3c);
      if (&local_3c != pppppppuVar10) {
        if (0xf < local_2c._4_4_) {
          uVar17 = local_2c._4_4_ + 1;
          pppppppuVar12 = (undefined4 *******)local_3c;
          if (0xfff < uVar17) {
            pppppppuVar12 = (undefined4 *******)local_3c[-1];
            uVar17 = local_2c._4_4_ + 0x24;
            if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppuVar12))) goto LAB_006ba2db;
          }
          FUN_00aef15c(pppppppuVar12,uVar17);
        }
        local_3c = *pppppppuVar10;
        pppppuStack_38 = pppppppuVar10[1];
        pppppuStack_34 = pppppppuVar10[2];
        pppppuStack_30 = pppppppuVar10[3];
        local_2c = *(undefined8 *)(pppppppuVar10 + 4);
        pppppppuVar10[4] = (undefined4 ******)0x0;
        pppppppuVar10[5] = (undefined4 ******)0xf;
        *(undefined1 *)pppppppuVar10 = 0;
      }
      if (0xf < uStack_58) {
        uVar16 = uStack_58 + 1;
        uVar17 = local_6c[0];
        if (0xfff < uVar16) {
          uVar17 = *(uint *)(local_6c[0] - 4);
          uVar16 = uStack_58 + 0x24;
          if (0x1f < (local_6c[0] - uVar17) - 4) {
LAB_006ba2db:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(uVar17,uVar16);
      }
      pppppppuVar10 = &local_3c;
      if (0xf < local_2c._4_4_) {
        pppppppuVar10 = (undefined4 *******)local_3c;
      }
      cVar8 = FUN_00a17860(pppppppuVar10);
      if (cVar8 == '\0') {
        local_6c[0] = 0;
        uStack_58 = 0xf;
        puVar11 = local_6c;
        local_5c = 0;
        bVar19 = false;
        bVar4 = true;
LAB_006ba352:
        bVar5 = bVar4;
        if (0xf < local_8c._4_4_) {
          uVar16 = local_8c._4_4_ + 1;
          uVar17 = local_9c;
          if (0xfff < uVar16) {
            uVar17 = *(uint *)(local_9c - 4);
            uVar16 = local_8c._4_4_ + 0x24;
            if (0x1f < (local_9c - uVar17) - 4) goto LAB_006ba431;
          }
          FUN_00aef15c(uVar17,uVar16);
        }
        local_9c = *puVar11;
        uStack_98 = puVar11[1];
        uStack_94 = puVar11[2];
        uStack_90 = puVar11[3];
        local_8c = *(undefined8 *)(puVar11 + 4);
        puVar11[4] = 0;
        puVar11[5] = 0xf;
        *(undefined1 *)puVar11 = 0;
        bVar6 = bVar19;
      }
      else {
        puVar11 = (uint *)FUN_0040cf50(&local_3c);
        local_14._0_1_ = 8;
        bVar5 = false;
        bVar19 = true;
        bVar4 = false;
        bVar6 = true;
        if (&local_9c != puVar11) goto LAB_006ba352;
      }
      if ((bVar5) && (0xf < uStack_58)) {
        uVar16 = uStack_58 + 1;
        uVar17 = local_6c[0];
        if (0xfff < uVar16) {
          uVar17 = *(uint *)(local_6c[0] - 4);
          uVar16 = uStack_58 + 0x24;
          if (0x1f < (local_6c[0] - uVar17) - 4) goto LAB_006ba431;
        }
        FUN_00aef15c(uVar17,uVar16);
      }
      local_14._0_1_ = 3;
      local_14._1_3_ = 0;
      if ((bVar6) && (0xf < local_40)) {
        uVar16 = local_40 + 1;
        uVar17 = local_54[0];
        if (0xfff < uVar16) {
          uVar17 = *(uint *)(local_54[0] - 4);
          uVar16 = local_40 + 0x24;
          if (0x1f < (local_54[0] - uVar17) - 4) {
LAB_006ba431:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(uVar17,uVar16);
      }
      pppppppuVar10 = (undefined4 *******)local_b4;
      uVar7 = (undefined1)local_14;
      if ((int)local_8c != 0) goto LAB_006ba5ec;
    }
LAB_006ba457:
    local_14._0_1_ = uVar7;
    if (iVar2 != 0) {
      local_d1 = 1;
      uVar17 = param_2[4];
      if (0x7fffffffU - local_74 < uVar17) {
LAB_006ba833:
        FUN_0040ccc0();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      pppppppuVar10 = local_84;
      if (0xf < local_70) {
        pppppppuVar10 = (undefined4 *******)local_84[0];
      }
      if (0xf < (uint)param_2[5]) {
        param_2 = (undefined4 *)*param_2;
      }
      FUN_00421680(in_ECX,uVar17,pppppppuVar10,local_74,param_2,uVar17);
      local_14._0_1_ = 9;
      uVar13 = FUN_00651d50(&local_b4);
      FUN_004215a0(uVar13);
      FUN_0040d040();
      local_14._0_1_ = 3;
      FUN_0040d040();
      uVar13 = FUN_008f5ad0(local_d0,&local_3c);
      FUN_004215a0(uVar13);
      FUN_0040d040();
      pppppppuVar10 = &local_3c;
      if (0xf < local_2c._4_4_) {
        pppppppuVar10 = (undefined4 *******)local_3c;
      }
      cVar8 = FUN_00a17860(pppppppuVar10);
      bVar19 = cVar8 == '\0';
      if (bVar19) {
        local_54[0] = 0;
        local_44 = 0;
        local_40 = 0xf;
        FUN_0040ccd0(&DAT_00b1a4ec,0);
        puVar11 = local_54;
      }
      else {
        puVar11 = (uint *)FUN_0040cf50(&local_3c);
        local_14._0_1_ = 10;
      }
      FUN_004215a0(puVar11);
      if ((bVar19) && (0xf < local_40)) {
        uVar16 = local_40 + 1;
        uVar17 = local_54[0];
        if (0xfff < uVar16) {
          uVar17 = *(uint *)(local_54[0] - 4);
          uVar16 = local_40 + 0x24;
          if (0x1f < (local_54[0] - uVar17) - 4) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(uVar17,uVar16);
      }
      local_14._0_1_ = 3;
      local_14._1_3_ = 0;
      if (!bVar19) {
        FUN_0040d040();
      }
      pppppppuVar10 = (undefined4 *******)local_b4;
      if ((int)local_8c != 0) goto LAB_006ba5ec;
    }
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = 0;
    }
    FUN_0040cf50(in_EDX);
    if (0xf < local_8c._4_4_) {
      uVar16 = local_8c._4_4_ + 1;
      uVar17 = local_9c;
      if (0xfff < uVar16) {
        uVar17 = *(uint *)(local_9c - 4);
        uVar16 = local_8c._4_4_ + 0x24;
        if (0x1f < (local_9c - uVar17) - 4) goto LAB_006ba81e;
      }
      FUN_00aef15c(uVar17,uVar16);
    }
    if (0xf < local_2c._4_4_) {
      uVar17 = local_2c._4_4_ + 1;
      pppppppuVar12 = (undefined4 *******)local_3c;
      if (0xfff < uVar17) {
        pppppppuVar12 = (undefined4 *******)local_3c[-1];
        uVar17 = local_2c._4_4_ + 0x24;
        if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppuVar12))) goto LAB_006ba81e;
      }
      FUN_00aef15c(pppppppuVar12,uVar17);
    }
    local_2c = 0xf00000000;
    local_3c = (undefined4 ******)((uint)local_3c & 0xffffff00);
    if (0xf < local_a0) {
      uVar17 = local_a0 + 1;
      pppppppuVar12 = pppppppuVar10;
      if (0xfff < uVar17) {
        pppppppuVar12 = (undefined4 *******)pppppppuVar10[-1];
        uVar17 = local_a0 + 0x24;
        if (0x1f < (uint)((int)pppppppuVar10 + (-4 - (int)pppppppuVar12))) goto LAB_006ba81e;
      }
      FUN_00aef15c(pppppppuVar12,uVar17);
    }
    if (local_70 < 0x10) {
      ExceptionList = local_1c;
      return;
    }
    uVar17 = local_70 + 1;
    pppppppuVar10 = (undefined4 *******)local_84[0];
    if (uVar17 < 0x1000) goto LAB_006ba6f3;
    pppppppuVar10 = (undefined4 *******)local_84[0][-1];
    iVar14 = (int)local_84[0] - (int)pppppppuVar10;
  }
  else {
    if (iVar14 == 0) goto LAB_006ba457;
    local_d1 = 1;
    if (0x7fffffffU - local_74 < (uint)param_1[4]) goto LAB_006ba829;
    pppppppuVar10 = local_84;
    if (0xf < local_70) {
      pppppppuVar10 = (undefined4 *******)local_84[0];
    }
    puVar9 = param_1;
    if (0xf < (uint)param_1[5]) {
      puVar9 = (undefined4 *)*param_1;
    }
    FUN_00421680(in_ECX,param_1,pppppppuVar10,local_74,puVar9,param_1[4]);
    local_14._0_1_ = 4;
    FUN_00651d50(param_2);
    local_14._0_1_ = 5;
    puVar9 = (undefined4 *)FUN_004997f0(&local_b4,4);
    local_c8 = (undefined4 ******)*puVar9;
    pppppuStack_c4 = (undefined4 *****)puVar9[1];
    pppppuStack_c0 = (undefined4 *****)puVar9[2];
    pppppuStack_bc = (undefined4 *****)puVar9[3];
    uVar1 = *(undefined8 *)(puVar9 + 4);
    puVar9[4] = 0;
    puVar9[5] = 0xf;
    *(undefined1 *)puVar9 = 0;
    FUN_0040d040();
    local_3c = local_c8;
    pppppuStack_38 = pppppuStack_c4;
    pppppuStack_34 = pppppuStack_c0;
    pppppuStack_30 = pppppuStack_bc;
    local_14._0_1_ = 4;
    local_2c = uVar1;
    if (0xf < uStack_58) {
      uVar16 = uStack_58 + 1;
      uVar17 = local_6c[0];
      if (0xfff < uVar16) {
        uVar17 = *(uint *)(local_6c[0] - 4);
        uVar16 = uStack_58 + 0x24;
        if (0x1f < (local_6c[0] - uVar17) - 4) goto LAB_006b9ed9;
      }
      FUN_00aef15c(uVar17,uVar16);
    }
    local_14._0_1_ = 3;
    local_5c = 0;
    uStack_58 = 0xf;
    local_6c[0] = local_6c[0] & 0xffffff00;
    if (0xf < local_40) {
      uVar16 = local_40 + 1;
      uVar17 = local_54[0];
      if (0xfff < uVar16) {
        uVar17 = *(uint *)(local_54[0] - 4);
        uVar16 = local_40 + 0x24;
        if (0x1f < (local_54[0] - uVar17) - 4) {
LAB_006b9ed9:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar17,uVar16);
    }
    local_44 = 0;
    local_40 = 0xf;
    local_54[0] = local_54[0] & 0xffffff00;
    pppppppuVar10 = (undefined4 *******)FUN_008f5ad0(local_d0,&local_3c);
    if (&local_3c != pppppppuVar10) {
      if (0xf < local_2c._4_4_) {
        uVar17 = local_2c._4_4_ + 1;
        pppppppuVar12 = (undefined4 *******)local_3c;
        if (0xfff < uVar17) {
          pppppppuVar12 = (undefined4 *******)local_3c[-1];
          uVar17 = local_2c._4_4_ + 0x24;
          if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppuVar12))) goto LAB_006b9fb0;
        }
        FUN_00aef15c(pppppppuVar12,uVar17);
      }
      local_3c = *pppppppuVar10;
      pppppuStack_38 = pppppppuVar10[1];
      pppppuStack_34 = pppppppuVar10[2];
      pppppuStack_30 = pppppppuVar10[3];
      local_2c = *(undefined8 *)(pppppppuVar10 + 4);
      pppppppuVar10[4] = (undefined4 ******)0x0;
      pppppppuVar10[5] = (undefined4 ******)0xf;
      *(undefined1 *)pppppppuVar10 = 0;
    }
    if ((undefined4 ******)0xf < pppppuStack_bc) {
      ppppppuVar18 = (undefined4 ******)((int)pppppuStack_bc + 1);
      iVar15 = local_d0[0];
      if ((undefined4 ******)0xfff < ppppppuVar18) {
        iVar15 = *(int *)(local_d0[0] + -4);
        ppppppuVar18 = (undefined4 ******)(pppppuStack_bc + 9);
        if (0x1f < (local_d0[0] - iVar15) - 4U) {
LAB_006b9fb0:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar15,ppppppuVar18);
    }
    pppppppuVar10 = &local_3c;
    if (0xf < local_2c._4_4_) {
      pppppppuVar10 = (undefined4 *******)local_3c;
    }
    cVar8 = FUN_00a17860(pppppppuVar10);
    if (cVar8 == '\0') {
      bVar4 = false;
      bVar19 = true;
      local_6c[0] = 0;
      uStack_58 = 0xf;
      puVar11 = local_6c;
      local_5c = 0;
LAB_006ba021:
      local_9c = *puVar11;
      uStack_98 = puVar11[1];
      uStack_94 = puVar11[2];
      uStack_90 = puVar11[3];
      local_8c = *(undefined8 *)(puVar11 + 4);
      puVar11[4] = 0;
      puVar11[5] = 0xf;
      *(undefined1 *)puVar11 = 0;
    }
    else {
      puVar11 = (uint *)FUN_0040cf50(&local_3c);
      local_14._0_1_ = 6;
      bVar4 = true;
      bVar19 = false;
      if (&local_9c != puVar11) goto LAB_006ba021;
    }
    if ((bVar19) && (0xf < uStack_58)) {
      uVar16 = uStack_58 + 1;
      uVar17 = local_6c[0];
      if (0xfff < uVar16) {
        uVar17 = *(uint *)(local_6c[0] - 4);
        uVar16 = uStack_58 + 0x24;
        if (0x1f < (local_6c[0] - uVar17) - 4) goto LAB_006ba0c3;
      }
      FUN_00aef15c(uVar17,uVar16);
    }
    local_14._0_1_ = 3;
    local_14._1_3_ = 0;
    if ((bVar4) && (0xf < local_40)) {
      uVar16 = local_40 + 1;
      uVar17 = local_54[0];
      if (0xfff < uVar16) {
        uVar17 = *(uint *)(local_54[0] - 4);
        uVar16 = local_40 + 0x24;
        if (0x1f < (local_54[0] - uVar17) - 4) {
LAB_006ba0c3:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar17,uVar16);
    }
    pppppppuVar10 = (undefined4 *******)local_b4;
    uVar7 = (undefined1)local_14;
    if ((int)local_8c == 0) goto LAB_006ba0ee;
LAB_006ba5ec:
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = local_d1;
    }
    FUN_00417100(&local_9c);
    if (0xf < local_8c._4_4_) {
      uVar16 = local_8c._4_4_ + 1;
      uVar17 = local_9c;
      if (0xfff < uVar16) {
        uVar17 = *(uint *)(local_9c - 4);
        uVar16 = local_8c._4_4_ + 0x24;
        if (0x1f < (local_9c - uVar17) - 4) goto LAB_006ba81e;
      }
      FUN_00aef15c(uVar17,uVar16);
    }
    if (0xf < local_2c._4_4_) {
      uVar17 = local_2c._4_4_ + 1;
      pppppppuVar10 = (undefined4 *******)local_3c;
      if (0xfff < uVar17) {
        pppppppuVar10 = (undefined4 *******)local_3c[-1];
        uVar17 = local_2c._4_4_ + 0x24;
        if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppuVar10))) goto LAB_006ba81e;
      }
      FUN_00aef15c(pppppppuVar10,uVar17);
    }
    local_2c = 0xf00000000;
    local_3c = (undefined4 ******)((uint)local_3c & 0xffffff00);
    if (0xf < local_a0) {
      uVar17 = local_a0 + 1;
      pppppppuVar10 = (undefined4 *******)local_b4;
      if (0xfff < uVar17) {
        pppppppuVar10 = (undefined4 *******)local_b4[-1];
        uVar17 = local_a0 + 0x24;
        if (0x1f < (uint)((int)local_b4 + (-4 - (int)pppppppuVar10))) goto LAB_006ba81e;
      }
      FUN_00aef15c(pppppppuVar10,uVar17);
    }
    if (local_70 < 0x10) {
      ExceptionList = local_1c;
      return;
    }
    uVar17 = local_70 + 1;
    pppppppuVar10 = (undefined4 *******)local_84[0];
    if (uVar17 < 0x1000) goto LAB_006ba6f3;
    pppppppuVar10 = (undefined4 *******)local_84[0][-1];
    iVar14 = (int)local_84[0] - (int)pppppppuVar10;
  }
  uVar17 = local_70 + 0x24;
  if (0x1f < iVar14 - 4U) {
LAB_006ba81e:
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
LAB_006ba6f3:
  FUN_00aef15c(pppppppuVar10,uVar17);
  ExceptionList = local_1c;
  return;
}

