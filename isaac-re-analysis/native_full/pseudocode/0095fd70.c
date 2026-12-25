/* Static decompiler output; not original source. Address 0x0095fd70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0095fd70(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *local_5c [4];
  undefined4 local_4c;
  uint local_48;
  uint local_44 [4];
  undefined4 local_34;
  uint local_30;
  char *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0c7f5;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_2c[0] = (char *)FUN_0040cf00(local_14);
  local_1c = 0x1b;
  local_18 = 0x1f;
  builtin_strncpy(local_2c[0],"font/TeamMeatFont20Bold.fnt",0x1c);
  local_8 = 0;
  puVar1 = (undefined4 *)FUN_008f5ad0(local_44,local_2c);
  local_8._0_1_ = 1;
  if (0xf < (uint)puVar1[5]) {
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_00a1a730(puVar1,0);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_30) {
    uVar3 = local_30 + 1;
    uVar4 = local_44[0];
    if (0xfff < uVar3) {
      uVar4 = *(uint *)(local_44[0] - 4);
      uVar3 = local_30 + 0x24;
      if (0x1f < (local_44[0] - uVar4) - 4) goto LAB_0095fe96;
    }
    FUN_00aef15c(uVar4,uVar3);
  }
  local_8 = -1;
  local_34 = 0;
  local_30 = 0xf;
  local_44[0] = local_44[0] & 0xffffff00;
  if (0xf < local_18) {
    uVar4 = local_18 + 1;
    pcVar2 = local_2c[0];
    if (0xfff < uVar4) {
      pcVar2 = *(char **)(local_2c[0] + -4);
      uVar4 = local_18 + 0x24;
      if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar2)) {
LAB_0095fe96:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar2,uVar4);
  }
  local_5c[0] = (char *)FUN_0040cf00();
  local_4c = 0x11;
  local_48 = 0x1f;
  builtin_strncpy(local_5c[0],"font/terminus.fnt",0x12);
  local_8 = 2;
  puVar1 = (undefined4 *)FUN_008f5ad0(local_2c,local_5c);
  local_8 = CONCAT31(local_8._1_3_,3);
  if (0xf < (uint)puVar1[5]) {
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_00a1a730(puVar1,0);
  if (0xf < local_18) {
    uVar4 = local_18 + 1;
    pcVar2 = local_2c[0];
    if (0xfff < uVar4) {
      pcVar2 = *(char **)(local_2c[0] + -4);
      uVar4 = local_18 + 0x24;
      if ((char *)0x1f < local_2c[0] + (-4 - (int)pcVar2)) goto LAB_0095ff7d;
    }
    FUN_00aef15c(pcVar2,uVar4);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = (char *)((uint)local_2c[0] & 0xffffff00);
  if (0xf < local_48) {
    uVar4 = local_48 + 1;
    pcVar2 = local_5c[0];
    if (0xfff < uVar4) {
      pcVar2 = *(char **)(local_5c[0] + -4);
      uVar4 = local_48 + 0x24;
      if ((char *)0x1f < local_5c[0] + (-4 - (int)pcVar2)) {
LAB_0095ff7d:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar2,uVar4);
  }
  ExceptionList = local_10;
  return;
}

