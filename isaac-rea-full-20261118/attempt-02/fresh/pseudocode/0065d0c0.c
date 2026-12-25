/* Static decompiler output; not original source. Address 0x0065d0c0 */

void FUN_0065d0c0(void)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af762d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006a8290(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  *in_ECX = IsaacRepentancePlus::Entity_Slot::vftable;
  *(undefined1 *)(in_ECX + 0x106) = 0;
  FUN_004074c0();
  *(undefined1 *)(in_ECX + 0x151) = 0;
  ExceptionList = local_10;
  return;
}

