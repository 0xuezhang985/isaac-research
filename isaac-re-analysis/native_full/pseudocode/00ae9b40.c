/* Static decompiler output; not original source. Address 0x00ae9b40 */

void FUN_00ae9b40(int *param_1)

{
  undefined **ppuVar1;
  bool bVar2;
  undefined **ppuVar3;
  DWORD dwFlsIndex;
  int iVar4;
  undefined **ppuVar5;
  int *piVar6;
  
  LOCK();
  DAT_00bf92f0 = DAT_00bf92f0 + -1;
  UNLOCK();
  FUN_00aedf10(&DAT_00c69f00,1);
  dwFlsIndex = DAT_00bf92e8;
  if (((void **)param_1[0x164] == &ExceptionList) && (param_1 != &DAT_00bf8240)) {
    if ((DAT_00bf8e10 == (void **)0x0) || (DAT_00bf8e10 == &ExceptionList)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    ppuVar5 = &PTR_DAT_00bf8880;
    if (!bVar2) {
      ppuVar5 = (undefined **)&DAT_00bf8240;
    }
    *(undefined ***)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8) = ppuVar5;
    FlsSetValue(dwFlsIndex,ppuVar5);
    ppuVar5 = *(undefined ***)(*param_1 + 0xc);
    if (ppuVar5 != (undefined **)&DAT_00bf8240) {
      ppuVar1 = *(undefined ***)(*ppuVar5 + 0x10);
      while (ppuVar3 = ppuVar1, ppuVar3 != (undefined **)0x0) {
        ppuVar1 = (undefined **)ppuVar3[0x18e];
        if (ppuVar3 != ppuVar5) {
          FUN_00ae6960(ppuVar3);
        }
      }
      if (ppuVar5 != &PTR_DAT_00bf8880) {
        FUN_00ae6510(ppuVar5);
        FUN_00aedf50(*ppuVar5 + 0x1e8);
        piVar6 = &DAT_00c6a084;
        do {
          if (*piVar6 == 0) {
            LOCK();
            iVar4 = *piVar6;
            if (iVar4 == 0) {
              *piVar6 = (int)ppuVar5;
              iVar4 = 0;
            }
            UNLOCK();
            if (iVar4 == 0) {
              return;
            }
          }
          piVar6 = piVar6 + 1;
          if (0xc6a0a3 < (int)piVar6) {
            FUN_00ae84c0(ppuVar5,0xa68,&DAT_00c69e00);
            return;
          }
        } while( true );
      }
      FUN_00aedf50(PTR_DAT_00bf8880 + 0x1e8);
      piVar6 = &DAT_00c6a084;
      do {
        if (*piVar6 != 0) {
          LOCK();
          iVar4 = *piVar6;
          *piVar6 = 0;
          UNLOCK();
          if (iVar4 != 0) {
            FUN_00ae84c0(iVar4,0xa68,&DAT_00c69e00);
          }
        }
        piVar6 = piVar6 + 1;
      } while ((int)piVar6 < 0xc6a0a4);
    }
  }
  return;
}

