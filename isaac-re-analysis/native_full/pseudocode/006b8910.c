/* Static decompiler output; not original source. Address 0x006b8910 */

void FUN_006b8910(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afa550;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = (int)IsaacRepentancePlus::Entity_NPC::vftable;
  piVar1 = in_ECX + 0x3d6;
  local_14 = in_ECX;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  piVar1 = in_ECX + 0x3d5;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  piVar1 = in_ECX + 0x3d4;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  FID_conflict__Tidy(uVar3);
  FID_conflict__Tidy();
  local_8 = 3;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 4;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FUN_00499380();
  iVar2 = in_ECX[0x312];
  in_ECX[0x312] = 0;
  FUN_00aef15c(iVar2,8);
  FUN_00499380();
  iVar2 = in_ECX[0x306];
  in_ECX[0x306] = 0;
  FUN_00aef15c(iVar2,8);
  FUN_00499380();
  iVar2 = in_ECX[0x301];
  in_ECX[0x301] = 0;
  FUN_00aef15c(iVar2,8);
  FUN_00499380();
  iVar2 = in_ECX[0x2fc];
  in_ECX[0x2fc] = 0;
  FUN_00aef15c(iVar2,8);
  FUN_0041c7d0();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x2d7,*(undefined4 *)(in_ECX[0x2d7] + 4));
  FUN_00aef15c(in_ECX[0x2d7],0x14);
  FUN_006a8850();
  ExceptionList = local_10;
  return;
}

