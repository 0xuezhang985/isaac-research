/* Static decompiler output; not original source. Address 0x008571b0 */

int * FUN_008571b0(void)

{
  int *piVar1;
  uint uVar2;
  void *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b035a0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar1 = (int *)((int)in_ECX + -4);
  _eh_vector_destructor_iterator_(in_ECX,0x28,*(uint *)((int)in_ECX + -4),FUN_00a51500);
  FUN_00aef15c(piVar1,*piVar1 * 0x28 + 4,uVar2);
  ExceptionList = local_10;
  return piVar1;
}

