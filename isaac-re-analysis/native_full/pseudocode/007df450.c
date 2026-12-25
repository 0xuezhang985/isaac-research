/* Static decompiler output; not original source. Address 0x007df450 */

void FUN_007df450(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b007d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = in_ECX + 0xd;
  local_14 = 2;
  do {
    FUN_00a2ae60(0);
    *(undefined2 *)(iVar4 + -1) = 0;
    *(undefined1 *)(iVar4 + 1) = 0;
    iVar3 = 6;
    *(undefined4 *)(iVar4 + 3) = 0x3f800000;
    *(undefined4 *)(iVar4 + 7) = 0;
    *(undefined4 *)(iVar4 + 0xb) = 0x3f800000;
    iVar1 = iVar4;
    do {
      FUN_00a2ae60(0);
      *(undefined2 *)(iVar1 + 0x33) = 0;
      *(undefined1 *)(iVar1 + 0x35) = 0;
      *(undefined4 *)(iVar1 + 0x37) = 0x3f800000;
      *(undefined4 *)(iVar1 + 0x3b) = 0;
      *(undefined4 *)(iVar1 + 0x3f) = 0x3f800000;
      iVar3 = iVar3 + -1;
      iVar1 = iVar1 + 0x34;
    } while (iVar3 != 0);
    iVar4 = iVar4 + 0x184;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  FUN_00a2ae60(0);
  *(undefined2 *)(in_ECX + 0x334) = 0;
  *(undefined1 *)(in_ECX + 0x336) = 0;
  *(undefined4 *)(in_ECX + 0x338) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x33c) = 0;
  *(undefined4 *)(in_ECX + 0x340) = 0x3f800000;
  local_8 = iVar3;
  FUN_00a2ae60(0);
  *(undefined2 *)(in_ECX + 0x334) = 0;
  *(undefined1 *)(in_ECX + 0x336) = 0;
  *(undefined4 *)(in_ECX + 0x338) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x33c) = 0;
  *(undefined4 *)(in_ECX + 0x340) = 0x3f800000;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(int **)(in_ECX + 0x330) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(in_ECX + 0x330) + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7f484 != (code *)0x0)) {
      (*DAT_00c7f484)(in_ECX + 0x32c);
    }
  }
  local_8 = 0xffffffff;
  FUN_007e26c0();
  _eh_vector_destructor_iterator_((void *)(in_ECX + 4),0x184,2,FUN_007df3f0);
  ExceptionList = local_10;
  return;
}

