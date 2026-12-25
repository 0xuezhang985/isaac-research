/* Static decompiler output; not original source. Address 0x0085da70 */

void FUN_0085da70(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = std::exception::vftable;
  *(undefined8 *)(in_ECX + 1) = 0;
  __std_exception_copy(param_1 + 4,in_ECX + 1);
  *in_ECX = std::logic_error::vftable;
  return;
}

