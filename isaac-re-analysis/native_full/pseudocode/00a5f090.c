/* Static decompiler output; not original source. Address 0x00a5f090 */

undefined4 FUN_00a5f090(void)

{
  int in_ECX;
  
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    return 0;
  }
  if (DAT_00c73694 != 0x60001) {
    FUN_00a69f60(0x1000e,"Win32: Platform not initialized");
    return 0;
  }
  return *(undefined4 *)(in_ECX + 0x2b4);
}

