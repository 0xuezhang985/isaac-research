/* Static decompiler output; not original source. Address 0x008a9b60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008a9b60(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 ****ppppuVar3;
  uint uVar4;
  undefined4 ***local_20 [4];
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c8298f,1);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  (*(code *)*puVar2)(local_20);
  ppppuVar3 = local_20;
  if (0xf < local_c) {
    ppppuVar3 = (undefined4 ****)local_20[0];
  }
  lua_pushlstring(param_1,ppppuVar3,local_10);
  if (0xf < local_c) {
    uVar4 = local_c + 1;
    ppppuVar3 = (undefined4 ****)local_20[0];
    if (0xfff < uVar4) {
      ppppuVar3 = (undefined4 ****)local_20[0][-1];
      uVar4 = local_c + 0x24;
      if (0x1f < (uint)((int)local_20[0] + (-4 - (int)ppppuVar3))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar3,uVar4);
  }
  return 1;
}

