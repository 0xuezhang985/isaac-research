/* Static decompiler output; not original source. Address 0x00725190 */

void FUN_00725190(void)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0a50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_007252a0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ((undefined4 *)(in_ECX + 0x124),*(undefined4 *)(*(int *)(in_ECX + 0x124) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x124),0x20);
  FID_conflict__Tidy();
  FUN_007317d0((undefined4 *)(in_ECX + 0x110),*(undefined4 *)(*(int *)(in_ECX + 0x110) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x110),0x20);
  FID_conflict__Tidy();
  FUN_00731820((undefined4 *)(in_ECX + 0x7c),*(undefined4 *)(*(int *)(in_ECX + 0x7c) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x7c),0x54);
  FUN_0040d040();
  FID_conflict__Tidy();
  FUN_004235c0((undefined4 *)(in_ECX + 0x3c),*(undefined4 *)(*(int *)(in_ECX + 0x3c) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x3c),0x2c);
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return;
}

