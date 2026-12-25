/* Static decompiler output; not original source. Address 0x00417e50 */

void FUN_00417e50(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int *in_ECX;
  uint *puVar4;
  uint uVar5;
  double in_XMM0_Qa;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1540;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00aefe20(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_00a112c0(1,"CPU time spent on enemy queries: %.2f seconds.\n",
               (double)((float)in_XMM0_Qa / 1000.0));
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    FUN_0041c670();
    FUN_00aef15c(iVar1);
  }
  iVar1 = in_ECX[1];
  if (iVar1 != 0) {
    FUN_0041c670();
    FUN_00aef15c(iVar1);
  }
  iVar1 = in_ECX[2];
  if (iVar1 != 0) {
    FUN_0041c670();
    FUN_00aef15c(iVar1);
  }
  iVar1 = in_ECX[3];
  if (iVar1 != 0) {
    FUN_0041c670();
    FUN_00aef15c(iVar1);
  }
  iVar1 = in_ECX[4];
  if (iVar1 != 0) {
    FUN_0041c670();
    FUN_00aef15c(iVar1);
  }
  iVar1 = in_ECX[5];
  if (iVar1 != 0) {
    FUN_0041c670();
    FUN_00aef15c(iVar1);
  }
  iVar1 = in_ECX[6];
  if (iVar1 != 0) {
    FUN_0041c670();
    FUN_00aef15c(iVar1);
  }
  iVar1 = in_ECX[7];
  if (iVar1 != 0) {
    FUN_0041c670();
    FUN_00aef15c(iVar1);
  }
  uVar5 = 0;
  if (in_ECX[0xb] != 0) {
    do {
      (**(code **)(**(int **)(in_ECX[9] + uVar5 * 4) + 0x44))();
      *(undefined1 *)(*(int *)(in_ECX[9] + uVar5 * 4) + 0x170) = 0;
      (**(code **)(**(int **)(in_ECX[9] + uVar5 * 4) + 0x28))();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)in_ECX[0xb]);
  }
  uVar5 = 0;
  in_ECX[0xb] = 0;
  in_ECX[0x1b] = 0;
  if (in_ECX[0xf] != 0) {
    do {
      (**(code **)(**(int **)(in_ECX[0xd] + uVar5 * 4) + 0x44))();
      *(undefined1 *)(*(int *)(in_ECX[0xd] + uVar5 * 4) + 0x170) = 0;
      (**(code **)(**(int **)(in_ECX[0xd] + uVar5 * 4) + 0x28))();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)in_ECX[0xf]);
  }
  in_ECX[0xf] = 0;
  in_ECX[0x27] = 0;
  FUN_0040c7f0();
  local_8 = 0;
  _eh_vector_destructor_iterator_(in_ECX + 0x3e,0x18,0x20,(_func_void_void_ptr *)&LAB_004177b0);
  FUN_0041d030(in_ECX + 0x38,*(undefined4 *)(in_ECX[0x38] + 4));
  FUN_00aef15c(in_ECX[0x38]);
  local_8 = 1;
  if ((((int *)in_ECX[0x37] != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)in_ECX[0x37] + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)();
  }
  FID_conflict__Tidy();
  if ((char)in_ECX[0x24] == '\0') {
    iVar1 = in_ECX[0x25];
    puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    if (iVar1 != 0) {
      uVar2 = *(uint *)(iVar1 + -4);
      uVar5 = *puVar4;
      *puVar4 = *puVar4 - uVar2;
      puVar4[1] = puVar4[1] - (uint)(uVar5 < uVar2);
      free((void *)(iVar1 + -4));
    }
  }
  if ((char)in_ECX[0x20] == '\0') {
    iVar1 = in_ECX[0x21];
    puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    if (iVar1 != 0) {
      uVar2 = *(uint *)(iVar1 + -4);
      uVar5 = *puVar4;
      *puVar4 = *puVar4 - uVar2;
      puVar4[1] = puVar4[1] - (uint)(uVar5 < uVar2);
      free((void *)(iVar1 + -4));
    }
  }
  if ((char)in_ECX[0x1c] == '\0') {
    iVar1 = in_ECX[0x1d];
    puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    if (iVar1 != 0) {
      uVar2 = *(uint *)(iVar1 + -4);
      uVar5 = *puVar4;
      *puVar4 = *puVar4 - uVar2;
      puVar4[1] = puVar4[1] - (uint)(uVar5 < uVar2);
      free((void *)(iVar1 + -4));
    }
  }
  if ((char)in_ECX[0x18] == '\0') {
    iVar1 = in_ECX[0x19];
    puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    if (iVar1 != 0) {
      uVar2 = *(uint *)(iVar1 + -4);
      uVar5 = *puVar4;
      *puVar4 = *puVar4 - uVar2;
      puVar4[1] = puVar4[1] - (uint)(uVar5 < uVar2);
      free((void *)(iVar1 + -4));
    }
  }
  if ((char)in_ECX[0x14] == '\0') {
    iVar1 = in_ECX[0x15];
    puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    if (iVar1 != 0) {
      uVar2 = *(uint *)(iVar1 + -4);
      uVar5 = *puVar4;
      *puVar4 = *puVar4 - uVar2;
      puVar4[1] = puVar4[1] - (uint)(uVar5 < uVar2);
      free((void *)(iVar1 + -4));
    }
  }
  if ((char)in_ECX[0x10] == '\0') {
    iVar1 = in_ECX[0x11];
    puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    if (iVar1 != 0) {
      uVar2 = *(uint *)(iVar1 + -4);
      uVar5 = *puVar4;
      *puVar4 = *puVar4 - uVar2;
      puVar4[1] = puVar4[1] - (uint)(uVar5 < uVar2);
      free((void *)(iVar1 + -4));
    }
  }
  if ((char)in_ECX[0xc] == '\0') {
    iVar1 = in_ECX[0xd];
    puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    if (iVar1 != 0) {
      uVar2 = *(uint *)(iVar1 + -4);
      uVar5 = *puVar4;
      *puVar4 = *puVar4 - uVar2;
      puVar4[1] = puVar4[1] - (uint)(uVar5 < uVar2);
      free((void *)(iVar1 + -4));
    }
  }
  if ((char)in_ECX[8] == '\0') {
    iVar1 = in_ECX[9];
    puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    if (iVar1 != 0) {
      uVar2 = *(uint *)(iVar1 + -4);
      uVar5 = *puVar4;
      *puVar4 = *puVar4 - uVar2;
      puVar4[1] = puVar4[1] - (uint)(uVar5 < uVar2);
      free((void *)(iVar1 + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

