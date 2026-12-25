/* Static decompiler output; not original source. Address 0x00893f70 */

void FUN_00893f70(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  puVar2 = (undefined4 *)lua_newuserdata(uVar1,4);
  *puVar2 = FUN_00703be0;
  lua_pushcclosure(uVar1,FUN_008b7d30,1);
  uVar3 = lua_absindex(uVar1,0xfffffffd);
  lua_pushstring(uVar1,&DAT_00b1deb4);
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  return;
}

