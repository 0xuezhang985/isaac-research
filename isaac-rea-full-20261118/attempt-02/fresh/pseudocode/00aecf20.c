/* Static decompiler output; not original source. Address 0x00aecf20 */

void FUN_00aecf20(int param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  
  piVar7 = (int *)(param_1 + 0x58c);
  while( true ) {
    piVar3 = (int *)*piVar7;
    do {
      piVar6 = piVar3;
      if (piVar6 == (int *)0x0) {
        return;
      }
      LOCK();
      piVar3 = (int *)*piVar7;
      if (piVar6 == piVar3) {
        *piVar7 = 0;
        piVar3 = piVar6;
      }
      UNLOCK();
    } while (piVar3 != piVar6);
    bVar1 = true;
    do {
      piVar3 = (int *)*piVar6;
      cVar2 = FUN_00ae7060(piVar6);
      if (cVar2 == '\0') {
        bVar1 = false;
        iVar5 = *piVar7;
        do {
          *piVar6 = iVar5;
          LOCK();
          iVar4 = *piVar7;
          if (iVar5 == iVar4) {
            *piVar7 = (int)piVar6;
            iVar4 = iVar5;
          }
          UNLOCK();
          bVar8 = iVar4 != iVar5;
          iVar5 = iVar4;
        } while (bVar8);
      }
      piVar6 = piVar3;
    } while (piVar3 != (int *)0x0);
    if (bVar1) break;
    _Thrd_yield();
  }
  return;
}

