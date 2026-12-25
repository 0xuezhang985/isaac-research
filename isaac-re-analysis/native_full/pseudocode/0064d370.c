/* Static decompiler output; not original source. Address 0x0064d370 */

int FUN_0064d370(void)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  
  piVar10 = DAT_00c71678;
  if ((DAT_00c71678[0x9a72] == 2) || (bVar2 = false, DAT_00c71678[0x9a72] == 3)) {
    bVar2 = true;
  }
  iVar6 = *DAT_00c71678;
  if ((DAT_00c71678[1] == 4) || (bVar3 = false, DAT_00c71678[1] == 5)) {
    bVar3 = true;
  }
  if ((((iVar6 == 1) || (iVar6 == 3)) || (iVar6 == 5)) || (iVar6 == 7)) {
    uVar9 = DAT_00c71678[0x9954];
    uVar1 = DAT_00c71678[3];
    uVar4 = FUN_006f9400();
    uVar5 = FUN_006f95a0();
    if ((~uVar5 & (uVar4 | uVar9 | uVar1) & 2) != 0) {
      iVar6 = iVar6 + 1;
    }
  }
  iVar11 = piVar10[0x60c5];
  if (!bVar2) {
    if (iVar6 == 0xc) {
      iVar11 = piVar10[0x60cc];
    }
    else if (iVar6 == 8) {
      if (bVar3) {
        iVar11 = 0x204;
        goto LAB_0064d516;
      }
    }
    else if (((iVar6 == 0xb) &&
             (iVar6 = FUN_00740bc0(piVar10[0x60b4],0xffffffff), piVar10 = DAT_00c71678,
             *(int *)(iVar6 + 0x10) != 0)) &&
            ((-1 < *(int *)(iVar6 + 0x20) &&
             (iVar7 = FUN_00740bc0(*(int *)(iVar6 + 0x20),0xffffffff), piVar10 = DAT_00c71678,
             *(int *)(iVar7 + 0x10) == 0)))) {
      iVar7 = FUN_00740db0();
      piVar10 = DAT_00c71678;
      if (iVar7 == iVar6) {
        iVar6 = *(int *)(DAT_00c71678[0x60c0] + 0x728);
        if ((iVar6 != 0) && (*(int *)(iVar6 + 0x394) == -7)) {
          iVar6 = *(int *)(iVar6 + 0xc);
LAB_0064d503:
          if (iVar6 == 2) {
            iVar11 = 0x201;
            goto LAB_0064d516;
          }
        }
      }
      else {
        iVar7 = *(int *)(*(int *)(iVar6 + 0x10) + 0x48);
        uVar9 = (uint)*(byte *)(*(int *)(iVar6 + 0x10) + 0x46);
        iVar8 = 0;
        if (iVar7 == 9) {
          iVar7 = (uVar9 + 1) * 7;
        }
        else if (iVar7 == 10) {
          iVar7 = 7;
        }
        else if (iVar7 == 0xb) {
          iVar7 = 7;
        }
        else if (iVar7 == 0xc) {
          iVar7 = 7;
        }
        else {
          if ((iVar7 == 2) || (iVar7 == 7)) {
            iVar8 = 3;
          }
          iVar7 = uVar9 * iVar8 + 7;
        }
        if (*(int *)(*(int *)(iVar6 + 0x68) + iVar7 * 0x20) == 0x10) {
          iVar6 = *(int *)(*(int *)(iVar6 + 0x68) + 8 + iVar7 * 0x20);
          goto LAB_0064d503;
        }
      }
    }
  }
  if (iVar11 < 0) {
    return -1;
  }
LAB_0064d516:
  iVar6 = piVar10[iVar11 * 0x2e + 6];
  if ((((piVar10[0x9a72] != 2) && (piVar10[0x9a72] != 3)) && (*piVar10 == 0xb)) && (iVar6 == -7)) {
    return piVar10[0x60b4] + -0xd;
  }
  if (-1 < iVar6) {
    return iVar6;
  }
  return 0xa8 - iVar6;
}

