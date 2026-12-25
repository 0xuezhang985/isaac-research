/* Static decompiler output; not original source. Address 0x00a26920 */

void FUN_00a26920(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *in_ECX;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b11b00;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar8 = (int *)in_ECX[3];
  piVar7 = (int *)*piVar8;
  if (piVar7 != piVar8) {
    do {
      iVar3 = piVar7[4];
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
      piVar8 = (int *)in_ECX[3];
    } while (piVar7 != piVar8);
  }
  FUN_00a27c80(in_ECX + 3,piVar8[1]);
  piVar8[1] = (int)piVar8;
  *piVar8 = (int)piVar8;
  piVar8[2] = (int)piVar8;
  in_ECX[4] = 0;
  iVar3 = in_ECX[1];
  in_ECX[5] = 0;
  *in_ECX = 0;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 1,*(undefined4 *)(iVar3 + 4));
  *(int *)(iVar3 + 4) = iVar3;
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 8) = iVar3;
  in_ECX[2] = 0;
  ExceptionList = local_10;
  return;
}

