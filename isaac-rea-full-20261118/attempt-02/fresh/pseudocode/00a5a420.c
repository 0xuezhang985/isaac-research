/* Static decompiler output; not original source. Address 0x00a5a420 */

void FUN_00a5a420(void)

{
  byte *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (((*in_ECX & 4) == 0) && (*(int *)(in_ECX + 4) != 0)) {
    local_8 = 0;
    FUN_00a648b0(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    in_ECX[4] = 0;
    in_ECX[5] = 0;
    in_ECX[6] = 0;
    in_ECX[7] = 0;
  }
  ExceptionList = local_10;
  return;
}

