/* Static decompiler output; not original source. Address 0x00aecf90 */

undefined1 FUN_00aecf90(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  
  piVar6 = (int *)(param_1 + 0x58c);
  piVar2 = (int *)*piVar6;
  do {
    piVar5 = piVar2;
    if (piVar5 == (int *)0x0) {
      return 1;
    }
    LOCK();
    piVar2 = (int *)*piVar6;
    if (piVar5 == piVar2) {
      *piVar6 = 0;
      piVar2 = piVar5;
    }
    UNLOCK();
  } while (piVar2 != piVar5);
  param_1._3_1_ = 1;
  do {
    piVar2 = (int *)*piVar5;
    cVar1 = FUN_00ae7060(piVar5);
    if (cVar1 == '\0') {
      iVar4 = *piVar6;
      do {
        *piVar5 = iVar4;
        LOCK();
        iVar3 = *piVar6;
        if (iVar4 == iVar3) {
          *piVar6 = (int)piVar5;
          iVar3 = iVar4;
        }
        UNLOCK();
        bVar7 = iVar3 != iVar4;
        param_1._3_1_ = 0;
        iVar4 = iVar3;
      } while (bVar7);
    }
    piVar5 = piVar2;
  } while (piVar2 != (int *)0x0);
  return param_1._3_1_;
}

