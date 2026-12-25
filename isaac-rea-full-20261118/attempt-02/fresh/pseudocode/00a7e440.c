/* Static decompiler output; not original source. Address 0x00a7e440 */

void FUN_00a7e440(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::EosFriendManager::vftable;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  FUN_00a57690();
  FUN_00a7f0a0();
  FUN_00aef15c(in_ECX[2],0x10);
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

