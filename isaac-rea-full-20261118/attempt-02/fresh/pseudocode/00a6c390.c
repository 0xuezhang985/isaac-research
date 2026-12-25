/* Static decompiler output; not original source. Address 0x00a6c390 */

void FUN_00a6c390(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::Input::InputDeviceKeyboard::vftable;
  FUN_00a1e2c0();
  *in_ECX = KAGE::Input::InputDeviceBase::vftable;
  FUN_00a1e2c0();
  FUN_004b3950();
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

