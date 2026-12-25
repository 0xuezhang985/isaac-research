/* Static decompiler output; not original source. Address 0x007467c0 */

void FUN_007467c0(void)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int *in_ECX;
  int iVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  bool bVar22;
  undefined8 uVar23;
  int local_10;
  
  piVar21 = DAT_00c71678;
  uVar19 = 0;
  local_10 = in_ECX[1];
  if (((0 < *DAT_00c71678) && (*DAT_00c71678 < 7)) && ((DAT_00c71678[0x9953] & 0x10000U) != 0)) {
    iVar17 = *in_ECX;
    if ((local_10 == 4) || (local_10 == 5)) {
      iVar17 = iVar17 + 1;
    }
    if (iVar17 == 1) {
      FUN_007466d0(0xd,local_10);
      return;
    }
    uVar20 = uVar19;
    if (iVar17 < 8) {
      iVar16 = iVar17 + -1;
      if (1 < iVar16) {
        iVar13 = FUN_00738340(iVar17 + -2);
        if (*(char *)(iVar13 + 0x31c) != '\0') {
          iVar16 = iVar17 + -2;
        }
      }
      iVar17 = FUN_00738340(iVar16);
      if ((*(int *)(iVar17 + 0x318) != 4) && (*(int *)(iVar17 + 0x318) != 5)) {
        FUN_007466d0(iVar16,0);
        return;
      }
      FUN_007466d0(iVar16 + -1,4);
      return;
    }
    goto LAB_0074706a;
  }
  if ((DAT_00c71678[0x9a72] == 2) || (DAT_00c71678[0x9a72] == 3)) {
    local_10 = 0;
    switch(*in_ECX) {
    case 0:
      uVar19 = 1;
      break;
    case 1:
      uVar19 = 2;
      break;
    case 2:
      uVar19 = 3;
      break;
    case 3:
      uVar19 = 4;
      break;
    case 4:
      uVar19 = 5;
      break;
    case 5:
      uVar19 = 6;
      break;
    case 6:
    case 7:
      uVar19 = 7;
      break;
    default:
      FUN_00a112c0(0x10,"Wrong Stage (Greed Mode)");
      piVar21 = DAT_00c71678;
    }
  }
  else {
    piVar18 = in_ECX;
    switch(*in_ECX) {
    case 0:
      uVar19 = 1;
      break;
    case 1:
      uVar19 = 2;
      break;
    case 2:
      uVar19 = 3;
      break;
    case 3:
      uVar19 = 4;
      break;
    case 4:
      uVar19 = 5;
      break;
    case 5:
      uVar19 = 6;
      break;
    case 6:
      uVar19 = 7;
      break;
    case 7:
      uVar19 = 8;
      break;
    case 8:
      uVar23 = FUN_0074bac0();
      uVar19 = ((uint)uVar23 & 0xff ^ 1) * 2 + 8;
      piVar18 = (int *)((ulonglong)uVar23 >> 0x20);
      break;
    case 9:
      uVar19 = 0xd;
      if (local_10 == 4) {
        local_10 = 0;
      }
      else {
        uVar19 = 10;
      }
      break;
    case 10:
    case 0xb:
      uVar19 = 0xb;
      break;
    case 0xc:
      uVar19 = 0xc;
      break;
    case 0xd:
      uVar19 = 0xd;
      break;
    default:
      FUN_00a112c0(0x10,"Wrong Stage");
      piVar21 = DAT_00c71678;
    }
    if (piVar21[0x9961] == 0x1f) {
      switch(*piVar18) {
      case 0:
        uVar19 = 0xb;
        break;
      case 1:
      case 2:
        uVar19 = 1;
        break;
      case 3:
        uVar19 = 2;
        break;
      case 4:
        uVar19 = 3;
        break;
      case 5:
        uVar19 = 4;
        break;
      case 6:
        uVar19 = 5;
        break;
      case 7:
        uVar19 = 6;
        break;
      case 8:
        uVar19 = 7;
        break;
      default:
        FUN_00a112c0(0x10,"Wrong Stage");
        piVar21 = DAT_00c71678;
        break;
      case 10:
        uVar19 = 8;
        break;
      case 0xb:
        uVar19 = 10;
      }
    }
  }
  uVar1 = piVar21[0x9954];
  uVar2 = in_ECX[3];
  uVar14 = FUN_006f9400();
  uVar15 = FUN_006f95a0();
  iVar17 = DAT_00c7169c;
  piVar21 = DAT_00c71678;
  uVar20 = uVar19;
  if (((((~uVar15 & (uVar14 | uVar1 | uVar2) & 2) != 0) || (DAT_00c71678[0x9961] == 0x2c)) &&
      ((iVar16 = *in_ECX, iVar16 == 1 || (((iVar16 == 3 || (iVar16 == 5)) || (iVar16 == 7)))))) &&
     (uVar20 = uVar19 + 1, iVar16 == 7)) {
    uVar20 = uVar19 + 2;
  }
  if ((DAT_00c71678[0x9a72] != 2) && (DAT_00c71678[0x9a72] != 3)) {
    if (uVar20 == 0xd) goto LAB_0074706a;
    if (((DAT_00c71678[0x9961] == 0) && (DAT_00c71678[0x998c] == 0)) ||
       ((iVar16 = FUN_00706940(), *(int *)(iVar16 + 0x80) != 2 ||
        (bVar22 = true, piVar21[0x9961] == 0x2c)))) {
      bVar22 = false;
    }
    if ((piVar21[1] == 4) || (bVar7 = false, piVar21[1] == 5)) {
      bVar7 = true;
    }
    if ((*in_ECX == 2) || ((*in_ECX == 1 && (iVar16 = FUN_0071f600(2), iVar16 != 0)))) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if ((*in_ECX == 4) || ((*in_ECX == 3 && (iVar16 = FUN_0071f600(2), iVar16 != 0)))) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    if ((bVar4) || (bVar6 = false, bVar5)) {
      bVar6 = true;
    }
    if ((*in_ECX == 6) || ((*in_ECX == 5 && (iVar16 = FUN_0071f600(2), iVar16 != 0)))) {
      bVar9 = true;
    }
    else {
      bVar9 = false;
    }
    if (((((!bVar6) && (!bVar9)) || (cVar10 = FUN_0074e9b0(), cVar10 != '\0')) ||
        ((bVar4 && (iVar16 = FUN_009be080(0x272,DAT_00c71678 + 0x6eaa,1), iVar16 != 0)))) ||
       ((bVar5 && ((iVar16 = FUN_009be080(0x272,DAT_00c71678 + 0x6eaa,1), iVar16 != 0 &&
                   (iVar16 = FUN_009be080(0x273,DAT_00c71678 + 0x6eaa,1), iVar16 != 0)))))) {
      bVar8 = true;
    }
    else {
      bVar8 = false;
    }
    pcVar3 = (char *)in_ECX[0x60c0];
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      iVar16 = 0;
    }
    else {
      iVar16 = *(int *)(pcVar3 + 4);
    }
    if ((DAT_00c71678[0x9953] & 0x1000U) == 0) {
      if ((((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) && (bVar7)) &&
         (((bVar8 && (((iVar13 = *(int *)(pcVar3 + 8), iVar13 == 0x16 || (iVar13 == 0x1b)) ||
                      ((iVar13 == 3 || ((iVar16 != 0 && (*(int *)(iVar16 + 8) == -0xc)))))))) ||
          (cVar10 = FUN_0074e9b0(), cVar10 != '\0')))) goto LAB_00746fe3;
      if ((bVar22) && (1 < uVar20)) goto LAB_00746eff;
      if (((bVar7) && (!bVar6)) && (!bVar9)) goto LAB_00746fe3;
      if (((DAT_00c71678[1] == 4) || (DAT_00c71678[1] == 5)) &&
         (cVar10 = FUN_0074f090(), cVar10 == '\0')) {
        uVar20 = uVar20 + 1;
      }
      uVar19 = FUN_00738280(uVar20);
      piVar21 = DAT_00c71678;
      if (((uVar19 & 1) == 0) &&
         ((((uVar20 == 1 || (uVar20 == 2)) &&
           ((*(char *)(iVar17 + 0xa2) != '\0' ||
            (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
             ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0'))))))))
          || ((((uVar20 == 3 || (uVar20 == 4)) &&
               ((*(char *)(iVar17 + 0xa3) != '\0' ||
                (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
                 ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))
                ))) || ((((uVar20 == 5 || (uVar20 == 6)) &&
                         ((*(char *)(iVar17 + 0xa4) != '\0' ||
                          (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
                           ((DAT_00c71678[0x998c] != 0 ||
                            (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))))) ||
                        ((uVar20 == 7 || (uVar20 == 8)))))))))) {
        local_10 = 1;
      }
      else {
        local_10 = 0;
      }
      if (((uVar19 == (uVar19 / 3) * 3) && (uVar20 < 10)) &&
         ((((((uVar20 == 1 || (uVar20 == 2)) &&
             ((*(char *)(iVar17 + 0x1a2) != '\0' ||
              (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
               ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))))
             ) || (((uVar20 == 3 || (uVar20 == 4)) &&
                   ((*(char *)(iVar17 + 0x1a3) != '\0' ||
                    (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
                     ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')
                      ))))))))) ||
           (((uVar20 == 5 || (uVar20 == 6)) &&
            ((*(char *)(iVar17 + 0x1a4) != '\0' ||
             (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
              ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0'))))))))
           )) || (((uVar20 == 7 || (uVar20 == 8)) &&
                  ((*(char *)(iVar17 + 0x1a5) != '\0' ||
                   (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
                    ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0'))
                    )))))))))) {
        local_10 = 2;
      }
      cVar10 = FUN_00456750(0x4f);
      if ((cVar10 != '\0') && ((uVar20 == 3 || (uVar20 == 4)))) {
        local_10 = 2;
      }
    }
    else {
LAB_00746eff:
      if (bVar7) {
LAB_00746fe3:
        if ((bVar22) &&
           (((bVar4 && (iVar16 = FUN_009be080(0x272,DAT_00c71678 + 0x6eaa,1), iVar16 == 0)) ||
            ((bVar5 && (iVar16 = FUN_009be080(0x273,DAT_00c71678 + 0x6eaa,1), iVar16 == 0))))))
        goto LAB_00746f09;
      }
      else {
LAB_00746f09:
        uVar20 = uVar20 - 1;
        if ((int)uVar20 < 1) {
          uVar20 = 1;
        }
      }
      uVar19 = FUN_00738280(uVar20 + 1);
      piVar21 = DAT_00c71678;
      if (((uVar19 & 2) == 0) &&
         (((((uVar20 == 1 || (uVar20 == 2)) &&
            ((*(char *)(iVar17 + 0x1e8) != '\0' ||
             (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
              ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0'))))))))
           || (((uVar20 == 3 || (uVar20 == 4)) &&
               ((*(char *)(iVar17 + 0x1e9) != '\0' ||
                (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
                 ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))
                ))))) ||
          (((uVar20 == 5 || (uVar20 == 6)) &&
           ((*(char *)(iVar17 + 0x1ea) != '\0' ||
            (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != (int *)0x0)) &&
             ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))))))
          ))) {
        local_10 = 5;
      }
      else {
        local_10 = 4;
      }
    }
    if ((int)uVar20 < 10) {
      piVar21[0x9952] = piVar21[0x9952] & 0xfff7ffff;
      piVar21[0x9953] = piVar21[0x9953];
    }
    else {
      if (uVar20 == 10) {
        if (in_ECX[0x60c1] == -8) {
          FUN_007466d0(9,0);
          return;
        }
        if (in_ECX[0x60c1] != -9) {
          uVar11 = FUN_004217a0(0x13);
          uVar12 = 0;
          if (piVar21[0x9961] != 0x1f) {
            uVar12 = uVar11;
          }
          FUN_007466d0(10,uVar12);
          return;
        }
        FUN_007466d0(0xc,0);
        return;
      }
      if (uVar20 == 0xb) {
        FUN_007466d0(0xb,in_ECX[1]);
        return;
      }
    }
    goto LAB_0074706a;
  }
  if (DAT_00c71678[0x6ee2] == 0) {
    FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
  }
  if (uVar20 == 0) {
    uVar19 = 0;
  }
  else {
    uVar19 = uVar20;
    if (0xc < uVar20) {
      uVar19 = 0xd;
    }
  }
  if ((piVar21[uVar19 + 0x6ee7] & 1U) == 0) {
    if (uVar20 == 1) {
      bVar22 = *(char *)(iVar17 + 0xa2) == '\0';
LAB_00747181:
      if ((bVar22) &&
         (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (int *)0x0)) ||
          ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0'))))))
      goto LAB_007471ab;
    }
    else {
      if (uVar20 == 2) {
        bVar22 = *(char *)(iVar17 + 0xa3) == '\0';
        goto LAB_00747181;
      }
      if (uVar20 == 3) {
        bVar22 = *(char *)(iVar17 + 0xa4) == '\0';
        goto LAB_00747181;
      }
      if (uVar20 != 4) goto LAB_007471ab;
    }
    local_10 = 1;
  }
  else {
LAB_007471ab:
    local_10 = 0;
  }
  if (((uint)piVar21[uVar19 + 0x6ee7] % 3 == 0) && (uVar20 < 10)) {
    if (uVar20 == 1) {
      bVar22 = *(char *)(iVar17 + 0x1a2) == '\0';
    }
    else if (uVar20 == 2) {
      bVar22 = *(char *)(iVar17 + 0x1a3) == '\0';
    }
    else {
      if (uVar20 != 3) {
        if ((uVar20 != 4) ||
           ((*(char *)(iVar17 + 0x1a5) == '\0' &&
            (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (int *)0x0)) ||
             ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0'))))))))
        goto LAB_0074706a;
        goto LAB_007472ba;
      }
      bVar22 = *(char *)(iVar17 + 0x1a4) == '\0';
    }
    if (bVar22) {
      if ((*(int *)(DAT_00c7169c + 8) != 2) || (DAT_00c71678 == (int *)0x0)) goto LAB_0074706a;
      if ((DAT_00c71678[0x998c] == 0) && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')) {
        FUN_007466d0(uVar20,local_10);
        return;
      }
    }
LAB_007472ba:
    FUN_007466d0(uVar20,2);
    return;
  }
LAB_0074706a:
  FUN_007466d0(uVar20,local_10);
  return;
}

