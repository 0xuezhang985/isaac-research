/* Static decompiler output; not original source. Address 0x00a73aa0 */

void FUN_00a73aa0(byte param_1)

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
  *in_ECX = KAGE::Network::Multiplayer::ServiceLocalhost::vftable;
  in_ECX[0x1a] = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 0;
  if ((int *)in_ECX[0x1c] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)in_ECX[0x1c] + 0xc))(uVar2);
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(in_ECX + 0x1b);
    }
  }
  FUN_00a553c0();
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  FUN_00a77dd0();
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

