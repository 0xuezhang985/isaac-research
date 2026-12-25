/* Static decompiler output; not original source. Address 0x009c3410 */

void FUN_009c3410(void)

{
  char cVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1360;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009c2d00(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  local_8 = 0;
  if (*(int **)(in_ECX + 0x20) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x20) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x1c);
    }
  }
  FUN_00aef15c();
  ExceptionList = local_10;
  return;
}

