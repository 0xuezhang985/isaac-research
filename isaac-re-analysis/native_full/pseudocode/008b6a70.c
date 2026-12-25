/* Static decompiler output; not original source. Address 0x008b6a70 */

undefined4 FUN_008b6a70(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_13;
  undefined1 uStack_d;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 != 0) {
    FUN_0085c590(&DAT_00c82a10,1);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = lua_toboolean(param_1,5);
  iVar4 = lua_toboolean(param_1,4);
  iVar5 = lua_toboolean(param_1,3);
  uStack_d = (undefined1)((uint)uStack_13 >> 8);
  uVar1 = CONCAT13(uStack_d,CONCAT21(CONCAT11(iVar2 != 0,iVar4 != 0),iVar5 != 0));
  uVar6 = luaL_checkinteger(param_1,2);
  iVar2 = (*(code *)*puVar3)(uVar6,uVar1,uVar1 >> 8,uVar1 >> 0x10);
  lua_pushinteger(param_1,iVar2,iVar2 >> 0x1f);
  return 1;
}

