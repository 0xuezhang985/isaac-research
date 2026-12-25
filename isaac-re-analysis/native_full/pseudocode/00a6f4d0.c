/* Static decompiler output; not original source. Address 0x00a6f4d0 */

undefined8 FUN_00a6f4d0(void)

{
  int *piVar1;
  undefined8 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0eb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x10);
  if (piVar1 == (int *)0x0) {
    FUN_00a112c0(0x10,"Invalid mutex object specified");
  }
  else {
    (**(code **)(*piVar1 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  uVar2 = *(undefined8 *)(in_ECX + 0x30);
  local_8 = 0;
  (**(code **)(*piVar1 + 0x10))();
  ExceptionList = local_10;
  return uVar2;
}

