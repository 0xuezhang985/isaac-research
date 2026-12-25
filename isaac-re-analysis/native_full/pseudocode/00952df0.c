/* Static decompiler output; not original source. Address 0x00952df0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00952df0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 *in_ECX;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 local_84 [24];
  uint local_6c [4];
  undefined4 local_5c;
  uint local_58;
  char *local_54 [4];
  undefined4 local_44;
  uint local_40;
  ulonglong local_3c;
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b0c0c5;
  local_1c = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_28 = 0xf;
  local_2c = 9;
  local_3c = 0x6d782e636973756d;
  local_34 = CONCAT22(local_34._2_2_,0x6c);
  local_14 = 0;
  local_24 = uVar1;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_6c,&local_3c);
  local_14._0_1_ = 1;
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_007dfaf0(puVar2,0);
  local_14 = (uint)local_14._1_3_ << 8;
  if (0xf < local_58) {
    uVar5 = local_58 + 1;
    uVar6 = local_6c[0];
    if (0xfff < uVar5) {
      uVar6 = *(uint *)(local_6c[0] - 4);
      uVar5 = local_58 + 0x24;
      if (0x1f < (local_6c[0] - uVar6) - 4) goto LAB_00952f07;
    }
    FUN_00aef15c(uVar6,uVar5,uVar1);
  }
  local_14 = -1;
  local_5c = 0;
  local_58 = 0xf;
  local_6c[0] = local_6c[0] & 0xffffff00;
  if (0xf < local_28) {
    uVar6 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar6) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar6 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
LAB_00952f07:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar6,uVar1);
  }
  local_34._0_1_ = 's';
  local_34._1_1_ = '.';
  local_34._2_1_ = 'x';
  local_34._3_1_ = 'm';
  local_28 = 0xf;
  local_2c = 0xd;
  local_3c = 0x656e656373747563;
  local_30 = 0x6c;
  local_2f = 0;
  local_14 = 2;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_54,&local_3c);
  local_14._0_1_ = 3;
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_0095cc00(puVar2);
  local_14 = CONCAT31(local_14._1_3_,2);
  if (0xf < local_40) {
    uVar1 = local_40 + 1;
    pcVar3 = local_54[0];
    if (0xfff < uVar1) {
      pcVar3 = *(char **)(local_54[0] + -4);
      uVar1 = local_40 + 0x24;
      if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar3)) goto LAB_00952ff1;
    }
    FUN_00aef15c(pcVar3,uVar1);
  }
  local_14 = 0xffffffff;
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = (char *)((uint)local_54[0] & 0xffffff00);
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
LAB_00952ff1:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  FUN_00931550();
  local_54[0] = (char *)FUN_0040cf00();
  local_44 = 0x10;
  local_40 = 0x1f;
  builtin_strncpy(local_54[0],"achievements.xml",0x11);
  local_14 = 4;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_6c,local_54);
  local_14 = CONCAT31(local_14._1_3_,5);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_00931670(puVar2);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_40) {
    uVar1 = local_40 + 1;
    pcVar3 = local_54[0];
    if (0xfff < uVar1) {
      pcVar3 = *(char **)(local_54[0] + -4);
      uVar1 = local_40 + 0x24;
      if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar3)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar3,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("sounds.xml",10);
  local_14 = 6;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_54,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,7);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_0092d140(puVar2,0);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  *(undefined4 *)(in_ECX + 0x21628) = 0;
  *(undefined4 *)(in_ECX + 0x2162c) = 0;
  *(undefined4 *)(in_ECX + 0x21984) = 0;
  *(undefined4 *)(in_ECX + 0x21988) = 0;
  FUN_0042f0c0();
  *(undefined4 *)(in_ECX + 0x21640) = *(undefined4 *)(in_ECX + 0x2163c);
  in_ECX[0x21c10] = 0;
  *(undefined8 *)(in_ECX + 0x21994) = 0x1100000011;
  *(undefined8 *)(in_ECX + 0x2199c) = 0x1100000011;
  *(undefined8 *)(in_ECX + 0x219a4) = 0x1100000011;
  *(undefined8 *)(in_ECX + 0x219ac) = 0x1100000011;
  *(undefined8 *)(in_ECX + 0x219b4) = 0x1100000011;
  *(undefined8 *)(in_ECX + 0x219bc) = 0x1100000011;
  *(undefined8 *)(in_ECX + 0x219c4) = 0x1100000011;
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("nightmares.xml",0xe);
  local_14 = 8;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_54,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,9);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_0091fe80(puVar2);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("items.xml",9);
  local_14 = 10;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_6c,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0xb);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_00725570(puVar2,0);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("costumes2.xml",0xd);
  local_14 = 0xc;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_54,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0xd);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_00727430(puVar2,0);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("items_metadata.xml",0x12);
  local_14 = 0xe;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_6c,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0xf);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_00728780(puVar2,0);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("pocketitems.xml",0xf);
  local_14 = 0x10;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_54,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0x11);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_0072cff0(puVar2,0);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("playerforms.xml",0xf);
  local_14 = 0x12;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_6c,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0x13);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_0072e640(puVar2);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("bombcostumes.xml",0x10);
  local_14 = 0x14;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_54,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0x15);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_0072ece0(puVar2,0);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("wisps.xml",9);
  local_14 = 0x16;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_6c,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0x17);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_0072a1b0(puVar2,0);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("locusts.xml",0xb);
  local_14 = 0x18;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_54,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0x19);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_0072ba80(puVar2,0);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("recipes.xml",0xb);
  local_14 = 0x1a;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_6c,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0x1b);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_0072ca50(puVar2,0);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  *(undefined4 *)(in_ECX + 0x2a554) = 0;
  FUN_0040ccd0("Unknown",7);
  *(undefined4 *)(in_ECX + 0x2a550) = 0;
  FUN_0084eba0("info_display.xml",0);
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("challenges.xml",0xe);
  local_14 = 0x1c;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_54,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0x1d);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_009569f0(puVar2,0);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("entities2.xml",0xd);
  local_14 = 0x1e;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_6c,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0x1f);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_006950c0(puVar2,0);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("bosscolors.xml",0xe);
  local_14 = 0x20;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_54,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0x21);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_00698e80(puVar2);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("players.xml",0xb);
  local_14 = 0x22;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_6c,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0x23);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_006998d0(puVar2,0);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("babies.xml",10);
  local_14 = 0x24;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_54,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0x25);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_0069bd50(puVar2);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("bossportraits.xml",0x11);
  local_14 = 0x26;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_6c,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0x27);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_0069c420(puVar2);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("font/terminus.fnt",0x11);
  local_14 = 0x28;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_54,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0x29);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_00a1a730(puVar2,0);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("font/terminus8.fnt",0x12);
  local_14 = 0x2a;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_6c,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0x2b);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_00a1a730(puVar2,0);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("font/PFTempestaSevenCondensed.fnt",0x21);
  local_14 = 0x2c;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_54,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0x2d);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_00a1a730(puVar2,0);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c = local_3c & 0xffffffff00000000;
  FUN_0040ccd0("font/LuaMiniOutlined.fnt",0x18);
  local_14 = 0x2e;
  puVar2 = (undefined4 *)FUN_008f5ad0(local_84,&local_3c);
  local_14 = CONCAT31(local_14._1_3_,0x2f);
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_00a1a730(puVar2,0);
  FUN_0040d040();
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar1 = local_28 + 1;
    iVar4 = (int)local_3c;
    if (0xfff < uVar1) {
      iVar4 = *(int *)((int)local_3c + -4);
      uVar1 = local_28 + 0x24;
      if (0x1f < ((int)local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  FUN_00951920();
  *in_ECX = 0;
  *(undefined4 *)(in_ECX + 4) = 3;
  ExceptionList = local_1c;
  return;
}

