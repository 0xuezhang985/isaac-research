/* Static decompiler output; not original source. Address 0x00a56e10 */

void FUN_00a56e10(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::System::FriendManager::vftable;
  in_ECX[0xe] = KAGE::EosFriendManager::vftable;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  FUN_00a57690();
  FUN_00a7f0a0();
  FUN_00aef15c(in_ECX[0x10],0x10);
  FUN_00a57690();
  FUN_00a57690();
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *in_ECX = KAGE::ManagerBase::vftable;
  return;
}

