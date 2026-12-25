/* Static decompiler output; not original source. Address 0x00710fa0 */

void FUN_00710fa0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  int iVar9;
  int *piVar10;
  
  if ((DAT_00c71678[0x9a72] == 2) || (bVar2 = false, DAT_00c71678[0x9a72] == 3)) {
    bVar2 = true;
  }
  *(undefined4 *)(in_ECX + 0x15c) = param_1;
  *(undefined4 *)(in_ECX + 0x160) = param_2;
  cVar4 = FUN_0074ef70();
  if ((cVar4 == '\0') || (bVar3 = true, DAT_00c71678[0x60c3] != 1)) {
    bVar3 = false;
  }
  iVar5 = FUN_00740bc0(DAT_00c71678[0x60c1],DAT_00c71678[0x60c3]);
  iVar6 = FUN_00740bc0(*(undefined4 *)(in_ECX + 0x394),0xffffffff);
  if (((*(uint *)(iVar5 + 0x44) >> 10 & 1) != 0) || ((*(uint *)(iVar6 + 0x44) >> 10 & 1) != 0)) {
    if ((*(int *)(in_ECX + 0x15c) == 7) || (*(int *)(in_ECX + 0x15c) == 8)) {
      *(undefined4 *)(in_ECX + 0x15c) = 1;
    }
    if ((*(int *)(in_ECX + 0x160) == 7) || (*(int *)(in_ECX + 0x160) == 8)) {
      *(undefined4 *)(in_ECX + 0x160) = 1;
    }
  }
  iVar7 = *(int *)(in_ECX + 8);
  if (iVar7 != 0) goto LAB_00711235;
  iVar7 = DAT_00c71678[0x9a72];
  if ((iVar7 == 2) || (iVar7 == 3)) {
    iVar9 = *(int *)(in_ECX + 0x160);
    if ((iVar9 == 0x17) && (DAT_00c71678[0x60cd] < (int)((iVar7 == 3) + 10))) {
      *(undefined4 *)(in_ECX + 8) = 6;
      goto LAB_00711262;
    }
  }
  else {
    iVar9 = *(int *)(in_ECX + 0x160);
  }
  iVar7 = *(int *)(in_ECX + 0x15c);
  if ((((iVar7 == 7) || (iVar7 == 8)) || (iVar7 == 0x1d)) || (iVar7 == 10)) goto LAB_00711129;
  if (iVar9 == 0x1b) {
    iVar7 = FUN_00740bc0(*(undefined4 *)(in_ECX + 0x394),0xffffffff);
    iVar7 = *(int *)(iVar7 + 0x10);
joined_r0x007110d1:
    if ((iVar7 != 0) && (*(int *)(iVar7 + 0x10) != 0)) {
LAB_007111ae:
      piVar10 = DAT_00c71678;
      if (*(int *)(in_ECX + 0x160) == 0x1b) {
        iVar7 = FUN_00740bc0(*(undefined4 *)(in_ECX + 0x394),0xffffffff);
LAB_007111e8:
        piVar10 = DAT_00c71678;
        if (*(int *)(iVar7 + 0x10) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x10) + 0x10);
        }
        switch(uVar8) {
        case 2:
        case 4:
          *(undefined4 *)(in_ECX + 8) = 3;
          iVar7 = 3;
          break;
        case 3:
          *(undefined4 *)(in_ECX + 0x18) = 1;
        default:
switchD_007111fc_caseD_1:
          iVar7 = 1;
          *(undefined4 *)(in_ECX + 8) = 1;
        }
      }
      else {
        if (*(int *)(in_ECX + 0x15c) == 0x1b) {
          iVar7 = *(int *)(DAT_00c71678[0x60c0] + 4);
          goto LAB_007111e8;
        }
        if (*(int *)(in_ECX + 0x160) != 5) {
          if (((*(int *)(in_ECX + 0x15c) == 5) &&
              (iVar7 = *(int *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x10), iVar7 != 0)) &&
             (*(int *)(iVar7 + 0x10) == 0x5a)) {
            *(undefined4 *)(in_ECX + 8) = 3;
            iVar7 = 3;
            goto LAB_00711220;
          }
          goto switchD_007111fc_caseD_1;
        }
        iVar7 = FUN_00740bc0(*(undefined4 *)(in_ECX + 0x394),0xffffffff);
        piVar10 = DAT_00c71678;
        if ((*(int *)(iVar7 + 0x10) == 0) || (*(int *)(*(int *)(iVar7 + 0x10) + 0x10) != 0x5a))
        goto switchD_007111fc_caseD_1;
        iVar7 = 3;
        *(undefined4 *)(in_ECX + 8) = 3;
      }
LAB_00711220:
      if (piVar10[0x60c1] == -10) {
        *(undefined4 *)(in_ECX + 8) = 8;
        iVar7 = 8;
      }
      goto LAB_00711235;
    }
  }
  else {
    if (iVar7 == 0x1b) {
      iVar7 = *(int *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x10);
      goto joined_r0x007110d1;
    }
    if (iVar9 == 5) {
      iVar7 = FUN_00740bc0(*(undefined4 *)(in_ECX + 0x394),0xffffffff);
      if (*(int *)(iVar7 + 0x10) == 0) goto LAB_00711129;
      iVar7 = *(int *)(*(int *)(iVar7 + 0x10) + 0x10);
joined_r0x007111a8:
      if (iVar7 != 0x5a) goto LAB_00711129;
      goto LAB_007111ae;
    }
    if ((iVar7 == 5) && (iVar7 = *(int *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x10), iVar7 != 0)) {
      iVar7 = *(int *)(iVar7 + 0x10);
      goto joined_r0x007111a8;
    }
  }
LAB_00711129:
  piVar10 = DAT_00c71678;
  if (DAT_00c71678[0x60c1] != -0x10) {
    iVar7 = *(int *)(in_ECX + 0x394);
    if (iVar7 != -0x65) {
      if (iVar7 != -100) goto LAB_0071132c;
      goto LAB_007113a8;
    }
    if (DAT_00c71678[0x60c3] == 0) {
      *(undefined4 *)(in_ECX + 8) = 3;
LAB_00711244:
      if (((*(uint *)(iVar5 + 0x44) >> 10 & 1) == 0) || ((*(uint *)(iVar6 + 0x44) >> 10 & 1) != 0))
      goto LAB_00711262;
      goto LAB_0071125b;
    }
LAB_0071132c:
    iVar9 = *(int *)(in_ECX + 0x15c);
    if (((iVar9 == 7) || (iVar9 == 8)) || ((iVar9 == 0x1d || (iVar9 == 10)))) goto LAB_007113fb;
    iVar1 = *(int *)(in_ECX + 0x160);
    if (iVar1 == 9) goto LAB_007113a8;
    if (DAT_00c71678[0x9961] == 0x18) {
      if (((iVar1 != 7) && (iVar1 != 8)) && (iVar1 != 0xb)) {
        if (iVar1 != 0x1d) goto LAB_007113a8;
        goto LAB_0071137e;
      }
LAB_007113be:
      if (iVar1 == 2) {
        if (!bVar3) {
          if (((*DAT_00c71678 != 1) || (cVar4 = FUN_0074bac0(), cVar4 != '\0')) &&
             ((cVar4 = FUN_006f8120(), cVar4 == '\0' && (iVar7 = FUN_009be630(0x21), iVar7 == 0))))
          goto LAB_007113a8;
          iVar7 = *(int *)(in_ECX + 0x394);
        }
      }
      else if (((iVar1 == 5) && (-1 < iVar7)) && (*DAT_00c71678 == 9)) {
LAB_007113a8:
        *(undefined4 *)(in_ECX + 8) = 1;
        goto LAB_00711244;
      }
LAB_007113fb:
      if (bVar2) goto LAB_00711401;
LAB_0071143f:
      if ((iVar9 == 7) || (iVar9 == 8)) goto LAB_0071146d;
LAB_00711449:
      if (iVar9 == 0x1d) goto LAB_0071146d;
      iVar1 = *(int *)(in_ECX + 0x160);
      if ((iVar1 == 0x12) || (iVar1 == 0x13)) {
        iVar7 = 3;
        *(undefined4 *)(in_ECX + 8) = 3;
LAB_00711235:
        if (((iVar7 != 1) && (iVar7 != 3)) && (iVar7 != 2)) goto LAB_00711262;
        goto LAB_00711244;
      }
      if ((iVar1 == 0x15) || (iVar1 == 0x14)) {
        iVar7 = 2;
        *(undefined4 *)(in_ECX + 8) = 2;
        goto LAB_00711235;
      }
      if (iVar9 != 6) goto LAB_0071146d;
LAB_0071147c:
      if ((((*(byte *)(*(int *)(piVar10[0x60c0] + 4) + 0x44) & 1) == 0) &&
          (iVar5 = *(int *)(in_ECX + 0x160), iVar5 != 7)) && ((iVar5 != 8 && (iVar5 != 0x1d)))) {
        *(undefined4 *)(in_ECX + 8) = 4;
        goto LAB_00711262;
      }
    }
    else {
LAB_0071137e:
      if (iVar1 != 4) {
        if ((iVar1 == 0x18) || (iVar1 == 0xc)) goto LAB_007113a8;
        goto LAB_007113be;
      }
      if (bVar3) goto LAB_007113fb;
      if (*DAT_00c71678 == 1) {
        cVar4 = FUN_0074bac0();
        iVar7 = *(int *)(in_ECX + 0x394);
        if (cVar4 == '\0') goto LAB_007113fb;
      }
      if (!bVar2) goto LAB_007113a8;
LAB_00711401:
      if (*(int *)(in_ECX + 0x160) != 4) goto LAB_0071143f;
      if ((iVar9 != 7) && (iVar9 != 8)) {
        if (iVar7 == piVar10[0x60dc]) {
          *(undefined4 *)(in_ECX + 8) = 1;
          goto LAB_00711244;
        }
        goto LAB_00711449;
      }
LAB_0071146d:
      if (*(char *)(piVar10[0x60c0] + 0x7228) != '\0') goto LAB_0071147c;
    }
    if (iVar7 == -7) {
      *(undefined4 *)(in_ECX + 8) = 5;
      goto LAB_00711262;
    }
    if (((((iVar9 == 7) || (iVar5 = *(int *)(in_ECX + 0x160), iVar5 == 7)) || (iVar9 == 8)) ||
        ((iVar5 == 8 || (iVar9 == 0x1d)))) || (iVar5 == 0x1d)) {
      *(undefined4 *)(in_ECX + 8) = 7;
      goto LAB_00711262;
    }
  }
LAB_0071125b:
  *(undefined4 *)(in_ECX + 8) = 8;
LAB_00711262:
  FUN_0070d3f0();
  FUN_0070ee40();
  if (*(int *)(in_ECX + 0x160) == 0x1d) {
    FUN_0070fb60(0,0);
  }
  if (((*(byte *)(in_ECX + 0x3a0) & 0x20) != 0) && (*(int *)(in_ECX + 0x74) != 0)) {
    FUN_00408d00(*(int *)(*(int *)(in_ECX + 0x74) + 0x30) + -1);
  }
  return;
}

