/* Static decompiler output; not original source. Address 0x00876550 */

void FUN_00876550(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  lua_pushcclosure(*in_ECX,FUN_008bbcf0,0);
  uVar1 = *in_ECX;
  uVar2 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"__call");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar2);
  return;
}

