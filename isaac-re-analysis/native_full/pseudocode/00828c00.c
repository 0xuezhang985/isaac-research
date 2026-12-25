/* Static decompiler output; not original source. Address 0x00828c00 */

void FUN_00828c00(void)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01a70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x1c) != 0) {
    FUN_00a112c0(1,"delete %d rooms.\n",*(int *)(in_ECX + 0x1c),
                 DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    local_18 = 0;
    if (*(int *)(in_ECX + 0x1c) != 0) {
      local_1c = 0;
      iVar7 = DAT_00c7de78;
      do {
        iVar12 = *(int *)(in_ECX + 0x18) + local_1c;
        if (*(short *)(iVar12 + 0x44) != 0) {
          local_14 = 0;
          iVar9 = 0;
          do {
            iVar10 = *(int *)(iVar12 + 0x40) + iVar9;
            if (*(char *)(iVar10 + 8) != '\0') {
              puVar8 = (uint *)(iVar7 + 0x30);
              if (iVar7 == 0) {
                puVar8 = &DAT_00c7f618;
              }
              if (*(int *)(iVar10 + 4) != 0) {
                puVar1 = (uint *)(*(int *)(iVar10 + 4) + -4);
                uVar4 = *puVar1;
                uVar2 = *puVar8;
                *puVar8 = *puVar8 - uVar4;
                puVar8[1] = puVar8[1] - (uint)(uVar2 < uVar4);
                free(puVar1);
                iVar7 = DAT_00c7de78;
              }
            }
            *(undefined4 *)(iVar10 + 4) = 0;
            iVar9 = iVar9 + 0x10;
            *(undefined1 *)(iVar10 + 8) = 0;
            local_14 = local_14 + 1;
          } while (local_14 < *(ushort *)(iVar12 + 0x44));
          puVar8 = (uint *)(iVar7 + 0x30);
          if (iVar7 == 0) {
            puVar8 = &DAT_00c7f618;
          }
          if (*(int *)(iVar12 + 0x40) != 0) {
            puVar1 = (uint *)(*(int *)(iVar12 + 0x40) + -4);
            uVar4 = *puVar1;
            uVar2 = *puVar8;
            *puVar8 = *puVar8 - uVar4;
            puVar8[1] = puVar8[1] - (uint)(uVar2 < uVar4);
            free(puVar1);
            iVar7 = DAT_00c7de78;
          }
          local_8 = 0xffffffff;
        }
        *(undefined4 *)(iVar12 + 0x40) = 0;
        local_18 = local_18 + 1;
        *(undefined2 *)(iVar12 + 0x44) = 0;
        local_1c = local_1c + 0x5c;
      } while (local_18 < *(uint *)(in_ECX + 0x1c));
    }
    pvVar5 = *(void **)(in_ECX + 0x18);
    if (pvVar5 != (void *)0x0) {
      puVar8 = (uint *)((int)pvVar5 + -4);
      local_8 = 2;
      _eh_vector_destructor_iterator_(pvVar5,0x5c,*puVar8,FUN_006ef3e0);
      FUN_00aef15c(puVar8,*puVar8 * 0x5c + 4);
    }
  }
  piVar13 = *(int **)(in_ECX + 0x20);
  piVar11 = (int *)*piVar13;
  if (piVar11 != piVar13) {
    do {
      piVar13 = (int *)piVar11[5];
      if (piVar13 != (int *)0x0) {
        iVar7 = *piVar13;
        while (iVar7 != 0) {
          iVar12 = *(int *)(iVar7 + 8);
          FUN_00aef15c(iVar7,0xc);
          iVar7 = iVar12;
        }
        *piVar13 = 0;
        FUN_00aef15c(piVar13,4);
        piVar11[5] = 0;
      }
      piVar13 = (int *)piVar11[2];
      if (*(char *)((int)piVar13 + 0xd) == '\0') {
        cVar3 = *(char *)(*piVar13 + 0xd);
        piVar11 = piVar13;
        piVar13 = (int *)*piVar13;
        while (cVar3 == '\0') {
          cVar3 = *(char *)(*piVar13 + 0xd);
          piVar11 = piVar13;
          piVar13 = (int *)*piVar13;
        }
      }
      else {
        cVar3 = *(char *)(piVar11[1] + 0xd);
        piVar6 = (int *)piVar11[1];
        piVar13 = piVar11;
        while ((piVar11 = piVar6, cVar3 == '\0' && (piVar13 == (int *)piVar11[2]))) {
          cVar3 = *(char *)(piVar11[1] + 0xd);
          piVar6 = (int *)piVar11[1];
          piVar13 = piVar11;
        }
      }
      piVar13 = *(int **)(in_ECX + 0x20);
    } while (piVar11 != piVar13);
  }
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ((undefined4 *)(in_ECX + 0x20),piVar13[1]);
  piVar13[1] = (int)piVar13;
  *piVar13 = (int)piVar13;
  piVar13[2] = (int)piVar13;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  ExceptionList = local_10;
  return;
}

