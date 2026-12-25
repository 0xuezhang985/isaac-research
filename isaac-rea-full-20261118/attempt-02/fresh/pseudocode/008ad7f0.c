/* Static decompiler output; not original source. Address 0x008ad7f0 */

undefined4 FUN_008ad7f0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined2 uStack_1a;
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c829c8,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = lua_toboolean(param_1,4);
  uStack_1a = CONCAT11(uStack_1a._1_1_,iVar1 != 0);
  iVar1 = lua_toboolean(param_1,3);
  auStack_18._1_2_ = uStack_1a;
  auStack_18[0] = iVar1 != 0;
  uVar3 = luaL_checkinteger(param_1,2);
  uStack_c._0_3_ = CONCAT12(uStack_1a._1_1_,auStack_18._0_2_);
  iVar1 = (*(code *)*puVar2)(uVar3,auStack_18._0_3_,uStack_c >> 8);
  lua_pushinteger(param_1,iVar1,iVar1 >> 0x1f);
  return 1;
}

