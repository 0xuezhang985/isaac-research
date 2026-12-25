/* Static decompiler output; not original source. Address 0x00a8c600 */

void FUN_00a8c600(int param_1)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14ad5;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(uint *)(param_1 + 8) & 0x1201) == 0) {
    if ((*(uint *)(param_1 + 8) & 0x40) != 0) {
      iVar2 = FUN_00a23ae0(uVar1);
      local_8 = 0;
      if (((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0 || *(int *)(iVar2 + 0xc) != 0)) &&
         (*(int *)(iVar2 + 0x14) == 0)) {
        FUN_00a23610();
      }
      local_8 = 1;
      FUN_00a23610();
    }
    ExceptionList = local_10;
    return;
  }
  iVar2 = FUN_00a23bb0();
  if (iVar2 != 0) {
    FUN_00a9e2d0(iVar2);
    ExceptionList = local_10;
    return;
  }
  FUN_00a23ae0(uVar1);
  ExceptionList = local_10;
  return;
}

