/* Static decompiler output; not original source. Address 0x006a1e80 */

void FUN_006a1e80(void)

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
  *in_ECX = IsaacRepentancePlus::Entity_Bomb::vftable;
  in_ECX[0x10e] = 0;
  in_ECX[0x10f] = 0;
  in_ECX[0x110] = 0;
  in_ECX[0x111] = 0;
  _eh_vector_constructor_iterator_(in_ECX + 0x119,0x114,5,FUN_004074c0,FUN_00408170);
  in_ECX[0x272] = 0;
  in_ECX[0x273] = 0;
  in_ECX[0x274] = 0;
  ExceptionList = local_10;
  return;
}

