/* Static decompiler output; not original source. Address 0x008bbcf0 */

undefined4 FUN_008bbcf0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)lua_newuserdata(param_1,0x18);
  *puVar1 = luabridge::UserdataValue<IsaacRepentancePlus::RNG>::vftable;
  puVar1[1] = puVar1 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82995);
  lua_setmetatable(param_1,0xfffffffe);
  puVar1 = (undefined4 *)puVar1[1];
  *(undefined8 *)(puVar1 + 1) = 0x900000005;
  puVar1[3] = 7;
  *puVar1 = 0xaa17414f;
  return 1;
}

