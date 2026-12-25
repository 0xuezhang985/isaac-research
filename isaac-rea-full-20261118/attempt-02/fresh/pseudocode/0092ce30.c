/* Static decompiler output; not original source. Address 0x0092ce30 */

void FUN_0092ce30(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0ab0d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0xf;
  *(undefined1 *)in_ECX = 0;
  local_8 = 0;
  FUN_00a2a990(uVar1);
  *(undefined1 *)(in_ECX + 0xc) = 0;
  in_ECX[0xd] = 1;
  ExceptionList = local_10;
  return;
}

