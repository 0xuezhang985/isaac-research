/* Static decompiler output; not original source. Address 0x009be6b0 */

int FUN_009be6b0(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  int *piVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  
  iVar6 = 0;
  piVar5 = (int *)*in_ECX;
  do {
    if (piVar5 == (int *)in_ECX[1]) {
      return iVar6;
    }
    iVar4 = *(int *)(*piVar5 + 0x2ef8);
    if ((iVar4 == 0) || (iVar4 != param_1)) {
      iVar4 = FUN_007cb6e0(param_1);
      bVar8 = false;
      bVar7 = iVar4 == 0;
LAB_009be708:
      bVar8 = bVar8 == iVar4 < 0;
      bVar1 = !bVar7 && bVar8;
      cVar2 = FUN_007706e0(0x1b7,0);
      if (!bVar7 && bVar8) goto LAB_009be71d;
    }
    else {
      if (*(char *)(*piVar5 + 0x2ef0) == '\0') {
        iVar3 = FUN_007cb6e0(param_1);
        bVar8 = SBORROW4(iVar3,1);
        iVar4 = iVar3 + -1;
        bVar7 = iVar3 == 1;
        goto LAB_009be708;
      }
      bVar1 = true;
      cVar2 = FUN_007706e0(0x1b7,0);
LAB_009be71d:
      if (cVar2 != '\0') {
        return *piVar5;
      }
    }
    if ((iVar6 == 0) && (bVar1)) {
      iVar6 = *piVar5;
    }
    piVar5 = piVar5 + 1;
  } while( true );
}

