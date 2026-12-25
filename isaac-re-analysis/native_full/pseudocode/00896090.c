/* Static decompiler output; not original source. Address 0x00896090 */

void FUN_00896090(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  puVar2 = (undefined4 *)lua_newuserdata(*in_ECX,4);
  *puVar2 = FUN_0086f3d0;
  lua_pushcclosure(*in_ECX,FUN_00898600,1);
  uVar1 = *in_ECX;
  uVar3 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"GetFreeNearPosition");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  return;
}

