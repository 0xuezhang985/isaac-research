/* Static decompiler output; not original source. Address 0x00770ca0 */

int FUN_00770ca0(int param_1,char param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int local_c [2];
  
  iVar6 = param_1;
  if (param_1 < 0) {
    return 0;
  }
  do {
    iVar5 = in_ECX;
    if (*(int *)(iVar5 + 0x16cc) - *(int *)(iVar5 + 0x16c8) >> 2 <= iVar6) {
      return 0;
    }
  } while ((*(int *)(iVar5 + 0x2c) == 1) && (in_ECX = FUN_007ce270(), in_ECX != 0));
  iVar7 = *(int *)(*(int *)(iVar5 + 0x16c8) + iVar6 * 4);
  piVar2 = (int *)FUN_0072fd10(iVar6);
  if ((piVar2 != (int *)0x0) && (*piVar2 == 3)) {
    iVar7 = 0;
  }
  iVar8 = iVar7;
  if ((*(int *)(iVar5 + 0x2ef4) != 0) && (*(int *)(iVar5 + 0x2ef4) == iVar6)) {
    if (*(char *)(iVar5 + 0x2ef0) == '\0') {
      iVar8 = 0;
      if (0 < iVar7 + -1) {
        iVar8 = iVar7 + -1;
      }
    }
    else {
      iVar8 = iVar7 + 1;
    }
  }
  if ((*(char *)(iVar5 + 0x20a9) != '\0') && ((piVar2[0x2e] & 0x8000U) == 0)) {
    return 0;
  }
  if ((*(int *)(iVar5 + 0x1580) != 0) && (*(int *)(iVar5 + 0x1580) == iVar6)) {
    iVar8 = iVar8 + 1;
  }
  if ((*(int *)(iVar5 + 0x15a0) != 0) && (*(int *)(iVar5 + 0x15a0) == iVar6)) {
    iVar8 = iVar8 + 1;
  }
  if ((*(int *)(iVar5 + 0x15c0) != 0) && (*(int *)(iVar5 + 0x15c0) == iVar6)) {
    iVar8 = iVar8 + 1;
  }
  if ((*(int *)(iVar5 + 0x15e0) != 0) && (*(int *)(iVar5 + 0x15e0) == iVar6)) {
    iVar8 = iVar8 + 1;
  }
  if (param_2 != '\0') {
    return iVar8;
  }
  if (((*(char *)(iVar5 + 0x202c) != '\0') && ((piVar2[0x2e] & 0x8000U) == 0)) && (iVar6 != 0x216))
  {
    iVar8 = 0;
  }
  piVar4 = piVar2;
  if (((iVar6 != 0x188) && (iVar6 != 0x19d)) && (iVar6 != 0x19c)) {
    cVar1 = FUN_007706e0(0x188,0);
    if ((cVar1 != '\0') && (iVar7 = FUN_007c7960(), iVar6 == iVar7)) {
      iVar8 = iVar8 + 1;
    }
    cVar1 = FUN_007706e0(0x19d,0);
    piVar4 = extraout_ECX;
    if ((cVar1 != '\0') || (cVar1 = FUN_007706e0(0x19c,0), piVar4 = extraout_ECX_00, cVar1 != '\0'))
    {
      if (iVar6 < 0x117) {
        if (iVar6 == 0x116) {
          uVar3 = 2;
        }
        else {
          switch(iVar6) {
          case 0x62:
            uVar3 = 0x100;
            break;
          default:
            goto switchD_00770e4b_caseD_63;
          case 0x70:
            uVar3 = 0x40;
            break;
          case 0x71:
            uVar3 = 4;
            break;
          case 0xb2:
            uVar3 = 0x80;
            break;
          case 0x10e:
            uVar3 = 1;
            break;
          case 0x113:
            uVar3 = 0x10;
          }
        }
      }
      else if (iVar6 < 0x1a2) {
        if (iVar6 == 0x1a1) {
          uVar3 = 0x20;
        }
        else if (iVar6 == 0x168) {
          uVar3 = 8;
        }
        else if (iVar6 == 0x16b) {
          uVar3 = 0x200;
        }
        else {
          if (iVar6 != 0x186) goto switchD_00770e4b_caseD_63;
          uVar3 = 0x400;
        }
      }
      else if (iVar6 == 0x2a7) {
        uVar3 = 0x800;
      }
      else {
        if (iVar6 != 0x2ba) goto switchD_00770e4b_caseD_63;
        uVar3 = 0x1000;
      }
      if ((*(uint *)(iVar5 + 0x1938) & uVar3) != 0) {
        iVar8 = iVar8 + 1;
      }
    }
  }
switchD_00770e4b_caseD_63:
  cVar1 = FUN_00771200(iVar6,piVar4);
  if (cVar1 != '\0') {
    iVar8 = iVar8 + 1;
  }
  if (iVar6 == 0x3b) {
    if ((*(int *)(iVar5 + 0x13c0) != 3) && (*(int *)(iVar5 + 0x13c0) != 0xc)) goto LAB_00770f59;
    cVar1 = FUN_007706e0(0x26b,0);
    bVar9 = cVar1 == '\0';
  }
  else if (iVar6 == 0x131) {
    bVar9 = (*(byte *)(iVar5 + 0x2028) & 0x10) == 0;
  }
  else if (iVar6 == 0x101) {
    bVar9 = (*(byte *)(iVar5 + 0x2028) & 8) == 0;
  }
  else if (iVar6 == 0xe7) {
    bVar9 = (*(byte *)(iVar5 + 0x2028) & 0x20) == 0;
  }
  else {
    if (iVar6 != 0x6c) goto LAB_00770f59;
    bVar9 = (*(byte *)(iVar5 + 0x2028) & 0x40) == 0;
  }
  if (!bVar9) {
    iVar8 = iVar8 + 1;
  }
LAB_00770f59:
  iVar7 = FUN_007db8d0();
  if (iVar6 == 0x14a) {
    if (iVar7 == 1) {
      iVar8 = iVar8 + 1;
    }
  }
  else if (iVar6 == 0x99) {
    if (iVar7 == 2) {
      iVar8 = iVar8 + 3;
    }
  }
  else if (iVar6 == 0x76) {
    if ((*(char *)(iVar5 + 0x1519) == '\0') && (iVar7 = FUN_00930980(0x76), iVar7 != 0)) {
      iVar7 = *(int *)(iVar7 + 4);
    }
    else {
      iVar7 = 0;
    }
    iVar8 = iVar8 + iVar7;
  }
  if ((((*(char *)(iVar5 + 0x170) != '\0') && (piVar2 != (int *)0x0)) &&
      ((piVar2[0x2e] & 0x40000000U) != 0)) && (*(int *)(iVar5 + 0x1e6c) != 0)) {
    iVar7 = FUN_00770ca0(iVar6,0);
    iVar8 = iVar8 + iVar7;
  }
  if (*(char *)(iVar5 + 0x202c) == '\0') {
    if ((*(int *)(iVar5 + 0x1f84) != 0) &&
       (FUN_00557b00(local_c,&param_1), iVar6 = param_1, local_c[0] != *(int *)(iVar5 + 0x1f80))) {
      iVar8 = iVar8 + *(int *)(local_c[0] + 0x14);
    }
    if ((*(int *)(iVar5 + 0x1fb8) != 0) && (*(int *)(iVar5 + 0x1fb8) == iVar6)) {
      iVar8 = iVar8 + 1;
    }
    if (iVar6 < *(int *)(iVar5 + 0x1fd8) - *(int *)(iVar5 + 0x1fd4)) {
      uVar3 = (uint)*(byte *)(*(int *)(iVar5 + 0x1fd4) + iVar6);
    }
    else {
      uVar3 = 0;
    }
    iVar8 = iVar8 + uVar3;
    if ((piVar2 != (int *)0x0) && (cVar1 = FUN_007307b0(), cVar1 != '\0')) {
      iVar7 = FUN_00930a70(iVar6);
      iVar8 = iVar8 + iVar7;
    }
    if ((((iVar6 != 0xbf) && (cVar1 = FUN_007706e0(0xbf,0), cVar1 != '\0')) &&
        (*(int *)(iVar5 + 0x1390) != 0)) && (iVar6 == *(int *)(iVar5 + 0x1390))) {
      iVar8 = iVar8 + 1;
    }
    cVar1 = FUN_009305f0(0x1e8);
    if (((cVar1 != '\0') && (*(int *)(iVar5 + 5000) != 0)) && (iVar6 == *(int *)(iVar5 + 5000))) {
      iVar8 = iVar8 + 1;
    }
  }
  return iVar8;
}

