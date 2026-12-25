/* Static decompiler output; not original source. Address 0x00872860 */

undefined4 * FUN_00872860(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b04f0d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar1 = *in_ECX;
  local_8 = 0;
  FUN_006a80f0(uVar1);
  uVar3 = lua_gettop(*in_ECX,uVar2);
  uVar3 = luaL_checklstring(*in_ECX,uVar3,&local_14);
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  FUN_0040ccd0(uVar3,local_14);
  lua_settop(uVar1,0xfffffffe);
  ExceptionList = local_10;
  return param_1;
}

