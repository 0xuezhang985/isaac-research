/* Static decompiler output; not original source. Address 0x00951920 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00951920(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int local_70;
  uint local_6c [4];
  undefined4 local_5c;
  uint local_58;
  uint local_54 [4];
  undefined4 local_44;
  uint local_40;
  char *local_3c [3];
  undefined1 local_30 [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0be35;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  FUN_00a1ad90(local_24);
  FUN_00a1ad90();
  iVar2 = *(int *)(DAT_00c7169c + 0x4a920);
  if (iVar2 == 2) {
    pcVar6 = "font/MPlus_12b.fnt";
LAB_009519b0:
    pcVar9 = "font/CJK/LanaPixel.fnt";
  }
  else {
    if (iVar2 == 0xb) {
      pcVar6 = "font/KR_MeatFont14.fnt";
      goto LAB_009519b0;
    }
    if (iVar2 == 0xd) {
      pcVar6 = "font/UpheavalExtended.fnt";
      goto LAB_009519b0;
    }
    pcVar6 = "font/Upheaval.fnt";
    pcVar9 = "font/PFTempestaSevenCondensed.fnt";
  }
  local_70 = DAT_00c7169c + 0x2a6c0;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  pcVar5 = pcVar6;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(pcVar6,(int)pcVar5 - (int)(pcVar6 + 1));
  local_14 = 0;
  puVar3 = (undefined4 *)FUN_008f5ad0(local_54,local_3c);
  local_14._0_1_ = 1;
  if (0xf < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_00a1a730(puVar3,0);
  local_14 = (uint)local_14._1_3_ << 8;
  if (0xf < local_40) {
    uVar7 = local_40 + 1;
    uVar8 = local_54[0];
    if (0xfff < uVar7) {
      uVar8 = *(uint *)(local_54[0] - 4);
      uVar7 = local_40 + 0x24;
      if (0x1f < (local_54[0] - uVar8) - 4) goto LAB_00951a98;
    }
    FUN_00aef15c(uVar8,uVar7);
  }
  local_14 = -1;
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = local_54[0] & 0xffffff00;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar6 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar6 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar6)) {
LAB_00951a98:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar6,uVar8);
  }
  local_70 = DAT_00c7169c + 0x2a6c0;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  pcVar6 = pcVar9;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(pcVar9,(int)pcVar6 - (int)(pcVar9 + 1));
  local_14 = 2;
  puVar3 = (undefined4 *)FUN_008f5ad0(local_6c,local_3c);
  local_14._0_1_ = 3;
  if (0xf < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_00a1a730(puVar3,0);
  local_14 = CONCAT31(local_14._1_3_,2);
  if (0xf < local_58) {
    uVar7 = local_58 + 1;
    uVar8 = local_6c[0];
    if (0xfff < uVar7) {
      uVar8 = *(uint *)(local_6c[0] - 4);
      uVar7 = local_58 + 0x24;
      if (0x1f < (local_6c[0] - uVar8) - 4) goto LAB_00951b8a;
    }
    FUN_00aef15c(uVar8,uVar7);
  }
  local_14 = 0xffffffff;
  local_5c = 0;
  local_58 = 0xf;
  local_6c[0] = local_6c[0] & 0xffffff00;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar6 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar6 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar6)) {
LAB_00951b8a:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar6,uVar8);
  }
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x20;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"font/TeamMeatEx/TeamMeatEx10.fnt",0x21);
  local_14 = 4;
  puVar3 = (undefined4 *)FUN_008f5ad0(local_54,local_3c);
  local_14._0_1_ = 5;
  if (0xf < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_00a1a730(puVar3,0);
  local_14 = CONCAT31(local_14._1_3_,4);
  if (0xf < local_40) {
    uVar7 = local_40 + 1;
    uVar8 = local_54[0];
    if (0xfff < uVar7) {
      uVar8 = *(uint *)(local_54[0] - 4);
      uVar7 = local_40 + 0x24;
      if (0x1f < (local_54[0] - uVar8) - 4) goto LAB_00951c7b;
    }
    FUN_00aef15c(uVar8,uVar7);
  }
  local_14 = 0xffffffff;
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = local_54[0] & 0xffffff00;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar6 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar6 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar6)) {
LAB_00951c7b:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar6,uVar8);
  }
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x20;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"font/TeamMeatEx/TeamMeatEx12.fnt",0x21);
  local_14 = 6;
  puVar3 = (undefined4 *)FUN_008f5ad0(local_6c,local_3c);
  local_14._0_1_ = 7;
  if (0xf < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_00a1a730(puVar3,0);
  local_14 = CONCAT31(local_14._1_3_,6);
  if (0xf < local_58) {
    uVar7 = local_58 + 1;
    uVar8 = local_6c[0];
    if (0xfff < uVar7) {
      uVar8 = *(uint *)(local_6c[0] - 4);
      uVar7 = local_58 + 0x24;
      if (0x1f < (local_6c[0] - uVar8) - 4) goto LAB_00951d6c;
    }
    FUN_00aef15c(uVar8,uVar7);
  }
  local_14 = 0xffffffff;
  local_5c = 0;
  local_58 = 0xf;
  local_6c[0] = local_6c[0] & 0xffffff00;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar6 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar6 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar6)) {
LAB_00951d6c:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar6,uVar8);
  }
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x20;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"font/TeamMeatEx/TeamMeatEx16.fnt",0x21);
  local_14 = 8;
  puVar3 = (undefined4 *)FUN_008f5ad0(local_54,local_3c);
  local_14 = CONCAT31(local_14._1_3_,9);
  if (0xf < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_00a1a730(puVar3,0);
  if (0xf < local_40) {
    uVar7 = local_40 + 1;
    uVar8 = local_54[0];
    if (0xfff < uVar7) {
      uVar8 = *(uint *)(local_54[0] - 4);
      uVar7 = local_40 + 0x24;
      if (0x1f < (local_54[0] - uVar8) - 4) goto LAB_00951e52;
    }
    FUN_00aef15c(uVar8,uVar7);
  }
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = local_54[0] & 0xffffff00;
  if (0xf < local_28) {
    uVar8 = local_28 + 1;
    pcVar6 = local_3c[0];
    if (0xfff < uVar8) {
      pcVar6 = *(char **)(local_3c[0] + -4);
      uVar8 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar6)) {
LAB_00951e52:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar6,uVar8);
  }
  *(undefined4 *)(in_ECX + 0x4ae70) = 0xffffffff;
  local_70 = 0x3f;
  _Find_lower_bound<>(local_30,&local_70);
  if (((*(char *)(local_28 + 0xd) == '\0') && (*(uint *)(local_28 + 0x10) < 0x40)) &&
     (local_28 != *(uint *)(in_ECX + 0x4ae68))) {
    uVar4 = *(undefined4 *)(local_28 + 0x14);
  }
  else {
    uVar4 = 0xffffffff;
  }
  *(undefined4 *)(in_ECX + 0x4ae70) = uVar4;
  *(undefined4 *)(in_ECX + 0x4aebc) = 0xffffffff;
  local_70 = 0x3f;
  _Find_lower_bound<>(local_30,&local_70);
  if (((*(char *)(local_28 + 0xd) == '\0') && (*(uint *)(local_28 + 0x10) < 0x40)) &&
     (local_28 != *(uint *)(in_ECX + 0x4aeb4))) {
    uVar4 = *(undefined4 *)(local_28 + 0x14);
  }
  else {
    uVar4 = 0xffffffff;
  }
  *(undefined4 *)(in_ECX + 0x4aebc) = uVar4;
  *(undefined4 *)(in_ECX + 0x4af08) = 0xffffffff;
  local_70 = 0x3f;
  _Find_lower_bound<>(local_30,&local_70);
  if (((*(char *)(local_28 + 0xd) == '\0') && (*(uint *)(local_28 + 0x10) < 0x40)) &&
     (local_28 != *(uint *)(in_ECX + 0x4af00))) {
    uVar4 = *(undefined4 *)(local_28 + 0x14);
  }
  else {
    uVar4 = 0xffffffff;
  }
  *(undefined4 *)(in_ECX + 0x4af08) = uVar4;
  ExceptionList = local_1c;
  return;
}

