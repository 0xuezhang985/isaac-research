/* Static decompiler output; not original source. Address 0x008bb3b0 */

undefined4 FUN_008bb3b0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_008ba890(param_1);
  puVar1 = (undefined4 *)lua_newuserdata(param_1,0x1c);
  *puVar1 = luabridge::UserdataValue<KAGE::Graphics::Color>::vftable;
  puVar1[1] = puVar1 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82983);
  lua_setmetatable(param_1,0xfffffffe);
  puVar1 = (undefined4 *)puVar1[1];
  puVar1[4] = 0;
  *puVar1 = local_18;
  puVar1[1] = uStack_14;
  puVar1[2] = uStack_10;
  puVar1[3] = uStack_c;
  return 1;
}

