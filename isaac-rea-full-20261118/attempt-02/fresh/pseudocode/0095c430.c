/* Static decompiler output; not original source. Address 0x0095c430 */

int FUN_0095c430(int param_1,int param_2,int param_3)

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
    FUN_0095c6a0(param_1);
    param_3 = param_3 + 0xa4;
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_10;
  return param_3;
}

