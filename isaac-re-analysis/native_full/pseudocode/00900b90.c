/* Static decompiler output; not original source. Address 0x00900b90 */

void FUN_00900b90(void)

{
  void **ppvVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  int in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af09f0;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ppvVar1 = &local_10;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar1, in_ECX != in_EDX; in_ECX = in_ECX + 8) {
    local_8 = 0;
    if (((*(int **)(in_ECX + 4) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0xc))(uVar3), cVar2 != '\0')) &&
       (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(in_ECX);
    }
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_10;
  return;
}

