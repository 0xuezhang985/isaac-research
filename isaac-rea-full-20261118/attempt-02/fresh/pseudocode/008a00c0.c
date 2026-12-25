/* Static decompiler output; not original source. Address 0x008a00c0 */

void FUN_008a00c0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  puVar1 = (undefined4 *)lua_newuserdata();
  *puVar1 = FUN_00a103f0;
  lua_pushcclosure();
  lua_pushvalue();
  lua_absindex();
  lua_pushstring();
  lua_rotate();
  lua_rawset();
  uVar2 = lua_absindex(in_ECX,0xfffffffd);
  lua_pushstring(in_ECX,"Clamped");
  lua_rotate(in_ECX,0xfffffffe,1);
  lua_rawset(in_ECX,uVar2);
  return;
}

