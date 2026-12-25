/* Static decompiler output; not original source. Address 0x00958cb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00958cb0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_stack_00000058;
  char in_stack_00000060;
  char in_stack_00000064;
  int local_1c [2];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar3 = DAT_00c7169c;
  puStack_c = &LAB_00b0c315;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  if (DAT_00c71678 == 0) {
    FUN_00a112c0(0x10,"Game must not be NULL",local_14);
  }
  uVar4 = FUN_009e9320(&stack0x00000004);
  local_8._0_1_ = 1;
  FUN_009e9430(uVar4);
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_1c,*(undefined4 *)(local_1c[0] + 4));
  FUN_00aef15c(local_1c[0],0x14);
  if ((*(char *)(iVar3 + 0x4b13c) == '\0') || (*(int *)(DAT_00c71678 + 0x26584) != 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(iVar3 + 0x4b140);
  }
  FUN_009eb880(uVar4);
  iVar2 = DAT_00c71678;
  if ((in_stack_00000060 != '\0') && (DAT_00c71678 != 0)) {
    iVar1 = *(int *)(DAT_00c71678 + 0x1bbd8);
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (DAT_00c71678 + 0x1bbd8,*(undefined4 *)(iVar1 + 4));
    *(int *)(iVar1 + 4) = iVar1;
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 8) = iVar1;
    *(undefined4 *)(iVar2 + 0x1bbdc) = 0;
  }
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
    *(undefined1 *)(iVar3 + 0x4b130) = 1;
  }
  else {
    FUN_0090df40(1);
  }
  *(undefined2 *)(iVar3 + 0x4b284) = 0;
  if (in_stack_00000064 == '\0') {
    *(undefined4 *)(iVar3 + 0x4abc0) = 0;
  }
  else {
    *(int *)(iVar3 + 0x4abc0) = *(int *)(iVar3 + 0x4abc0) + 1;
    if (6 < *(int *)(iVar3 + 0x4abc0)) {
      FUN_00929a20(0x148);
    }
  }
  *(undefined4 *)(iVar3 + 0x4aa68) = 0x42c00000;
  *(undefined4 *)(iVar3 + 0x4ab98) = 0x42c00000;
  FUN_0092b270(0,0);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&stack0x00000058,*(undefined4 *)(in_stack_00000058 + 4));
  FUN_00aef15c(in_stack_00000058,0x14);
  ExceptionList = local_10;
  return;
}

