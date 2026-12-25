/* Static decompiler output; not original source. Address 0x00652600 */

int FUN_00652600(int param_1,int param_2,int param_3)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af750d;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  ppvVar1 = &local_10;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar1, param_1 != param_2; param_1 = param_1 + 0x114) {
    FUN_00407690(param_1);
    param_3 = param_3 + 0x114;
    ppvVar1 = ExceptionList;
    in_ECX = extraout_ECX;
  }
  FUN_006524a0(in_ECX,uVar2);
  ExceptionList = local_10;
  return param_3;
}

