/* Static decompiler output; not original source. Address 0x00417710 */

void FUN_00417710(void)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af13e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  local_8 = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  if ((uint)((int)in_ECX[3] / 0x38) < 0x200) {
    FUN_0041c840(in_ECX[3]);
  }
  ExceptionList = local_10;
  return;
}

