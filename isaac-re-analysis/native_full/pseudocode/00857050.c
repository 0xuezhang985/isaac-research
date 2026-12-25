/* Static decompiler output; not original source. Address 0x00857050 */

void FUN_00857050(void)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b03580;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a51840(0xffffffff);
  pvVar2 = *(void **)(in_ECX + 0x248);
  *(undefined4 *)(in_ECX + 0x244) = 0;
  *(undefined4 *)(in_ECX + 0x240) = 0;
  *(undefined4 *)(in_ECX + 0x23c) = 0;
  *(undefined4 *)(in_ECX + 0x238) = 0;
  if (pvVar2 != (void *)0x0) {
    puVar1 = (uint *)((int)pvVar2 + -4);
    local_8 = 0;
    _eh_vector_destructor_iterator_(pvVar2,0x28,*puVar1,FUN_00a51500);
    FUN_00aef15c(puVar1,*puVar1 * 0x28 + 4,uVar3);
    *(undefined4 *)(in_ECX + 0x248) = 0;
  }
  FUN_0069dac0();
  FUN_0069dac0();
  FUN_0069dac0();
  FUN_0069dac0();
  FUN_004269f0();
  local_8 = 2;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 3;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return;
}

