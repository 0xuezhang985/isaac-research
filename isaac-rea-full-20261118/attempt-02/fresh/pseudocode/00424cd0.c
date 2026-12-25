/* Static decompiler output; not original source. Address 0x00424cd0 */

void FUN_00424cd0(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0b40;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_0040c7f0(0);
  FUN_0040c7f0(0);
  local_8 = 0;
  if (*(int **)(in_ECX + 0xc) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0xc))(uVar2);
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 8);
    }
  }
  local_8 = 1;
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)();
    }
  }
  ExceptionList = local_10;
  return;
}

