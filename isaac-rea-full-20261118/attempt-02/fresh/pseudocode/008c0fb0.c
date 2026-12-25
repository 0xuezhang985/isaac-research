/* Static decompiler output; not original source. Address 0x008c0fb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008c0fb0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_24;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 local_10;
  uint uStack_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c829e6,0);
    iVar1 = *(int *)(iVar1 + 4);
  }
  piVar2 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  uVar3 = luaL_checklstring(param_1,2,&local_24);
  local_20 = 0;
  local_10 = 0;
  uStack_c = 0xf;
  FUN_0040ccd0(uVar3,local_24);
  piVar2 = (int *)(*piVar2 + iVar1);
  if (piVar2 != &local_20) {
    FUN_0040d040();
    *piVar2 = local_20;
    piVar2[1] = iStack_1c;
    piVar2[2] = iStack_18;
    piVar2[3] = iStack_14;
    *(ulonglong *)(piVar2 + 4) = CONCAT44(uStack_c,local_10);
    return 0;
  }
  if (0xf < uStack_c) {
    uVar4 = uStack_c + 1;
    iVar1 = local_20;
    if (0xfff < uVar4) {
      iVar1 = *(int *)(local_20 + -4);
      uVar4 = uStack_c + 0x24;
      if (0x1f < (local_20 - iVar1) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar1,uVar4);
  }
  return 0;
}

