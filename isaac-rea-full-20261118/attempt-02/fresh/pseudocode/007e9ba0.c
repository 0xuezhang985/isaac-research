/* Static decompiler output; not original source. Address 0x007e9ba0 */

void FUN_007e9ba0(void)

{
  uint uVar1;
  uint uVar2;
  int *in_ECX;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00d70;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar4 = in_ECX + 9;
  iVar5 = 0x1c0;
  local_14 = in_ECX;
  do {
    if ((undefined4 *)*piVar4 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar4)(1,uVar2);
    }
    piVar4 = piVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (in_ECX[0x47e] != 0) {
    FUN_007ea0c0(in_ECX[0x47e]);
  }
  local_8 = 0;
  FUN_00407f10();
  iVar5 = in_ECX[0x1df2];
  if (iVar5 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar5 + -4);
    uVar2 = *puVar3;
    *puVar3 = *puVar3 - uVar1;
    puVar3[1] = puVar3[1] - (uint)(uVar2 < uVar1);
    free((void *)(iVar5 + -4));
    in_ECX[0x1df2] = 0;
  }
  iVar5 = in_ECX[0x1df3];
  if (iVar5 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar5 + -4);
    uVar2 = *puVar3;
    *puVar3 = *puVar3 - uVar1;
    puVar3[1] = puVar3[1] - (uint)(uVar2 < uVar1);
    free((void *)(iVar5 + -4));
    in_ECX[0x1df3] = 0;
  }
  iVar5 = in_ECX[0x1dea];
  if (iVar5 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar5 + -4);
    uVar2 = *puVar3;
    *puVar3 = *puVar3 - uVar1;
    puVar3[1] = puVar3[1] - (uint)(uVar2 < uVar1);
    free((void *)(iVar5 + -4));
    in_ECX[0x1dea] = 0;
  }
  iVar5 = in_ECX[0x1deb];
  if (iVar5 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar5 + -4);
    uVar2 = *puVar3;
    *puVar3 = *puVar3 - uVar1;
    puVar3[1] = puVar3[1] - (uint)(uVar2 < uVar1);
    free((void *)(iVar5 + -4));
    in_ECX[0x1deb] = 0;
  }
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_(in_ECX + 0x1dd1,4,8,FUN_00579700);
  local_8 = 5;
  FUN_00407f10();
  iVar5 = in_ECX[0x1da1];
  if (iVar5 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar5 + -4);
    uVar2 = *puVar3;
    *puVar3 = *puVar3 - uVar1;
    puVar3[1] = puVar3[1] - (uint)(uVar2 < uVar1);
    free((void *)(iVar5 + -4));
    in_ECX[0x1da1] = 0;
  }
  iVar5 = in_ECX[0x1da2];
  if (iVar5 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar5 + -4);
    uVar2 = *puVar3;
    *puVar3 = *puVar3 - uVar1;
    puVar3[1] = puVar3[1] - (uint)(uVar2 < uVar1);
    free((void *)(iVar5 + -4));
    in_ECX[0x1da2] = 0;
  }
  iVar5 = in_ECX[0x1d99];
  if (iVar5 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar5 + -4);
    uVar2 = *puVar3;
    *puVar3 = *puVar3 - uVar1;
    puVar3[1] = puVar3[1] - (uint)(uVar2 < uVar1);
    free((void *)(iVar5 + -4));
    in_ECX[0x1d99] = 0;
  }
  iVar5 = in_ECX[0x1d9a];
  if (iVar5 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar5 + -4);
    uVar2 = *puVar3;
    *puVar3 = *puVar3 - uVar1;
    puVar3[1] = puVar3[1] - (uint)(uVar2 < uVar1);
    free((void *)(iVar5 + -4));
    in_ECX[0x1d9a] = 0;
  }
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_(in_ECX + 0x1cde,0xc,10,FID_conflict__Tidy);
  _eh_vector_destructor_iterator_(in_ECX + 0x1cca,8,10,FUN_00424420);
  FUN_004b3950();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x1cc2,*(undefined4 *)(in_ECX[0x1cc2] + 4));
  FUN_00aef15c(in_ECX[0x1cc2],0x14);
  FUN_00827f30();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x1c8d,*(undefined4 *)(in_ECX[0x1c8d] + 4));
  FUN_00aef15c(in_ECX[0x1c8d],0x14);
  local_8 = 10;
  FUN_00407f10();
  iVar5 = in_ECX[0x1c56];
  if (iVar5 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar5 + -4);
    uVar2 = *puVar3;
    *puVar3 = *puVar3 - uVar1;
    puVar3[1] = puVar3[1] - (uint)(uVar2 < uVar1);
    free((void *)(iVar5 + -4));
    in_ECX[0x1c56] = 0;
  }
  iVar5 = in_ECX[0x1c57];
  if (iVar5 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar5 + -4);
    uVar2 = *puVar3;
    *puVar3 = *puVar3 - uVar1;
    puVar3[1] = puVar3[1] - (uint)(uVar2 < uVar1);
    free((void *)(iVar5 + -4));
    in_ECX[0x1c57] = 0;
  }
  iVar5 = in_ECX[0x1c4e];
  if (iVar5 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar5 + -4);
    uVar2 = *puVar3;
    *puVar3 = *puVar3 - uVar1;
    puVar3[1] = puVar3[1] - (uint)(uVar2 < uVar1);
    free((void *)(iVar5 + -4));
    in_ECX[0x1c4e] = 0;
  }
  iVar5 = in_ECX[0x1c4f];
  if (iVar5 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar5 + -4);
    uVar2 = *puVar3;
    *puVar3 = *puVar3 - uVar1;
    puVar3[1] = puVar3[1] - (uint)(uVar2 < uVar1);
    free((void *)(iVar5 + -4));
    in_ECX[0x1c4f] = 0;
  }
  FUN_0040d040();
  FUN_0040d040();
  FUN_00499380();
  iVar5 = in_ECX[0x1c1c];
  in_ECX[0x1c1c] = 0;
  FUN_00aef15c(iVar5,8);
  local_8 = 0xf;
  FUN_00407f10();
  iVar5 = in_ECX[0x1beb];
  if (iVar5 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar5 + -4);
    uVar2 = *puVar3;
    *puVar3 = *puVar3 - uVar1;
    puVar3[1] = puVar3[1] - (uint)(uVar2 < uVar1);
    free((void *)(iVar5 + -4));
    in_ECX[0x1beb] = 0;
  }
  if (in_ECX[0x1bec] != 0) {
    local_8 = CONCAT31(local_8._1_3_,0x11);
    FUN_00a648b0(0,0);
    in_ECX[0x1bec] = 0;
  }
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0x12;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FUN_00932570();
  piVar4 = in_ECX + 0x6ee;
  if (*piVar4 != 0) {
    local_14 = piVar4;
    FUN_004cf210(&local_14);
    *piVar4 = 0;
  }
  FUN_0098f8c0();
  FUN_00417e50();
  ExceptionList = local_10;
  return;
}

