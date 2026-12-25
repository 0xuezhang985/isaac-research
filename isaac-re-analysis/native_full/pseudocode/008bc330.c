/* Static decompiler output; not original source. Address 0x008bc330 */

undefined4 FUN_008bc330(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = luaL_checkinteger(param_1,3);
  uVar3 = luaL_checkinteger(param_1,2);
  puVar1 = (undefined4 *)lua_newuserdata(param_1,0x18);
  *puVar1 = luabridge::UserdataValue<IsaacRepentancePlus::bitset128_t>::vftable;
  puVar1[1] = puVar1 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c8299b);
  lua_setmetatable(param_1,0xfffffffe);
  puVar1 = (undefined4 *)puVar1[1];
  *puVar1 = (int)uVar3;
  puVar1[2] = (int)uVar2;
  puVar1[1] = (int)((ulonglong)uVar3 >> 0x20);
  puVar1[3] = (int)((ulonglong)uVar2 >> 0x20);
  return 1;
}

