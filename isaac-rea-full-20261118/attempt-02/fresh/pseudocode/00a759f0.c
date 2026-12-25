/* Static decompiler output; not original source. Address 0x00a759f0 */

void FUN_00a759f0(undefined4 *param_1,char param_2)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  undefined1 local_24 [4];
  int *local_20;
  undefined **local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13d6d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = 0;
  if (param_2 != '\0') {
    iVar4 = 0x12;
  }
  switch(*param_1) {
  case 2:
    iVar4 = 0x12;
    break;
  case 3:
    iVar4 = 3;
    break;
  default:
    _param_2 = *(code **)(in_ECX + 0x48);
    if (iVar4 != 0) goto LAB_00a75a51;
    FUN_00a53290(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    local_8 = iVar4;
    __RTDynamicCast(local_18,0,&KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                    &KAGE::Network::Multiplayer::LobbySteam::RTTI_Type_Descriptor,0);
    FUN_00a71c40();
    pTVar5 = &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor;
    piVar3 = (int *)__RTDynamicCast(local_18,0,
                                    &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor
                                    ,&KAGE::Network::Multiplayer::LobbySteam::RTTI_Type_Descriptor,0
                                   );
    uVar6 = 0xa75b50;
    (**(code **)(*piVar3 + 0x38))(*(undefined4 *)(in_ECX + 0x44));
    uVar1 = *(undefined4 *)(in_ECX + 0x4c);
    FUN_00a28840(&local_18);
    uVar6 = FUN_00a28360(pTVar5,uVar6);
    local_8._0_1_ = 1;
    (*_param_2)(0,uVar6,uVar1);
    local_8 = CONCAT31(local_8._1_3_,2);
    if (((local_20 != (int *)0x0) && (cVar2 = (**(code **)(*local_20 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(local_24);
    }
    local_8 = 3;
    if ((local_14 == (int *)0x0) || (cVar2 = (**(code **)(*local_14 + 0xc))(), cVar2 == '\0'))
    goto LAB_00a75aa9;
    goto joined_r0x00a75bcd;
  case 0xf:
    iVar4 = 6;
    break;
  case 0x10:
    iVar4 = 5;
    break;
  case 0x19:
    iVar4 = 9;
  }
  _param_2 = *(code **)(in_ECX + 0x48);
LAB_00a75a51:
  uVar1 = *(undefined4 *)(in_ECX + 0x4c);
  local_1c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  FUN_00a28790(in_ECX);
  local_8 = 4;
  (*_param_2)(iVar4,&local_1c,uVar1);
  local_1c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 5;
  if ((local_14 != (int *)0x0) && (cVar2 = (**(code **)(*local_14 + 0xc))(), cVar2 != '\0')) {
joined_r0x00a75bcd:
    if (DAT_00c7f60c != (code *)0x0) {
      (*DAT_00c7f60c)(&local_18);
    }
  }
LAB_00a75aa9:
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  ExceptionList = local_10;
  return;
}

