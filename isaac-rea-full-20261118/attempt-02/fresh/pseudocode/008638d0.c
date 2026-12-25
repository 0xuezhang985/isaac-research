/* Static decompiler output; not original source. Address 0x008638d0 */

undefined1
FUN_008638d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 *param_7)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uStack_4c;
  undefined4 local_20;
  int local_1c;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b04180;
  local_10 = ExceptionList;
  uStack_4c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  local_15 = 0;
  local_16 = 0;
  if ((*(byte *)*DAT_00c71690 & 8) != 0) {
    local_8 = 0;
    FUN_00873fc0(&local_20,DAT_00c71690,param_1,param_2,param_3,param_4,param_5,param_6);
    iVar5 = local_1c;
    if (local_1c != -1) {
      FUN_006a80f0(local_20);
      iVar3 = lua_type(local_20,0xffffffff);
      lua_settop(local_20,0xfffffffe);
      if (iVar3 != 0) {
        cVar1 = FUN_0085c340();
        if (cVar1 == '\0') {
          local_15 = FUN_00872820();
        }
        else {
          lua_pushstring(local_20,"Discharge");
          uVar4 = luaL_ref(local_20,0xfff0b9d8);
          cVar1 = FUN_0085c2d0();
          luaL_unref(local_20,0xfff0b9d8,uVar4);
          if (cVar1 == '\0') {
            lua_pushstring(local_20,"Discharge");
            uVar4 = luaL_ref(local_20,0xfff0b9d8);
            uVar2 = FUN_008bb130();
            *param_7 = uVar2;
            luaL_unref(local_20,0xfff0b9d8,uVar4);
          }
          lua_pushstring(local_20,"Remove");
          uVar4 = luaL_ref(local_20,0xfff0b9d8);
          cVar1 = FUN_0085c2d0();
          luaL_unref(local_20,0xfff0b9d8,uVar4);
          if (cVar1 == '\0') {
            lua_pushstring(local_20,"Remove");
            uVar4 = luaL_ref(local_20,0xfff0b9d8);
            uVar2 = FUN_008bb130();
            param_7[1] = uVar2;
            luaL_unref(local_20,0xfff0b9d8,uVar4);
          }
          lua_pushstring(local_20,"ShowAnim");
          uVar4 = luaL_ref(local_20,0xfff0b9d8);
          cVar1 = FUN_0085c2d0();
          luaL_unref(local_20,0xfff0b9d8,uVar4);
          iVar5 = local_1c;
          if (cVar1 == '\0') {
            lua_pushstring(local_20,"ShowAnim");
            uVar4 = luaL_ref(local_20,0xfff0b9d8);
            local_15 = FUN_008bb130();
            luaL_unref(local_20,0xfff0b9d8,uVar4);
            iVar5 = local_1c;
          }
        }
      }
    }
    luaL_unref(local_20,0xfff0b9d8,iVar5);
  }
  ExceptionList = local_10;
  return local_15;
}

