/* Static decompiler output; not original source. Address 0x0084be60 */

undefined4 * FUN_0084be60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b02edd;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  ppvVar1 = &local_10;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar1, param_1 != param_2; param_1 = param_1 + 3) {
    *param_3 = *param_1;
    FUN_0040c550(param_1 + 1);
    param_3 = param_3 + 3;
    ppvVar1 = ExceptionList;
    in_ECX = extraout_ECX;
  }
  FUN_00709380(in_ECX,uVar2);
  ExceptionList = local_10;
  return param_3;
}

