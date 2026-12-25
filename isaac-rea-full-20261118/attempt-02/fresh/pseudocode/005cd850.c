/* Static decompiler output; not original source. Address 0x005cd850 */

void FUN_005cd850(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af6028;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *in_ECX = IsaacRepentancePlus::MrMeData::vftable;
  FUN_004074c0(uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined1 *)(in_ECX + 0x4a) = 0;
  FUN_00407f10();
  ExceptionList = local_10;
  return;
}

