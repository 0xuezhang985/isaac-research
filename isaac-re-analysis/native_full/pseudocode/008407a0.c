/* Static decompiler output; not original source. Address 0x008407a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008407a0(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  char *pcVar4;
  uint uVar5;
  undefined1 local_74 [4];
  int *local_70;
  char *local_6c [4];
  undefined4 local_5c;
  uint local_58;
  char *local_54 [4];
  undefined4 local_44;
  uint local_40;
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b02ab5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00(local_24);
  local_2c = 0x15;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/ui_streak.anm2",0x16);
  local_14 = 0;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar5 = local_28 + 1;
    pcVar4 = local_3c[0];
    if (0xfff < uVar5) {
      pcVar4 = *(char **)(local_3c[0] + -4);
      uVar5 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar4)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar4,uVar5);
  }
  FUN_00a0f550(0);
  uVar2 = FUN_00a11f30(local_74,400,0x80,"HUD_Message Text Surface",extraout_ECX);
  local_14 = 1;
  FUN_007090c0(uVar2);
  local_14 = 2;
  if (local_70 != (int *)0x0) {
    cVar1 = (**(code **)(*local_70 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_74);
    }
  }
  local_14 = 0xffffffff;
  local_54[0] = (char *)FUN_0040cf00();
  local_44 = 0x12;
  local_40 = 0x1f;
  builtin_strncpy(local_54[0],"font/MPlus_12b.fnt",0x13);
  local_14 = 3;
  puVar3 = (undefined4 *)FUN_008f5ad0(local_3c,local_54);
  local_14._0_1_ = 4;
  if (0xf < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_00a1a730(puVar3,0);
  local_14 = CONCAT31(local_14._1_3_,3);
  if (0xf < local_28) {
    uVar5 = local_28 + 1;
    pcVar4 = local_3c[0];
    if (0xfff < uVar5) {
      pcVar4 = *(char **)(local_3c[0] + -4);
      uVar5 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar4)) goto LAB_008409ce;
    }
    FUN_00aef15c(pcVar4,uVar5);
  }
  local_14 = 0xffffffff;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
  if (0xf < local_40) {
    uVar5 = local_40 + 1;
    pcVar4 = local_54[0];
    if (0xfff < uVar5) {
      pcVar4 = *(char **)(local_54[0] + -4);
      uVar5 = local_40 + 0x24;
      if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar4)) {
LAB_008409ce:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar4,uVar5);
  }
  local_6c[0] = (char *)FUN_0040cf00();
  local_5c = 0x12;
  local_58 = 0x1f;
  builtin_strncpy(local_6c[0],"font/KR_Font14.fnt",0x13);
  local_14 = 5;
  puVar3 = (undefined4 *)FUN_008f5ad0(local_54,local_6c);
  local_14 = CONCAT31(local_14._1_3_,6);
  if (0xf < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_00a1a730(puVar3,0);
  if (0xf < local_40) {
    uVar5 = local_40 + 1;
    pcVar4 = local_54[0];
    if (0xfff < uVar5) {
      pcVar4 = *(char **)(local_54[0] + -4);
      uVar5 = local_40 + 0x24;
      if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar4)) goto LAB_00840ab4;
    }
    FUN_00aef15c(pcVar4,uVar5);
  }
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = (char *)((uint)local_54[0] & 0xffffff00);
  if (0xf < local_58) {
    uVar5 = local_58 + 1;
    pcVar4 = local_6c[0];
    if (0xfff < uVar5) {
      pcVar4 = *(char **)(local_6c[0] + -4);
      uVar5 = local_58 + 0x24;
      if ((char *)0x1f < local_6c[0] + (-4 - (int)pcVar4)) {
LAB_00840ab4:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar4,uVar5);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0x3f800000;
  FUN_00840f70();
  ExceptionList = local_1c;
  return;
}

