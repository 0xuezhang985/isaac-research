/* Static decompiler output; not original source. Address 0x008962d0 */

void FUN_008962d0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  puVar2 = (undefined4 *)lua_newuserdata(*in_ECX,4);
  *puVar2 = FUN_00870020;
  lua_pushcclosure(*in_ECX,FUN_008981b0,1);
  uVar1 = *in_ECX;
  uVar3 = lua_absindex(uVar1,0xfffffffe);
  lua_pushstring(uVar1,"ExecuteCommand");
  lua_rotate(uVar1,0xfffffffe,1);
  lua_rawset(uVar1,uVar3);
  return;
}

