/* Static decompiler output; not original source. Address 0x004d76f0 */

int FUN_004d76f0(int param_1,int param_2,int param_3)

{
  void **ppvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af390d;
  local_8 = 0;
  ppvVar1 = &local_10;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar1, param_1 != param_2; param_1 = param_1 + 0x78) {
    FUN_004d3130(param_1);
    param_3 = param_3 + 0x78;
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_10;
  return param_3;
}

