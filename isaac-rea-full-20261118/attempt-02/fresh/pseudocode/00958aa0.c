/* Static decompiler output; not original source. Address 0x00958aa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00958aa0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_stack_00000060;
  undefined4 in_stack_00000068;
  int local_1c [2];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = DAT_00c7169c;
  puStack_c = &LAB_00b0c2d5;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *(undefined4 *)(DAT_00c7169c + 0x4b134) = param_1;
  *(undefined4 *)(iVar1 + 0x4b138) = param_2;
  *(undefined2 *)(iVar1 + 0x4b131) = 0;
  *(undefined1 *)(iVar1 + 0x4b19c) = 0;
  local_14 = uVar2;
  uVar3 = FUN_009e9320(&stack0x0000000c);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_009e9430(uVar3);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_1c,*(undefined4 *)(local_1c[0] + 4));
  FUN_00aef15c(local_1c[0],0x14,uVar2);
  *(undefined4 *)(iVar1 + 0x4b198) = in_stack_00000068;
  *(undefined4 *)(iVar1 + 0x4b1c0) = 0;
  *(undefined4 *)(iVar1 + 0x4b1c4) = 0;
  *(undefined4 *)(iVar1 + 0x4b1cc) = 0;
  *(undefined1 *)(iVar1 + 0x4b1c8) = 0;
  FUN_00424440();
  *(undefined1 *)(iVar1 + 0x4b130) = 1;
  *(undefined1 *)(iVar1 + 0x4b274) = 0;
  *(undefined4 *)(iVar1 + 0x4abc0) = 0;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&stack0x00000060,*(undefined4 *)(in_stack_00000060 + 4));
  FUN_00aef15c(in_stack_00000060,0x14);
  ExceptionList = local_10;
  return;
}

