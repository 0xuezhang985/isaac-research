/* Static decompiler output; not original source. Address 0x006f3c00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006f3c00(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 extraout_ECX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_6c [4];
  undefined4 local_5c;
  uint local_58;
  uint local_54 [4];
  undefined4 local_44;
  uint local_40;
  ulonglong local_3c;
  undefined4 local_34;
  undefined2 local_30;
  undefined1 local_2e;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  iVar1 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00afbc2d;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_28 = 0xf;
  local_2c = 10;
  local_3c = 0x782e736567617473;
  local_34 = CONCAT13(local_34._3_1_,0x6c6d);
  local_14 = 0;
  local_24 = uVar3;
  puVar4 = (undefined4 *)FUN_008f5ad0(local_54,&local_3c);
  local_14._0_1_ = 1;
  if (0xf < (uint)puVar4[5]) {
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_0082b2f0(puVar4);
  local_14 = (uint)local_14._1_3_ << 8;
  if (0xf < local_40) {
    uVar7 = local_40 + 1;
    uVar8 = local_54[0];
    if (0xfff < uVar7) {
      uVar8 = *(uint *)(local_54[0] - 4);
      uVar7 = local_40 + 0x24;
      if (0x1f < (local_54[0] - uVar8) - 4) goto LAB_006f3d18;
    }
    FUN_00aef15c(uVar8,uVar7,uVar3);
  }
  local_14 = -1;
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = local_54[0] & 0xffffff00;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    iVar6 = (int)local_3c;
    if (0xfff < uVar8) {
      iVar6 = *(int *)((int)local_3c + -4);
      uVar8 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar6) - 4U) {
LAB_006f3d18:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar8,uVar3);
  }
  local_28 = 0xf;
  local_2c = 10;
  local_3c = 0x782e736573727563;
  local_34 = CONCAT13(local_34._3_1_,0x6c6d);
  local_14 = 2;
  puVar4 = (undefined4 *)FUN_008f5ad0(local_6c,&local_3c);
  local_14._0_1_ = 3;
  if (0xf < (uint)puVar4[5]) {
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_0082bf00(puVar4,0);
  local_14 = CONCAT31(local_14._1_3_,2);
  if (0xf < local_58) {
    uVar8 = local_58 + 1;
    uVar3 = local_6c[0];
    if (0xfff < uVar8) {
      uVar3 = *(uint *)(local_6c[0] - 4);
      uVar8 = local_58 + 0x24;
      if (0x1f < (local_6c[0] - uVar3) - 4) goto LAB_006f3dfe;
    }
    FUN_00aef15c(uVar3,uVar8);
  }
  local_14 = 0xffffffff;
  local_5c = 0;
  local_58 = 0xf;
  local_6c[0] = local_6c[0] & 0xffffff00;
  if (0xf < local_28) {
    uVar3 = local_28 + 1;
    iVar6 = (int)local_3c;
    if (0xfff < uVar3) {
      iVar6 = *(int *)((int)local_3c + -4);
      uVar3 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar6) - 4U) {
LAB_006f3dfe:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar3);
  }
  local_34._0_1_ = 'e';
  local_34._1_1_ = 's';
  local_34._2_1_ = '.';
  local_34._3_1_ = 'x';
  local_28 = 0xf;
  local_2c = 0xe;
  local_3c = 0x73736f62696e696d;
  local_30 = 0x6c6d;
  local_2e = 0;
  local_14 = 4;
  puVar4 = (undefined4 *)FUN_008f5ad0(local_54,&local_3c);
  local_14._0_1_ = 5;
  if (0xf < (uint)puVar4[5]) {
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_0082c310(puVar4);
  local_14 = CONCAT31(local_14._1_3_,4);
  if (0xf < local_40) {
    uVar8 = local_40 + 1;
    uVar3 = local_54[0];
    if (0xfff < uVar8) {
      uVar3 = *(uint *)(local_54[0] - 4);
      uVar8 = local_40 + 0x24;
      if (0x1f < (local_54[0] - uVar3) - 4) goto LAB_006f3eea;
    }
    FUN_00aef15c(uVar3,uVar8);
  }
  local_14 = 0xffffffff;
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = local_54[0] & 0xffffff00;
  if (0xf < local_28) {
    uVar3 = local_28 + 1;
    iVar6 = (int)local_3c;
    if (0xfff < uVar3) {
      iVar6 = *(int *)((int)local_3c + -4);
      uVar3 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar6) - 4U) {
LAB_006f3eea:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar3);
  }
  local_28 = 0xf;
  local_2c = 0xb;
  local_3c = 0x2e73726579616c70;
  local_34 = 0x6c6d78;
  local_14 = 6;
  puVar4 = (undefined4 *)FUN_008f5ad0(local_6c,&local_3c);
  local_14._0_1_ = 7;
  if (0xf < (uint)puVar4[5]) {
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_006998d0(puVar4,0);
  local_14 = CONCAT31(local_14._1_3_,6);
  if (0xf < local_58) {
    uVar8 = local_58 + 1;
    uVar3 = local_6c[0];
    if (0xfff < uVar8) {
      uVar3 = *(uint *)(local_6c[0] - 4);
      uVar8 = local_58 + 0x24;
      if (0x1f < (local_6c[0] - uVar3) - 4) goto LAB_006f3fd9;
    }
    FUN_00aef15c(uVar3,uVar8);
  }
  local_14 = 0xffffffff;
  local_5c = 0;
  local_58 = 0xf;
  local_6c[0] = local_6c[0] & 0xffffff00;
  if (0xf < local_28) {
    uVar3 = local_28 + 1;
    iVar6 = (int)local_3c;
    if (0xfff < uVar3) {
      iVar6 = *(int *)((int)local_3c + -4);
      uVar3 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar6) - 4U) {
LAB_006f3fd9:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar3);
  }
  *(undefined4 *)(iVar1 + 0x1d520) = 0;
  *(undefined4 *)(iVar1 + 0x1d524) = 0;
  *(undefined1 *)(iVar1 + 0x1d63c) = 0;
  *(undefined4 *)(iVar1 + 0x1d64c) = 0;
  FUN_00857220();
  FUN_009a1a30();
  FUN_009b5840();
  FUN_008ef560();
  FUN_008378e0(0);
  FUN_00838380(extraout_ECX);
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  pcVar5 = (char *)FUN_0040cf00();
  local_2c = 0x1d;
  local_28 = 0x1f;
  builtin_strncpy(pcVar5,"gfx/ui/completion_widget.anm2",0x1e);
  local_3c = CONCAT44(local_3c._4_4_,pcVar5);
  local_14 = 8;
  FUN_0040bd50(&local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar3 = local_28 + 1;
    iVar6 = (int)local_3c;
    if (0xfff < uVar3) {
      iVar6 = *(int *)((int)local_3c + -4);
      uVar3 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar3);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffffffffff00;
  cVar2 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if ((cVar2 != '\0') && (*(int *)(iVar1 + 0x268e0) != 0)) {
    FUN_00408e00();
    if (*(int *)(iVar1 + 0x268e0) != 0) {
      *(undefined1 *)(iVar1 + 0x268f0) = 0;
    }
  }
  ExceptionList = local_1c;
  return;
}

