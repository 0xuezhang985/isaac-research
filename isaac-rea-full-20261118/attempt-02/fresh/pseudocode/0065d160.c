/* Static decompiler output; not original source. Address 0x0065d160 */

void FUN_0065d160(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = IsaacRepentancePlus::Entity_Slot::vftable;
  local_8 = 0;
  FUN_00407f10(uVar1);
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FUN_006a8850();
  ExceptionList = local_10;
  return;
}

