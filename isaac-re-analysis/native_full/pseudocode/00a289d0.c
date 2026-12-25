/* Static decompiler output; not original source. Address 0x00a289d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00a289d0(void)

{
  uint uVar1;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b11d65;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  _DAT_00c79a54 = 0;
  local_8 = 0;
  _DAT_00c79a50 = KAGE::Network::MultiplayerManagerBase::vftable;
  DAT_00c79a58 = 0;
  DAT_00c79a60 = 0;
  _DAT_00c79a64 = 0;
  _DAT_00c79a68 = 0;
  _DAT_00c79a70 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  FUN_00a28790(in_ECX);
  _DAT_00c79a70 = KAGE::Network::Multiplayer::Lobby::vftable;
  local_8._0_1_ = 1;
  DAT_00c79a7c = 0;
  FUN_00a28c20(uVar1);
  DAT_00c79aac = 0;
  DAT_00c79aa8 = KAGE::Thread::vftable;
  _DAT_00c79ab0 = 0;
  local_8._0_1_ = 3;
  _DAT_00c79ab4 = 0;
  _DAT_00c79ab8 = 0;
  _DAT_00c79ab4 = FUN_00a0f4c0(0x10);
  *(int *)_DAT_00c79ab4 = _DAT_00c79ab4;
  *(int *)(_DAT_00c79ab4 + 4) = _DAT_00c79ab4;
  local_8._0_1_ = 4;
  FUN_00a28c20();
  local_8._0_1_ = 5;
  _DAT_00c79ae4 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  FUN_00a28790(extraout_ECX);
  _DAT_00c79ae4 = KAGE::Network::Multiplayer::Lobby::vftable;
  _DAT_00c79af0 = 0;
  uRam00c79af4 = 0;
  uRam00c79af8 = 0;
  uRam00c79afc = 0;
  _DAT_00c79b00 = 0;
  DAT_00c79b08 = 0;
  DAT_00c79b0c = 0;
  _DAT_00c79b10 = 0;
  DAT_00c79b14 = 0;
  DAT_00c79b18 = 0;
  uRam00c79b1c = 0;
  _DAT_00c79b20 = 0;
  DAT_00c79b24 = 0;
  uRam00c79b28 = 0;
  uRam00c79b2c = 0;
  _DAT_00c79b30 = 0;
  _DAT_00c79b34 = 0;
  local_8._0_1_ = 8;
  FUN_00a28c20();
  local_8._0_1_ = 9;
  DAT_00c79b60 = 0;
  _DAT_00c79b64 = 0;
  DAT_00c79b60 = FUN_00a0f4c0(0x10);
  *(int *)DAT_00c79b60 = DAT_00c79b60;
  *(int *)(DAT_00c79b60 + 4) = DAT_00c79b60;
  local_8._0_1_ = 10;
  _DAT_00c79b68 = 0;
  _DAT_00c79b6c = 0;
  _DAT_00c79b68 = FUN_00a0f4c0(0x10);
  *(int *)_DAT_00c79b68 = _DAT_00c79b68;
  *(int *)(_DAT_00c79b68 + 4) = _DAT_00c79b68;
  local_8 = CONCAT31(local_8._1_3_,0xb);
  _DAT_00c79b70 = 0;
  _DAT_00c79b74 = 0;
  _DAT_00c79b70 = FUN_00a0f4c0(0x10);
  *(int *)_DAT_00c79b70 = _DAT_00c79b70;
  *(int *)(_DAT_00c79b70 + 4) = _DAT_00c79b70;
  ExceptionList = local_10;
  return &DAT_00c79a50;
}

