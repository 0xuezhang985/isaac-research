/* Static decompiler output; not original source. Address 0x008af3d0 */

undefined4 FUN_008af3d0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    uStack_44 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c829c8,0);
    uStack_44 = *(undefined4 *)(iVar1 + 4);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar3 = luaL_checkinteger(param_1,2);
  (*(code *)*puVar2)(&uStack_40,uVar3);
  puVar2 = (undefined4 *)lua_newuserdata(param_1,0x2c);
  *puVar2 = luabridge::UserdataValue<IsaacRepentancePlus::Weapon::MultiShotParams>::vftable;
  puVar2[1] = puVar2 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82a20);
  lua_setmetatable(param_1,0xfffffffe);
  puVar2 = (undefined4 *)puVar2[1];
  *puVar2 = uStack_48;
  puVar2[1] = uStack_44;
  puVar2[2] = uStack_40;
  puVar2[3] = uStack_3c;
  puVar2[4] = uStack_38;
  puVar2[5] = uStack_34;
  puVar2[6] = uStack_30;
  puVar2[7] = uStack_2c;
  puVar2[8] = uStack_28;
  return 1;
}

