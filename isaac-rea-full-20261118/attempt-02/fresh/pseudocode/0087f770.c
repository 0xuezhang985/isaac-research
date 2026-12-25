/* Static decompiler output; not original source. Address 0x0087f770 */

undefined4 * FUN_0087f770(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  lua_pushcclosure(*in_ECX,FUN_0089d610,0);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffd);
  lua_pushstring(uVar1,"ToPlayer");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar2);
  lua_pushcclosure(*in_ECX,FUN_0089d570,0);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffc);
  lua_pushstring(uVar1,"ToPlayer");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar2);
  return in_ECX;
}

