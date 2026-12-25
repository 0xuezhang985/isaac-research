/* Static decompiler output; not original source. Address 0x008bb4f0 */

undefined4 FUN_008bb4f0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)lua_newuserdata(param_1,0x24);
  *puVar1 = luabridge::UserdataValue<KAGE::Graphics::FontRenderSettings>::vftable;
  puVar1[1] = puVar1 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82986);
  lua_setmetatable(param_1,0xfffffffe);
  puVar1 = (undefined4 *)puVar1[1];
  puVar1[6] = 0;
  *puVar1 = 0;
  puVar1[1] = 0xffff;
  puVar1[2] = 0;
  puVar1[3] = 0x3f800000;
  puVar1[4] = 0xffffffff;
  puVar1[5] = 0;
  puVar1[6] = 0;
  return 1;
}

