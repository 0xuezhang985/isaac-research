/* Static decompiler output; not original source. Address 0x009b2150 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009b2150(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  char *pcVar1;
  uint uVar2;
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
  puStack_18 = &LAB_00af18ad;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00(local_24);
  local_2c = 0x21;
  local_28 = 0x2f;
  builtin_strncpy(local_3c[0],"gfx/ui/main menu/OptionsMenu.anm2",0x22);
  local_14 = 0;
  FUN_0040bd50(local_3c,1);
  local_14 = 0xffffffff;
  if (0xf < local_28) {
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
    FUN_00aef15c(pcVar1,uVar2);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
  *in_ECX = param_2;
  FUN_009b4810();
  in_ECX[3] = *param_1;
  in_ECX[4] = param_1[1];
  in_ECX[5] = *param_1;
  in_ECX[6] = param_1[1];
  *(undefined1 *)(in_ECX + 0x96) = 0;
  ExceptionList = local_1c;
  return;
}

