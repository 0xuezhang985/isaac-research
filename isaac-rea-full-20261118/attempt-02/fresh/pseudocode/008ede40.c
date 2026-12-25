/* Static decompiler output; not original source. Address 0x008ede40 */

int FUN_008ede40(int param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  
  piVar3 = (int *)FUN_008eded0(param_1);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x14))();
    if (cVar2 != '\0') {
      return in_ECX + 0x10;
    }
  }
  iVar5 = 0;
  uVar6 = 0;
  do {
    piVar3 = (int *)FUN_008eded0(iVar5);
    if (piVar3 == (int *)0x0) {
LAB_008ede8d:
      bVar1 = false;
    }
    else {
      cVar2 = (**(code **)(*piVar3 + 0x14))();
      if (cVar2 == '\0') goto LAB_008ede8d;
      bVar1 = true;
    }
    iVar4 = iVar5 + 1;
    if (!bVar1) {
      iVar4 = iVar5;
    }
    if (iVar4 == param_1) {
      return uVar6 * 0x114 + 0x124 + in_ECX;
    }
    uVar6 = uVar6 + 1;
    iVar5 = iVar4 + 1;
    if (2 < uVar6) {
      return 0;
    }
  } while( true );
}

