/* Static decompiler output; not original source. Address 0x00a8bbd0 */

void FUN_00a8bbd0(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *in_ECX = KAGE::System::TheoraDataSourceKAGE::vftable;
  if ((undefined4 *)in_ECX[7] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[7])(1,uVar1);
    in_ECX[7] = 0;
  }
  FUN_0040ccd0(&DAT_00b1a4ec,0);
  FUN_0040d040();
  *in_ECX = theoraplayer::DataSource::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

