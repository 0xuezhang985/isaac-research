/* Static decompiler output; not original source. Address 0x00865490 */

undefined4 * FUN_00865490(undefined4 *param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  int iVar5;
  undefined4 uVar6;
  undefined4 in_stack_ffffffa4;
  undefined4 in_stack_ffffffa8;
  undefined4 in_stack_ffffffac;
  undefined4 in_stack_ffffffb0;
  undefined4 in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  uint uStack_44;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0442d;
  local_10 = ExceptionList;
  uStack_44 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  iVar5 = -1;
  uVar6 = DAT_00c71690[6];
  local_8 = 0;
  puVar1 = &uStack_44;
  if ((*(uint *)*DAT_00c71690 & 0x200000) != 0) {
    local_8 = 1;
    FUN_0040cf50(param_2);
    puVar2 = (undefined4 *)
             FUN_00874bd0(&local_1c,extraout_ECX,in_stack_ffffffa4,in_stack_ffffffa8,
                          in_stack_ffffffac,in_stack_ffffffb0,in_stack_ffffffb4,in_stack_ffffffb8);
    luaL_unref(uVar6,0xfff0b9d8,0xffffffff);
    FUN_006a80f0(uVar6);
    uVar6 = *puVar2;
    iVar5 = luaL_ref(uVar6,0xfff0b9d8);
    luaL_unref(local_1c,0xfff0b9d8,local_18);
    puVar1 = (uint *)local_14;
    if (iVar5 != -1) {
      FUN_006a80f0(uVar6);
      iVar3 = lua_type(uVar6,0xffffffff);
      lua_settop(uVar6,0xfffffffe);
      puVar1 = (uint *)local_14;
      if (iVar3 == 5) {
        *param_1 = uVar6;
        FUN_006a80f0(uVar6);
        uVar4 = luaL_ref(uVar6,0xfff0b9d8);
        param_1[1] = uVar4;
        luaL_unref(uVar6,0xfff0b9d8,iVar5);
        ExceptionList = local_10;
        return param_1;
      }
    }
  }
  local_14 = (undefined1 *)puVar1;
  *param_1 = uVar6;
  if (iVar5 == -1) {
    uVar4 = 0xffffffff;
  }
  else {
    FUN_006a80f0(uVar6);
    uVar4 = luaL_ref(uVar6,0xfff0b9d8);
  }
  param_1[1] = uVar4;
  luaL_unref(uVar6,0xfff0b9d8,iVar5);
  ExceptionList = local_10;
  return param_1;
}

