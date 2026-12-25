/* Static decompiler output; not original source. Address 0x00a21880 */

int FUN_00a21880(int param_1,int param_2,int param_3)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b117bd;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  ppvVar1 = &local_10;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar1, param_1 != param_2; param_1 = param_1 + 8) {
    FUN_00902d60(param_1);
    param_3 = param_3 + 8;
    ppvVar1 = ExceptionList;
    in_ECX = extraout_ECX;
  }
  FUN_00a21800(in_ECX,uVar2);
  ExceptionList = local_10;
  return param_3;
}

