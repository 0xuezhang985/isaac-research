/* Static decompiler output; not original source. Address 0x009c4020 */

void FUN_009c4020(void)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1f50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00407f10(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_00407f10();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ((undefined4 *)(in_ECX + 0x244),*(undefined4 *)(*(int *)(in_ECX + 0x244) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x244),0x20);
  FUN_008ef120();
  local_8 = 0;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 1;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return;
}

