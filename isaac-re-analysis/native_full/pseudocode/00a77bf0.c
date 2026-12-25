/* Static decompiler output; not original source. Address 0x00a77bf0 */

void FUN_00a77bf0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b140a7;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = KAGE::Network::Multiplayer::ServiceBase::vftable;
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  iVar2 = FUN_00a0f4c0(0x20,uVar1);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  in_ECX[2] = iVar2;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[4] = KAGE::Mutex::vftable;
  in_ECX[6] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  iVar2 = FUN_00a0f4c0(0x1c);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  in_ECX[7] = iVar2;
  *(undefined1 *)(in_ECX + 10) = 0;
  in_ECX[9] = KAGE::Mutex::vftable;
  in_ECX[0xb] = 0;
  local_8._0_1_ = 3;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  iVar2 = FUN_00a0f4c0(0x10);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  in_ECX[0xc] = iVar2;
  *(undefined1 *)(in_ECX + 0xf) = 0;
  in_ECX[0xe] = KAGE::Mutex::vftable;
  in_ECX[0x10] = 0;
  local_8 = CONCAT31(local_8._1_3_,5);
  DAT_00c7f070 = FUN_00a79280;
  if (*(code **)(in_ECX[4] + 4) == FUN_00a15770) {
    FUN_00a15770();
  }
  else {
    (**(code **)(in_ECX[4] + 4))();
  }
  if (*(code **)(in_ECX[9] + 4) == FUN_00a15770) {
    FUN_00a15770();
  }
  else {
    (**(code **)(in_ECX[9] + 4))();
  }
  if (*(code **)(in_ECX[0xe] + 4) == FUN_00a15770) {
    FUN_00a15770();
    ExceptionList = local_10;
    return;
  }
  (**(code **)(in_ECX[0xe] + 4))();
  ExceptionList = local_10;
  return;
}

