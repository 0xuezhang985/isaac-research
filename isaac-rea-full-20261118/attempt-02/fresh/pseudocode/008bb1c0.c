/* Static decompiler output; not original source. Address 0x008bb1c0 */

undefined4 FUN_008bb1c0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = lua_type(param_1,2);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c8297a,0);
    iVar2 = *(int *)(iVar2 + 4);
  }
  puVar3 = (undefined4 *)lua_newuserdata(param_1,0xc);
  *puVar3 = luabridge::UserdataValue<IsaacRepentancePlus::LuaEntityRef>::vftable;
  puVar3[1] = puVar3 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c8297d);
  lua_setmetatable(param_1,0xfffffffe);
  piVar1 = (int *)puVar3[1];
  *piVar1 = 0;
  if (iVar2 != 0) {
    *piVar1 = iVar2;
    FUN_004cdcf0(piVar1);
  }
  return 1;
}

