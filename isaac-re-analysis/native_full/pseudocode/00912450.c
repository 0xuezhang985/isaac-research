/* Static decompiler output; not original source. Address 0x00912450 */

void FUN_00912450(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  piVar3 = *(int **)(in_ECX + 0x1858);
  uVar5 = 0;
  uVar7 = *(int *)(in_ECX + 0x185c) - (int)piVar3 >> 4;
  if (uVar7 != 0) {
    while ((*piVar3 != param_1 || (piVar3[1] != param_2))) {
      uVar5 = uVar5 + 1;
      piVar3 = piVar3 + 4;
      if (uVar7 <= uVar5) {
        return;
      }
    }
    puVar4 = *(undefined4 **)(in_ECX + 0x185c);
    puVar9 = (undefined4 *)(*(int *)(in_ECX + 0x1858) + uVar5 * 0x10);
    puVar6 = puVar9 + 4;
    if (puVar6 != puVar4) {
      piVar3 = puVar9 + 6;
      piVar8 = puVar9 + 2;
      do {
        uVar1 = puVar6[1];
        *puVar9 = *puVar6;
        puVar9[1] = uVar1;
        if (piVar8 != piVar3) {
          iVar2 = *piVar8;
          FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                    (piVar8,*(undefined4 *)(iVar2 + 4));
          *(int *)(iVar2 + 4) = iVar2;
          *(int *)iVar2 = iVar2;
          *(int *)(iVar2 + 8) = iVar2;
          piVar8[1] = 0;
          iVar2 = *piVar8;
          *piVar8 = *piVar3;
          *piVar3 = iVar2;
          iVar2 = piVar8[1];
          piVar8[1] = piVar3[1];
          piVar3[1] = iVar2;
        }
        puVar9 = puVar9 + 4;
        puVar6 = puVar6 + 4;
        piVar3 = piVar3 + 4;
        piVar8 = piVar8 + 4;
      } while (puVar6 != puVar4);
      puVar4 = *(undefined4 **)(in_ECX + 0x185c);
    }
    piVar3 = puVar4 + -2;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (piVar3,*(undefined4 *)(*piVar3 + 4));
    FUN_00aef15c(*piVar3,0x20);
    *(int *)(in_ECX + 0x185c) = *(int *)(in_ECX + 0x185c) + -0x10;
  }
  return;
}

