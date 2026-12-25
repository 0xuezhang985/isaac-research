/* Static decompiler output; not original source. Address 0x0040d850 */

void FUN_0040d850(void)

{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0df0;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pvVar3 = *(void **)(in_ECX + 4);
  if (pvVar3 != (void *)0x0) {
    puVar10 = (uint *)((int)pvVar3 + -4);
    local_8 = 0;
    _eh_vector_destructor_iterator_(pvVar3,0x38,*puVar10,FUN_0040db70);
    FUN_00aef15c(puVar10,*puVar10 * 0x38 + 4,uVar6);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  local_1c = 0;
  if (*(int *)(in_ECX + 0x10) != 0) {
    iVar11 = 0;
    iVar8 = DAT_00c7de78;
    do {
      local_8 = 0xffffffff;
      iVar7 = *(int *)(in_ECX + 0xc);
      local_18 = 0;
      if (*(int *)(iVar7 + 0x1c + iVar11) != 0) {
        iVar9 = 0;
        do {
          iVar4 = *(int *)(*(int *)(iVar11 + 0x18 + iVar7) + 4 + iVar9);
          puVar10 = (uint *)(iVar8 + 0x30);
          if (iVar8 == 0) {
            puVar10 = &DAT_00c7f618;
          }
          if (iVar4 != 0) {
            puVar1 = (uint *)(iVar4 + -4);
            uVar5 = *puVar1;
            uVar2 = *puVar10;
            *puVar10 = *puVar10 - uVar5;
            puVar10[1] = puVar10[1] - (uint)(uVar2 < uVar5);
            free(puVar1);
            iVar7 = *(int *)(in_ECX + 0xc);
            iVar8 = DAT_00c7de78;
          }
          iVar9 = iVar9 + 0x10;
          local_18 = local_18 + 1;
        } while (local_18 < *(uint *)(iVar11 + 0x1c + iVar7));
      }
      pvVar3 = *(void **)(iVar11 + 0x18 + iVar7);
      if (pvVar3 != (void *)0x0) {
        puVar10 = (uint *)((int)pvVar3 + -4);
        local_8 = 2;
        _eh_vector_destructor_iterator_(pvVar3,0x10,*puVar10,guard_check_icall);
        FUN_00aef15c(puVar10,*puVar10 * 0x10 + 4,uVar6);
        iVar8 = DAT_00c7de78;
      }
      iVar7 = *(int *)(in_ECX + 0xc);
      local_18 = 0;
      if (*(int *)(iVar7 + 0x24 + iVar11) != 0) {
        iVar9 = 0;
        do {
          iVar4 = *(int *)(*(int *)(iVar11 + 0x20 + iVar7) + 8 + iVar9);
          puVar10 = (uint *)(iVar8 + 0x30);
          if (iVar8 == 0) {
            puVar10 = &DAT_00c7f618;
          }
          if (iVar4 != 0) {
            puVar1 = (uint *)(iVar4 + -4);
            uVar5 = *puVar1;
            uVar2 = *puVar10;
            *puVar10 = *puVar10 - uVar5;
            puVar10[1] = puVar10[1] - (uint)(uVar2 < uVar5);
            free(puVar1);
            iVar7 = *(int *)(in_ECX + 0xc);
            iVar8 = DAT_00c7de78;
          }
          iVar9 = iVar9 + 0x10;
          local_18 = local_18 + 1;
        } while (local_18 < *(uint *)(iVar11 + 0x24 + iVar7));
      }
      pvVar3 = *(void **)(iVar11 + 0x20 + iVar7);
      if (pvVar3 != (void *)0x0) {
        puVar10 = (uint *)((int)pvVar3 + -4);
        local_8 = 4;
        _eh_vector_destructor_iterator_(pvVar3,0x10,*puVar10,guard_check_icall);
        FUN_00aef15c(puVar10,*puVar10 * 0x10 + 4);
        iVar8 = DAT_00c7de78;
      }
      iVar7 = *(int *)(*(int *)(in_ECX + 0xc) + 0x28 + iVar11);
      puVar10 = (uint *)(iVar8 + 0x30);
      if (iVar8 == 0) {
        puVar10 = &DAT_00c7f618;
      }
      if (iVar7 != 0) {
        uVar5 = *(uint *)(iVar7 + -4);
        uVar2 = *puVar10;
        *puVar10 = *puVar10 - uVar5;
        puVar10[1] = puVar10[1] - (uint)(uVar2 < uVar5);
        free((void *)(iVar7 + -4));
        iVar8 = DAT_00c7de78;
      }
      iVar11 = iVar11 + 0x13c;
      local_1c = local_1c + 1;
    } while (local_1c < *(uint *)(in_ECX + 0x10));
  }
  pvVar3 = *(void **)(in_ECX + 0xc);
  if (pvVar3 != (void *)0x0) {
    puVar10 = (uint *)((int)pvVar3 + -4);
    local_8 = 6;
    _eh_vector_destructor_iterator_(pvVar3,0x13c,*puVar10,thunk_FUN_0040d040);
    FUN_00aef15c(puVar10,*puVar10 * 0x13c + 4,uVar6);
  }
  pvVar3 = *(void **)(in_ECX + 0x14);
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (pvVar3 != (void *)0x0) {
    puVar10 = (uint *)((int)pvVar3 + -4);
    local_8 = 7;
    _eh_vector_destructor_iterator_(pvVar3,0x18,*puVar10,thunk_FUN_0040d040);
    FUN_00aef15c(puVar10,*puVar10 * 0x18 + 4,uVar6);
  }
  pvVar3 = *(void **)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  if (pvVar3 != (void *)0x0) {
    puVar10 = (uint *)((int)pvVar3 + -4);
    local_8 = 8;
    _eh_vector_destructor_iterator_(pvVar3,0x18,*puVar10,thunk_FUN_0040d040);
    FUN_00aef15c(puVar10,*puVar10 * 0x18 + 4);
  }
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  ExceptionList = local_10;
  return;
}

