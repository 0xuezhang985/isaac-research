/* Static decompiler output; not original source. Address 0x007a1020 */

int FUN_007a1020(void)

{
  int iVar1;
  int iVar2;
  int in_EDX;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  
  piVar3 = DAT_00c812a0;
  if (DAT_00c812a0 != DAT_00c812a4) {
    do {
      iVar2 = *(int *)(*piVar3 + 0x2ef8);
      if ((iVar2 == 0) || (iVar2 != in_EDX)) {
        iVar2 = FUN_007cb6e0(in_EDX);
        bVar5 = false;
        bVar4 = iVar2 == 0;
      }
      else {
        if (*(char *)(*piVar3 + 0x2ef0) != '\0') goto LAB_007a1086;
        iVar1 = FUN_007cb6e0(in_EDX);
        bVar5 = SBORROW4(iVar1,1);
        iVar2 = iVar1 + -1;
        bVar4 = iVar1 == 1;
      }
      if (!bVar4 && bVar5 == iVar2 < 0) {
LAB_007a1086:
        return *piVar3;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != DAT_00c812a4);
  }
  return 0;
}

