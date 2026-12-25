/* Static decompiler output; not original source. Address 0x00899390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00899390(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 ****ppppuVar3;
  uint uVar4;
  undefined1 auStack_28 [4];
  undefined4 ***apppuStack_24 [4];
  undefined4 uStack_14;
  uint uStack_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_28;
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar2 = luaL_checkinteger(param_1,1);
  (*(code *)*puVar1)(apppuStack_24,uVar2);
  ppppuVar3 = apppuStack_24;
  if (0xf < uStack_10) {
    ppppuVar3 = (undefined4 ****)apppuStack_24[0];
  }
  lua_pushlstring(param_1,ppppuVar3,uStack_14);
  if (0xf < uStack_10) {
    uVar4 = uStack_10 + 1;
    ppppuVar3 = (undefined4 ****)apppuStack_24[0];
    if (0xfff < uVar4) {
      ppppuVar3 = (undefined4 ****)apppuStack_24[0][-1];
      uVar4 = uStack_10 + 0x24;
      if (0x1f < (uint)((int)apppuStack_24[0] + (-4 - (int)ppppuVar3))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar3,uVar4);
  }
  return 1;
}

