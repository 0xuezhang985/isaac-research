/* Static decompiler output; not original source. Address 0x00a15c70 */

void FUN_00a15c70(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = KAGE::Filesys::ContentManagerBase::ContentMountPoint::vftable;
  if (in_ECX[3] != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0,uVar1);
    in_ECX[3] = 0;
  }
  in_ECX[4] = 0xffffffff;
  *in_ECX = KAGE::Filesys::FileMap::vftable;
  FUN_00a68640();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 1,*(undefined4 *)(in_ECX[1] + 4));
  FUN_00aef15c(in_ECX[1],0x18);
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

