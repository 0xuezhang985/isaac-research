/* Static decompiler output; not original source. Address 0x008e24c0 */

void FUN_008e24c0(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af12a0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 0;
  if ((int *)in_ECX[2] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)in_ECX[2] + 0xc))(uVar2);
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(in_ECX + 1);
    }
  }
  ExceptionList = local_10;
  return;
}

