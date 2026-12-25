/* Static decompiler output; not original source. Address 0x009980d0 */

int FUN_009980d0(int param_1,int param_2,int param_3)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0d75d;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  ppvVar1 = &local_10;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar1, param_1 != param_2; param_1 = param_1 + 0x4c) {
    FUN_00997ef0(param_1);
    param_3 = param_3 + 0x4c;
    ppvVar1 = ExceptionList;
    in_ECX = extraout_ECX;
  }
  FUN_00997de0(in_ECX,uVar2);
  ExceptionList = local_10;
  return param_3;
}

