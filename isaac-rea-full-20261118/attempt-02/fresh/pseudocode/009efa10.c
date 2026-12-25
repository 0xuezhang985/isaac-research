/* Static decompiler output; not original source. Address 0x009efa10 */

void FUN_009efa10(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0feb0;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a1ad90(uVar4);
  iVar2 = *(int *)(in_ECX + 100);
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x120);
    FUN_00415800(iVar2 + 0x120,*(undefined4 *)(iVar3 + 4));
    *(int *)(iVar3 + 4) = iVar3;
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 8) = iVar3;
    *(undefined4 *)(iVar2 + 0x124) = 0;
    iVar2 = *(int *)(in_ECX + 100);
    if (iVar2 != 0) {
      piVar1 = (int *)(iVar2 + 0x120);
      local_8 = 0;
      iVar3 = *piVar1;
      FUN_00415800(piVar1,*(undefined4 *)(iVar3 + 4));
      *(int *)(iVar3 + 4) = iVar3;
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 8) = iVar3;
      *(undefined4 *)(iVar2 + 0x124) = 0;
      FUN_00407f10();
      FUN_00415800(piVar1,*(undefined4 *)(*piVar1 + 4));
      FUN_00aef15c(*piVar1,0x1c);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00407f10();
      FUN_004087a0();
      FUN_004087a0();
      FUN_0040d040();
      FUN_0040d040();
      FUN_00aef15c(iVar2,0x128);
      *(undefined4 *)(in_ECX + 100) = 0;
    }
  }
  FUN_00a1ad90(uVar4);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ((undefined4 *)(in_ECX + 0x58),*(undefined4 *)(*(int *)(in_ECX + 0x58) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x58),0x18);
  FUN_004b3950();
  FUN_0040d040();
  ExceptionList = local_10;
  return;
}

