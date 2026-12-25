/* Static decompiler output; not original source. Address 0x008e3830 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008e3830(void)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 uVar3;
  char cVar4;
  int *piVar5;
  char ****ppppcVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *in_ECX;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78;
  int local_74;
  undefined1 local_6d;
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  uint local_54;
  undefined4 local_44;
  uint local_40;
  char ***local_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar9 = DAT_00c7169c;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0691d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_7c = 0xe;
  cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_7c,0,0,local_24)
  ;
  if (cVar4 == '\0') {
    local_80 = 0x16;
    cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_80,0,0);
    if (cVar4 == '\0') {
      local_78 = 0x17;
      cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_78,0,0);
      if (cVar4 == '\0') {
        local_74 = 0xf;
        cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_74,0,0);
        if (cVar4 == '\0') {
          local_74 = 0x1c;
          cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_74,0,0);
          if (cVar4 != '\0') {
            *(bool *)(DAT_00c7169c + 0x2a38d) = *(char *)(DAT_00c7169c + 0x2a38d) == '\0';
            *(undefined1 *)(in_ECX + 0x49) = 1;
          }
        }
        else {
          FUN_0098aec0();
        }
      }
      else if ((*(char *)(DAT_00c7169c + 0x2a38d) != '\0') &&
              ((iVar8 = in_ECX[1], iVar8 == 0 || ((0x31 < iVar8 && (iVar8 % 10 == 0)))))) {
        iVar8 = *in_ECX;
        *in_ECX = iVar8 + 1;
        if (iVar8 + 1 < *(int *)(iVar9 + 0x2a6c4) - *(int *)(iVar9 + 0x2a6c0) >> 2) {
          in_ECX[0x4a] = in_ECX[0x4a] + 4;
        }
        else {
          *in_ECX = 0;
          in_ECX[0x4a] = *(int *)(iVar9 + 0x2a6c0);
        }
      }
    }
    else if ((*(char *)(DAT_00c7169c + 0x2a38d) != '\0') &&
            ((iVar8 = in_ECX[1], iVar8 == 0 || ((0x31 < iVar8 && (iVar8 % 10 == 0)))))) {
      *in_ECX = *in_ECX + -1;
      if (*in_ECX < 0) {
        iVar11 = (*(int *)(iVar9 + 0x2a6c4) - *(int *)(iVar9 + 0x2a6c0) >> 2) + -1;
        iVar8 = 0;
        if (0 < iVar11) {
          iVar8 = iVar11;
        }
        *in_ECX = iVar8;
        iVar8 = *(int *)(iVar9 + 0x2a6c4);
        in_ECX[0x4a] = iVar8;
        if (*(int *)(iVar9 + 0x2a6c4) - *(int *)(iVar9 + 0x2a6c0) >> 2 != 0) {
          in_ECX[0x4a] = iVar8 + -4;
        }
      }
      else {
        in_ECX[0x4a] = in_ECX[0x4a] + -4;
      }
    }
  }
  else {
    if ((*(char *)(DAT_00c7169c + 0x2a38d) == '\0') ||
       ((int *)in_ECX[0x4a] == *(int **)(iVar9 + 0x2a6c4))) goto LAB_008e3c85;
    iVar9 = *(int *)in_ECX[0x4a];
    *(bool *)(iVar9 + 0xfc) = *(char *)(iVar9 + 0xfc) == '\0';
    uVar1 = *(undefined4 *)in_ECX[0x4a];
    local_44 = 0;
    local_40 = 0xf;
    local_54 = 0;
    pcVar2 = &DAT_00c72e28;
    do {
      pcVar10 = pcVar2;
      pcVar2 = pcVar10 + 1;
    } while (*pcVar10 != '\0');
    FUN_0040ccd0(&DAT_00c72e28,pcVar10 + -0xc72e28);
    local_14 = 0;
    FUN_00651d50(uVar1);
    local_14._0_1_ = 1;
    piVar5 = (int *)FUN_004997f0("/disable.it",0xb);
    local_3c = (char ***)*piVar5;
    iStack_38 = piVar5[1];
    iStack_34 = piVar5[2];
    iStack_30 = piVar5[3];
    local_2c = *(undefined8 *)(piVar5 + 4);
    piVar5[4] = 0;
    piVar5[5] = 0xf;
    *(undefined1 *)piVar5 = 0;
    local_14._0_1_ = 3;
    uVar3 = (undefined1)local_14;
    local_14._0_1_ = 3;
    if (0xf < local_58) {
      uVar12 = local_58 + 1;
      uVar13 = local_6c;
      if (0xfff < uVar12) {
        uVar13 = *(uint *)(local_6c - 4);
        uVar12 = local_58 + 0x24;
        if (0x1f < (local_6c - uVar13) - 4) goto LAB_008e39e8;
      }
      FUN_00aef15c(uVar13,uVar12);
    }
    local_5c = 0;
    local_58 = 0xf;
    local_6c = local_6c & 0xffffff00;
    local_14._0_1_ = 4;
    if (0xf < local_40) {
      uVar12 = local_40 + 1;
      uVar13 = local_54;
      if (0xfff < uVar12) {
        uVar13 = *(uint *)(local_54 - 4);
        uVar12 = local_40 + 0x24;
        uVar3 = (undefined1)local_14;
        if (0x1f < (local_54 - uVar13) - 4) {
LAB_008e39e8:
          local_14._0_1_ = uVar3;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar13,uVar12);
    }
    local_44 = 0;
    local_40 = 0xf;
    local_54 = local_54 & 0xffffff00;
    if (*(char *)(*(int *)in_ECX[0x4a] + 0xfc) == '\0') {
      ppppcVar6 = &local_3c;
      if (0xf < local_2c._4_4_) {
        ppppcVar6 = (char ****)local_3c;
      }
      puVar7 = (undefined4 *)FUN_00a25090(ppppcVar6,0);
      if (puVar7 != (undefined4 *)0x0) {
        (**(code **)*puVar7)(1);
      }
    }
    else {
      ppppcVar6 = &local_3c;
      if (0xf < local_2c._4_4_) {
        ppppcVar6 = (char ****)local_3c;
      }
      cVar4 = FUN_00a17860(ppppcVar6);
      if (cVar4 != '\0') {
        ppppcVar6 = &local_3c;
        if (0xf < local_2c._4_4_) {
          ppppcVar6 = (char ****)local_3c;
        }
        remove((char *)ppppcVar6);
      }
    }
    local_14 = 0xffffffff;
    *(undefined1 *)(in_ECX + 0x49) = 1;
    if (0xf < local_2c._4_4_) {
      uVar13 = local_2c._4_4_ + 1;
      ppppcVar6 = (char ****)local_3c;
      if (0xfff < uVar13) {
        ppppcVar6 = (char ****)local_3c[-1];
        uVar13 = local_2c._4_4_ + 0x24;
        if ((char *)0x1f < (char *)((int)local_3c + (-4 - (int)ppppcVar6))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppcVar6,uVar13);
    }
    local_2c = 0xf00000000;
    local_3c = (char ***)((uint)local_3c & 0xffffff00);
  }
LAB_008e3c85:
  local_78 = (uint)(*(char *)(DAT_00c7169c + 0x2a38d) == '\0');
  if ((in_ECX[0x11] != 0) &&
     ((0xc < *(int *)(in_ECX[0x10] + 0x80) ||
      (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 0xc < *(int *)(in_ECX[0x10] + 0x80))))) {
    iVar9 = in_ECX[0x11];
    local_74 = *(int *)(iVar9 + 0x68);
    if ((iVar9 == 0) || ((local_74 < 0 || (*(int *)(iVar9 + 0x1c) <= local_74)))) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(in_ECX[0x12] + local_74 * 4) = 0;
    FUN_00408b90(local_74);
  }
  local_6d = DAT_00bf9444 == 0;
  iVar9 = FUN_0040b430("WidgetTab");
  *(undefined1 *)(iVar9 + 0x74) = local_6d;
  local_74 = 0x17;
  cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_74,0,0);
  if (cVar4 == '\0') {
    local_84 = 0x16;
    cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_84,0,0);
    if (cVar4 == '\0') {
      in_ECX[1] = 0;
      ExceptionList = local_1c;
      return;
    }
  }
  in_ECX[1] = in_ECX[1] + 1;
  ExceptionList = local_1c;
  return;
}

