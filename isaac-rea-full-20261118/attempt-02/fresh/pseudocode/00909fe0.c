/* Static decompiler output; not original source. Address 0x00909fe0 */

int * FUN_00909fe0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08e8d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  piVar3 = *(int **)(in_ECX + 0x1858);
  uVar5 = 0;
  uVar6 = *(int *)(in_ECX + 0x185c) - (int)piVar3 >> 4;
  if (uVar6 != 0) {
    do {
      if ((*piVar3 == param_1) && (piVar3[1] == param_2)) {
        return piVar3;
      }
      uVar5 = uVar5 + 1;
      piVar3 = piVar3 + 4;
    } while (uVar5 < uVar6);
  }
  local_24 = param_1;
  local_20 = param_2;
  local_1c = 0;
  local_18 = 0;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  local_1c = FUN_00a0f4c0(0x20,uVar2);
  *(int *)local_1c = local_1c;
  *(int *)(local_1c + 4) = local_1c;
  *(int *)(local_1c + 8) = local_1c;
  *(undefined2 *)(local_1c + 0xc) = 0x101;
  local_8 = 0;
  piVar3 = *(int **)(local_14 + 0x185c);
  if (piVar3 == *(int **)(local_14 + 0x1860)) {
    FUN_00914e40(piVar3,&local_24);
  }
  else {
    *piVar3 = local_24;
    piVar3[1] = local_20;
    piVar3[2] = 0;
    piVar3[3] = 0;
    iVar4 = FUN_00a0f4c0(0x20,uVar2);
    *(int *)iVar4 = iVar4;
    *(int *)(iVar4 + 4) = iVar4;
    *(int *)(iVar4 + 8) = iVar4;
    *(undefined2 *)(iVar4 + 0xc) = 0x101;
    piVar3[2] = iVar4;
    piVar3[2] = local_1c;
    iVar1 = piVar3[3];
    piVar3[3] = local_18;
    *(int *)(in_ECX + 0x185c) = *(int *)(in_ECX + 0x185c) + 0x10;
    local_1c = iVar4;
    local_18 = iVar1;
  }
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&local_1c,*(undefined4 *)(local_1c + 4));
  FUN_00aef15c(local_1c,0x20);
  ExceptionList = local_10;
  return (int *)(*(int *)(local_14 + 0x185c) + -0x10);
}

