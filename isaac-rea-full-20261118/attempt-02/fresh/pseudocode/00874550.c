/* Static decompiler output; not original source. Address 0x00874550 */

int * FUN_00874550(int *param_1,undefined4 param_2,int param_3,float param_4,undefined4 param_5,
                  undefined4 param_6,int param_7)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  undefined1 auStack_a8 [8];
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  undefined *puStack_8c;
  undefined8 uStack_88;
  
  iVar1 = *(int *)*in_ECX;
  uStack_88 = (double)(longlong)((int *)*in_ECX)[1];
  puStack_8c = (undefined *)0xfff0b9d8;
  iStack_94 = 0x874574;
  iStack_90 = iVar1;
  lua_rawgeti();
  iStack_98 = in_ECX[1];
  iStack_94 = iStack_98 >> 0x1f;
  uStack_a0 = 0x874583;
  iStack_9c = iVar1;
  lua_pushinteger();
  uStack_88 = (double)(longlong)in_ECX[2];
  iStack_90 = 0x87458f;
  puStack_8c = (undefined *)iVar1;
  lua_pushinteger();
  if (param_3 == 0) {
    uStack_88 = (double)CONCAT44(iVar1,0x8745d6);
    lua_pushnil();
  }
  else {
    uStack_88 = (double)CONCAT44(8,iVar1);
    puStack_8c = (undefined *)0x8745a8;
    puVar3 = (undefined4 *)lua_newuserdata();
    puStack_8c = &DAT_00c8297a;
    iStack_90 = 0xfff0b9d8;
    *puVar3 = luabridge::UserdataPtr::vftable;
    puVar3[1] = param_3;
    iStack_98 = 0x8745c2;
    iStack_94 = iVar1;
    lua_rawgetp();
    uStack_88 = (double)CONCAT44(0xfffffffe,iVar1);
    puStack_8c = (undefined *)0x8745ce;
    lua_setmetatable();
  }
  uStack_88 = (double)param_4;
  iStack_90 = 0x8745f0;
  puStack_8c = (undefined *)iVar1;
  lua_pushnumber();
  uStack_88 = (double)CONCAT44(param_6,param_5);
  iStack_90 = 0x874600;
  puStack_8c = (undefined *)iVar1;
  lua_pushinteger();
  if (param_7 == 0) {
    uStack_88 = (double)CONCAT44(iVar1,0x874641);
    lua_pushnil();
  }
  else {
    uStack_88 = (double)CONCAT44(8,iVar1);
    puStack_8c = (undefined *)0x874613;
    puVar3 = (undefined4 *)lua_newuserdata();
    puStack_8c = &DAT_00c82991;
    iStack_90 = 0xfff0b9d8;
    *puVar3 = luabridge::UserdataPtr::vftable;
    puVar3[1] = param_7;
    iStack_98 = 0x87462d;
    iStack_94 = iVar1;
    lua_rawgetp();
    uStack_88 = (double)CONCAT44(0xfffffffe,iVar1);
    puStack_8c = (undefined *)0x874639;
    lua_setmetatable();
  }
  uStack_88 = (double)CONCAT44(0x87464e,(undefined4)uStack_88);
  FUN_0085bfd0();
  uStack_88 = 0.0;
  puStack_8c = (undefined *)0x0;
  iStack_90 = 1;
  iStack_94 = 7;
  iStack_9c = 0x87465f;
  iStack_98 = iVar1;
  iVar4 = lua_pcallk();
  if (iVar4 == 0) {
    uStack_88 = (double)CONCAT44(0xffffffff,iVar1);
    puStack_8c = (undefined *)0x87466f;
    lua_pushvalue();
    puStack_8c = (undefined *)0xfff0b9d8;
    *param_1 = iVar1;
    iStack_94 = 0x874680;
    iStack_90 = iVar1;
    iVar4 = luaL_ref();
    iStack_94 = 0xfffffffe;
    param_1[1] = iVar4;
    iStack_9c = 0x87468c;
    iStack_98 = iVar1;
    lua_settop();
    return param_1;
  }
  FUN_0085c080(iVar1,auStack_a8);
  FUN_008727d0();
  pcVar2 = (code *)swi(3);
  piVar5 = (int *)(*pcVar2)();
  return piVar5;
}

