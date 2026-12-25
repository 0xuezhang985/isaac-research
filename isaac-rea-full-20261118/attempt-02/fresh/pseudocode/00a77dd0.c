/* Static decompiler output; not original source. Address 0x00a77dd0 */

void FUN_00a77dd0(void)

{
  int *piVar1;
  int iVar2;
  LPCRITICAL_SECTION p_Var3;
  uint uVar4;
  undefined4 *in_ECX;
  int *piVar5;
  int *piVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b03a50;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar1 = in_ECX + 4;
  *in_ECX = KAGE::Network::Multiplayer::ServiceBase::vftable;
  (**(code **)(in_ECX[4] + 0xc))(0xffffffff,uVar4);
  iVar2 = in_ECX[2];
  piVar5 = in_ECX + 2;
  FUN_00a79c60(piVar5,*(undefined4 *)(iVar2 + 4));
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  in_ECX[3] = 0;
  (**(code **)(*piVar1 + 0x10))();
  FUN_00a78940();
  (**(code **)(in_ECX[9] + 8))();
  (**(code **)(in_ECX[0xe] + 8))();
  (**(code **)(*piVar1 + 8))();
  p_Var3 = (LPCRITICAL_SECTION)in_ECX[0x10];
  in_ECX[0xe] = KAGE::Mutex::vftable;
  if (p_Var3 != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(p_Var3);
    FUN_00aef15c(p_Var3,0x1c);
    in_ECX[0x10] = 0;
  }
  *(byte *)(in_ECX + 0xf) = *(byte *)(in_ECX + 0xf) & 0xfe;
  in_ECX[0xe] = KAGE::MutexBase::vftable;
  FUN_00a799d0();
  FUN_00aef15c(in_ECX[0xc],0x10);
  p_Var3 = (LPCRITICAL_SECTION)in_ECX[0xb];
  in_ECX[9] = KAGE::Mutex::vftable;
  if (p_Var3 != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(p_Var3);
    FUN_00aef15c(p_Var3,0x1c);
    in_ECX[0xb] = 0;
  }
  *(byte *)(in_ECX + 10) = *(byte *)(in_ECX + 10) & 0xfe;
  in_ECX[9] = KAGE::MutexBase::vftable;
  piVar6 = in_ECX + 7;
  FUN_00a79d10(piVar6,*(undefined4 *)(*piVar6 + 4));
  FUN_00aef15c(*piVar6,0x1c);
  p_Var3 = (LPCRITICAL_SECTION)in_ECX[6];
  *piVar1 = (int)KAGE::Mutex::vftable;
  if (p_Var3 != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(p_Var3);
    FUN_00aef15c(p_Var3,0x1c);
    in_ECX[6] = 0;
  }
  *(byte *)(in_ECX + 5) = *(byte *)(in_ECX + 5) & 0xfe;
  *piVar1 = (int)KAGE::MutexBase::vftable;
  FUN_00a79c60(piVar5,*(undefined4 *)(*piVar5 + 4));
  FUN_00aef15c(*piVar5,0x20);
  ExceptionList = local_10;
  return;
}

