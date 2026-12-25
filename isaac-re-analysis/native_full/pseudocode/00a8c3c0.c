/* Static decompiler output; not original source. Address 0x00a8c3c0 */

void FUN_00a8c3c0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::System::Manager::vftable;
  in_ECX[0xc] = CCallbackImpl<16>::vftable;
  if ((*(byte *)(in_ECX + 0xd) & 1) != 0) {
    SteamAPI_UnregisterCallback(in_ECX + 0xc);
  }
  *in_ECX = KAGE::System::ManagerBase::vftable;
  FUN_00a1a500();
  FUN_00aef15c(in_ECX[9],0x10);
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  *in_ECX = KAGE::ManagerBase::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

