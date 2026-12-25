/* Static decompiler output; not original source. Address 0x00425430 */

void FUN_00425430(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *in_ECX;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0d10;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar3 = 0x15;
  in_ECX[1] = *in_ECX;
  puVar1 = in_ECX;
  do {
    puVar1[0xe] = puVar1[0xd];
    iVar3 = iVar3 + -1;
    puVar1 = puVar1 + 0xd;
  } while (iVar3 != 0);
  *(undefined1 *)(in_ECX + 0x114) = 0;
  _eh_vector_destructor_iterator_(in_ECX + 3,0x34,0x15,FUN_00425410);
  FUN_004265d0(uVar2);
  ExceptionList = local_10;
  return;
}

