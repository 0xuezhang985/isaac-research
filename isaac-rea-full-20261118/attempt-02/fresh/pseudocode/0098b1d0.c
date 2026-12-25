/* Static decompiler output; not original source. Address 0x0098b1d0 */

void FUN_0098b1d0(void)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  undefined4 extraout_ECX_00;
  uint *puVar5;
  int iVar6;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0d410;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_0040c7f0(0);
  iVar6 = 2;
  uVar4 = extraout_ECX;
  do {
    FUN_00709150(uVar4);
    iVar6 = iVar6 + -1;
    uVar4 = extraout_ECX_00;
  } while (iVar6 != 0);
  if (*(int **)(in_ECX + 0x618) != (int *)0x0) {
    local_8 = iVar6;
    cVar2 = (**(code **)(**(int **)(in_ECX + 0x618) + 0xc))(uVar3);
    if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x614);
    }
  }
  local_8 = 1;
  FUN_00407f10();
  iVar6 = *(int *)(in_ECX + 0x558);
  if (iVar6 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar6 + -4);
    uVar3 = *puVar5;
    *puVar5 = *puVar5 - uVar1;
    puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar1);
    free((void *)(iVar6 + -4));
    *(undefined4 *)(in_ECX + 0x558) = 0;
  }
  iVar6 = *(int *)(in_ECX + 0x55c);
  if (iVar6 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar6 + -4);
    uVar3 = *puVar5;
    *puVar5 = *puVar5 - uVar1;
    puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar1);
    free((void *)(iVar6 + -4));
    *(undefined4 *)(in_ECX + 0x55c) = 0;
  }
  iVar6 = *(int *)(in_ECX + 0x538);
  if (iVar6 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar6 + -4);
    uVar3 = *puVar5;
    *puVar5 = *puVar5 - uVar1;
    puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar1);
    free((void *)(iVar6 + -4));
    *(undefined4 *)(in_ECX + 0x538) = 0;
  }
  iVar6 = *(int *)(in_ECX + 0x53c);
  if (iVar6 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar6 + -4);
    uVar3 = *puVar5;
    *puVar5 = *puVar5 - uVar1;
    puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar1);
    free((void *)(iVar6 + -4));
    *(undefined4 *)(in_ECX + 0x53c) = 0;
  }
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 6;
  FUN_00407f10();
  iVar6 = *(int *)(in_ECX + 0x444);
  if (iVar6 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar6 + -4);
    uVar3 = *puVar5;
    *puVar5 = *puVar5 - uVar1;
    puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar1);
    free((void *)(iVar6 + -4));
    *(undefined4 *)(in_ECX + 0x444) = 0;
  }
  iVar6 = *(int *)(in_ECX + 0x448);
  if (iVar6 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar6 + -4);
    uVar3 = *puVar5;
    *puVar5 = *puVar5 - uVar1;
    puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar1);
    free((void *)(iVar6 + -4));
    *(undefined4 *)(in_ECX + 0x448) = 0;
  }
  iVar6 = *(int *)(in_ECX + 0x424);
  if (iVar6 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar6 + -4);
    uVar3 = *puVar5;
    *puVar5 = *puVar5 - uVar1;
    puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar1);
    free((void *)(iVar6 + -4));
    *(undefined4 *)(in_ECX + 0x424) = 0;
  }
  iVar6 = *(int *)(in_ECX + 0x428);
  if (iVar6 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar6 + -4);
    uVar3 = *puVar5;
    *puVar5 = *puVar5 - uVar1;
    puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar1);
    free((void *)(iVar6 + -4));
    *(undefined4 *)(in_ECX + 0x428) = 0;
  }
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xb;
  FUN_00407f10();
  iVar6 = *(int *)(in_ECX + 0x330);
  if (iVar6 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar6 + -4);
    uVar3 = *puVar5;
    *puVar5 = *puVar5 - uVar1;
    puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar1);
    free((void *)(iVar6 + -4));
    *(undefined4 *)(in_ECX + 0x330) = 0;
  }
  iVar6 = *(int *)(in_ECX + 0x334);
  if (iVar6 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar6 + -4);
    uVar3 = *puVar5;
    *puVar5 = *puVar5 - uVar1;
    puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar1);
    free((void *)(iVar6 + -4));
    *(undefined4 *)(in_ECX + 0x334) = 0;
  }
  iVar6 = *(int *)(in_ECX + 0x310);
  if (iVar6 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar6 + -4);
    uVar3 = *puVar5;
    *puVar5 = *puVar5 - uVar1;
    puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar1);
    free((void *)(iVar6 + -4));
    *(undefined4 *)(in_ECX + 0x310) = 0;
  }
  iVar6 = *(int *)(in_ECX + 0x314);
  if (iVar6 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar6 + -4);
    uVar3 = *puVar5;
    *puVar5 = *puVar5 - uVar1;
    puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar1);
    free((void *)(iVar6 + -4));
    *(undefined4 *)(in_ECX + 0x314) = 0;
  }
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x18),0x160,2,FUN_0098b130);
  ExceptionList = local_10;
  return;
}

