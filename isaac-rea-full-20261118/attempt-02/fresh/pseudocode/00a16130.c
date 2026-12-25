/* Static decompiler output; not original source. Address 0x00a16130 */

undefined4 FUN_00a16130(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0cf0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_11 = '\0';
  iVar2 = FUN_00a16c60(param_1,&local_11);
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (local_11 != '\0') {
    uVar3 = FUN_00a5a7a0(0,0,uVar1);
    ExceptionList = local_10;
    return uVar3;
  }
  iVar2 = FUN_00a5a7a0(0,0,uVar1);
  FUN_00a68790(iVar2);
  if (iVar2 != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0);
    local_8 = 0xffffffff;
  }
  uVar3 = FUN_00a5a7a0(0,0,uVar1);
  ExceptionList = local_10;
  return uVar3;
}

