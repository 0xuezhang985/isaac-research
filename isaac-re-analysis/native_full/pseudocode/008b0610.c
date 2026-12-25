/* Static decompiler output; not original source. Address 0x008b0610 */

undefined4 FUN_008b0610(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_8;
  undefined1 uStack_5;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 != 0) {
    FUN_0085c590(&DAT_00c829cb,0);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = lua_toboolean(param_1,7);
  iVar4 = lua_toboolean(param_1,6);
  iVar5 = lua_toboolean(param_1,5);
  uVar1 = CONCAT13(uStack_5,(int3)CONCAT31(CONCAT21(CONCAT11(uStack_5,iVar2 != 0),iVar4 != 0),
                                           iVar5 != 0));
  uVar6 = luaL_checkinteger(param_1,4);
  uVar7 = luaL_checkinteger(param_1,3);
  uVar8 = luaL_checkinteger(param_1,2);
  (*(code *)*puVar3)(uVar8,uVar7,uVar6,uVar1,uVar1 >> 8,uVar1 >> 0x10);
  return 0;
}

