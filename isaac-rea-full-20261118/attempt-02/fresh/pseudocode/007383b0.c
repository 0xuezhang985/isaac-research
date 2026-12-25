/* Static decompiler output; not original source. Address 0x007383b0 */

void FUN_007383b0(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *(int *)(in_ECX + 0x18300);
  if (iVar1 != 0) {
    FUN_007e9ba0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    FUN_00aef15c(iVar1,0x7898);
    *(undefined4 *)(in_ECX + 0x18300) = 0;
  }
  FUN_00708e20();
  local_8 = 0;
  if (*(int **)(in_ECX + 0x182fc) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(in_ECX + 0x182fc) + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x182f8);
    }
  }
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x14),0xb8,0x20f,FUN_006ef9c0);
  ExceptionList = local_10;
  return;
}

