/* Static decompiler output; not original source. Address 0x00731b00 */

void FUN_00731b00(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int in_EDX;
  void *pvVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (in_ECX != in_EDX) {
    pvVar3 = (void *)(in_ECX + 0x38);
    do {
      local_8 = 0;
      _eh_vector_destructor_iterator_((void *)((int)pvVar3 + 0x78),0x18,2,thunk_FUN_0040d040);
      _eh_vector_destructor_iterator_(pvVar3,0x18,5,thunk_FUN_0040d040);
      FUN_0040d040(uVar2);
      iVar1 = (int)pvVar3 + 0xa8;
      pvVar3 = (void *)((int)pvVar3 + 0xe0);
    } while (iVar1 != in_EDX);
  }
  ExceptionList = local_10;
  return;
}

