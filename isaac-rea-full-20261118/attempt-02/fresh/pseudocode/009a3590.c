/* Static decompiler output; not original source. Address 0x009a3590 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009a3590(char *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 *local_38;
  undefined4 local_34;
  int local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0dbb5;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_38 = (undefined4 *)0x0;
  local_34 = 0;
  local_38 = (undefined4 *)FUN_00a0f4c0(0x20,local_18);
  *local_38 = local_38;
  local_38[1] = local_38;
  local_8 = 0;
  local_20 = 0;
  local_1c = 0xf;
  local_30[0] = 0;
  pcVar4 = param_1;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(param_1,(int)pcVar4 - (int)(param_1 + 1));
  local_8._0_1_ = 1;
  FUN_00693470(local_30);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_1c) {
    uVar6 = local_1c + 1;
    iVar5 = local_30[0];
    if (0xfff < uVar6) {
      iVar5 = *(int *)(local_30[0] + -4);
      uVar6 = local_1c + 0x24;
      if (0x1f < (local_30[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar6);
  }
  FUN_009a3ac0(&local_38);
  *(undefined4 *)local_38[1] = 0;
  puVar3 = (undefined4 *)*local_38;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    FUN_0040d040();
    FUN_00aef15c(puVar3,0x20);
    puVar3 = puVar2;
  }
  FUN_00aef15c(local_38,0x20);
  ExceptionList = local_10;
  return;
}

