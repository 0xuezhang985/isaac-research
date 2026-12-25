/* Static decompiler output; not original source. Address 0x00a73020 */

void FUN_00a73020(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0b40;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  FUN_00426980(uVar2);
  *(undefined ***)(in_ECX + 0x84) = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 0;
  if (*(int **)(in_ECX + 0x8c) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x8c) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(in_ECX + 0x88);
    }
  }
  FUN_00a28ca0();
  FUN_00a9e8c0();
  *(undefined ***)(in_ECX + 0x10) = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 1;
  if (*(int **)(in_ECX + 0x18) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x18) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(in_ECX + 0x14);
    }
  }
  ExceptionList = local_10;
  return;
}

