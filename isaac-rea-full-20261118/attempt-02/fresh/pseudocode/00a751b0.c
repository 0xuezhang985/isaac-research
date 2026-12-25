/* Static decompiler output; not original source. Address 0x00a751b0 */

void FUN_00a751b0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::Network::Multiplayer::ServiceSteam::vftable;
  in_ECX[0x26] = CCallbackImpl<32>::vftable;
  if ((*(byte *)(in_ECX + 0x27) & 1) != 0) {
    SteamAPI_UnregisterCallback(in_ECX + 0x26);
  }
  in_ECX[0x1e] = CCallResult<KAGE::Network::Multiplayer::ServiceSteam,LobbyEnter_t>::vftable;
  if (in_ECX[0x22] != 0 || in_ECX[0x23] != 0) {
    SteamAPI_UnregisterCallResult(in_ECX + 0x1e,in_ECX[0x22],in_ECX[0x23]);
    in_ECX[0x22] = 0;
    in_ECX[0x23] = 0;
  }
  in_ECX[0x16] = CCallResult<KAGE::Network::Multiplayer::ServiceSteam,LobbyCreated_t>::vftable;
  if (in_ECX[0x1a] != 0 || in_ECX[0x1b] != 0) {
    SteamAPI_UnregisterCallResult(in_ECX + 0x16,in_ECX[0x1a],in_ECX[0x1b]);
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
  }
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  FUN_00a77dd0();
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

