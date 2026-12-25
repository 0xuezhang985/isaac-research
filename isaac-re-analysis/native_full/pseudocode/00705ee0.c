/* Static decompiler output; not original source. Address 0x00705ee0 */

void FUN_00705ee0(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  piVar2 = DAT_00c71678;
  if (((*(char *)((int)DAT_00c71678 + 0x269ea) == '\0') &&
      (*(char *)((int)DAT_00c71678 + 0x269eb) == '\0')) && ((char)DAT_00c71678[0x1a35c] == '\0')) {
    iVar7 = DAT_00c71678[0x19dab];
    bVar1 = false;
    iVar5 = 0;
    if ((-1 < iVar7) && (piVar3 = DAT_00c71678 + iVar7 * 0x8198 + 0x9a7b, (char)*piVar3 != '\0')) {
      if ((piVar3[0x6748] == DAT_00c71678[0x60c1]) && (piVar3[0x3a] == *DAT_00c71678)) {
        bVar1 = true;
        iVar5 = iVar7;
        if (-1 < param_1) {
          if (param_1 == piVar3[0x7f8b]) {
            return;
          }
          if ((-1 < piVar3[0x7f8b]) && ((uint)(DAT_00c71678[0x993e] - piVar3[0x7f8c]) < 0xf)) {
            return;
          }
        }
      }
      else {
        iVar5 = 1 - iVar7;
        piVar3[0x6755] = DAT_00c71678[0x60c6];
      }
    }
    piVar2[0x19dab] = iVar5;
    *(undefined1 *)((int)piVar2 + 0x269ea) = 1;
    piVar3 = piVar2 + iVar5 * 0x8198 + 0x9a7b;
    iVar7 = piVar3[0x12];
    FUN_006f9000(piVar3 + 1);
    if (bVar1) {
      piVar3[0x12] = iVar7;
    }
    iVar7 = DAT_00c7169c;
    piVar4 = piVar3 + 0x7f8d;
    *(undefined1 *)piVar3 = 1;
    piVar6 = (int *)(iVar7 + 0x2d0);
    piVar3[0x7f8b] = param_1;
    piVar3[0x7f8c] = piVar2[0x993e];
    iVar7 = 0x20b;
    do {
      iVar5 = *piVar6;
      piVar6 = piVar6 + 1;
      *piVar4 = iVar5;
      piVar4 = piVar4 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    *(undefined1 *)((int)piVar2 + 0x269ea) = 0;
  }
  return;
}

