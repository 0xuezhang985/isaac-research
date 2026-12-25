/* Static decompiler output; not original source. Address 0x009e8fc0 */

void FUN_009e8fc0(void)

{
  undefined4 *puVar1;
  void *_Memory;
  int in_ECX;
  
  puVar1 = (undefined4 *)(in_ECX + 0x4c);
  if ((puVar1 != (undefined4 *)0x0) && (_Memory = (void *)*puVar1, _Memory != (void *)0x0)) {
    FUN_00a63000();
    free(_Memory);
    *puVar1 = 0;
  }
  FUN_00a63f30();
  FUN_0040d040();
  FUN_007dcd30();
  FUN_009e7390();
  return;
}

