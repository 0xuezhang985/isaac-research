/* Static decompiler output; not original source. Address 0x00693180 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00693180(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af84fd;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = uVar2;
  FUN_0041d4d0(param_3);
  local_20 = 0;
  local_1c = 0xf;
  local_30[0] = 0;
  pcVar1 = &DAT_00c79c68;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_0040ccd0(&DAT_00c79c68,pcVar3 + -0xc79c68);
  local_8 = 0;
  FUN_006929e0(local_30,param_2,0x96);
  if (0xf < local_1c) {
    uVar5 = local_1c + 1;
    iVar4 = local_30[0];
    if (0xfff < uVar5) {
      iVar4 = *(int *)(local_30[0] + -4);
      uVar5 = local_1c + 0x24;
      if (0x1f < (local_30[0] - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar5,uVar2);
  }
  ExceptionList = local_10;
  return;
}

