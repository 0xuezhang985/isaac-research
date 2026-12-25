/* Static decompiler output; not original source. Address 0x00a220f0 */

void FUN_00a220f0(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af12a0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = KAGE::Input::InputDeviceGamepad::vftable;
  if (in_ECX[0xdd] != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0,uVar1);
    in_ECX[0xdd] = 0;
  }
  FUN_00a1e2c0();
  *in_ECX = KAGE::Input::InputDeviceBase::vftable;
  FUN_00a1e2c0();
  FUN_004b3950();
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

