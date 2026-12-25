/* Static decompiler output; not original source. Address 0x008b4640 */

undefined4 FUN_008b4640(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c82a07,1);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  (*(code *)*puVar2)(&local_24);
  puVar2 = (undefined4 *)lua_newuserdata(param_1,0x28);
  *puVar2 = luabridge::UserdataValue<IsaacRepentancePlus::LRoomAreaDesc>::vftable;
  puVar2[1] = puVar2 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82a39);
  lua_setmetatable(param_1,0xfffffffe);
  puVar2 = (undefined4 *)puVar2[1];
  *puVar2 = local_24;
  puVar2[1] = uStack_20;
  puVar2[2] = uStack_1c;
  puVar2[3] = uStack_18;
  puVar2[4] = local_14;
  puVar2[5] = uStack_10;
  puVar2[6] = uStack_c;
  puVar2[7] = uStack_8;
  return 1;
}

