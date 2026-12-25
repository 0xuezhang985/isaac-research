/* Static decompiler output; not original source. Address 0x009d8d50 */

void FUN_009d8d50(void)

{
  char cVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0bd60;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009daaa0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  *(undefined ***)(in_ECX + 0x698) = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 1;
  if (*(int **)(in_ECX + 0x6a0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x6a0) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(in_ECX + 0x69c);
    }
  }
  local_8 = 2;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 3;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 300),0x114,3,FUN_00408170);
  local_8 = 4;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return;
}

