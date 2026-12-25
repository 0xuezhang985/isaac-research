/* Static decompiler output; not original source. Address 0x00857220 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00857220(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  char *pcVar2;
  uint uVar3;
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
  puStack_18 = &LAB_00b035d5;
  local_1c = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_24 = uVar1;
  local_3c[0] = (char *)FUN_0040cf00(uVar1);
  local_2c = 0x15;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"gfx/ui/ScoreMenu.anm2",0x16);
  local_14 = 0;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
    uVar3 = local_28 + 1;
    pcVar2 = local_3c[0];
    if (0xfff < uVar3) {
      pcVar2 = *(char **)(local_3c[0] + -4);
      uVar3 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar2)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar2,uVar3);
  }
  local_44 = 0;
  local_40 = 0xf;
  local_54[0] = (char *)0x0;
  local_54[0] = (char *)FUN_0040cf00(uVar1);
  local_44 = 0x1b;
  local_40 = 0x1f;
  builtin_strncpy(local_54[0],"gfx/ui/LeaderboardMenu.anm2",0x1c);
  local_14 = 1;
  FUN_0040bd50(local_54,1);
  if (0xf < local_40) {
    uVar1 = local_40 + 1;
    pcVar2 = local_54[0];
    if (0xfff < uVar1) {
      pcVar2 = *(char **)(local_54[0] + -4);
      uVar1 = local_40 + 0x24;
      if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar2)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar2,uVar1);
  }
  *(undefined1 *)(in_ECX + 0xec) = 0;
  *in_ECX = 1;
  in_ECX[1] = 0;
  *(undefined2 *)(in_ECX + 0xea) = 0;
  ExceptionList = local_1c;
  return;
}

