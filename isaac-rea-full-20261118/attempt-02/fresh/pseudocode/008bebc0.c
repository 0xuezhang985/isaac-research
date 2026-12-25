/* Static decompiler output; not original source. Address 0x008bebc0 */

undefined4 FUN_008bebc0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar4 = lua_type(param_1,1);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0085c590(&DAT_00c829c8,1);
    iVar4 = *(int *)(iVar4 + 4);
  }
  piVar5 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  puVar7 = (undefined4 *)(*piVar5 + iVar4);
  puVar6 = (undefined4 *)lua_newuserdata(param_1,0x1c);
  *puVar6 = luabridge::UserdataValue<IsaacRepentancePlus::Entity_Player::QueueItemData>::vftable;
  puVar6[1] = puVar6 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c829b3);
  lua_setmetatable(param_1,0xfffffffe);
  puVar6 = (undefined4 *)puVar6[1];
  uVar1 = puVar7[1];
  uVar2 = puVar7[2];
  uVar3 = puVar7[3];
  *puVar6 = *puVar7;
  puVar6[1] = uVar1;
  puVar6[2] = uVar2;
  puVar6[3] = uVar3;
  puVar6[4] = puVar7[4];
  return 1;
}

