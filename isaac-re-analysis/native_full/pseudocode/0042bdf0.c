/* Static decompiler output; not original source. Address 0x0042bdf0 */

void FUN_0042bdf0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int in_ECX;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *local_30;
  int local_2c;
  int *local_28;
  int *local_24;
  undefined4 local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1dcd;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = *(int *)(in_ECX + 0x20);
  piVar9 = (int *)(in_ECX + 0x20);
  local_14 = piVar9;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (piVar9,*(undefined4 *)(iVar2 + 4));
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  piVar8 = *(int **)(param_1 + 0x1fde0);
  if (piVar8 != *(int **)(param_1 + 0x1fde4)) {
    do {
      local_18 = piVar8;
      FUN_004288a0(&local_30,piVar8);
      if ((*(char *)((int)local_28 + 0xd) != '\0') || (piVar7 = local_28, *piVar8 < local_28[4])) {
        if (piVar9[1] == 0xaaaaaaa) {
          FUN_004170d0(uVar6);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        iVar2 = *piVar9;
        local_24 = local_14;
        local_8 = 0;
        local_20 = 0;
        piVar7 = (int *)FUN_00a0f4c0(0x18);
        piVar5 = local_14;
        local_8 = 0xffffffff;
        local_20 = 0;
        piVar7[4] = *piVar8;
        *(undefined1 *)(piVar7 + 5) = 0;
        *piVar7 = iVar2;
        piVar7[1] = iVar2;
        piVar7[2] = iVar2;
        *(undefined2 *)(piVar7 + 3) = 0;
        local_1c = (int *)*local_14;
        local_14[1] = local_14[1] + 1;
        piVar7[1] = (int)local_30;
        piVar9 = local_14;
        if (local_30 == local_1c) {
          *local_1c = (int)piVar7;
          local_1c[1] = (int)piVar7;
          local_1c[2] = (int)piVar7;
          *(undefined1 *)(piVar7 + 3) = 1;
        }
        else {
          if (local_2c == 0) {
            local_30[2] = (int)piVar7;
            if (local_30 == (int *)local_1c[2]) {
              local_1c[2] = (int)piVar7;
            }
          }
          else {
            *local_30 = (int)piVar7;
            if (local_30 == (int *)*local_1c) {
              *local_1c = (int)piVar7;
            }
          }
          cVar1 = *(char *)(piVar7[1] + 0xc);
          piVar10 = piVar7;
          while (local_14 = piVar9, cVar1 == '\0') {
            piVar9 = (int *)piVar10[1];
            piVar8 = *(int **)piVar9[1];
            if (piVar9 == piVar8) {
              piVar8 = (int *)((undefined4 *)piVar9[1])[2];
              if ((char)piVar8[3] != '\0') {
                if (piVar10 == (int *)piVar9[2]) {
                  FUN_00415fe0(piVar9);
                  piVar10 = piVar9;
                }
                *(undefined1 *)(piVar10[1] + 0xc) = 1;
                *(undefined1 *)(*(int *)(piVar10[1] + 4) + 0xc) = 0;
                piVar9 = *(int **)(piVar10[1] + 4);
                piVar8 = (int *)*piVar9;
                *piVar9 = piVar8[2];
                if (*(char *)(piVar8[2] + 0xd) == '\0') {
                  *(int **)(piVar8[2] + 4) = piVar9;
                }
                piVar8[1] = piVar9[1];
                iVar2 = *piVar5;
                if (piVar9 == *(int **)(iVar2 + 4)) {
                  *(int **)(iVar2 + 4) = piVar8;
                  piVar8[2] = (int)piVar9;
                }
                else {
                  piVar3 = (int *)piVar9[1];
                  if (piVar9 == (int *)piVar3[2]) {
                    piVar3[2] = (int)piVar8;
                    piVar8[2] = (int)piVar9;
                  }
                  else {
                    *piVar3 = (int)piVar8;
                    piVar8[2] = (int)piVar9;
                  }
                }
                goto LAB_0042c01a;
              }
LAB_0042bfa6:
              *(undefined1 *)(piVar9 + 3) = 1;
              *(undefined1 *)(piVar8 + 3) = 1;
              *(undefined1 *)(*(int *)(piVar10[1] + 4) + 0xc) = 0;
              piVar10 = *(int **)(piVar10[1] + 4);
            }
            else {
              if ((char)piVar8[3] == '\0') goto LAB_0042bfa6;
              if (piVar10 == (int *)*piVar9) {
                FUN_00415f80(piVar9);
                piVar10 = piVar9;
              }
              *(undefined1 *)(piVar10[1] + 0xc) = 1;
              *(undefined1 *)(*(int *)(piVar10[1] + 4) + 0xc) = 0;
              piVar9 = *(int **)(piVar10[1] + 4);
              piVar8 = (int *)piVar9[2];
              piVar9[2] = *piVar8;
              if (*(char *)(*piVar8 + 0xd) == '\0') {
                *(int **)(*piVar8 + 4) = piVar9;
              }
              piVar8[1] = piVar9[1];
              iVar2 = *piVar5;
              if (piVar9 == *(int **)(iVar2 + 4)) {
                *(int **)(iVar2 + 4) = piVar8;
              }
              else {
                piVar3 = (int *)piVar9[1];
                if (piVar9 == (int *)*piVar3) {
                  *piVar3 = (int)piVar8;
                }
                else {
                  piVar3[2] = (int)piVar8;
                }
              }
              *piVar8 = (int)piVar9;
LAB_0042c01a:
              piVar9[1] = (int)piVar8;
            }
            piVar8 = local_18;
            piVar9 = local_14;
            cVar1 = *(char *)(piVar10[1] + 0xc);
          }
          *(undefined1 *)(local_1c[1] + 0xc) = 1;
        }
      }
      piVar8 = piVar8 + 1;
      *(undefined1 *)(piVar7 + 5) = 1;
    } while (piVar8 != *(int **)(param_1 + 0x1fde4));
  }
  ExceptionList = local_10;
  return;
}

