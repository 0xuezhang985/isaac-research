/* Static decompiler output; not original source. Address 0x00a540b0 */

void FUN_00a540b0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::Network::MultiplayerManager::vftable;
  in_ECX[0x5d] = CCallbackImpl<24>::vftable;
  if ((*(byte *)(in_ECX + 0x5e) & 1) != 0) {
    SteamAPI_UnregisterCallback(in_ECX + 0x5d);
  }
  in_ECX[0x58] = CCallbackImpl<16>::vftable;
  if ((*(byte *)(in_ECX + 0x59) & 1) != 0) {
    SteamAPI_UnregisterCallback(in_ECX + 0x58);
  }
  in_ECX[0x50] = CCallResult<KAGE::Network::MultiplayerManager,LobbyMatchList_t>::vftable;
  if (in_ECX[0x54] != 0 || in_ECX[0x55] != 0) {
    SteamAPI_UnregisterCallResult(in_ECX + 0x50,in_ECX[0x54],in_ECX[0x55]);
    in_ECX[0x54] = 0;
    in_ECX[0x55] = 0;
  }
  FUN_00a553c0();
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  FUN_00a28d60();
  return;
}

