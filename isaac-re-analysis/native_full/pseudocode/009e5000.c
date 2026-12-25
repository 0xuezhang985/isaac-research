/* Static decompiler output; not original source. Address 0x009e5000 */

int FUN_009e5000(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  int in_ECX;
  
  piVar4 = DAT_00c71678;
  if ((DAT_00c71678 != (int *)0x0) && (*DAT_00c71678 != 0)) {
    if (DAT_00c71678[0x60c3] == 2) {
      return 0x19;
    }
    iVar1 = DAT_00c71678[0x60c0];
    piVar2 = *(int **)(iVar1 + 4);
    uVar3 = piVar2[0x11];
    if ((uVar3 >> 10 & 1) != 0) {
      return 0x18;
    }
    if (*piVar2 == -0x14) {
      return 0x1a;
    }
    if (*piVar2 == -0xd) {
      return 0x1b;
    }
    if (piVar2[2] == -0xc) {
      return 0x1c;
    }
    if ((*DAT_00c71678 != 0xd) || (DAT_00c71678[1] != 1)) {
      switch(*(undefined4 *)(iVar1 + 8)) {
      case 2:
        return 9;
      case 3:
        return 0xb;
      case 4:
        return 0x12;
      case 5:
        goto switchD_009e50ae_caseD_5;
      case 6:
        return 3;
      case 7:
        return 0x14;
      case 8:
        return 0x15;
      case 9:
        return 4;
      case 10:
        return 0xd;
      case 0xb:
        return 0xe;
      case 0xc:
        return 0x10;
      case 0xd:
        return 0x11;
      case 0xe:
        return 5;
      case 0xf:
        return 6;
      case 0x10:
        return 0x16;
      case 0x11:
        return 0xc;
      case 0x12:
        return 8;
      case 0x13:
        return 7;
      case 0x14:
        return 0x13;
      case 0x15:
        return 0xf;
      case 0x16:
        return 10;
      default:
        if (DAT_00c71678[0x9961] != 0) {
          return 0x1f;
        }
        cVar5 = FUN_006f8120();
        if (cVar5 != '\0') {
          if ((*(int *)(iVar1 + 0x723c) == -1) && ((uVar3 & 1) != 0)) {
            return 0x20;
          }
          iVar1 = piVar4[0x9a72];
          uVar3 = piVar4[0x60cd];
          if (uVar3 == (iVar1 == 3) + 0xb) {
            return 0x23;
          }
          return 0x22 - (uint)(uVar3 < (iVar1 == 3) + 9);
        }
        return 0;
      case 0x18:
        return 0x17;
      }
    }
    if ((uVar3 & 1) == 0) {
      return (*(int *)(iVar1 + 8) == 0x10) + 0x1d;
    }
  }
  return in_ECX;
switchD_009e50ae_caseD_5:
  iVar1 = *(int *)(iVar1 + 0x1bb0);
  if (iVar1 == 0x37) {
    return 1;
  }
  if ((iVar1 != 0x3e) && (iVar1 != 0x47)) {
    return 2;
  }
  return 0x24;
}

