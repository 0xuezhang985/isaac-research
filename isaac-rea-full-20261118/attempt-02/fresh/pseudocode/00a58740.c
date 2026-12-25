/* Static decompiler output; not original source. Address 0x00a58740 */

void FUN_00a58740(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12b93;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = KAGE::Network::Multiplayer::ConnectionBase::vftable;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[3] = KAGE::System::UserProfileBase::vftable;
  iVar2 = FUN_00a23ae0(uVar1);
  in_ECX[4] = iVar2;
  local_8 = 0;
  in_ECX[3] = KAGE::System::UserProfile::vftable;
  if (((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0 || *(int *)(iVar2 + 0xc) != 0)) &&
     (*(int *)(iVar2 + 0x14) == 0)) {
    FUN_00a23610();
  }
  local_8 = 1;
  *(undefined2 *)(in_ECX + 5) = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 1;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  iVar2 = FUN_00a0f4c0(0x30);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  in_ECX[0xb] = iVar2;
  local_8 = CONCAT31(local_8._1_3_,2);
  in_ECX[0xd] = 1;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  iVar2 = FUN_00a0f4c0(0x30);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  in_ECX[0xe] = iVar2;
  *(byte *)(in_ECX + 2) = *(byte *)(in_ECX + 2) | 1;
  ExceptionList = local_10;
  return;
}

