/* Static decompiler output; not original source. Address 0x008a9f20 */

undefined4 FUN_008a9f20(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 unaff_ESI;
  float10 fVar5;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    uStack_50 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c8298f,1);
    uStack_50 = *(undefined4 *)(iVar1 + 4);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar3 = luaL_checkinteger(param_1,5);
  fVar5 = (float10)luaL_checknumber(param_1,4);
  iVar1 = lua_type(param_1,3);
  puVar4 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    iVar1 = FUN_0085c590(&DAT_00c82980,1);
    puVar4 = *(undefined4 **)(iVar1 + 4);
  }
  uStack_38 = *puVar4;
  uStack_34 = puVar4[1];
  uStack_30 = CONCAT44(uVar3,(float)fVar5);
  iVar1 = lua_type(param_1,2);
  puVar4 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    iVar1 = FUN_0085c590(&DAT_00c82980,1);
    puVar4 = *(undefined4 **)(iVar1 + 4);
  }
  uStack_24 = *puVar4;
  uStack_20 = puVar4[1];
  (*(code *)*puVar2)(&uStack_38,uStack_24,uStack_20,uStack_38,uStack_34,(undefined4)uStack_30,
                     uStack_30._4_4_);
  puVar4 = (undefined4 *)lua_newuserdata(param_1,0x1c);
  *puVar4 = luabridge::UserdataValue<KAGE::Graphics::Color>::vftable;
  puVar4[1] = puVar4 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82983);
  lua_setmetatable(param_1,0xfffffffe);
  puVar4 = (undefined4 *)puVar4[1];
  *puVar4 = unaff_ESI;
  puVar4[1] = uStack_50;
  puVar4[2] = puVar2;
  puVar4[3] = uStack_48;
  puVar4[4] = (float)fVar5;
  return 1;
}

