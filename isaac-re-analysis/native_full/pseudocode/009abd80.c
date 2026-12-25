/* Static decompiler output; not original source. Address 0x009abd80 */

void FUN_009abd80(void)

{
  int *piVar1;
  int in_ECX;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afa3c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_00407f10(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  piVar1 = (int *)(in_ECX + 0x11a0);
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x11c),0x58,0x30,FUN_009abd50);
  local_8 = 2;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return;
}

