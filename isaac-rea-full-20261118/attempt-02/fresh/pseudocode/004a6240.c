/* Static decompiler output; not original source. Address 0x004a6240 */

void FUN_004a6240(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  int in_EDX;
  uint *puVar7;
  code *pcVar8;
  uint uVar9;
  char local_38 [4];
  int local_34;
  uint local_2c;
  char local_28 [4];
  int local_24;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af30b5;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar9 = 0;
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  local_18 = in_EDX;
  local_14 = in_ECX;
  if (*(int *)(iVar1 + 0x1264) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(iVar1 + 0x125c) + uVar9 * 4);
      if ((piVar2 == param_1) || (cVar4 = (**(code **)(*piVar2 + 0x4c))(uVar5), cVar4 == '\0')) {
LAB_004a62c2:
        if (param_2 != 0) {
          iVar6 = *(int *)(iVar1 + 0x125c);
          iVar3 = *(int *)(iVar6 + uVar9 * 4);
          if ((*(int *)(iVar3 + 0x28) == *(int *)(param_2 + 0x28)) &&
             (*(int *)(iVar3 + 0x2c) == *(int *)(param_2 + 0x2c))) goto LAB_004a62df;
        }
      }
      else {
        iVar6 = *(int *)(iVar1 + 0x125c);
        iVar3 = *(int *)(iVar6 + uVar9 * 4);
        if ((*(int *)(iVar3 + 0x28) != local_14) || (*(int *)(iVar3 + 0x2c) != local_18))
        goto LAB_004a62c2;
LAB_004a62df:
        (**(code **)(**(int **)(iVar6 + uVar9 * 4) + 0x28))();
      }
      uVar9 = uVar9 + 1;
      in_ECX = local_14;
    } while (uVar9 < *(uint *)(iVar1 + 0x1264));
  }
  if (in_ECX == 0x4f) {
    FUN_0041af60(local_28,0x4f,0x14,0xffffffff,0,0);
    uVar5 = local_1c;
    iVar1 = local_24;
    local_8 = 0;
    uVar9 = 0;
    if (local_1c != 0) {
      do {
        (**(code **)(**(int **)(iVar1 + uVar9 * 4) + 0x28))();
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar5);
    }
  }
  else {
    if (in_ECX != 0x197) goto LAB_004a63e6;
    FUN_0041af60(local_28,1000,0x65,0xffffffff,0,0);
    uVar5 = local_1c;
    iVar1 = local_24;
    local_8 = 2;
    uVar9 = 0;
    if (local_1c != 0) {
      do {
        (**(code **)(**(int **)(iVar1 + uVar9 * 4) + 0x28))();
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar5);
    }
  }
  local_8 = 0xffffffff;
  if (local_28[0] == '\0') {
    local_8 = 0xffffffff;
    if (DAT_00c7de78 == 0) {
      puVar7 = &DAT_00c7f618;
    }
    else {
      puVar7 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iVar1 != 0) {
      uVar9 = *(uint *)(iVar1 + -4);
      uVar5 = *puVar7;
      *puVar7 = *puVar7 - uVar9;
      puVar7[1] = puVar7[1] - (uint)(uVar5 < uVar9);
      free((void *)(iVar1 + -4));
    }
    local_8 = 0xffffffff;
  }
LAB_004a63e6:
  FUN_0041af60(local_38,7,0xffffffff,0xffffffff,0,0);
  local_8 = 4;
  uVar5 = 0;
  if (local_2c != 0) {
    do {
      piVar2 = *(int **)(local_34 + uVar5 * 4);
      if (piVar2[0xd] != 1) {
        (**(code **)(*piVar2 + 0x28))();
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_2c);
  }
  FUN_0041af60(local_28,0x60,0,0xffffffff,0,0);
  local_8 = CONCAT31(local_8._1_3_,5);
  uVar5 = 0;
  if (local_1c != 0) {
    do {
      (**(code **)(**(int **)(local_24 + uVar5 * 4) + 0x28))();
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_1c);
  }
  pcVar8 = free_exref;
  if (local_28[0] == '\0') {
    puVar7 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar7 = &DAT_00c7f618;
    }
    if (local_24 != 0) {
      uVar9 = *(uint *)(local_24 + -4);
      uVar5 = *puVar7;
      *puVar7 = *puVar7 - uVar9;
      pcVar8 = free_exref;
      puVar7[1] = puVar7[1] - (uint)(uVar5 < uVar9);
      free((void *)(local_24 + -4));
    }
  }
  if (local_38[0] == '\0') {
    puVar7 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar7 = &DAT_00c7f618;
    }
    if (local_34 != 0) {
      uVar9 = *(uint *)(local_34 + -4);
      uVar5 = *puVar7;
      *puVar7 = *puVar7 - uVar9;
      puVar7[1] = puVar7[1] - (uint)(uVar5 < uVar9);
      (*pcVar8)(local_34 + -4);
    }
  }
  ExceptionList = local_10;
  return;
}

