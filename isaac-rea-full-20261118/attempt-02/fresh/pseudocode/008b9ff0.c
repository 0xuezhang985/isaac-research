/* Static decompiler output; not original source. Address 0x008b9ff0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008b9ff0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_30;
  int local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afc99d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar1 = luaL_checklstring(param_1,1,&local_30,local_14);
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  FUN_0040ccd0(uVar1,local_30);
  local_8 = 0;
  FUN_0040cf50(local_2c);
  if (0xf < local_18) {
    uVar3 = local_18 + 1;
    iVar2 = local_2c[0];
    if (0xfff < uVar3) {
      iVar2 = *(int *)(local_2c[0] + -4);
      uVar3 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar2,uVar3);
  }
  ExceptionList = local_10;
  return;
}

