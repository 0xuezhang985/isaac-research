/* Static decompiler output; not original source. Address 0x00754ed0 */

void FUN_00754ed0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int *in_ECX;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afeb60;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar1 = in_ECX + 0x79a;
  *in_ECX = (int)IsaacRepentancePlus::Entity_Player::vftable;
  local_14 = in_ECX;
  if ((int *)in_ECX[0x79a] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x79a] + 0x44))(uVar5);
    if (*piVar1 != 0) {
      local_14 = piVar1;
      FUN_004cf210(&local_14);
      *piVar1 = 0;
    }
  }
  piVar2 = (int *)in_ECX[0x766];
  if ((piVar2 != (int *)0x0) && ((char)piVar2[0x5c] == '\0')) {
    (**(code **)(*piVar2 + 0x44))();
    if ((undefined4 *)in_ECX[0x766] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[0x766])(1);
    }
    in_ECX[0x766] = 0;
  }
  iVar3 = DAT_00c71678;
  if (DAT_00c71678 != 0) {
    if (*(int **)(DAT_00c71678 + 0x1bb70) == in_ECX) {
      *(undefined4 *)(DAT_00c71678 + 0x1bb70) = 0;
    }
    if (*(int **)(iVar3 + 0x1bb74) == in_ECX) {
      *(undefined4 *)(iVar3 + 0x1bb74) = 0;
    }
  }
  FID_conflict__Tidy();
  FUN_0042fac0();
  FUN_00754d90();
  FID_conflict__Tidy();
  local_8 = 0;
  if ((int *)in_ECX[0x836] != (int *)0x0) {
    cVar4 = (**(code **)(*(int *)in_ECX[0x836] + 0xc))();
    if ((cVar4 != '\0') && (DAT_00c7f480 != (code *)0x0)) {
      (*DAT_00c7f480)(in_ECX + 0x835);
    }
  }
  FUN_007dc8d0();
  local_8 = 1;
  if ((int *)in_ECX[0x808] != (int *)0x0) {
    cVar4 = (**(code **)(*(int *)in_ECX[0x808] + 0xc))();
    if ((cVar4 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x807);
    }
  }
  FID_conflict__Tidy();
  FUN_007dcd30();
  FUN_007dcd30();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x7f3,*(undefined4 *)(in_ECX[0x7f3] + 4));
  FUN_00aef15c(in_ECX[0x7f3],0x18);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x7ec,*(undefined4 *)(in_ECX[0x7ec] + 4));
  FUN_00aef15c(in_ECX[0x7ec],0x18);
  FID_conflict__Tidy();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x7e0,*(undefined4 *)(in_ECX[0x7e0] + 4));
  FUN_00aef15c(in_ECX[0x7e0],0x18);
  FUN_00499380();
  iVar3 = in_ECX[0x7c6];
  in_ECX[0x7c6] = 0;
  FUN_00aef15c(iVar3,8);
  piVar2 = in_ECX + 0x7a1;
  if (*piVar2 != 0) {
    local_14 = piVar2;
    FUN_004cf210(&local_14);
    *piVar2 = 0;
  }
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  FUN_007dce00();
  iVar3 = in_ECX[0x795];
  in_ECX[0x795] = 0;
  FUN_00aef15c(iVar3,8);
  in_ECX[0x793] = (int)KAGE::System::UserProfileBase::vftable;
  FID_conflict__Tidy();
  FUN_007221e0();
  FID_conflict__Tidy();
  FUN_00708e20();
  local_8 = 4;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FUN_00839960();
  local_8 = 5;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FUN_00839960();
  FUN_004b3950();
  FUN_004b3950();
  FUN_004b3950();
  FUN_004b3950();
  FUN_00426980();
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  FUN_00499380();
  iVar3 = in_ECX[0x59a];
  in_ECX[0x59a] = 0;
  FUN_00aef15c(iVar3,8);
  FUN_004b3950();
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  FUN_007dc7c0();
  local_8 = 6;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 7;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 8;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_(in_ECX + 0x1d6,0x114,7,FUN_00408170);
  local_8 = 9;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 10;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xb;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FUN_006a8850();
  ExceptionList = local_10;
  return;
}

