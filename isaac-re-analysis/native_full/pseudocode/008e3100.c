/* Static decompiler output; not original source. Address 0x008e3100 */

void FUN_008e3100(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  int in_EDX;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (in_ECX != in_EDX) {
    iVar4 = in_ECX + 0xc;
    do {
      *(undefined ***)(iVar4 + -4) = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_8 = 0;
      if (*(int **)(iVar4 + 4) != (int *)0x0) {
        cVar2 = (**(code **)(**(int **)(iVar4 + 4) + 0xc))(uVar3);
        if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
          (*DAT_00c7f60c)(iVar4);
        }
      }
      *(undefined ***)(iVar4 + -0xc) = KAGE::System::UserProfileBase::vftable;
      iVar1 = iVar4 + 0x14;
      iVar4 = iVar4 + 0x20;
    } while (iVar1 != in_EDX);
  }
  ExceptionList = local_10;
  return;
}

