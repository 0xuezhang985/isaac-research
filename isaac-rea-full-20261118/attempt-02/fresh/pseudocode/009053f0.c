/* Static decompiler output; not original source. Address 0x009053f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009053f0(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *****pppppcVar8;
  ulonglong *puVar9;
  uint uVar10;
  char ****ppppcVar11;
  uint uVar12;
  ulonglong local_54;
  char local_4c [12];
  uint local_40;
  char ****local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b087b5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  piVar3 = (int *)FUN_00a0f4c0(0x24,local_24);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = 0;
    piVar3[4] = 0;
    piVar3[5] = 0xf;
    piVar3[6] = 0;
    piVar3[7] = 0;
    piVar3[8] = 0;
  }
  piVar4 = (int *)FUN_00904050();
  if (piVar3 != piVar4) {
    uVar12 = piVar3[5];
    if (0xf < uVar12) {
      iVar6 = *piVar3;
      uVar10 = uVar12 + 1;
      iVar5 = iVar6;
      if (0xfff < uVar10) {
        iVar5 = *(int *)(iVar6 + -4);
        uVar10 = uVar12 + 0x24;
        if (0x1f < (iVar6 - iVar5) - 4U) goto LAB_00905500;
      }
      FUN_00aef15c(iVar5,uVar10);
    }
    piVar3[4] = 0;
    piVar3[5] = 0xf;
    *(undefined1 *)piVar3 = 0;
    iVar6 = piVar4[1];
    iVar5 = piVar4[2];
    iVar1 = piVar4[3];
    *piVar3 = *piVar4;
    piVar3[1] = iVar6;
    piVar3[2] = iVar5;
    piVar3[3] = iVar1;
    *(undefined8 *)(piVar3 + 4) = *(undefined8 *)(piVar4 + 4);
    piVar4[4] = 0;
    piVar4[5] = 0xf;
    *(undefined1 *)piVar4 = 0;
  }
  if (0xf < local_28) {
    uVar12 = local_28 + 1;
    pppppcVar8 = (char *****)local_3c[0];
    if (0xfff < uVar12) {
      pppppcVar8 = (char *****)local_3c[0][-1];
      uVar12 = local_28 + 0x24;
      if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppcVar8))) {
LAB_00905500:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppcVar8,uVar12);
  }
  builtin_strncpy(local_4c,"iff.txt",8);
  local_40 = 0xf;
  local_4c[8] = '\x0f';
  local_4c[9] = '\0';
  local_4c[10] = '\0';
  local_4c[0xb] = '\0';
  local_54 = 0x645f636e79736564;
  local_14 = 0;
  FUN_009047f0(1);
  local_14._0_1_ = 2;
  if (0xf < local_40) {
    uVar12 = local_40 + 1;
    iVar6 = (int)(ulonglong *)local_54;
    if (0xfff < uVar12) {
      iVar6 = *(int *)((int)(ulonglong *)local_54 + -4);
      uVar12 = local_40 + 0x24;
      if (0x1f < ((int)(ulonglong *)local_54 - iVar6) - 4U) goto LAB_00905628;
    }
    FUN_00aef15c(iVar6,uVar12);
  }
  pppppcVar8 = local_3c;
  if (0xf < local_28) {
    pppppcVar8 = (char *****)local_3c[0];
  }
  iVar6 = FUN_00a17180(pppppcVar8);
  if (iVar6 != 0) {
    local_14._0_1_ = 3;
    FUN_00a648b0(0,0);
    local_14._0_1_ = 2;
    if (piVar3[7] == piVar3[8]) {
      FUN_006851f0(piVar3[7],local_3c);
    }
    else {
      FUN_0040cf50(local_3c);
      piVar3[7] = piVar3[7] + 0x18;
    }
  }
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  if (0xf < local_28) {
    uVar12 = local_28 + 1;
    pppppcVar8 = (char *****)local_3c[0];
    if (0xfff < uVar12) {
      pppppcVar8 = (char *****)local_3c[0][-1];
      uVar12 = local_28 + 0x24;
      if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppcVar8))) {
LAB_00905628:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppcVar8,uVar12);
  }
  pcVar7 = (char *)FUN_0040cf00();
  local_4c[8] = '\x15';
  local_4c[9] = '\0';
  local_4c[10] = '\0';
  local_4c[0xb] = '\0';
  local_40 = 0x1f;
  builtin_strncpy(pcVar7,"desync_framestate.txt",0x16);
  local_54 = CONCAT44(local_54._4_4_,pcVar7);
  local_14 = 4;
  FUN_009047f0(1);
  local_14._0_1_ = 6;
  if (0xf < local_40) {
    uVar12 = local_40 + 1;
    iVar6 = (int)(ulonglong *)local_54;
    if (0xfff < uVar12) {
      iVar6 = *(int *)((int)(ulonglong *)local_54 + -4);
      uVar12 = local_40 + 0x24;
      if (0x1f < ((int)(ulonglong *)local_54 - iVar6) - 4U) goto LAB_00905752;
    }
    FUN_00aef15c(iVar6,uVar12);
  }
  pppppcVar8 = local_3c;
  if (0xf < local_28) {
    pppppcVar8 = (char *****)local_3c[0];
  }
  iVar6 = FUN_00a17180(pppppcVar8);
  if (iVar6 != 0) {
    local_14._0_1_ = 7;
    FUN_00a648b0(0,0);
    local_14._0_1_ = 6;
    if (piVar3[7] == piVar3[8]) {
      FUN_006851f0(piVar3[7],local_3c);
    }
    else {
      FUN_0040cf50(local_3c);
      piVar3[7] = piVar3[7] + 0x18;
    }
  }
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  if (0xf < local_28) {
    uVar12 = local_28 + 1;
    pppppcVar8 = (char *****)local_3c[0];
    if (0xfff < uVar12) {
      pppppcVar8 = (char *****)local_3c[0][-1];
      uVar12 = local_28 + 0x24;
      if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppcVar8))) {
LAB_00905752:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppcVar8,uVar12);
  }
  builtin_strncpy(local_4c,"og.txt",7);
  local_40 = 0xf;
  local_4c[8] = '\x0e';
  local_4c[9] = '\0';
  local_4c[10] = '\0';
  local_4c[0xb] = '\0';
  local_54 = 0x6c5f636e79736564;
  local_14 = 8;
  FUN_009047f0(1);
  local_14._0_1_ = 10;
  if (0xf < local_40) {
    uVar12 = local_40 + 1;
    iVar6 = (int)(ulonglong *)local_54;
    if (0xfff < uVar12) {
      iVar6 = *(int *)((int)(ulonglong *)local_54 + -4);
      uVar12 = local_40 + 0x24;
      if (0x1f < ((int)(ulonglong *)local_54 - iVar6) - 4U) goto LAB_00905872;
    }
    FUN_00aef15c(iVar6,uVar12);
  }
  pppppcVar8 = local_3c;
  if (0xf < local_28) {
    pppppcVar8 = (char *****)local_3c[0];
  }
  iVar6 = FUN_00a17180(pppppcVar8);
  if (iVar6 != 0) {
    local_14._0_1_ = 0xb;
    FUN_00a648b0(0,0);
    local_14._0_1_ = 10;
    if (piVar3[7] == piVar3[8]) {
      FUN_006851f0(piVar3[7],local_3c);
    }
    else {
      FUN_0040cf50(local_3c);
      piVar3[7] = piVar3[7] + 0x18;
    }
  }
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  if (0xf < local_28) {
    uVar12 = local_28 + 1;
    pppppcVar8 = (char *****)local_3c[0];
    if (0xfff < uVar12) {
      pppppcVar8 = (char *****)local_3c[0][-1];
      uVar12 = local_28 + 0x24;
      if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppcVar8))) {
LAB_00905872:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppcVar8,uVar12);
  }
  pcVar7 = (char *)FUN_0040cf00();
  local_4c[8] = '\x16';
  local_4c[9] = '\0';
  local_4c[10] = '\0';
  local_4c[0xb] = '\0';
  local_40 = 0x1f;
  builtin_strncpy(pcVar7,"desync_shared_save.dat",0x17);
  local_54 = CONCAT44(local_54._4_4_,pcVar7);
  local_14 = 0xc;
  FUN_009047f0(1);
  local_14._0_1_ = 0xe;
  if (0xf < local_40) {
    uVar12 = local_40 + 1;
    iVar6 = (int)(ulonglong *)local_54;
    if (0xfff < uVar12) {
      iVar6 = *(int *)((int)(ulonglong *)local_54 + -4);
      uVar12 = local_40 + 0x24;
      if (0x1f < ((int)(ulonglong *)local_54 - iVar6) - 4U) goto LAB_0090599e;
    }
    FUN_00aef15c(iVar6,uVar12);
  }
  pppppcVar8 = local_3c;
  if (0xf < local_28) {
    pppppcVar8 = (char *****)local_3c[0];
  }
  iVar6 = FUN_00a17180(pppppcVar8);
  if (iVar6 != 0) {
    local_14._0_1_ = 0xf;
    FUN_00a648b0(0,0);
    local_14._0_1_ = 0xe;
    if (piVar3[7] == piVar3[8]) {
      FUN_006851f0(piVar3[7],local_3c);
    }
    else {
      FUN_0040cf50(local_3c);
      piVar3[7] = piVar3[7] + 0x18;
    }
  }
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  if (0xf < local_28) {
    uVar12 = local_28 + 1;
    pppppcVar8 = (char *****)local_3c[0];
    if (0xfff < uVar12) {
      pppppcVar8 = (char *****)local_3c[0][-1];
      uVar12 = local_28 + 0x24;
      if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppcVar8))) {
LAB_0090599e:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppcVar8,uVar12);
  }
  pcVar7 = (char *)FUN_0040cf00();
  local_4c[8] = '\x15';
  local_4c[9] = '\0';
  local_4c[10] = '\0';
  local_4c[0xb] = '\0';
  local_40 = 0x1f;
  builtin_strncpy(pcVar7,"desync_screenshot.png",0x16);
  local_54 = CONCAT44(local_54._4_4_,pcVar7);
  local_14 = 0x10;
  FUN_009047f0(1);
  local_14._0_1_ = 0x12;
  if (0xf < local_40) {
    uVar12 = local_40 + 1;
    iVar6 = (int)(ulonglong *)local_54;
    if (0xfff < uVar12) {
      iVar6 = *(int *)((int)(ulonglong *)local_54 + -4);
      uVar12 = local_40 + 0x24;
      if (0x1f < ((int)(ulonglong *)local_54 - iVar6) - 4U) goto LAB_00905ac8;
    }
    FUN_00aef15c(iVar6,uVar12);
  }
  pppppcVar8 = local_3c;
  if (0xf < local_28) {
    pppppcVar8 = (char *****)local_3c[0];
  }
  iVar6 = FUN_00a17180(pppppcVar8);
  if (iVar6 != 0) {
    local_14._0_1_ = 0x13;
    FUN_00a648b0(0,0);
    local_14._0_1_ = 0x12;
    if (piVar3[7] == piVar3[8]) {
      FUN_006851f0(piVar3[7],local_3c);
    }
    else {
      FUN_0040cf50(local_3c);
      piVar3[7] = piVar3[7] + 0x18;
    }
  }
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  if (0xf < local_28) {
    uVar12 = local_28 + 1;
    pppppcVar8 = (char *****)local_3c[0];
    if (0xfff < uVar12) {
      pppppcVar8 = (char *****)local_3c[0][-1];
      uVar12 = local_28 + 0x24;
      if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppcVar8))) {
LAB_00905ac8:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppcVar8,uVar12);
  }
  local_3c[0] = (char ****)FUN_0040cf00();
  local_2c = 0x16;
  local_28 = 0x1f;
  *local_3c[0] = (char ***)0x79736564;
  local_3c[0][1] = (char ***)0x725f636e;
  local_3c[0][2] = (char ***)0x685f676e;
  local_3c[0][3] = (char ***)0x6f747369;
  local_3c[0][4] = (char ***)0x742e7972;
  *(undefined2 *)(local_3c[0] + 5) = 0x7478;
  *(char *)((int)local_3c[0] + 0x16) = '\0';
  local_14 = 0x14;
  FUN_009047f0(1);
  local_14._0_1_ = 0x16;
  if (0xf < local_28) {
    uVar12 = local_28 + 1;
    ppppcVar11 = local_3c[0];
    if (0xfff < uVar12) {
      ppppcVar11 = (char ****)local_3c[0][-1];
      uVar12 = local_28 + 0x24;
      if ((char *)0x1f < (char *)((int)local_3c[0] + (-4 - (int)ppppcVar11))) goto LAB_00905bf4;
    }
    FUN_00aef15c(ppppcVar11,uVar12);
  }
  puVar9 = &local_54;
  if (0xf < local_40) {
    puVar9 = (ulonglong *)local_54;
  }
  iVar6 = FUN_00a17180(puVar9);
  if (iVar6 != 0) {
    local_14._0_1_ = 0x17;
    FUN_00a648b0(0,0);
    local_14._0_1_ = 0x16;
    if (piVar3[7] == piVar3[8]) {
      FUN_006851f0(piVar3[7],&local_54);
    }
    else {
      FUN_0040cf50(&local_54);
      piVar3[7] = piVar3[7] + 0x18;
    }
  }
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  if (0xf < local_40) {
    uVar12 = local_40 + 1;
    iVar6 = (int)(ulonglong *)local_54;
    if (0xfff < uVar12) {
      iVar6 = *(int *)((int)(ulonglong *)local_54 + -4);
      uVar12 = local_40 + 0x24;
      if (0x1f < ((int)(ulonglong *)local_54 - iVar6) - 4U) {
LAB_00905bf4:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar12);
  }
  local_4c[8] = '\0';
  local_4c[9] = '\0';
  local_4c[10] = '\0';
  local_4c[0xb] = '\0';
  local_40 = 0xf;
  local_54 = local_54 & 0xffffffffffffff00;
  cVar2 = (**(code **)(PTR_vftable_00c35e58 + 0x10))();
  if (cVar2 != '\0') {
    FUN_00a112c0(0x10,"Thread is already running\n");
  }
  (**(code **)(PTR_vftable_00c35e58 + 4))(FUN_00905c80,2,0xffffffff,0x1000,piVar3);
  ExceptionList = local_1c;
  return;
}

