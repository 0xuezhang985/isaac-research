/* Static decompiler output; not original source. Address 0x006f4740 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006f4740(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 local_74 [4];
  int *local_70;
  uint local_6c [4];
  undefined4 local_5c;
  uint local_58;
  uint local_54;
  undefined2 local_50;
  undefined1 local_4e;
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
  
  iVar2 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afbd65;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  FUN_006f43b0(local_24);
  *(undefined4 *)(iVar2 + 0x26584) = 0;
  *(undefined1 *)(iVar2 + 0x26588) = 0;
  *(undefined4 *)(iVar2 + 0x2650c) = DAT_00c7b640;
  *(undefined4 *)(iVar2 + 0x26510) = DAT_00c7b644;
  *(undefined1 *)(iVar2 + 0x68d70) = 0;
  *(undefined4 *)(iVar2 + 0x68d74) = 0;
  local_28 = 0xf;
  local_2c = 10;
  local_3c = 0x782e736567617473;
  local_34 = CONCAT13(local_34._3_1_,0x6c6d);
  local_14 = 0;
  puVar4 = (undefined4 *)FUN_008f5ad0(local_6c,&local_3c);
  local_14._0_1_ = 1;
  if (0xf < (uint)puVar4[5]) {
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_0082b2f0(puVar4);
  local_14 = (uint)local_14._1_3_ << 8;
  if (0xf < local_58) {
    uVar7 = local_58 + 1;
    uVar8 = local_6c[0];
    if (0xfff < uVar7) {
      uVar8 = *(uint *)(local_6c[0] - 4);
      uVar7 = local_58 + 0x24;
      if (0x1f < (local_6c[0] - uVar8) - 4) goto LAB_006f48a1;
    }
    FUN_00aef15c(uVar8,uVar7);
  }
  local_14 = -1;
  local_5c = 0;
  local_58 = 0xf;
  local_6c[0] = local_6c[0] & 0xffffff00;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    iVar9 = (int)local_3c;
    if (0xfff < uVar8) {
      iVar9 = *(int *)((int)local_3c + -4);
      uVar8 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar9) - 4U) {
LAB_006f48a1:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar8);
  }
  local_28 = 0xf;
  local_2c = 10;
  local_3c = 0x782e736573727563;
  local_34 = CONCAT13(local_34._3_1_,0x6c6d);
  local_14 = 2;
  puVar4 = (undefined4 *)FUN_008f5ad0(&local_54,&local_3c);
  local_14._0_1_ = 3;
  if (0xf < (uint)puVar4[5]) {
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_0082bf00(puVar4,0);
  local_14 = CONCAT31(local_14._1_3_,2);
  if (0xf < local_40) {
    uVar7 = local_40 + 1;
    uVar8 = local_54;
    if (0xfff < uVar7) {
      uVar8 = *(uint *)(local_54 - 4);
      uVar7 = local_40 + 0x24;
      if (0x1f < (local_54 - uVar8) - 4) goto LAB_006f4987;
    }
    FUN_00aef15c(uVar8,uVar7);
  }
  local_14 = 0xffffffff;
  local_44 = 0;
  local_40 = 0xf;
  local_54 = local_54 & 0xffffff00;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    iVar9 = (int)local_3c;
    if (0xfff < uVar8) {
      iVar9 = *(int *)((int)local_3c + -4);
      uVar8 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar9) - 4U) {
LAB_006f4987:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar8);
  }
  FUN_008f86c0();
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
  puVar4 = (undefined4 *)FUN_008f5ad0(&local_54,&local_3c);
  local_14._0_1_ = 5;
  if (0xf < (uint)puVar4[5]) {
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_0082c310(puVar4);
  local_14 = CONCAT31(local_14._1_3_,4);
  if (0xf < local_40) {
    uVar7 = local_40 + 1;
    uVar8 = local_54;
    if (0xfff < uVar7) {
      uVar8 = *(uint *)(local_54 - 4);
      uVar7 = local_40 + 0x24;
      if (0x1f < (local_54 - uVar8) - 4) goto LAB_006f4a84;
    }
    FUN_00aef15c(uVar8,uVar7);
  }
  local_14 = 0xffffffff;
  local_44 = 0;
  local_40 = 0xf;
  local_54 = local_54 & 0xffffff00;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    iVar9 = (int)local_3c;
    if (0xfff < uVar8) {
      iVar9 = *(int *)((int)local_3c + -4);
      uVar8 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar9) - 4U) {
LAB_006f4a84:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar8);
  }
  local_34._0_1_ = 'k';
  local_34._1_1_ = '.';
  local_34._2_1_ = 'x';
  local_34._3_1_ = 'm';
  local_28 = 0xf;
  local_2c = 0xd;
  local_3c = 0x6f6f62746e616967;
  local_30 = 0x6c;
  local_14 = 6;
  puVar4 = (undefined4 *)FUN_008f5ad0(local_6c,&local_3c);
  local_14._0_1_ = 7;
  if (0xf < (uint)puVar4[5]) {
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_009abe70(puVar4);
  local_14 = CONCAT31(local_14._1_3_,6);
  if (0xf < local_58) {
    uVar7 = local_58 + 1;
    uVar8 = local_6c[0];
    if (0xfff < uVar7) {
      uVar8 = *(uint *)(local_6c[0] - 4);
      uVar7 = local_58 + 0x24;
      if (0x1f < (local_6c[0] - uVar8) - 4) goto LAB_006f4b6e;
    }
    FUN_00aef15c(uVar8,uVar7);
  }
  local_14 = 0xffffffff;
  local_5c = 0;
  local_58 = 0xf;
  local_6c[0] = local_6c[0] & 0xffffff00;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    iVar9 = (int)local_3c;
    if (0xfff < uVar8) {
      iVar9 = *(int *)((int)local_3c + -4);
      uVar8 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar9) - 4U) {
LAB_006f4b6e:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar8);
  }
  pcVar5 = (char *)FUN_0040cf00();
  local_2c = 0x10;
  local_28 = 0x1f;
  builtin_strncpy(pcVar5,"bossoverlays.xml",0x11);
  local_3c = CONCAT44(local_3c._4_4_,pcVar5);
  local_14 = 8;
  puVar4 = (undefined4 *)FUN_008f5ad0(&local_54,&local_3c);
  local_14._0_1_ = 9;
  if (0xf < (uint)puVar4[5]) {
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_00420ba0(puVar4);
  local_14 = CONCAT31(local_14._1_3_,8);
  if (0xf < local_40) {
    uVar7 = local_40 + 1;
    uVar8 = local_54;
    if (0xfff < uVar7) {
      uVar8 = *(uint *)(local_54 - 4);
      uVar7 = local_40 + 0x24;
      if (0x1f < (local_54 - uVar8) - 4) goto LAB_006f4c52;
    }
    FUN_00aef15c(uVar8,uVar7);
  }
  local_14 = 0xffffffff;
  local_44 = 0;
  local_40 = 0xf;
  local_54 = local_54 & 0xffffff00;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    iVar9 = (int)local_3c;
    if (0xfff < uVar8) {
      iVar9 = *(int *)((int)local_3c + -4);
      uVar8 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar9) - 4U) {
LAB_006f4c52:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar8);
  }
  *(undefined4 *)(iVar2 + 0x1d520) = 0;
  *(undefined4 *)(iVar2 + 0x1d524) = 0;
  *(undefined1 *)(iVar2 + 0x1d63c) = 0;
  *(undefined4 *)(iVar2 + 0x1d64c) = 0;
  FUN_00857220();
  FUN_008d1d60();
  FUN_008ca2c0();
  FUN_009a1970();
  FUN_009b5840();
  FUN_008ef560();
  FUN_0098d560();
  local_28 = 0xf;
  local_2c = 10;
  local_3c = 0x782e687375626d61;
  local_34 = CONCAT13(local_34._3_1_,0x6c6d);
  local_14 = 10;
  puVar4 = (undefined4 *)FUN_008f5ad0(&local_54,&local_3c);
  local_14._0_1_ = 0xb;
  if (0xf < (uint)puVar4[5]) {
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_00834680(puVar4);
  local_14 = CONCAT31(local_14._1_3_,10);
  if (0xf < local_40) {
    uVar7 = local_40 + 1;
    uVar8 = local_54;
    if (0xfff < uVar7) {
      uVar8 = *(uint *)(local_54 - 4);
      uVar7 = local_40 + 0x24;
      if (0x1f < (local_54 - uVar8) - 4) goto LAB_006f4da8;
    }
    FUN_00aef15c(uVar8,uVar7);
  }
  local_14 = 0xffffffff;
  local_44 = 0;
  local_40 = 0xf;
  local_54 = local_54 & 0xffffff00;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    iVar9 = (int)local_3c;
    if (0xfff < uVar8) {
      iVar9 = *(int *)((int)local_3c + -4);
      uVar8 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar9) - 4U) {
LAB_006f4da8:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar8);
  }
  local_28 = 0xf;
  local_2c = 0xb;
  local_3c = 0x2e64616f6c657270;
  local_34 = 0x6c6d78;
  local_14 = 0xc;
  puVar4 = (undefined4 *)FUN_008f5ad0(local_6c,&local_3c);
  local_14._0_1_ = 0xd;
  if (0xf < (uint)puVar4[5]) {
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_009c6860(puVar4);
  local_14 = CONCAT31(local_14._1_3_,0xc);
  if (0xf < local_58) {
    uVar7 = local_58 + 1;
    uVar8 = local_6c[0];
    if (0xfff < uVar7) {
      uVar8 = *(uint *)(local_6c[0] - 4);
      uVar7 = local_58 + 0x24;
      if (0x1f < (local_6c[0] - uVar8) - 4) goto LAB_006f4e94;
    }
    FUN_00aef15c(uVar8,uVar7);
  }
  local_14 = 0xffffffff;
  local_5c = 0;
  local_58 = 0xf;
  local_6c[0] = local_6c[0] & 0xffffff00;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    iVar9 = (int)local_3c;
    if (0xfff < uVar8) {
      iVar9 = *(int *)((int)local_3c + -4);
      uVar8 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar9) - 4U) {
LAB_006f4e94:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar8);
  }
  local_40 = 0xf;
  local_44 = 6;
  local_54._0_1_ = 'c';
  local_54._1_1_ = 'o';
  local_54._2_1_ = 'm';
  local_54._3_1_ = 'm';
  local_50 = 0x6e6f;
  local_4e = 0;
  local_14 = 0xe;
  FUN_009c6c90(&local_54);
  local_14 = 0xffffffff;
  local_28 = 0xf;
  local_2c = 0;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0(&DAT_00b68200,5);
  local_14 = 0xf;
  FUN_009c6c90(&local_3c);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    iVar9 = (int)local_3c;
    if (0xfff < uVar8) {
      iVar9 = *(int *)((int)local_3c + -4);
      uVar8 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar9) - 4U) goto LAB_006f5040;
    }
    FUN_00aef15c(iVar9,uVar8);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("pickups",7);
  local_14 = 0x10;
  FUN_009c6c90(&local_3c);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    iVar9 = (int)local_3c;
    if (0xfff < uVar8) {
      iVar9 = *(int *)((int)local_3c + -4);
      uVar8 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar9) - 4U) goto LAB_006f5040;
    }
    FUN_00aef15c(iVar9,uVar8);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("icons",5);
  local_14 = 0x11;
  FUN_009c6c90(&local_3c);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    iVar9 = (int)local_3c;
    if (0xfff < uVar8) {
      iVar9 = *(int *)((int)local_3c + -4);
      uVar8 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar9) - 4U) {
LAB_006f5040:
        local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar8);
  }
  FUN_009dc830();
  *(undefined4 *)(iVar2 + 0x26500) = 36000;
  *(undefined4 *)(iVar2 + 0x26504) = 54000;
  FUN_008378e0(0);
  FUN_00838380(extraout_ECX);
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("gfx/ui/completion_widget.anm2",0x1d);
  local_14 = 0x12;
  FUN_0040bd50(&local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    iVar9 = (int)local_3c;
    if (0xfff < uVar8) {
      iVar9 = *(int *)((int)local_3c + -4);
      uVar8 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar9) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar8);
  }
  cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if ((cVar3 != '\0') && (*(int *)(iVar2 + 0x268e0) != 0)) {
    FUN_00408e00();
    if (*(int *)(iVar2 + 0x268e0) != 0) {
      *(undefined1 *)(iVar2 + 0x268f0) = 0;
    }
  }
  if (*(int *)(iVar2 + 0x26520) == 0) {
    uVar6 = FUN_009588a0(local_74,"gfx/ui/giantbook/GiantBook_Clicker.png");
    local_14 = 0x13;
    FUN_0040c3b0(uVar6);
    local_14 = 0x14;
    if (local_70 != (int *)0x0) {
      cVar3 = (**(code **)(*local_70 + 0xc))();
      if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(local_74);
      }
    }
    local_14 = 0xffffffff;
    piVar1 = *(int **)(iVar2 + 0x26520);
    if ((piVar1[0xe] != 0) || (piVar1[0xf] != 0)) {
      (**(code **)(*piVar1 + 0x48))(0,0);
      piVar1[0xe] = 0;
      piVar1[0xf] = 0;
    }
  }
  *(undefined4 *)(iVar2 + 0x1bbe4) = *(undefined4 *)(iVar2 + 0x1bbe0);
  iVar9 = 0x15;
  puVar4 = (undefined4 *)(iVar2 + 0x1bc14);
  do {
    puVar4[1] = *puVar4;
    iVar9 = iVar9 + -1;
    puVar4 = puVar4 + 0xd;
  } while (iVar9 != 0);
  *(undefined1 *)(iVar2 + 0x1c030) = 0;
  FUN_00686060();
  ExceptionList = local_1c;
  return;
}

