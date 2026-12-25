/* Static decompiler output; not original source. Address 0x008e2a40 */

void FUN_008e2a40(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1380;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)*in_ECX;
  *(undefined4 *)puVar1[1] = 0;
  puVar1 = (undefined4 *)*puVar1;
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    puVar1[4] = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 0;
    if ((((int *)puVar1[6] != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)puVar1[6] + 0xc))(uVar4), cVar3 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(puVar1 + 5);
    }
    local_8 = 0xffffffff;
    puVar1[2] = KAGE::System::UserProfileBase::vftable;
    FUN_00aef15c(puVar1,0x1c);
    puVar1 = puVar2;
  }
  FUN_00aef15c(*in_ECX,0x1c);
  ExceptionList = local_10;
  return;
}

