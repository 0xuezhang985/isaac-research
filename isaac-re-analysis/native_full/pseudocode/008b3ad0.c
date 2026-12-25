/* Static decompiler output; not original source. Address 0x008b3ad0 */

undefined4 FUN_008b3ad0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined2 uStack_1a;
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 != 0) {
    FUN_0085c590(&DAT_00c82a07,0);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = lua_toboolean(param_1,4);
  uStack_1a = CONCAT11(uStack_1a._1_1_,iVar2 != 0);
  iVar2 = lua_toboolean(param_1,3);
  auStack_18._1_2_ = uStack_1a;
  auStack_18[0] = iVar2 != 0;
  uVar4 = luaL_checkinteger(param_1,2);
  uStack_c._0_3_ = CONCAT12(uStack_1a._1_1_,auStack_18._0_2_);
  cVar1 = (*(code *)*puVar3)(uVar4,auStack_18._0_3_,uStack_c >> 8);
  lua_pushboolean(param_1,cVar1 != '\0');
  return 1;
}

