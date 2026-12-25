/* Static decompiler output; not original source. Address 0x008e7630 */

void FUN_008e7630(void)

{
  uint uVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afb440;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a1d6b0(FUN_008ee4d0);
  FUN_00a1d6b0(FUN_008ee700);
  if (*(undefined4 **)(in_ECX + 0x95c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x95c))(1,uVar1);
    *(undefined4 *)(in_ECX + 0x95c) = 0;
  }
  FUN_009c4020();
  FUN_008ef400((undefined4 *)(in_ECX + 0x694),*(undefined4 *)(*(int *)(in_ECX + 0x694) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x694),0x28);
  local_8 = 0;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 1;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x124),0x114,3,FUN_00408170);
  local_8 = 2;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return;
}

