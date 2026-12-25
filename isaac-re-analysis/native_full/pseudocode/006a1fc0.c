/* Static decompiler output; not original source. Address 0x006a1fc0 */

void FUN_006a1fc0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0d10;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = IsaacRepentancePlus::Entity_Bomb::vftable;
  FID_conflict__Tidy(uVar1);
  _eh_vector_destructor_iterator_(in_ECX + 0x119,0x114,5,FUN_00408170);
  FUN_006a8850();
  ExceptionList = local_10;
  return;
}

