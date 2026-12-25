/* Static decompiler output; not original source. Address 0x007091f0 */

void FUN_007091f0(void)

{
  void **ppvVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  int in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af1360;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ppvVar1 = &local_10;
  local_10 = ExceptionList;
  for (; ExceptionList = ppvVar1, in_ECX != in_EDX; in_ECX = in_ECX + 0x20) {
    local_8 = 0;
    if (((*(int **)(in_ECX + 0x1c) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0xc))(uVar3), cVar2 != '\0')) &&
       (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x18);
    }
    local_8 = 0xffffffff;
    FUN_0040d040();
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_10;
  return;
}

