/* Static decompiler output; not original source. Address 0x0085c270 */

void FUN_0085c270(undefined4 param_1)

{
  int in_ECX;
  
  lua_rawgeti(param_1,0xfff0b9d8,*(int *)(in_ECX + 4),*(int *)(in_ECX + 4) >> 0x1f);
  lua_rawgeti(param_1,0xfff0b9d8,*(int *)(in_ECX + 8),*(int *)(in_ECX + 8) >> 0x1f);
  lua_gettable(param_1,0xfffffffe);
  lua_rotate(param_1,0xfffffffe,0xffffffff);
  lua_settop(param_1,0xfffffffe);
  return;
}

