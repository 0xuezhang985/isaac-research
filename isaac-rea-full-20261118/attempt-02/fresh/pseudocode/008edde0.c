/* Static decompiler output; not original source. Address 0x008edde0 */

int FUN_008edde0(int param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  iVar6 = 0;
  do {
    piVar3 = (int *)FUN_008eded0(iVar5);
    if (piVar3 == (int *)0x0) {
LAB_008ede0d:
      bVar1 = false;
    }
    else {
      cVar2 = (**(code **)(*piVar3 + 0x14))();
      if (cVar2 == '\0') goto LAB_008ede0d;
      bVar1 = true;
    }
    iVar4 = iVar5 + 1;
    if (!bVar1) {
      iVar4 = iVar5;
    }
    if (iVar4 == param_1) {
      return iVar6;
    }
    iVar6 = iVar6 + 1;
    iVar5 = iVar4 + 1;
    if (2 < iVar6) {
      return -1;
    }
  } while( true );
}

