/* Static decompiler output; not original source. Address 0x00a84460 */

undefined4 * FUN_00a84460(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_8;
  
  cVar1 = FUN_00a84900();
  if (cVar1 == '\0') {
    param_1[1] = 0;
    *param_1 = KAGE::System::UserProfile::vftable;
    return param_1;
  }
  local_8 = 1;
  uVar2 = _EOS_LobbyDetails_GetLobbyOwner_8(*(undefined4 *)(in_ECX + 0x28),&local_8);
  FUN_00a232c0(uVar2);
  return param_1;
}

