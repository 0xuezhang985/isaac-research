/* Static decompiler output; not original source. Address 0x008886f0 */

undefined4 * FUN_008886f0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  puVar2 = (undefined4 *)lua_newuserdata(uVar1,4);
  *puVar2 = &LAB_008c5cf7;
  lua_pushcclosure(uVar1,FUN_008b1ef0,1);
  lua_pushvalue(uVar1,0xffffffff);
  uVar3 = lua_absindex(uVar1,0xfffffffb);
  lua_pushstring(uVar1,"GetRenderZ");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  uVar3 = lua_absindex(uVar1,0xfffffffd);
  lua_pushstring(uVar1,"GetRenderZ");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  return in_ECX;
}

