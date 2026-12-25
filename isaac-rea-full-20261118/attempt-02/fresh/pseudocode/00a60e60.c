/* Static decompiler output; not original source. Address 0x00a60e60 */

void FUN_00a60e60(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::Network::Manager::vftable;
  in_ECX[7] = CCallbackImpl<2572>::vftable;
  if ((*(byte *)(in_ECX + 8) & 1) != 0) {
    SteamAPI_UnregisterCallback(in_ECX + 7);
  }
  *in_ECX = KAGE::Network::ManagerBase::vftable;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  FUN_00a1a500();
  FUN_00aef15c(in_ECX[2],0x10);
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  *in_ECX = KAGE::ManagerBase::vftable;
  return;
}

