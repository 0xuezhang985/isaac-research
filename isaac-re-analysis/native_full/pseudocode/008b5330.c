/* Static decompiler output; not original source. Address 0x008b5330 */

undefined4 FUN_008b5330(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    uStack_1c = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c82a07,1);
    uStack_1c = *(undefined4 *)(iVar1 + 4);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = lua_type(param_1,2);
  puVar3 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    iVar1 = FUN_0085c590(&DAT_00c82980,1);
    puVar3 = *(undefined4 **)(iVar1 + 4);
  }
  uStack_14 = *puVar3;
  uStack_10 = puVar3[1];
  (*(code *)*puVar2)(&uStack_14,uStack_14,uStack_10);
  puVar3 = (undefined4 *)lua_newuserdata(param_1,0x10);
  *puVar3 = luabridge::UserdataValue<KAGE::Math::Vector2>::vftable;
  puVar3[1] = puVar3 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82980);
  lua_setmetatable(param_1,0xfffffffe);
  puVar3 = (undefined4 *)puVar3[1];
  puVar3[1] = uStack_1c;
  *puVar3 = uStack_20;
  return 1;
}

