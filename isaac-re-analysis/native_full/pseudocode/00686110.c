/* Static decompiler output; not original source. Address 0x00686110 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00686110(void)

{
  int in_ECX;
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
  puStack_18 = &LAB_00af84fd;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  FUN_00693ac0(local_24);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (char *)0x0;
  local_3c[0] = (char *)FUN_0040cf00();
  local_2c = 0x14;
  local_28 = 0x1f;
  builtin_strncpy(local_3c[0],"Repentance+ Console\n",0x15);
  local_14 = 0;
  FUN_006929e0(local_3c,0xffd3d3d3,0);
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
  ExceptionList = local_1c;
  return;
}

