/* Static decompiler output; not original source. Address 0x00aa00b0 */

void FUN_00aa00b0(void)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0d10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX[1] != 0) {
    FUN_00a23160(0,in_ECX[1]);
    in_ECX[1] = 0;
  }
  *in_ECX = 0;
  in_ECX[2] = 0;
  ExceptionList = local_10;
  return;
}

