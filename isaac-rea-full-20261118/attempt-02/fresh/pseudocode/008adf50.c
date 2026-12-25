/* Static decompiler output; not original source. Address 0x008adf50 */

undefined4 FUN_008adf50(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  undefined4 local_8;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 != 0) {
    FUN_0085c590(&DAT_00c829c8,0);
  }
  local_8 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar3 = luaL_checkinteger(param_1,5);
  uVar4 = luaL_checkinteger(param_1,4);
  uVar5 = luaL_checkinteger(param_1,3);
  uVar6 = luaL_checkinteger(param_1,2);
  puVar7 = (undefined2 *)(*(code *)*local_8)((int)&local_8 + 2,uVar6,uVar5,uVar4,uVar3);
  uVar1 = *puVar7;
  puVar8 = (undefined4 *)lua_newuserdata(param_1,0xc);
  *puVar8 = luabridge::UserdataValue<IsaacRepentancePlus::Entity_Player::UseResult>::vftable;
  puVar8[1] = puVar8 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82a38);
  lua_setmetatable(param_1,0xfffffffe);
  *(undefined2 *)puVar8[1] = uVar1;
  return 1;
}

