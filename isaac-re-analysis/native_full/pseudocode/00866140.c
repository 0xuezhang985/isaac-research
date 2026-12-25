/* Static decompiler output; not original source. Address 0x00866140 */

void FUN_00866140(int param_1)

{
  uint uStack_40;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b04550;
  local_10 = ExceptionList;
  uStack_40 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  if ((*(byte *)(*DAT_00c71690 + 8) & 0x10) != 0) {
    local_8 = 0;
    FUN_00874f60(&local_20,*(undefined4 *)(param_1 + 0x28),param_1);
    luaL_unref(local_20,0xfff0b9d8,local_1c);
  }
  ExceptionList = local_10;
  return;
}

