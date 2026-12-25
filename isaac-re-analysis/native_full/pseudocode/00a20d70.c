/* Static decompiler output; not original source. Address 0x00a20d70 */

uint FUN_00a20d70(undefined4 param_1,int *param_2)

{
  uint uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0c45d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  uVar1 = FUN_00a1f010(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 1;
  if (param_2 != (int *)0x0) {
    uVar1 = (**(code **)(*param_2 + 0xc))();
    if (((char)uVar1 != '\0') && (uVar1 = 0, DAT_00c7e814 != (code *)0x0)) {
      uVar1 = (*DAT_00c7e814)(&param_1);
    }
  }
  ExceptionList = local_10;
  return uVar1 & 0xffffff00;
}

