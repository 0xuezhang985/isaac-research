/* Static decompiler output; not original source. Address 0x00a282c0 */

void FUN_00a282c0(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined1 local_20 [4];
  int *local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b11c08;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = KAGE::Network::Multiplayer::ConstLobby::vftable;
  FUN_00a28790(in_ECX);
  local_8 = 0;
  uVar3 = FUN_00a71f00(uVar2);
  local_8._0_1_ = 1;
  FUN_00a288a0(uVar3);
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_1c != (int *)0x0) {
    cVar1 = (**(code **)(*local_1c + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(local_20);
    }
  }
  ExceptionList = local_10;
  return;
}

