/* Static decompiler output; not original source. Address 0x00872820 */

bool FUN_00872820(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  FUN_006a80f0(uVar1);
  uVar2 = lua_gettop(*in_ECX);
  iVar3 = lua_toboolean(*in_ECX,uVar2);
  lua_settop(uVar1,0xfffffffe);
  return iVar3 != 0;
}

