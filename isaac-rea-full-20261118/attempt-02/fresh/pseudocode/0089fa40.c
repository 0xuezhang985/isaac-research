/* Static decompiler output; not original source. Address 0x0089fa40 */

void FUN_0089fa40(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  puVar1 = (undefined4 *)lua_newuserdata();
  *puVar1 = FUN_0040c2e0;
  lua_pushcclosure();
  lua_pushvalue();
  lua_absindex();
  lua_pushstring();
  lua_rotate();
  lua_rawset();
  uVar2 = lua_absindex(in_ECX,0xfffffffd);
  lua_pushstring(in_ECX,"GetMissingCharacterOverride");
  lua_rotate(in_ECX,0xfffffffe,1);
  lua_rawset(in_ECX,uVar2);
  return;
}

