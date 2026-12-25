/* Static decompiler output; not original source. Address 0x0040ce20 */

void FUN_0040ce20(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = std::exception::vftable;
  __std_exception_destroy(in_ECX + 1);
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

