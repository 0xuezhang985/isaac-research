/* Static decompiler output; not original source. Address 0x006efde0 */

void FUN_006efde0(void)

{
  char cVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afb440;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00841cf0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (*(int **)(in_ECX + 0x6d8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x6d8) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x6d4);
    }
  }
  local_8 = 1;
  if (*(int **)(in_ECX + 0x6d0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x6d0) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x6cc);
    }
  }
  local_8 = 2;
  if (*(int **)(in_ECX + 0x6b4) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x6b4) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x6b0);
    }
  }
  local_8 = 0xffffffff;
  FUN_00708a60();
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x230),0x11c,4,FUN_006effa0);
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x200),0x18,2,FUN_006efb90);
  _eh_vector_destructor_iterator_((void *)(in_ECX + 400),0x1c,4,FUN_006eff00);
  ExceptionList = local_10;
  return;
}

