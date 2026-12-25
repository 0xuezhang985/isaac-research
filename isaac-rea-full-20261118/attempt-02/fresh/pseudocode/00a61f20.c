/* Static decompiler output; not original source. Address 0x00a61f20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a61f20(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  char *pcVar3;
  undefined4 extraout_ECX;
  int iVar4;
  uint uVar5;
  undefined1 local_b0 [24];
  undefined1 local_98 [24];
  code *local_80;
  undefined1 *local_74;
  int local_70;
  undefined2 local_6c;
  undefined1 local_6a;
  undefined4 local_60;
  uint local_5c;
  int local_58;
  undefined1 local_54;
  undefined4 local_48;
  uint local_44;
  code *local_40;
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
  puStack_18 = &LAB_00b130af;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00(local_24);
  local_2c = 0x2e;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"Initializing theoraplayer with theora support.",0x2f);
  local_14 = 0;
  (*(code *)PTR_FUN_00c5aa7c)(local_3c);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar5 = local_28 + 1;
    pcVar3 = local_3c[0];
    if (0xfff < uVar5) {
      pcVar3 = *(char **)(local_3c[0] + -4);
      uVar5 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar3)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar3,uVar5);
  }
  local_74 = (undefined1 *)FUN_00a0f4c0(0x30);
  local_14 = 1;
  if (local_74 == (undefined1 *)0x0) {
    DAT_00c78d9c = 0;
  }
  else {
    DAT_00c78d9c = FUN_00a8a090();
  }
  local_5c = 0xf;
  local_44 = 0xf;
  local_14 = 2;
  local_70._0_1_ = 'T';
  local_70._1_1_ = 'h';
  local_70._2_1_ = 'e';
  local_70._3_1_ = 'o';
  local_6c = 0x6172;
  local_60 = 6;
  local_6a = 0;
  local_48 = 4;
  local_58 = 0x76676f2e;
  local_54 = 0;
  local_74 = local_b0;
  local_40 = FUN_00a8c700;
  FUN_0040cf50(&local_70);
  local_14._0_1_ = 3;
  FUN_0040cf50(&local_58);
  puVar1 = DAT_00c79be4;
  local_80 = local_40;
  local_14._0_1_ = 4;
  uVar2 = (undefined1)local_14;
  local_14._0_1_ = 4;
  if (DAT_00c79be4 == DAT_00c79be8) {
    local_14._0_1_ = uVar2;
    FUN_00a621e0(DAT_00c79be4,local_b0);
  }
  else {
    local_74 = DAT_00c79be4;
    FUN_0040cf50(local_b0);
    local_14._0_1_ = 5;
    FUN_0040cf50(local_98);
    *(code **)(puVar1 + 0x30) = local_80;
    DAT_00c79be4 = DAT_00c79be4 + 0x34;
  }
  local_14 = CONCAT31(local_14._1_3_,2);
  FUN_0040d040();
  FUN_0040d040();
  FUN_00a8a970(extraout_ECX);
  if (0xf < local_44) {
    uVar5 = local_44 + 1;
    iVar4 = local_58;
    if (0xfff < uVar5) {
      iVar4 = *(int *)(local_58 + -4);
      uVar5 = local_44 + 0x24;
      if (0x1f < (local_58 - iVar4) - 4U) goto LAB_00a6219a;
    }
    FUN_00aef15c(iVar4,uVar5);
  }
  if (0xf < local_5c) {
    uVar5 = local_5c + 1;
    iVar4 = local_70;
    if (0xfff < uVar5) {
      iVar4 = *(int *)(local_70 + -4);
      uVar5 = local_5c + 0x24;
      if (0x1f < (local_70 - iVar4) - 4U) {
LAB_00a6219a:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar5);
  }
  ExceptionList = local_1c;
  return;
}

