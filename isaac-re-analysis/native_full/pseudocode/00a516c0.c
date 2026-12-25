/* Static decompiler output; not original source. Address 0x00a516c0 */

void FUN_00a516c0(void)

{
  int *piVar1;
  LPCRITICAL_SECTION p_Var2;
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::System::LeaderboardManagerBase::vftable;
  p_Var2 = (LPCRITICAL_SECTION)in_ECX[0xb];
  in_ECX[9] = KAGE::Mutex::vftable;
  if (p_Var2 != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(p_Var2);
    FUN_00aef15c(p_Var2,0x1c);
    in_ECX[0xb] = 0;
  }
  *(byte *)(in_ECX + 10) = *(byte *)(in_ECX + 10) & 0xfe;
  in_ECX[9] = KAGE::MutexBase::vftable;
  FUN_00498f80();
  p_Var2 = (LPCRITICAL_SECTION)in_ECX[6];
  in_ECX[4] = KAGE::Mutex::vftable;
  if (p_Var2 != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(p_Var2);
    FUN_00aef15c(p_Var2,0x1c);
    in_ECX[6] = 0;
  }
  *(byte *)(in_ECX + 5) = *(byte *)(in_ECX + 5) & 0xfe;
  piVar1 = in_ECX + 2;
  in_ECX[4] = KAGE::MutexBase::vftable;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (piVar1,*(undefined4 *)(*piVar1 + 4));
  FUN_00aef15c(*piVar1,0x18);
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  *in_ECX = KAGE::ManagerBase::vftable;
  return;
}

