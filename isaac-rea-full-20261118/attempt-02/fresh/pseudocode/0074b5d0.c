/* Static decompiler output; not original source. Address 0x0074b5d0 */

undefined4 FUN_0074b5d0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int *in_ECX;
  int iVar10;
  
  uVar1 = DAT_00c71678[0x9954];
  iVar2 = *DAT_00c71678;
  uVar3 = in_ECX[3];
  uVar6 = FUN_006f9400();
  uVar7 = FUN_006f95a0();
  iVar10 = iVar2 + 1;
  if ((~uVar7 & (uVar6 | uVar1 | uVar3) & 2) == 0) {
    iVar10 = iVar2;
  }
  cVar5 = FUN_0074ef70();
  if ((cVar5 == '\0') || (in_ECX[0x60c3] != 1)) {
    if (((char)in_ECX[0x60e8] == '\0') &&
       ((((iVar8 = in_ECX[0x60c0], iVar8 != 0 && (*(int *)(iVar8 + 8) == 5)) &&
         (*(int *)(*(int *)(*(int *)(iVar8 + 4) + 0x10) + 0x10) == 0x59)) &&
        (cVar5 = FUN_0074ea50(), cVar5 != '\0')))) {
      return 0;
    }
    piVar4 = DAT_00c71678;
    if (((5 < *in_ECX - 1U) || ((DAT_00c71678[0x9953] & 0x10000U) == 0)) &&
       ((iVar8 = FUN_00706940(), *(int *)(iVar8 + 0x80) != 2 ||
        ((((in_ECX[1] == 4 || (in_ECX[1] == 5)) &&
          ((iVar10 == 1 || (((iVar10 == 3 || (iVar10 == 5)) || (iVar10 == 7)))))) ||
         ((in_ECX[0x60c1] == -10 || (piVar4[0x9961] == 0x2c)))))))) {
      iVar10 = piVar4[0x9a72];
      if ((iVar10 == 2) || (iVar10 == 3)) {
        uVar9 = FUN_0074b710();
        return uVar9;
      }
      cVar5 = FUN_0074b710();
      if (cVar5 != '\0') {
        if (iVar2 < 8) {
          return 1;
        }
        if ((iVar2 == 8) && (cVar5 = FUN_0074b830(10,0), cVar5 != '\0')) {
          return 1;
        }
      }
    }
  }
  return 0;
}

