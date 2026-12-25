/* Static decompiler output; not original source. Address 0x00b15200 */

void FUN_00b15200(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0c50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_0040d240(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_00415800(&DAT_00c78ee8,*(undefined4 *)(DAT_00c78ee8 + 4));
  FUN_00aef15c(DAT_00c78ee8,0x1c);
  FUN_00415ae0(&DAT_00c78ee0,*(undefined4 *)(DAT_00c78ee0 + 4));
  FUN_00aef15c(DAT_00c78ee0,0x54);
  ExceptionList = local_10;
  return;
}

