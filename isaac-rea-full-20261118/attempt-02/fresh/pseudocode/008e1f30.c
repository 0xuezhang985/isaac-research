/* Static decompiler output; not original source. Address 0x008e1f30 */

void FUN_008e1f30(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  in_ECX[2] = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 0;
  if ((int *)in_ECX[4] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)in_ECX[4] + 0xc))(uVar2);
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(in_ECX + 3);
    }
  }
  *in_ECX = KAGE::System::UserProfileBase::vftable;
  ExceptionList = local_10;
  return;
}

