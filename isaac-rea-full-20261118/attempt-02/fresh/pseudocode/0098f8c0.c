/* Static decompiler output; not original source. Address 0x0098f8c0 */

void FUN_0098f8c0(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x2c8),0x114,2,FUN_00408170);
  FID_conflict__Tidy(uVar2);
  local_8 = 0;
  if (*(int **)(in_ECX + 0x40) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x40) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x3c);
    }
  }
  FUN_00997410();
  FUN_00997490();
  ExceptionList = local_10;
  return;
}

