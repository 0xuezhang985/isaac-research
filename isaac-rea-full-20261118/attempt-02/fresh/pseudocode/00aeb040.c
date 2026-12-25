/* Static decompiler output; not original source. Address 0x00aeb040 */

int FUN_00aeb040(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0x400;
  if ((char)param_2 != '\0') {
    iVar5 = 0x4000;
    FUN_00aeb4d0();
  }
  do {
    iVar5 = iVar5 + -1;
    iVar2 = FUN_00aeb450();
    if (iVar2 == 0) {
      return 0;
    }
    FUN_00aeb7b0(iVar2,0,0,param_3);
    if (*(int *)(iVar2 + 0x50) == 0) {
      iVar2 = FUN_00aec3c0(iVar2,param_1,0,0,param_3);
    }
    else {
      FUN_00aebb90(iVar2,param_2,*(undefined4 *)(param_3 + 0x1c0));
      iVar4 = DAT_00c71180;
      do {
        *(int *)(iVar2 + 0x40) = iVar4;
        LOCK();
        iVar3 = iVar4;
        iVar1 = iVar2;
        if (iVar4 != DAT_00c71180) {
          iVar3 = DAT_00c71180;
          iVar1 = DAT_00c71180;
        }
        DAT_00c71180 = iVar1;
        UNLOCK();
        bVar6 = iVar3 != iVar4;
        iVar4 = iVar3;
      } while (bVar6);
      LOCK();
      UNLOCK();
      iVar2 = DAT_00c71240;
      DAT_00c71240 = DAT_00c71240 + 1;
    }
  } while (0 < iVar5);
  return iVar2;
}

