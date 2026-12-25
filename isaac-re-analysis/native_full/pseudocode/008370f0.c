/* Static decompiler output; not original source. Address 0x008370f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008370f0(void)

{
  int in_ECX;
  char *pcVar1;
  uint uVar2;
  char *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af84fd;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uStack_2c = 0;
  local_28 = 0xf;
  local_3c = (char *)0x0;
  local_3c = (char *)FUN_0040cf00(local_24);
  uStack_2c = 0x18;
  local_28 = 0x1f;
  builtin_strncpy(local_3c,"gfx/ui/GenericPopup.anm2",0x19);
  local_14 = 0;
  FUN_0040bd50(&local_3c,1);
  if (0xf < local_28) {
    uVar2 = local_28 + 1;
    pcVar1 = local_3c;
    if (0xfff < uVar2) {
      pcVar1 = *(char **)(local_3c + -4);
      uVar2 = local_28 + 0x24;
      if ((char *)0x1f < local_3c + (-4 - (int)pcVar1)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar1,uVar2);
  }
  FUN_00a0f550(0xff362f2d);
  *(undefined4 *)(in_ECX + 0x114) = local_38;
  *(undefined4 *)(in_ECX + 0x118) = uStack_34;
  *(undefined4 *)(in_ECX + 0x11c) = uStack_30;
  *(undefined4 *)(in_ECX + 0x120) = uStack_2c;
  *(uint *)(in_ECX + 0x124) = local_28;
  ExceptionList = local_1c;
  return;
}

