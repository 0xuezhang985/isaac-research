/* Static decompiler output; not original source. Address 0x00aaba40 */

void FUN_00aaba40(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::System::UgcManager::vftable;
  in_ECX[0x18] = CCallResult<KAGE::System::UgcManager,LeaderboardUGCSet_t>::vftable;
  if (in_ECX[0x1c] != 0 || in_ECX[0x1d] != 0) {
    SteamAPI_UnregisterCallResult(in_ECX + 0x18,in_ECX[0x1c],in_ECX[0x1d]);
    in_ECX[0x1c] = 0;
    in_ECX[0x1d] = 0;
  }
  in_ECX[0x10] = CCallResult<KAGE::System::UgcManager,RemoteStorageDownloadUGCResult_t>::vftable;
  if (in_ECX[0x14] != 0 || in_ECX[0x15] != 0) {
    SteamAPI_UnregisterCallResult(in_ECX + 0x10,in_ECX[0x14],in_ECX[0x15]);
    in_ECX[0x14] = 0;
    in_ECX[0x15] = 0;
  }
  in_ECX[8] = CCallResult<KAGE::System::UgcManager,RemoteStorageFileShareResult_t>::vftable;
  if (in_ECX[0xc] != 0 || in_ECX[0xd] != 0) {
    SteamAPI_UnregisterCallResult(in_ECX + 8,in_ECX[0xc],in_ECX[0xd]);
    in_ECX[0xc] = 0;
    in_ECX[0xd] = 0;
  }
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *in_ECX = KAGE::ManagerBase::vftable;
  return;
}

