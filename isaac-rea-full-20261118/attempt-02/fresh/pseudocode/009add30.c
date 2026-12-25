/* Static decompiler output; not original source. Address 0x009add30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_009add30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_2c [6];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e15d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar1;
  uVar2 = FUN_007381b0(param_1,param_2,param_3);
  local_8 = 0;
  iVar3 = FUN_009b0330(uVar2);
  local_8 = 0xffffffff;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_2c,*(undefined4 *)(local_2c[0] + 4));
  FUN_00aef15c(local_2c[0],0x14,uVar1);
  *(undefined4 *)(iVar3 + 0x20) = param_6;
  *(undefined4 *)(iVar3 + 0x28) = param_4;
  *(undefined4 *)(iVar3 + 0x2c) = param_5;
  FUN_009afc70();
  ExceptionList = local_10;
  return iVar3;
}

