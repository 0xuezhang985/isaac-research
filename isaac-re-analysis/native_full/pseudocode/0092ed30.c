/* Static decompiler output; not original source. Address 0x0092ed30 */

int FUN_0092ed30(int param_1,int param_2,int param_3)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0ac6d;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  ppvVar1 = &local_10;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar1, param_1 != param_2; param_1 = param_1 + 0x1b8) {
    FUN_0092e830(param_1,uVar2);
    param_3 = param_3 + 0x1b8;
    ppvVar1 = ExceptionList;
    in_ECX = extraout_ECX;
  }
  FUN_0092ea80(in_ECX);
  ExceptionList = local_10;
  return param_3;
}

