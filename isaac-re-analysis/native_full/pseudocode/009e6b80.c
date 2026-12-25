/* Static decompiler output; not original source. Address 0x009e6b80 */

void FUN_009e6b80(void)

{
  undefined4 *puVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1310;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    puVar1 = (undefined4 *)
             (**(code **)(**(int **)(in_ECX + 4) + 8))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
  }
  ExceptionList = local_10;
  return;
}

