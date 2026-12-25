/* Static decompiler output; not original source. Address 0x00a51570 */

void FUN_00a51570(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_7;
  in_ECX[3] = param_8;
  in_ECX[0x28] = param_3;
  in_ECX[0x29] = param_4;
  in_ECX[0x2a] = param_5;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = CCallResult<KAGE::System::LeaderboardTaskPlatformData,LeaderboardFindResult_t>::
              vftable;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[8] = 0x450;
  *(undefined1 *)(in_ECX + 0xf) = 0;
  in_ECX[0xe] = CCallResult<KAGE::System::LeaderboardTaskPlatformData,LeaderboardScoreUploaded_t>::
                vftable;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x10] = 0x452;
  *(undefined1 *)(in_ECX + 0x17) = 0;
  in_ECX[0x16] = CCallResult<KAGE::System::LeaderboardTaskPlatformData,LeaderboardScoresDownloaded_t>
                 ::vftable;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x18] = 0x451;
  *(undefined1 *)(in_ECX + 0x1f) = 0;
  in_ECX[0x1e] = CCallResult<KAGE::System::LeaderboardTaskPlatformData,LeaderboardUGCSet_t>::vftable
  ;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x20] = 0x457;
  in_ECX[0x26] = 0;
  in_ECX[0x2b] = param_6;
  return;
}

