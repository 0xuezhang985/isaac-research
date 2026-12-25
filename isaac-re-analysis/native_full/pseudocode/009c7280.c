/* Static decompiler output; not original source. Address 0x009c7280 */

int FUN_009c7280(int param_1,int param_2,int param_3)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00b0f105;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  uStack_7 = 0;
  ppvVar1 = &local_10;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar1, param_1 != param_2; param_1 = param_1 + 0x20) {
    local_8 = 0;
    FUN_0040cf50(param_1);
    local_8 = 1;
    FUN_0040c550(param_1 + 0x18);
    param_3 = param_3 + 0x20;
    ppvVar1 = ExceptionList;
    in_ECX = extraout_ECX;
  }
  local_8 = 0;
  FUN_007091f0(in_ECX,uVar2);
  ExceptionList = local_10;
  return param_3;
}

