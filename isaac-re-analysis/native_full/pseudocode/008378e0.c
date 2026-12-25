/* Static decompiler output; not original source. Address 0x008378e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008378e0(char param_1)

{
  int in_ECX;
  char *pcVar1;
  uint uVar2;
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
  puStack_18 = &LAB_00b02515;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (param_1 == '\0') {
    local_44 = 0;
    local_40 = 0xf;
    local_54[0] = (char *)0x0;
    local_54[0] = (char *)FUN_0040cf00(local_24);
    local_44 = 0x18;
    local_40 = 0x1f;
    builtin_strncpy(local_54[0],"gfx/ui/Prompt_YesNo.anm2",0x19);
    local_14 = 1;
    FUN_0040bd50(local_54,1);
    if (local_40 < 0x10) goto LAB_00837a6d;
    uVar2 = local_40 + 1;
    pcVar1 = local_54[0];
    if (0xfff < uVar2) {
      pcVar1 = *(char **)(local_54[0] + -4);
      uVar2 = local_40 + 0x24;
      if ((char *)0x1f < local_54[0] + (-4 - (int)pcVar1)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
  }
  else {
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (char *)0x0;
    puStack_20 = &stack0xfffffffc;
    local_3c[0] = (char *)FUN_0040cf00(local_24);
    local_2c = 0x1e;
    local_28 = 0x1f;
    builtin_strncpy(local_3c[0],"gfx/ui/Prompt_YesNo_Small.anm2",0x1f);
    local_14 = 0;
    FUN_0040bd50(local_3c,1);
    if (local_28 < 0x10) goto LAB_00837a6d;
    uVar2 = local_28 + 1;
    pcVar1 = local_3c[0];
    if (0xfff < uVar2) {
      pcVar1 = *(char **)(local_3c[0] + -4);
      uVar2 = local_28 + 0x24;
      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar1)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
  }
  FUN_00aef15c(pcVar1,uVar2);
LAB_00837a6d:
  *(undefined4 *)(in_ECX + 300) = 0;
  *(undefined4 *)(in_ECX + 0x128) = 0;
  *(undefined1 *)(in_ECX + 0x130) = 0;
  ExceptionList = local_1c;
  return;
}

