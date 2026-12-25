/* Static decompiler output; not original source. Address 0x008c0290 */

undefined4 FUN_008c0290(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c829dd,1);
    iVar2 = *(int *)(iVar2 + 4);
  }
  piVar3 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = *piVar3;
  puVar4 = (undefined4 *)lua_newuserdata(param_1,0xc);
  *puVar4 = luabridge::UserdataValue<IsaacRepentancePlus::Entity_Laser::eLaserHomingType>::vftable;
  puVar4[1] = puVar4 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82a54);
  lua_setmetatable(param_1,0xfffffffe);
  *(undefined4 *)puVar4[1] = *(undefined4 *)(iVar1 + iVar2);
  return 1;
}

