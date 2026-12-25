/* Static decompiler output; not original source. Address 0x00a150d0 */

void FUN_00a150d0(void)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af38e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar7 = *(int *)(in_ECX + 0x34);
  iVar5 = *(int *)(in_ECX + 0x38) - iVar7;
  local_1c = 0;
  iVar4 = iVar5 >> 0x1f;
  local_14 = in_ECX;
  if (iVar5 / 0x18 + iVar4 != iVar4) {
    local_18 = 0;
    do {
      iVar5 = local_18 + iVar7;
      piVar3 = *(int **)(iVar5 + 0xc);
      iVar4 = *(int *)(local_18 + 0x10 + iVar7) - (int)piVar3 >> 2;
      if (iVar4 != 0) {
        local_24 = piVar3[iVar4 + -1];
        local_20 = local_24;
        if (7 < *(int *)(local_18 + 8 + iVar7)) {
          uVar8 = 0;
          if (iVar4 != 1) {
            do {
              piVar3 = *(int **)(iVar5 + 0xc);
              iVar7 = piVar3[uVar8];
              if (iVar7 != 0) {
                if (DAT_00c7de78 == 0) {
                  puVar6 = &DAT_00c7f618;
                }
                else {
                  puVar6 = (uint *)(DAT_00c7de78 + 0x30);
                }
                uVar2 = *(uint *)(iVar7 + -4);
                uVar1 = *puVar6;
                *puVar6 = *puVar6 - uVar2;
                puVar6[1] = puVar6[1] - (uint)(uVar1 < uVar2);
                free((void *)(iVar7 + -4));
                local_8 = 0xffffffff;
                *(undefined4 *)(*(int *)(iVar5 + 0xc) + uVar8 * 4) = 0;
                piVar3 = *(int **)(iVar5 + 0xc);
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < iVar4 - 1U);
          }
        }
        in_ECX = local_14;
        *(int **)(iVar5 + 0x10) = piVar3;
        if (piVar3 == *(int **)(iVar5 + 0x14)) {
          FUN_0042c920(piVar3,&local_24);
        }
        else {
          *piVar3 = local_20;
          *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 4;
        }
      }
      iVar7 = *(int *)(in_ECX + 0x34);
      local_1c = local_1c + 1;
      local_18 = local_18 + 0x18;
    } while (local_1c < (uint)((*(int *)(in_ECX + 0x38) - iVar7) / 0x18));
  }
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(in_ECX + 0x40);
  iVar7 = *(int *)(in_ECX + 0x34);
  local_1c = 0;
  iVar5 = *(int *)(in_ECX + 0x38) - iVar7;
  iVar4 = iVar5 >> 0x1f;
  if (iVar5 / 0x18 + iVar4 != iVar4) {
    iVar4 = 0;
    do {
      local_24 = (*(int *)(iVar4 + 0x10 + iVar7) - *(int *)(iVar4 + 0xc + iVar7) >> 2) + -1;
      piVar3 = *(int **)(local_14 + 0x44);
      if (piVar3 == *(int **)(local_14 + 0x48)) {
        FUN_0042c920(piVar3,&local_24);
      }
      else {
        *piVar3 = local_24;
        *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + 4;
      }
      iVar7 = *(int *)(local_14 + 0x34);
      iVar4 = iVar4 + 0x18;
      local_1c = local_1c + 1;
    } while (local_1c < (uint)((*(int *)(local_14 + 0x38) - iVar7) / 0x18));
  }
  ExceptionList = local_10;
  return;
}

