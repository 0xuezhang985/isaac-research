/* Static decompiler output; not original source. Address 0x00a2bf60 */

void FUN_00a2bf60(void)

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
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 != 0) {
    local_8 = 0;
    if (*(int **)(iVar1 + 0x18) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)(iVar1 + 0x18) + 0xc))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      if ((cVar2 != '\0') && (DAT_00c7f484 != (code *)0x0)) {
        (*DAT_00c7f484)(iVar1 + 0x14);
      }
    }
  }
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_00aef15c(*(int *)(in_ECX + 4),0x1c);
  }
  ExceptionList = local_10;
  return;
}

