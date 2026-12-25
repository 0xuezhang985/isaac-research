/* Static decompiler output; not original source. Address 0x006a0bb0 */

undefined4 * FUN_006a0bb0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afa0dd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_1 != param_2) {
    puVar2 = param_1 + 2;
    do {
      *param_3 = puVar2[-2];
      param_3[1] = puVar2[-1];
      param_3[2] = *puVar2;
      FUN_0040cf50(puVar2 + 1);
      param_3 = param_3 + 9;
      puVar1 = puVar2 + 7;
      puVar2 = puVar2 + 9;
    } while (puVar1 != param_2);
  }
  ExceptionList = local_10;
  return param_3;
}

