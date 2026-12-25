/* Static decompiler output; not original source. Address 0x009e6bd0 */

void FUN_009e6bd0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  undefined4 *local_c;
  undefined1 local_8;
  
  if (0xf < (uint)param_1[5]) {
    param_1 = (undefined4 *)*param_1;
  }
  *in_ECX = std::exception::vftable;
  *(undefined8 *)(in_ECX + 1) = 0;
  local_8 = 1;
  local_c = param_1;
  __std_exception_copy(&local_c,in_ECX + 1);
  *in_ECX = png::error::vftable;
  return;
}

