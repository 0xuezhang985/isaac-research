/* Static decompiler output; not original source. Address 0x0095c3b0 */

void FUN_0095c3b0(int param_1,int param_2)

{
  void **ppvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0c57d;
  local_8 = 0;
  ppvVar1 = &local_10;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar1, param_1 != param_2; param_1 = param_1 + 0xa4) {
    FUN_0095c050(param_1);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_10;
  return;
}

