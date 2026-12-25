/* Static decompiler output; not original source. Address 0x00a17860 */

bool FUN_00a17860(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0a10;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = FUN_00a17180(param_1);
  if (iVar2 != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0,uVar1);
  }
  ExceptionList = local_10;
  return iVar2 != 0;
}

