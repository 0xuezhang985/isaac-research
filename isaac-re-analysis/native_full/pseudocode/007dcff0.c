/* Static decompiler output; not original source. Address 0x007dcff0 */

void FUN_007dcff0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00630;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  uVar3 = FUN_0040cf00();
  local_8 = 0;
  FUN_007dd240(*in_ECX,in_ECX[1],uVar3);
  FUN_007dd1b0(uVar3,(iVar1 - iVar2) / 0x130,0x20);
  ExceptionList = local_10;
  return;
}

