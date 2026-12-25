/* Static decompiler output; not original source. Address 0x00894e00 */

undefined4 * FUN_00894e00(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  puVar2 = (undefined4 *)lua_newuserdata(uVar1,4);
  *puVar2 = &LAB_0085e380;
  lua_pushcclosure(uVar1,FUN_008b8f70,1);
  lua_pushvalue(uVar1,0xffffffff);
  uVar3 = lua_absindex(uVar1,0xfffffffb);
  lua_pushstring(uVar1,"GetScreenShakeCountdown");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  uVar3 = lua_absindex(uVar1,0xfffffffd);
  lua_pushstring(uVar1,"GetScreenShakeCountdown");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  return in_ECX;
}

