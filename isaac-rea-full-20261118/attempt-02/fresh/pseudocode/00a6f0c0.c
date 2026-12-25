/* Static decompiler output; not original source. Address 0x00a6f0c0 */

void FUN_00a6f0c0(void)

{
  undefined4 *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *in_ECX;
  int *piVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b10960;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = KAGE::Memory::HeapBase::vftable;
  piVar4 = (int *)in_ECX[7];
  piVar5 = (int *)*piVar4;
  if (piVar5 != piVar4) {
    do {
      if (piVar5[2] != 0) {
        FUN_00aef15c(piVar5[2],0x1098,uVar3);
        piVar5[2] = 0;
      }
      piVar5 = (int *)*piVar5;
      piVar4 = (int *)in_ECX[7];
    } while (piVar5 != piVar4);
  }
  *(undefined4 *)piVar4[1] = 0;
  puVar2 = (undefined4 *)*piVar4;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00aef15c(puVar2,0xc,uVar3);
    puVar2 = puVar1;
  }
  *(undefined4 *)in_ECX[7] = in_ECX[7];
  *(undefined4 *)(in_ECX[7] + 4) = in_ECX[7];
  in_ECX[8] = 0;
  in_ECX[2] = 0xffffffff;
  (**(code **)(in_ECX[4] + 8))();
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  FUN_0042c780();
  FUN_00498f80();
  lpCriticalSection = (LPCRITICAL_SECTION)in_ECX[6];
  in_ECX[4] = KAGE::Mutex::vftable;
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(lpCriticalSection);
    FUN_00aef15c(lpCriticalSection,0x1c);
    in_ECX[6] = 0;
  }
  *(byte *)(in_ECX + 5) = *(byte *)(in_ECX + 5) & 0xfe;
  in_ECX[4] = KAGE::MutexBase::vftable;
  ExceptionList = local_10;
  return;
}

