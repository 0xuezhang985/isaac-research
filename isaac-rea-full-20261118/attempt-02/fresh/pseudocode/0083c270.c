/* Static decompiler output; not original source. Address 0x0083c270 */

undefined4 * FUN_0083c270(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void **ppvVar4;
  uint uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b027ed;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  ppvVar4 = &local_10;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar4, param_1 != param_2; param_1 = param_1 + 10) {
    *param_3 = *param_1;
    FUN_0040c550(param_1 + 1);
    uVar1 = param_1[4];
    uVar2 = param_1[5];
    uVar3 = param_1[6];
    param_3[3] = param_1[3];
    param_3[4] = uVar1;
    param_3[5] = uVar2;
    param_3[6] = uVar3;
    *(undefined8 *)(param_3 + 7) = *(undefined8 *)(param_1 + 7);
    param_3[9] = param_1[9];
    ppvVar4 = ExceptionList;
    param_3 = param_3 + 10;
  }
  FUN_00709300(param_1,uVar5);
  ExceptionList = local_10;
  return param_3;
}

