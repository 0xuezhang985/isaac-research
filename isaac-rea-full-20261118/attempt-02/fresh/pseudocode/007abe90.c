/* Static decompiler output; not original source. Address 0x007abe90 */

void FUN_007abe90(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00affb50;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00407690(in_ECX + 0x48);
  FUN_00407ae0(uVar2);
  local_8 = 0;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x520) = 0x3f800000;
  cVar1 = FUN_0040a5d0(param_1,1);
  if (cVar1 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x460) = 1;
  }
  *(undefined1 *)(in_ECX + 0x1398) = 0;
  *(undefined1 *)(in_ECX + 0x139a) = 1;
  ExceptionList = local_10;
  return;
}

