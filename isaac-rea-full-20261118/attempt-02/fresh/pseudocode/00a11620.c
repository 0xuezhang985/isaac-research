/* Static decompiler output; not original source. Address 0x00a11620 */

void FUN_00a11620(void)

{
  int *piVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar3;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b10960;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = KAGE::Graphics::ImageManager::vftable;
  if ((*(byte *)(in_ECX + 1) & 1) != 0) {
    iVar2 = in_ECX[2];
    DAT_00c7163c = 0;
    FUN_00415800(in_ECX + 2,*(undefined4 *)(iVar2 + 4));
    *(int *)(iVar2 + 4) = iVar2;
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 8) = iVar2;
    in_ECX[3] = 0;
    (**(code **)(in_ECX[4] + 8))();
    in_ECX[1] = in_ECX[1] & 0xfffffffe;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)in_ECX[6];
  in_ECX[4] = KAGE::Mutex::vftable;
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(lpCriticalSection);
    FUN_00aef15c(lpCriticalSection,0x1c);
    in_ECX[6] = 0;
  }
  *(byte *)(in_ECX + 5) = *(byte *)(in_ECX + 5) & 0xfe;
  piVar1 = in_ECX + 2;
  in_ECX[4] = KAGE::MutexBase::vftable;
  FUN_00415800(piVar1,*(undefined4 *)(*piVar1 + 4));
  FUN_00aef15c(*piVar1,0x1c,uVar3);
  *in_ECX = KAGE::ManagerBase::vftable;
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  ExceptionList = local_10;
  return;
}

