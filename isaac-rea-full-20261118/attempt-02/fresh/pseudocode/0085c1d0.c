/* Static decompiler output; not original source. Address 0x0085c1d0 */

void FUN_0085c1d0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = luabridge::LuaException::vftable;
  FUN_0040d040();
  *in_ECX = std::exception::vftable;
  __std_exception_destroy(in_ECX + 1);
  return;
}

