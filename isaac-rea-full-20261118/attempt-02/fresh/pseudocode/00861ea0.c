/* Static decompiler output; not original source. Address 0x00861ea0 */

void FUN_00861ea0(int param_1)

{
  uint uStack_40;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b03f00;
  local_10 = ExceptionList;
  uStack_40 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  if ((*(uint *)(*DAT_00c71690 + 4) & 0x2000000) != 0) {
    local_8 = 0;
    FUN_00873560(&local_20,*(undefined4 *)(param_1 + 0x2c),param_1);
    luaL_unref(local_20,0xfff0b9d8,local_1c);
  }
  ExceptionList = local_10;
  return;
}

