/* Static decompiler output; not original source. Address 0x0086fb20 */

undefined4 * FUN_0086fb20(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b04b90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = *(undefined4 *)(DAT_00c71690 + 0x18);
  lua_createtable(uVar4,0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *param_1 = uVar4;
  uVar4 = luaL_ref(uVar4,0xfff0b9d8);
  param_1[1] = uVar4;
  uVar6 = 0;
  iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c);
  uVar2 = *(uint *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
  if (uVar2 != 0) {
    do {
      iVar3 = *(int *)(iVar1 + uVar6 * 4);
      FUN_006a80f0(*param_1);
      uVar4 = *param_1;
      if (iVar3 == 0) {
        lua_pushnil(uVar4);
      }
      else {
        puVar5 = (undefined4 *)lua_newuserdata(uVar4,8);
        *puVar5 = luabridge::UserdataPtr::vftable;
        puVar5[1] = iVar3;
        lua_rawgetp(uVar4,0xfff0b9d8,&DAT_00c8297a);
        lua_setmetatable(uVar4,0xfffffffe);
      }
      luaL_ref(*param_1,0xfffffffe);
      lua_settop(*param_1,0xfffffffe);
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
  }
  ExceptionList = local_10;
  return param_1;
}

