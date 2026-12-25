/* Static decompiler output; not original source. Address 0x009c3290 */

void FUN_009c3290(void)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar2;
  undefined4 *in_ECX;
  int *piVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1360;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(in_ECX[2] + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  iVar4 = in_ECX[1];
  while (iVar4 != 0) {
    piVar3 = (int *)*in_ECX;
    iVar1 = *(int *)(*piVar3 + 8);
    if (iVar1 != 0) {
      FUN_009c2d00();
      *(undefined4 *)(iVar1 + 0xa0) = 0;
      *(undefined4 *)(iVar1 + 0xa4) = 0;
      *(undefined4 *)(iVar1 + 0x98) = 0;
      *(undefined4 *)(iVar1 + 0x9c) = 0;
      *(undefined4 *)(iVar1 + 0x90) = 0;
      *(undefined4 *)(iVar1 + 0x94) = 0;
      FID_conflict__Tidy();
      FID_conflict__Tidy();
      local_8 = 0;
      if (((*(int **)(iVar1 + 0x20) != (int *)0x0) &&
          (cVar2 = (**(code **)(**(int **)(iVar1 + 0x20) + 0xc))(), cVar2 != '\0')) &&
         (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(iVar1 + 0x1c);
      }
      local_8 = 0xffffffff;
      FUN_00aef15c(iVar1,0x148);
      *(undefined4 *)(*(int *)*in_ECX + 8) = 0;
      piVar3 = (int *)*in_ECX;
      iVar4 = in_ECX[1];
    }
    piVar3 = (int *)*piVar3;
    iVar1 = *piVar3;
    in_ECX[1] = iVar4 + -1;
    *(int *)piVar3[1] = iVar1;
    *(int *)(iVar1 + 4) = piVar3[1];
    FUN_00aef15c(piVar3,0xc);
    iVar4 = in_ECX[1];
  }
  piVar3 = in_ECX + 2;
  (**(code **)(*piVar3 + 0x10))();
  (**(code **)(*piVar3 + 8))();
  lpCriticalSection = (LPCRITICAL_SECTION)in_ECX[4];
  *piVar3 = (int)KAGE::Mutex::vftable;
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(lpCriticalSection);
    FUN_00aef15c(lpCriticalSection,0x1c);
    in_ECX[4] = 0;
  }
  *(byte *)(in_ECX + 3) = *(byte *)(in_ECX + 3) & 0xfe;
  *piVar3 = (int)KAGE::MutexBase::vftable;
  FUN_00498f80();
  ExceptionList = local_10;
  return;
}

