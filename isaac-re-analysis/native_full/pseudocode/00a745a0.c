/* Static decompiler output; not original source. Address 0x00a745a0 */

void FUN_00a745a0(undefined4 param_1,undefined1 param_2,code *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  TypeDescriptor *pTVar3;
  undefined4 uVar4;
  undefined1 local_28 [4];
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13b45;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    local_20 = 0;
  }
  else if (DAT_00c73694 == 0x60001) {
    local_20 = *(undefined4 *)(DAT_00c7999c + 0x2b4);
  }
  else {
    FUN_00a69f60(0x1000e,"Win32: Platform not initialized",DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    local_20 = 0;
  }
  local_1c = 0xfefefefe;
  FUN_00a9f180();
  uVar4 = 0;
  pTVar3 = &KAGE::Network::Multiplayer::LobbyLocalhost::RTTI_Type_Descriptor;
  local_8 = 0;
  iVar2 = __RTDynamicCast(local_18,0,
                          &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                          &KAGE::Network::Multiplayer::LobbyLocalhost::RTTI_Type_Descriptor,0);
  *(undefined4 *)(iVar2 + 0x30) = param_1;
  iVar2 = __RTDynamicCast(local_18,0,
                          &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                          &KAGE::Network::Multiplayer::LobbyLocalhost::RTTI_Type_Descriptor,0);
  *(undefined1 *)(iVar2 + 0x2c) = param_2;
  FUN_00a28840(&local_18);
  iVar2 = FUN_00a28360(pTVar3,uVar4);
  local_8._0_1_ = 1;
  FUN_00a288a0(iVar2 + 4);
  local_8._0_1_ = 2;
  if (local_24 != (int *)0x0) {
    cVar1 = (**(code **)(*local_24 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(local_28);
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  (*param_3)(0,in_ECX + 0x68,param_4);
  local_8 = 3;
  if (local_14 != (int *)0x0) {
    cVar1 = (**(code **)(*local_14 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_18);
    }
  }
  ExceptionList = local_10;
  return;
}

