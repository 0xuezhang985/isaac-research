/* Static decompiler output; not original source. Address 0x006f7750 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006f7750(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_ECX;
  int iVar8;
  int extraout_ECX_00;
  int extraout_ECX_01;
  uint uVar9;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined8 local_30;
  char local_28 [8];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar7 = DAT_00c7169c;
  iVar8 = DAT_00c71678;
  puStack_c = &LAB_00afbfe9;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *(undefined1 *)(DAT_00c71678 + 0x2658a) = 1;
  *(undefined1 *)(iVar8 + 0x269d0) = *(undefined1 *)(iVar7 + 0x4abd1);
  *(undefined4 *)(iVar8 + 0x269c8) = param_3;
  *(undefined1 *)(iVar8 + 0x26589) = 1;
  *(undefined1 *)(iVar8 + 0x1bb84) = 1;
  local_18 = uVar3;
  FUN_009eb7f0(0);
  iVar7 = DAT_00c7169c;
  if (*(char *)(iVar8 + 0x1bb84) == '\0') {
    cVar2 = FUN_009e9b50(uVar3);
    if (cVar2 != '\0') goto LAB_006f7811;
    cVar2 = FUN_009595e0(extraout_ECX);
    if ((cVar2 != '\0') || (*(char *)(iVar8 + 0x26588) != '\0')) goto LAB_006f7811;
    cVar2 = '\0';
  }
  else {
LAB_006f7811:
    cVar2 = '\x01';
  }
  pcVar4 = "True";
  if (cVar2 == '\0') {
    pcVar4 = "False";
  }
  FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n",pcVar4);
  *(char *)(iVar7 + 0x15) = cVar2;
  FUN_009a1a30();
  *(undefined4 *)(iVar8 + 0x26584) = 0;
  FUN_009dc830();
  builtin_strncpy(local_28,"s.xml",6);
  local_1c = 0xf;
  local_20 = 0xd;
  local_30 = 0x6c6f6f706d657469;
  local_8._0_1_ = 1;
  puVar5 = (undefined4 *)FUN_008f5ad0(local_48,&local_30);
  local_8._0_1_ = 2;
  if (0xf < (uint)puVar5[5]) {
    puVar5 = (undefined4 *)*puVar5;
  }
  uVar6 = FUN_006ef890();
  FUN_00734f30(uVar6,puVar5);
  local_8._0_1_ = 1;
  uVar1 = (undefined1)local_8;
  local_8._0_1_ = 1;
  if (0xf < local_34) {
    uVar9 = local_34 + 1;
    uVar3 = local_48[0];
    if (0xfff < uVar9) {
      uVar3 = *(uint *)(local_48[0] - 4);
      uVar9 = local_34 + 0x24;
      if (0x1f < (local_48[0] - uVar3) - 4) goto LAB_006f793a;
    }
    FUN_00aef15c(uVar3,uVar9);
  }
  local_8._0_1_ = 0;
  local_38 = 0;
  local_34 = 0xf;
  local_48[0] = local_48[0] & 0xffffff00;
  if (0xf < local_1c) {
    uVar3 = local_1c + 1;
    iVar7 = (int)local_30;
    if (0xfff < uVar3) {
      iVar7 = *(int *)((int)local_30 + -4);
      uVar3 = local_1c + 0x24;
      uVar1 = (undefined1)local_8;
      if (0x1f < ((int)local_30 - iVar7) - 4U) {
LAB_006f793a:
        local_8._0_1_ = uVar1;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar7,uVar3);
  }
  iVar7 = *(int *)(iVar8 + 0x1bb88);
  if (iVar7 == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    iVar7 = *(int *)(iVar8 + 0x1bb88);
  }
  FUN_004218e0(iVar7);
  if (*(int *)(iVar8 + 0x1bb88) == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
  }
  FUN_009b8f40(0,*(undefined4 *)(iVar8 + 0x1bbd4));
  FUN_007466d0(param_1,param_2);
  FUN_00744940(1);
  if (in_stack_00000020 != 0) {
    iVar8 = *(int *)ThreadLocalStoragePointer;
    if (*(int *)(iVar8 + 0xc) < DAT_00c80e44) {
      FUN_00aef29d(&DAT_00c80e44);
      iVar8 = extraout_ECX_00;
      if (DAT_00c80e44 == -1) {
        local_8._0_1_ = 3;
        FUN_00829710();
        _atexit(FUN_00b159c0);
        local_8._0_1_ = 0;
        FUN_00aef253(&DAT_00c80e44);
        iVar8 = extraout_ECX_01;
      }
    }
    _DAT_00c80e48 = FUN_00738470(iVar8);
    FUN_0073fa20(&DAT_00c80e48);
  }
  FUN_009ba9a0();
  FUN_009bc000();
  FUN_00864ee0(0);
  if (0xf < in_stack_00000024) {
    uVar3 = in_stack_00000024 + 1;
    iVar8 = param_4;
    if (0xfff < uVar3) {
      iVar8 = *(int *)(param_4 + -4);
      uVar3 = in_stack_00000024 + 0x24;
      if (0x1f < (param_4 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar3);
  }
  ExceptionList = local_10;
  return;
}

