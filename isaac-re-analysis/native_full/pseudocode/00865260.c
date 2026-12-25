/* Static decompiler output; not original source. Address 0x00865260 */

void FUN_00865260(void)

{
  uint uStack_3c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b043e0;
  local_10 = ExceptionList;
  uStack_3c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  if ((*(uint *)*DAT_00c71690 & 0x40000) != 0) {
    local_8 = 0;
    FUN_00872980(&local_1c,DAT_00c71690);
    luaL_unref(local_1c,0xfff0b9d8,local_18);
  }
  ExceptionList = local_10;
  return;
}

