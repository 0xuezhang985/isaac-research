/* Static decompiler output; not original source. Address 0x005d2300 */

void FUN_005d2300(void)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af620d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *in_ECX = IsaacRepentancePlus::PickupGhostData::vftable;
  _eh_vector_constructor_iterator_(in_ECX + 1,0x114,4,FUN_004074c0,FUN_00408170);
  ExceptionList = local_10;
  return;
}

