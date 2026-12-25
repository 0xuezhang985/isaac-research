/* Static decompiler output; not original source. Address 0x0085c210 */

void FUN_0085c210(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = luabridge::LuaException::vftable;
  FUN_0040d040();
  *in_ECX = std::exception::vftable;
  __std_exception_destroy(in_ECX + 1);
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

