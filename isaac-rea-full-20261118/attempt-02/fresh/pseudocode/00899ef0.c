/* Static decompiler output; not original source. Address 0x00899ef0 */

undefined4 FUN_00899ef0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = lua_type(param_1,1);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_0085c590(&DAT_00c82a1e,0);
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  iVar1 = __RTDynamicCast(uVar2,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                          &IsaacRepentancePlus::GridEntity_PressurePlate::RTTI_Type_Descriptor,0);
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)lua_newuserdata(param_1,8);
    *puVar3 = luabridge::UserdataPtr::vftable;
    puVar3[1] = iVar1;
    lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c829f5);
    lua_setmetatable(param_1,0xfffffffe);
    return 1;
  }
  lua_pushnil(param_1);
  return 1;
}

