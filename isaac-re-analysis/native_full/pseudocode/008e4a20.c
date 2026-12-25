/* Static decompiler output; not original source. Address 0x008e4a20 */

void FUN_008e4a20(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afb440;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)(in_ECX + 0x240) = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 0;
  if (*(int **)(in_ECX + 0x248) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x248) + 0xc))(uVar2);
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(in_ECX + 0x244);
    }
  }
  local_8 = 1;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 2;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return;
}

