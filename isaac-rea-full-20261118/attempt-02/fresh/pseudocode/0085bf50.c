/* Static decompiler output; not original source. Address 0x0085bf50 */

void FUN_0085bf50(undefined4 param_1)

{
  undefined4 *in_ECX;
  undefined4 local_c;
  undefined1 local_8;
  
  local_c = param_1;
  local_8 = 1;
  *in_ECX = std::exception::vftable;
  *(undefined8 *)(in_ECX + 1) = 0;
  __std_exception_copy(&local_c,in_ECX + 1);
  *in_ECX = std::logic_error::vftable;
  return;
}

