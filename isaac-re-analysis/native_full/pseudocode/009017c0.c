/* Static decompiler output; not original source. Address 0x009017c0 */

void FUN_009017c0(byte param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar1 = in_ECX[0xef];
  *in_ECX = IsaacRepentancePlus::NetInputDevice::vftable;
  if (iVar1 != 0) {
    FUN_0041c7d0(uVar4);
    FUN_00aef15c(iVar1,0x18);
    in_ECX[0xef] = 0;
  }
  FUN_00902dc0();
  uVar2 = in_ECX[0xf9];
  in_ECX[0xf9] = 0;
  FUN_00aef15c(uVar2,8);
  FUN_004147f0();
  FUN_0042c780();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0xeb,*(undefined4 *)(in_ECX[0xeb] + 4));
  FUN_00aef15c(in_ECX[0xeb],0x24);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0xe8,*(undefined4 *)(in_ECX[0xe8] + 4));
  FUN_00aef15c(in_ECX[0xe8],0x24);
  local_8 = 0;
  if ((int *)in_ECX[0xdf] != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)in_ECX[0xdf] + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(in_ECX + 0xde);
    }
  }
  in_ECX[0xdc] = KAGE::System::UserProfileBase::vftable;
  *in_ECX = KAGE::Input::InputDeviceBase::vftable;
  FUN_00a1e2c0();
  FUN_004b3950();
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

