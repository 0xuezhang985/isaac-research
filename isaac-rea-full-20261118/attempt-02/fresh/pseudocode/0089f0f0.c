/* Static decompiler output; not original source. Address 0x0089f0f0 */

void FUN_0089f0f0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)lua_newuserdata();
  *puVar1 = param_1;
  lua_pushcclosure();
  lua_absindex();
  lua_pushstring();
  lua_rotate();
  lua_rawset();
  return;
}

