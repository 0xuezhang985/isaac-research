/* Static decompiler output; not original source. Address 0x00828fe0 */

void FUN_00828fe0(void)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  uint uVar7;
  int in_ECX;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01a70;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar9 = (int *)(in_ECX + 0x84);
  local_24 = 2;
  do {
    if (piVar9[-1] != 0) {
      FUN_00a112c0(1,"delete %d rooms.\n",piVar9[-1],uVar7);
      local_1c = 0;
      if (piVar9[-1] != 0) {
        local_20 = 0;
        iVar8 = DAT_00c7de78;
        do {
          iVar14 = piVar9[-2] + local_20;
          if (*(short *)(iVar14 + 0x44) != 0) {
            local_18 = 0;
            iVar11 = 0;
            do {
              iVar12 = *(int *)(iVar14 + 0x40) + iVar11;
              if (*(char *)(iVar12 + 8) != '\0') {
                puVar10 = (uint *)(iVar8 + 0x30);
                if (iVar8 == 0) {
                  puVar10 = &DAT_00c7f618;
                }
                if (*(int *)(iVar12 + 4) != 0) {
                  puVar1 = (uint *)(*(int *)(iVar12 + 4) + -4);
                  uVar4 = *puVar1;
                  uVar2 = *puVar10;
                  *puVar10 = *puVar10 - uVar4;
                  puVar10[1] = puVar10[1] - (uint)(uVar2 < uVar4);
                  free(puVar1);
                  iVar8 = DAT_00c7de78;
                }
              }
              *(undefined4 *)(iVar12 + 4) = 0;
              iVar11 = iVar11 + 0x10;
              *(undefined1 *)(iVar12 + 8) = 0;
              local_18 = local_18 + 1;
            } while (local_18 < *(ushort *)(iVar14 + 0x44));
            puVar10 = (uint *)(iVar8 + 0x30);
            if (iVar8 == 0) {
              puVar10 = &DAT_00c7f618;
            }
            if (*(int *)(iVar14 + 0x40) != 0) {
              puVar1 = (uint *)(*(int *)(iVar14 + 0x40) + -4);
              uVar4 = *puVar1;
              uVar2 = *puVar10;
              *puVar10 = *puVar10 - uVar4;
              puVar10[1] = puVar10[1] - (uint)(uVar2 < uVar4);
              free(puVar1);
              iVar8 = DAT_00c7de78;
            }
            local_8 = 0xffffffff;
          }
          *(undefined4 *)(iVar14 + 0x40) = 0;
          local_1c = local_1c + 1;
          *(undefined2 *)(iVar14 + 0x44) = 0;
          local_20 = local_20 + 0x5c;
        } while (local_1c < (uint)piVar9[-1]);
      }
      pvVar5 = (void *)piVar9[-2];
      if (pvVar5 != (void *)0x0) {
        puVar10 = (uint *)((int)pvVar5 + -4);
        local_8 = 2;
        _eh_vector_destructor_iterator_(pvVar5,0x5c,*puVar10,FUN_006ef3e0);
        FUN_00aef15c(puVar10,*puVar10 * 0x5c + 4);
        local_8 = 0xffffffff;
      }
    }
    piVar15 = (int *)*piVar9;
    piVar13 = (int *)*piVar15;
    if (piVar13 != piVar15) {
      do {
        piVar15 = (int *)piVar13[5];
        if (piVar15 != (int *)0x0) {
          iVar8 = *piVar15;
          while (iVar8 != 0) {
            iVar14 = *(int *)(iVar8 + 8);
            FUN_00aef15c(iVar8,0xc);
            iVar8 = iVar14;
          }
          *piVar15 = 0;
          FUN_00aef15c(piVar15,4);
          piVar13[5] = 0;
        }
        piVar15 = (int *)piVar13[2];
        if (*(char *)((int)piVar15 + 0xd) == '\0') {
          cVar3 = *(char *)(*piVar15 + 0xd);
          piVar13 = piVar15;
          piVar15 = (int *)*piVar15;
          while (cVar3 == '\0') {
            cVar3 = *(char *)(*piVar15 + 0xd);
            piVar13 = piVar15;
            piVar15 = (int *)*piVar15;
          }
        }
        else {
          cVar3 = *(char *)(piVar13[1] + 0xd);
          piVar6 = (int *)piVar13[1];
          piVar15 = piVar13;
          while ((piVar13 = piVar6, cVar3 == '\0' && (piVar15 == (int *)piVar13[2]))) {
            cVar3 = *(char *)(piVar13[1] + 0xd);
            piVar6 = (int *)piVar13[1];
            piVar15 = piVar13;
          }
        }
        piVar15 = (int *)*piVar9;
      } while (piVar13 != piVar15);
    }
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (piVar9,piVar15[1]);
    piVar15[1] = (int)piVar15;
    *piVar15 = (int)piVar15;
    piVar15[2] = (int)piVar15;
    piVar9[1] = 0;
    piVar9[-1] = 0;
    piVar9[-2] = 0;
    *(undefined1 *)(piVar9 + 2) = 0;
    piVar9 = piVar9 + 0xb;
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  ExceptionList = local_10;
  return;
}

