/* Static decompiler output; not original source. Address 0x00998030 */

undefined4 * FUN_00998030(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0d72d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_1 != param_2) {
    puVar3 = param_1 + 2;
    do {
      *param_3 = puVar3[-2];
      param_3[1] = puVar3[-1];
      param_3[2] = *puVar3;
      FUN_0040c550(puVar3 + 1);
      param_3 = param_3 + 5;
      puVar1 = puVar3 + 3;
      in_ECX = extraout_ECX;
      puVar3 = puVar3 + 5;
    } while (puVar1 != param_2);
  }
  FUN_00997e70(in_ECX,uVar2);
  ExceptionList = local_10;
  return param_3;
}

