/* Static decompiler output; not original source. Address 0x0089fb40 */

void FUN_0089fb40(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  puVar1 = (undefined4 *)lua_newuserdata();
  *puVar1 = FUN_00407270;
  lua_pushcclosure();
  lua_pushvalue();
  lua_absindex();
  lua_pushstring();
  lua_rotate();
  lua_rawset();
  uVar2 = lua_absindex(in_ECX,0xfffffffd);
  lua_pushstring(in_ECX,"GetLineHeightModifier");
  lua_rotate(in_ECX,0xfffffffe,1);
  lua_rawset(in_ECX,uVar2);
  return;
}

