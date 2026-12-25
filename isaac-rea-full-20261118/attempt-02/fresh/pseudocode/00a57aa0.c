/* Static decompiler output; not original source. Address 0x00a57aa0 */

undefined4 * FUN_00a57aa0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00b12a90;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uStack_7 = 0;
  if (param_1 != param_2) {
    iVar3 = param_1 + 0xc;
    do {
      *param_3 = KAGE::System::UserProfileBase::vftable;
      param_3[1] = *(undefined4 *)(iVar3 + -8);
      *param_3 = KAGE::System::UserProfile::vftable;
      param_3[2] = KAGE::Network::Multiplayer::ConstLobby::vftable;
      param_3[3] = 0;
      param_3[4] = 0;
      local_8 = 2;
      FUN_00a288a0(iVar3);
      param_3 = param_3 + 5;
      iVar1 = iVar3 + 8;
      in_ECX = extraout_ECX;
      iVar3 = iVar3 + 0x14;
    } while (iVar1 != param_2);
  }
  local_8 = 0;
  FUN_00a57a10(in_ECX,uVar2);
  ExceptionList = local_10;
  return param_3;
}

