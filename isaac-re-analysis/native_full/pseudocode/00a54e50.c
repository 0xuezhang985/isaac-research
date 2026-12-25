/* Static decompiler output; not original source. Address 0x00a54e50 */

void FUN_00a54e50(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 local_20 [4];
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1269d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *param_1;
  local_14 = param_1[1];
  puVar2 = (undefined4 *)FUN_00a53290(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  __RTDynamicCast(*puVar2,0,&KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                  &KAGE::Network::Multiplayer::LobbySteam::RTTI_Type_Descriptor,0);
  FUN_00a52940(FUN_00a55110,0);
  local_8 = 1;
  if (local_1c != (int *)0x0) {
    cVar1 = (**(code **)(*local_1c + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(local_20);
    }
  }
  ExceptionList = local_10;
  return;
}

