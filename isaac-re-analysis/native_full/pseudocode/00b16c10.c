/* Static decompiler output; not original source. Address 0x00b16c10 */

void FUN_00b16c10(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0c50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  PTR_vftable_00c57b18 = (undefined *)KAGE::Input::Manager::vftable;
  FUN_00a21b70(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_00a5a4c0();
  FUN_00a1f980();
  ExceptionList = local_10;
  return;
}

