/* Static decompiler output; not original source. Address 0x009c5780 */

void FUN_009c5780(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = ExceptionList;
  puStack_c = &LAB_00af1360;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)*in_ECX;
  *(undefined4 *)puVar1[1] = 0;
  puVar1 = (undefined4 *)*puVar1;
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    local_8 = 0;
    (**(code **)puVar1[2])(0,uVar3);
    FUN_00aef15c(puVar1,0x10);
    puVar1 = puVar2;
  }
  local_8 = 0xffffffff;
  FUN_00aef15c(*in_ECX,0x10);
  ExceptionList = local_10;
  return;
}

