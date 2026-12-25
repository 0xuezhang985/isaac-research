/* Static decompiler output; not original source. Address 0x00a27c80 */

void FUN_00a27c80(undefined4 param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  
  cVar2 = *(char *)((int)param_2 + 0xd);
  while (cVar2 == '\0') {
    FUN_00a27c80(param_1,param_2[2]);
    piVar3 = (int *)*param_2;
    piVar1 = param_2 + 5;
    FID_conflict__Tidy();
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (piVar1,*(undefined4 *)(*piVar1 + 4));
    FUN_00aef15c(*piVar1,0x18);
    FUN_00aef15c(param_2,0x28);
    param_2 = piVar3;
    cVar2 = *(char *)((int)piVar3 + 0xd);
  }
  return;
}

