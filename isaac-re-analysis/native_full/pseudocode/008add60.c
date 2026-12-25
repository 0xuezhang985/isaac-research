/* Static decompiler output; not original source. Address 0x008add60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008add60(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float10 fVar4;
  float fVar5;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_a8;
  local_a8 = param_1;
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    uStack_a0 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c829c8,0);
    uStack_a0 = *(undefined4 *)(iVar1 + 4);
  }
  puStack_9c = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = lua_type(param_1,5);
  if (iVar1 == 0) {
    uStack_a4 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c8297a,0);
    uStack_a4 = *(undefined4 *)(iVar1 + 4);
  }
  uStack_84 = luaL_checkinteger(param_1,4);
  uStack_80 = uStack_a4;
  fVar4 = (float10)luaL_checknumber(local_a8,3);
  uStack_90 = uStack_84;
  uStack_8c = uStack_80;
  fStack_94 = (float)fVar4;
  uVar2 = luaL_checkinteger(local_a8,2);
  fVar5 = fStack_94;
  (*(code *)*puStack_9c)(&uStack_78,uVar2,fStack_94,uStack_90,uStack_8c);
  puVar3 = (undefined4 *)lua_newuserdata(fVar5,0x70);
  *puVar3 = luabridge::UserdataValue<IsaacRepentancePlus::Entity_Player::TearParams>::vftable;
  puVar3[1] = puVar3 + 2;
  lua_rawgetp(fVar5,0xfff0b9d8,&DAT_00c829b0);
  lua_setmetatable(fVar5,0xfffffffe);
  puVar3 = (undefined4 *)puVar3[1];
  *puVar3 = uStack_8c;
  puVar3[1] = uStack_88;
  puVar3[2] = uStack_84;
  puVar3[3] = uStack_80;
  puVar3[4] = uStack_7c;
  puVar3[5] = uStack_78;
  puVar3[6] = uStack_74;
  puVar3[7] = uStack_70;
  puVar3[8] = uStack_6c;
  puVar3[9] = uStack_68;
  *(undefined8 *)(puVar3 + 10) = uStack_64;
  puVar3[0xc] = uStack_5c;
  puVar3[0xe] = uStack_54;
  puVar3[0xf] = uStack_50;
  puVar3[0x10] = uStack_4c;
  puVar3[0x11] = uStack_48;
  puVar3[0x12] = uStack_44;
  puVar3[0x13] = uStack_40;
  puVar3[0x14] = uStack_3c;
  puVar3[0x15] = uStack_38;
  puVar3[0x16] = uStack_34;
  puVar3[0x17] = uStack_30;
  puVar3[0x18] = uStack_2c;
  return 1;
}

