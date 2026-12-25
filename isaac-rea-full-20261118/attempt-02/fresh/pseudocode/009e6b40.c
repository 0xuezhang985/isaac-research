/* Static decompiler output; not original source. Address 0x009e6b40 */

void FUN_009e6b40(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = std::exception::vftable;
  *(undefined8 *)(in_ECX + 1) = 0;
  __std_exception_copy(param_1 + 4,in_ECX + 1);
  *in_ECX = std::bad_cast::vftable;
  return;
}

