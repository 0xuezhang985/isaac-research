/* Static decompiler output; not original source. Address 0x0095c4b0 */

int FUN_0095c4b0(int param_1,int param_2)

{
  void **ppvVar1;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0c5ad;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  ppvVar1 = &local_10;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    FUN_00424310(uVar2);
    param_1 = param_1 + 0xa4;
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_10;
  return param_1;
}

