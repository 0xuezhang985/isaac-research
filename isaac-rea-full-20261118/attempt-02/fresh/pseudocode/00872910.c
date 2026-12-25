/* Static decompiler output; not original source. Address 0x00872910 */

undefined4 FUN_00872910(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  FUN_006a80f0(uVar1);
  uVar2 = lua_gettop(*in_ECX);
  iVar3 = lua_type(*in_ECX,uVar2);
  if (iVar3 == 0) {
    lua_settop(uVar1,0xfffffffe);
    return 0;
  }
  iVar3 = FUN_0085c590(&DAT_00c8297a,0);
  uVar2 = *(undefined4 *)(iVar3 + 4);
  lua_settop(uVar1,0xfffffffe);
  return uVar2;
}

