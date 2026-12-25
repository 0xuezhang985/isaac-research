/* Static decompiler output; not original source. Address 0x00a76ff0 */

void FUN_00a76ff0(void)

{
  code *pcVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined **local_1c;
  undefined1 local_18 [4];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1271d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar5 = 0;
  iVar4 = __RTDynamicCast(DAT_00c79a58,0,
                          &KAGE::Network::Multiplayer::ServiceBase::RTTI_Type_Descriptor,
                          &KAGE::Network::Multiplayer::ServiceEOS::RTTI_Type_Descriptor,0,
                          DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_1c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  pcVar1 = *(code **)(iVar4 + 0x60);
  uVar2 = *(undefined4 *)(iVar4 + 100);
  FUN_00a28790(uVar5);
  local_8 = 0;
  (*pcVar1)(0,&local_1c,uVar2);
  local_1c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    cVar3 = (**(code **)(*local_14 + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(local_18);
    }
  }
  FUN_00a5ffa0(&DAT_00b1a4ec);
  ExceptionList = local_10;
  return;
}

