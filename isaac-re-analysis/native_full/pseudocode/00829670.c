/* Static decompiler output; not original source. Address 0x00829670 */

void FUN_00829670(void)

{
  uint uVar1;
  void *in_ECX;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b01ae0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar2 = 0;
  do {
    FUN_00828fe0(uVar1);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x25);
  FUN_0082e050();
  _eh_vector_destructor_iterator_((void *)((int)in_ECX + 0x1c60),0x1c,0x10,FUN_0069d1f0);
  FUN_0069d910();
  _eh_vector_destructor_iterator_(in_ECX,0xc4,0x25,FUN_008295e0);
  ExceptionList = local_10;
  return;
}

