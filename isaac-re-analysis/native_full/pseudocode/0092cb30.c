/* Static decompiler output; not original source. Address 0x0092cb30 */

void FUN_0092cb30(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *in_ECX;
  
  if (in_ECX != param_1) {
    iVar2 = *in_ECX;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (in_ECX,*(undefined4 *)(iVar2 + 4));
    *(int *)(iVar2 + 4) = iVar2;
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 8) = iVar2;
    in_ECX[1] = 0;
    uVar7 = FUN_0082e720(*(undefined4 *)(*param_1 + 4),*in_ECX,param_1);
    *(undefined4 *)(*in_ECX + 4) = uVar7;
    piVar3 = (int *)*in_ECX;
    in_ECX[1] = param_1[1];
    piVar4 = (int *)piVar3[1];
    if (*(char *)((int)piVar4 + 0xd) == '\0') {
      cVar1 = *(char *)(*piVar4 + 0xd);
      piVar6 = (int *)*piVar4;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar6 + 0xd);
        piVar4 = piVar6;
        piVar6 = (int *)*piVar6;
      }
      *piVar3 = (int)piVar4;
      iVar2 = *(int *)(*in_ECX + 4);
      iVar5 = *(int *)(iVar2 + 8);
      cVar1 = *(char *)(iVar5 + 0xd);
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0xd);
        iVar2 = iVar5;
        iVar5 = *(int *)(iVar5 + 8);
      }
      *(int *)(*in_ECX + 8) = iVar2;
      return;
    }
    *piVar3 = (int)piVar3;
    *(int *)(*in_ECX + 8) = *in_ECX;
  }
  return;
}

