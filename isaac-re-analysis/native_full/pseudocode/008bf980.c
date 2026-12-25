/* Static decompiler output; not original source. Address 0x008bf980 */

undefined4 FUN_008bf980(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  iVar3 = lua_type(param_1,1);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0085c590(&DAT_00c829d7,1);
    iVar3 = *(int *)(iVar3 + 4);
  }
  piVar4 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = *piVar4;
  puVar5 = (undefined4 *)lua_newuserdata(param_1,0x10);
  *puVar5 = luabridge::UserdataValue<KAGE::Math::Vector2>::vftable;
  puVar5[1] = puVar5 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82980);
  lua_setmetatable(param_1,0xfffffffe);
  puVar5 = (undefined4 *)puVar5[1];
  uVar2 = *(undefined4 *)(iVar1 + iVar3);
  puVar5[1] = ((undefined4 *)(iVar1 + iVar3))[1];
  *puVar5 = uVar2;
  return 1;
}

