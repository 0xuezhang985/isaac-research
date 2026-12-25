/* Static decompiler output; not original source. Address 0x00414a30 */

void FUN_00414a30(void)

{
  int *piVar1;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1310;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = *(int **)(*(int *)(*(int *)*in_ECX + 4) + 0x38 + *in_ECX);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  ExceptionList = local_10;
  return;
}

