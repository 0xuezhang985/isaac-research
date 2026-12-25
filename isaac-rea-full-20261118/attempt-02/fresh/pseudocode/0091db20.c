/* Static decompiler output; not original source. Address 0x0091db20 */

void FUN_0091db20(void)

{
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0a50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0091e730(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x188,*(undefined4 *)(in_ECX[0x188] + 4));
  FUN_00aef15c(in_ECX[0x188],0x20);
  FUN_00a55d60();
  FUN_0069dac0();
  in_ECX[10] = (int)KAGE::System::UserProfileBase::vftable;
  FUN_0040d040();
  FUN_0091fb10(in_ECX,*(undefined4 *)(*in_ECX + 4));
  FUN_00aef15c(*in_ECX,0x48);
  ExceptionList = local_10;
  return;
}

