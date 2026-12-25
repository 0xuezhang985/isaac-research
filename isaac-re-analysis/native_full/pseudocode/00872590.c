/* Static decompiler output; not original source. Address 0x00872590 */

void FUN_00872590(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  puVar2 = (undefined4 *)lua_newuserdata(*in_ECX,4);
  *puVar2 = FUN_0085e680;
  lua_pushcclosure(*in_ECX,FUN_00872730,1);
  uVar1 = *in_ECX;
  uVar3 = lua_absindex(uVar1,0xfffffffd);
  lua_pushstring(uVar1,"IsVulnerableEnemy");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  return;
}

