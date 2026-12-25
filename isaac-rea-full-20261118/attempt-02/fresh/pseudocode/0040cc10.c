/* Static decompiler output; not original source. Address 0x0040cc10 */

/* WARNING: Removing unreachable block (ram,0x0040cc84) */

void FUN_0040cc10(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0d80;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = ReferenceCountBase::vftable;
  in_ECX[1] = 0x10001;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[2] = KAGE::Mutex::vftable;
  in_ECX[4] = 0;
  local_8 = 0;
  FUN_00a15770(uVar1);
  ExceptionList = local_10;
  return;
}

