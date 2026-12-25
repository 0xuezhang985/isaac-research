/* Static decompiler output; not original source. Address 0x0085c340 */

bool FUN_0085c340(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[1] != -1) {
    FUN_006a80f0(*in_ECX);
    iVar1 = lua_type(*in_ECX,0xffffffff);
    lua_settop(*in_ECX,0xfffffffe);
    return iVar1 == 5;
  }
  return false;
}

