/* Static decompiler output; not original source. Address 0x00579700 */

void FUN_00579700(void)

{
  int *in_ECX;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0a50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*in_ECX != 0) {
    FUN_004cf210(local_14);
    *in_ECX = 0;
  }
  ExceptionList = local_10;
  return;
}

