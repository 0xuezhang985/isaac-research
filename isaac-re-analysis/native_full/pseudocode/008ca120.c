/* Static decompiler output; not original source. Address 0x008ca120 */

undefined4 * FUN_008ca120(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b058ed;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  ppvVar1 = &local_10;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar1, param_1 != param_2; param_1 = param_1 + 2) {
    param_3[1] = param_1[1];
    uVar3 = FUN_00a0f4e0(uVar2);
    *param_3 = uVar3;
    FUN_0041e420(uVar3,0x40,&DAT_00b62fdc,*param_1);
    param_3 = param_3 + 2;
    ppvVar1 = ExceptionList;
    in_ECX = extraout_ECX;
  }
  FUN_008ca0a0(in_ECX);
  ExceptionList = local_10;
  return param_3;
}

