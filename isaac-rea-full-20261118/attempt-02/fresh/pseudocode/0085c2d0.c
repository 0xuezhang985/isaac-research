/* Static decompiler output; not original source. Address 0x0085c2d0 */

bool FUN_0085c2d0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  FUN_0085c270(*in_ECX);
  iVar1 = lua_type(*in_ECX,0xffffffff);
  lua_settop(*in_ECX,0xfffffffe);
  return iVar1 == 0;
}

