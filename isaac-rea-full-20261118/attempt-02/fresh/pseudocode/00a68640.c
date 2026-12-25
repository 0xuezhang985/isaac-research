/* Static decompiler output; not original source. Address 0x00a68640 */

void FUN_00a68640(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int in_ECX;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af12f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar8 = *(int **)(in_ECX + 4);
  piVar7 = (int *)*piVar8;
  if (piVar7 != piVar8) {
    do {
      iVar3 = piVar7[5];
      if (iVar3 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar6 = &DAT_00c7f618;
        }
        else {
          puVar6 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar4 = *(uint *)(iVar3 + -4);
        uVar1 = *puVar6;
        *puVar6 = *puVar6 - uVar4;
        puVar6[1] = puVar6[1] - (uint)(uVar1 < uVar4);
        free((void *)(iVar3 + -4));
        piVar7[5] = 0;
      }
      piVar8 = (int *)piVar7[2];
      if (*(char *)((int)piVar8 + 0xd) == '\0') {
        cVar2 = *(char *)(*piVar8 + 0xd);
        piVar7 = piVar8;
        piVar8 = (int *)*piVar8;
        while (cVar2 == '\0') {
          cVar2 = *(char *)(*piVar8 + 0xd);
          piVar7 = piVar8;
          piVar8 = (int *)*piVar8;
        }
      }
      else {
        cVar2 = *(char *)(piVar7[1] + 0xd);
        piVar5 = (int *)piVar7[1];
        piVar8 = piVar7;
        while ((piVar7 = piVar5, cVar2 == '\0' && (piVar8 == (int *)piVar7[2]))) {
          cVar2 = *(char *)(piVar7[1] + 0xd);
          piVar5 = (int *)piVar7[1];
          piVar8 = piVar7;
        }
      }
      piVar8 = *(int **)(in_ECX + 4);
    } while (piVar7 != piVar8);
  }
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ((undefined4 *)(in_ECX + 4),piVar8[1]);
  piVar8[1] = (int)piVar8;
  *piVar8 = (int)piVar8;
  piVar8[2] = (int)piVar8;
  *(undefined4 *)(in_ECX + 8) = 0;
  ExceptionList = local_10;
  return;
}

