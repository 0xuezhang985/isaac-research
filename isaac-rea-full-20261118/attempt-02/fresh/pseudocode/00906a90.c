/* Static decompiler output; not original source. Address 0x00906a90 */

void FUN_00906a90(void)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08a50;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a1d6b0(FUN_009088e0);
  FUN_00923880(uVar3);
  *(undefined4 *)(in_ECX + 0x1c90) = 0;
  *(undefined4 *)(in_ECX + 0x1c94) = 0;
  FUN_009c6130();
  FUN_009c5b00();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ((undefined4 *)(in_ECX + 0x189c),*(undefined4 *)(*(int *)(in_ECX + 0x189c) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x189c),0x20);
  *(undefined ***)(in_ECX + 0x1890) = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 0;
  if (*(int **)(in_ECX + 0x1898) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(in_ECX + 0x1898) + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(in_ECX + 0x1894);
    }
  }
  FUN_004b3950();
  FUN_009139a0();
  FUN_00913b10();
  FUN_00914d90((undefined4 *)(in_ECX + 0x1864),*(undefined4 *)(*(int *)(in_ECX + 0x1864) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x1864),0x30);
  FUN_00913df0();
  FUN_0091db20();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ((undefined4 *)(in_ECX + 0x1224),*(undefined4 *)(*(int *)(in_ECX + 0x1224) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x1224),0x20);
  FUN_00900940();
  FUN_00426980();
  FUN_00426980();
  FUN_00426980();
  FUN_00426980();
  FUN_00426980();
  local_8 = 1;
  FUN_00923880();
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FUN_00923d90();
  FUN_00557a60();
  FUN_00752710();
  FUN_00915330((undefined4 *)(in_ECX + 0x1070),*(undefined4 *)(*(int *)(in_ECX + 0x1070) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x1070),0xe8);
  FUN_009156e0((undefined4 *)(in_ECX + 0x1068),*(undefined4 *)(*(int *)(in_ECX + 0x1068) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x1068),0xfa8);
  FUN_00a58200();
  FUN_00a58200();
  local_8 = 3;
  if (*(undefined4 **)(in_ECX + 0x60) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x60))(1);
  }
  FUN_00926120();
  FUN_0040d040();
  FUN_0040d040();
  FUN_00426980();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ((undefined4 *)(in_ECX + 0x3c),*(undefined4 *)(*(int *)(in_ECX + 0x3c) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x3c),0x1c);
  FUN_007dce00();
  uVar1 = *(undefined4 *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x28) = 0;
  FUN_00aef15c(uVar1,8);
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return;
}

