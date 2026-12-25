/* Static decompiler output; not original source. Address 0x006a8850 */

void FUN_006a8850(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *in_ECX;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afa3c0;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = IsaacRepentancePlus::Entity::vftable;
  if (*(char *)((int)in_ECX + 0x172) != '\0') {
    FUN_006acb00(uVar3);
  }
  puVar2 = (undefined4 *)in_ECX[0x102];
  if (puVar2 != (undefined4 *)0x0) {
    luaL_unref(*puVar2,0xfff0b9d8,puVar2[1]);
    FUN_00aef15c(puVar2,8);
    in_ECX[0x102] = 0;
  }
  piVar1 = in_ECX + 0xf6;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  piVar1 = in_ECX + 0xf5;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0xf3,*(undefined4 *)(in_ECX[0xf3] + 4));
  FUN_00aef15c(in_ECX[0xf3],0x14);
  FUN_006b7d40();
  FUN_00426980();
  local_8 = 2;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FUN_0041c7d0();
  ExceptionList = local_10;
  return;
}

