/* Static decompiler output; not original source. Address 0x007e8750 */

void FUN_007e8750(int param_1,int param_2)

{
  uint uVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b00b55;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  if (1 < (param_2 - param_1) / 0x14) {
    local_24 = *(undefined4 *)(param_2 + -0x14);
    local_14 = *(undefined4 *)(param_2 + -4);
    local_18 = *(undefined4 *)(param_2 + -8);
    local_20 = *(undefined4 *)(param_2 + -0x10);
    local_1c = *(undefined4 *)(param_2 + -0xc);
    *(undefined4 *)(param_2 + -4) = 0;
    *(undefined4 *)(param_2 + -8) = 0;
    *(undefined4 *)(param_2 + -0xc) = 0;
    local_8 = 1;
    FUN_007e8b50(param_2,&local_24,&stack0x0000000c,uVar1);
    FID_conflict__Tidy();
  }
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return;
}

