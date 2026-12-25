/* Static decompiler output; not original source. Address 0x007ec100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007ec100(int *param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  ushort *puVar2;
  char cVar3;
  byte bVar4;
  undefined2 uVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  short sVar19;
  int extraout_EDX;
  ushort *puVar20;
  uint uVar21;
  bool bVar22;
  int local_40;
  int local_3c;
  char local_36;
  char local_35;
  char local_34;
  char local_33;
  char local_32;
  char local_31;
  ushort *local_30;
  int local_2c [5];
  undefined8 local_18;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  uVar6 = 1;
  if (*param_1 == 0x578) {
    *param_1 = 0x21;
    if (param_3 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar7 = param_3 >> 1 ^ param_3;
    uVar7 = uVar7 << 0x15 ^ uVar7;
    uVar7 = uVar7 >> 0x14 ^ uVar7;
    uVar6 = (ushort)(uVar7 == (uVar7 / 0x28) * 0x28);
LAB_007ec1a6:
    *(ushort *)(param_1 + 1) = uVar6;
  }
  else if (*param_1 == 0x582) {
    *param_1 = 0x21;
    goto LAB_007ec1a6;
  }
  local_40 = *param_1;
  local_30 = (ushort *)((int)param_1 + 6);
  puVar20 = (ushort *)(param_1 + 1);
  local_33 = FUN_00866490(&local_40,puVar20,local_30,param_2,param_3);
  *param_1 = local_40;
  if ((local_40 == 5) && (*puVar20 == 0x12d)) {
    *puVar20 = 300;
    uVar8 = FUN_007e90f0();
    uVar9 = FUN_00734180(uVar8,0,1,0,1);
    local_10 = 7;
    local_18 = 0x900000005;
    local_2c[4] = uVar8;
    uVar5 = FUN_00865340(local_2c + 4,uVar9,0,1,1);
    *(undefined2 *)((int)param_1 + 6) = uVar5;
  }
  iVar14 = DAT_00c7169c;
  piVar16 = DAT_00c71678;
  if (local_33 != '\0') {
    return;
  }
  if (*param_1 == 5) {
    local_40 = FUN_007e90f0();
    puVar2 = local_30;
    piVar16 = DAT_00c71678;
    uVar6 = *puVar20;
    if (uVar6 == 0x28) {
      if (*local_30 == 4) {
        bVar22 = *(char *)(iVar14 + 0x12e) == '\0';
        goto LAB_007ec3d4;
      }
    }
    else if (uVar6 == 10) {
      if (*local_30 == 7) {
        bVar22 = *(char *)(iVar14 + 300) == '\0';
LAB_007ec3d4:
        if ((bVar22) &&
           (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (int *)0x0)) ||
            ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
          *local_30 = 0;
        }
      }
      else {
        uVar6 = *local_30;
        if (uVar6 == 8) {
          if ((*(char *)(iVar14 + 0x6d) == '\0') &&
             (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (int *)0x0)) ||
              ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
            *local_30 = 3;
          }
        }
        else if (uVar6 == 9) {
          if (*(char *)(iVar14 + 0x194) == '\0') {
            iVar14 = *(int *)(DAT_00c7169c + 8);
            puVar20 = local_30;
LAB_007ec308:
            piVar16 = DAT_00c71678;
            if (((iVar14 != 2) || (DAT_00c71678 == (int *)0x0)) ||
               ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))) {
              *puVar20 = 1;
            }
          }
        }
        else {
          if (uVar6 == 0xb) {
            cVar3 = *(char *)(iVar14 + 0x1d3);
          }
          else {
            if (uVar6 != 0xc) goto LAB_007ec4c4;
            cVar3 = *(char *)(iVar14 + 0x1e7);
          }
          if ((cVar3 == '\0') &&
             (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (int *)0x0)) ||
              ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
            *local_30 = 2;
          }
        }
      }
    }
    else {
      if (uVar6 == 0x14) {
        if (*local_30 == 5) {
          bVar22 = *(char *)(iVar14 + 0x13e) == '\0';
        }
        else if (*local_30 == 6) {
          bVar22 = *(char *)(iVar14 + 0x13c) == '\0';
        }
        else {
          if (*local_30 != 7) goto LAB_007ec4c4;
          bVar22 = *(char *)(iVar14 + 0x2b1) == '\0';
        }
        goto LAB_007ec3d4;
      }
      if (uVar6 == 0x1e) {
        if (*local_30 == 4) {
          bVar22 = *(char *)(iVar14 + 0x199) == '\0';
          goto LAB_007ec3d4;
        }
      }
      else if (uVar6 == 300) {
        uVar6 = *local_30;
        if ((((uVar6 != 0) &&
             ((int)(uint)uVar6 <
              *(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2)) &&
            (iVar14 = *(int *)(*(int *)(DAT_00c7169c + 0x2a428) + (uint)uVar6 * 4), iVar14 != 0)) &&
           ((iVar14 = *(int *)(iVar14 + 4), -1 < iVar14 &&
            (cVar3 = FUN_00929aa0(iVar14), iVar14 = local_40, piVar16 = DAT_00c71678, cVar3 == '\0')
            ))) {
          uVar8 = FUN_00734180(local_40,0x19,10,10,1);
          local_2c[3] = 7;
          local_2c[0] = iVar14;
          local_2c[1] = 5;
          local_2c[2] = 9;
          uVar6 = FUN_00865340(local_2c,uVar8,1,1,0);
          *puVar2 = uVar6;
          piVar16 = DAT_00c71678;
        }
      }
      else if (uVar6 == 0x45) {
        if (*local_30 == 2) {
          bVar22 = *(char *)(iVar14 + 0x2a8) == '\0';
          goto LAB_007ec3d4;
        }
      }
      else if (uVar6 == 0x5a) {
        if (*local_30 == 4) {
          bVar22 = *(char *)(iVar14 + 0x2b3) == '\0';
          goto LAB_007ec3d4;
        }
      }
      else {
        if (uVar6 == 0x38) {
          cVar3 = *(char *)(iVar14 + 0x2ad);
        }
        else {
          if (uVar6 != 0x3a) {
            if (((uVar6 == 0x39) && (*(char *)(iVar14 + 0x2a5) == '\0')) &&
               (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (int *)0x0)) ||
                ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0'))))))
            {
              *puVar20 = 0x3c;
            }
            goto LAB_007ec4c4;
          }
          cVar3 = *(char *)(iVar14 + 0x2af);
        }
        if ((cVar3 == '\0') &&
           (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (int *)0x0)) ||
            ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
          *puVar20 = 0x32;
        }
      }
    }
  }
  else if (*param_1 == 6) {
    uVar6 = *puVar20;
    if (uVar6 == 0xf) {
      if ((*(char *)(DAT_00c7169c + 0x2ac) == '\0') &&
         (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (int *)0x0)) ||
          ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
        *puVar20 = 5;
      }
    }
    else if (uVar6 == 0x12) {
      if ((*(char *)(DAT_00c7169c + 0x2b2) == '\0') &&
         (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (int *)0x0)) ||
          ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
        *puVar20 = 7;
      }
    }
    else if (uVar6 == 0x11) {
      if ((*(char *)(DAT_00c7169c + 0x2b4) == '\0') &&
         (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (int *)0x0)) ||
          ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
        *param_1 = 5;
        *puVar20 = 10;
        *(undefined2 *)((int)param_1 + 6) = 3;
      }
    }
    else if (uVar6 == 0x10) {
      if (*(char *)(DAT_00c7169c + 0x2ab) == '\0') {
        iVar14 = *(int *)(DAT_00c7169c + 8);
        goto LAB_007ec308;
      }
    }
    else if (uVar6 == 0xe) {
      FUN_00417870(0);
      iVar12 = FUN_00929b00();
      iVar14 = DAT_00c7169c;
      if (((iVar12 == 0) || (*(int *)(iVar12 + 0x7c) < 0)) ||
         (cVar3 = FUN_00929aa0(*(int *)(iVar12 + 0x7c)), piVar16 = DAT_00c71678,
         iVar14 = extraout_EDX, cVar3 != '\0')) {
        piVar16 = DAT_00c71678;
        if ((*(char *)(iVar14 + 0x1fe) == '\0') &&
           (((*(int *)(iVar14 + 8) != 2 || (DAT_00c71678 == (int *)0x0)) ||
            ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
          *param_1 = 0x11;
          param_1[1] = 0;
        }
        else {
          *param_1 = 5;
          param_1[1] = 0x2b00064;
        }
      }
    }
  }
LAB_007ec4c4:
  uVar7 = piVar16[0x9954];
  iVar14 = *piVar16;
  uVar15 = piVar16[3];
  uVar10 = FUN_006f9400();
  uVar11 = FUN_006f95a0();
  piVar16 = DAT_00c71678;
  iVar12 = iVar14 + 1;
  if ((~uVar11 & (uVar10 | uVar7 | uVar15) & 2) == 0) {
    iVar12 = iVar14;
  }
  iVar14 = DAT_00c71678[0x9a72];
  if ((iVar14 == 2) || (local_40 = iVar12, iVar14 == 3)) {
    if (iVar12 < 5) {
      local_40 = iVar12 * 2 + -1;
    }
    else {
      local_40 = 0;
      if (iVar12 == 5) {
        local_40 = 10;
      }
    }
  }
  iVar12 = local_40;
  local_30 = (ushort *)DAT_00c71678[1];
  if ((DAT_00c71678[0x9961] == 0) && (DAT_00c71678[0x998c] == 0)) {
LAB_007ec7f3:
    local_32 = '\x01';
  }
  else {
    iVar13 = FUN_00706940();
    local_32 = '\0';
    if (*(int *)(iVar13 + 0x80) == 1) goto LAB_007ec7f3;
  }
  if ((piVar16[0x9961] == 0) && (piVar16[0x998c] == 0)) {
LAB_007ec81d:
    local_31 = '\0';
  }
  else {
    iVar13 = FUN_00706940();
    local_31 = '\x01';
    if (*(int *)(iVar13 + 0x80) != 1) goto LAB_007ec81d;
  }
  if ((iVar14 == 2) || (iVar14 == 3)) {
    piVar18 = DAT_00c71678;
    if ((*param_1 == 9000) &&
       ((piVar16[0x60c1] == -0xc && (cVar3 = FUN_0074b710(), piVar18 = DAT_00c71678, cVar3 == '\0'))
       )) goto LAB_007ec9c4;
  }
  else if (*param_1 == 9000) {
    if (((*piVar16 < 1) || (6 < *piVar16)) || ((piVar16[0x9953] & 0x10000U) == 0)) {
      if ((iVar12 == 0xb) && (*(int *)(local_3c + 8) == 3)) {
        iVar14 = FUN_00706940();
        piVar18 = DAT_00c71678;
        iVar13 = 0xc;
        if ((*(int *)(iVar14 + 0x40) != 0xc) &&
           (((piVar16[0x9961] != 0 || (piVar16[0x998c] != 0)) ||
            ((*(char *)(DAT_00c7169c + 0x18c) == '\0' &&
             ((*(int *)(DAT_00c7169c + 8) != 2 || (*(char *)((int)piVar16 + 0x26589) == '\0'))))))))
        {
          iVar13 = 0xb;
        }
        iVar17 = iVar13;
        if (*(char *)(iVar14 + 0x7f) != '\0') {
          iVar17 = *(int *)(iVar14 + 0x40);
          if (*(int *)(iVar14 + 0x40) == 0) {
            iVar17 = iVar13;
          }
          if (*(int *)(iVar14 + 0x80) == 3) goto LAB_007ec8f4;
        }
        if (0xb < iVar17) {
          *(undefined2 *)(param_1 + 1) = 1;
          goto LAB_007ec9e6;
        }
      }
      goto LAB_007ec8f4;
    }
LAB_007ec98c:
    piVar18 = DAT_00c71678;
    *param_1 = 999;
    *(undefined2 *)(param_1 + 1) = 0x27;
  }
  else {
LAB_007ec8f4:
    piVar18 = DAT_00c71678;
    if (*param_1 == 9000) {
      if ((*(int *)(local_3c + 8) == 3) && (cVar3 = FUN_0074b710(), cVar3 == '\0')) {
LAB_007ec9c4:
        piVar18 = DAT_00c71678;
        *param_1 = 0x238c;
        *(undefined2 *)(param_1 + 1) = 3;
      }
      else {
        piVar18 = DAT_00c71678;
        if ((*param_1 == 9000) &&
           (((*(int *)(local_3c + 8) == 0xf ||
             (((*(int *)(local_3c + 8) == 3 && ((iVar12 == 8 || (iVar12 == 9)))) &&
              (((iVar14 = FUN_007e9020(2), iVar14 == 0 && (local_32 != '\0')) || (local_31 != '\0'))
              )))) || (((9 < iVar12 && (local_30 != (ushort *)0x0)) ||
                       (piVar18 = DAT_00c71678, DAT_00c71678[0x60c1] == -0xc)))))) {
          cVar3 = FUN_0074b710();
          if (cVar3 == '\0') goto LAB_007ec9c4;
          cVar3 = FUN_0074b830(10,1);
          piVar18 = DAT_00c71678;
          if (cVar3 != '\0') goto LAB_007ec98c;
        }
      }
    }
  }
LAB_007ec9e6:
  piVar16 = param_1 + 1;
  if (((*(int *)(local_3c + 8) == 4) && ((*(uint *)(*(int *)(local_3c + 4) + 0x44) >> 0xb & 1) != 0)
      ) && ((*param_1 == 5 && (((short)*piVar16 == 100 && (*(short *)((int)param_1 + 6) == 0)))))) {
    *(short *)piVar16 = 0x96;
  }
  if (*param_1 == 6) {
    if ((short)*piVar16 == 6) {
      if (((*(char *)(DAT_00c7169c + 0x2ac) != '\0') ||
          (((*(int *)(DAT_00c7169c + 8) == 2 && (piVar18 != (int *)0x0)) &&
           ((piVar18[0x998c] != 0 || (*(char *)((int)piVar18 + 0x26589) != '\0')))))) &&
         ((0 < piVar18[0x995a] && (iVar14 = FUN_007e9020(4), piVar18 = DAT_00c71678, iVar14 == 0))))
      {
        sVar19 = 0xf;
LAB_007ecad2:
        *(short *)piVar16 = sVar19;
        piVar18 = DAT_00c71678;
      }
    }
    else if (((short)*piVar16 == 4) &&
            (((*(char *)(DAT_00c7169c + 0x2b2) != '\0' ||
              (((*(int *)(DAT_00c7169c + 8) == 2 && (piVar18 != (int *)0x0)) &&
               ((piVar18[0x998c] != 0 || (*(char *)((int)piVar18 + 0x26589) != '\0')))))) &&
             (iVar14 = FUN_007e9020(0xf), piVar18 = DAT_00c71678, iVar14 == 0)))) {
      sVar19 = 0x12;
      goto LAB_007ecad2;
    }
  }
  if (*param_1 - 1U < 999) {
    iVar14 = *piVar16;
    FUN_006c07e0();
    piVar18 = DAT_00c71678;
    *(short *)piVar16 = (short)iVar14;
  }
  if ((*(int *)(local_3c + 4) == 0) ||
     (iVar14 = *(int *)(*(int *)(local_3c + 4) + 0x10), iVar14 == 0)) {
    bVar4 = 0;
  }
  else {
    bVar4 = (byte)*(undefined4 *)(iVar14 + 0x4c) & 1;
  }
  if (bVar4 != 0) {
    return;
  }
  if (*(int *)(local_3c + 8) == 0x1b) {
    return;
  }
  local_30 = (ushort *)piVar18[1];
  if ((((iVar12 != 3) && (iVar12 != 4)) || (local_30 == (ushort *)0x4)) ||
     (local_33 = '\x01', local_30 == (ushort *)0x5)) {
    local_33 = '\0';
  }
  if ((local_30 == (ushort *)0x2) && ((iVar12 == 1 || (iVar12 == 2)))) {
    uVar8 = 0x100;
    local_36 = '\x01';
LAB_007ecb70:
    if ((iVar12 != 3) && (iVar12 != 4)) goto LAB_007ecb80;
    local_35 = '\x01';
LAB_007ecb89:
    if ((iVar12 != 5) && (iVar12 != 6)) goto LAB_007ecb99;
    local_31 = '\x01';
LAB_007ecba2:
    if ((iVar12 != 7) && (iVar12 != 8)) goto LAB_007ecbb2;
    local_34 = '\x01';
  }
  else {
    uVar8 = 0;
    local_36 = '\0';
    if (local_30 == (ushort *)0x2) goto LAB_007ecb70;
LAB_007ecb80:
    local_35 = '\0';
    if (local_30 == (ushort *)0x2) goto LAB_007ecb89;
LAB_007ecb99:
    local_31 = '\0';
    if (local_30 == (ushort *)0x2) goto LAB_007ecba2;
LAB_007ecbb2:
    local_34 = '\0';
  }
  if ((*(char *)(DAT_00c7169c + 0x1a8) == '\0') &&
     ((*(int *)(DAT_00c7169c + 8) != 2 ||
      ((piVar18[0x998c] == 0 && (*(char *)((int)piVar18 + 0x26589) == '\0')))))) {
    sVar19 = (short)((uint)uVar8 >> 8) << 8;
  }
  else {
    sVar19 = (short)CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  iVar14 = *param_1;
  local_32 = (char)sVar19;
  if (0x12e < iVar14) goto switchD_007ecc0d_caseD_b;
  if (iVar14 == 0x12e) {
    if (((piVar18[0x998f] == 7) || (piVar18[0x9961] == 0x20)) &&
       (iVar14 = FUN_007e9020(5), iVar14 == 0)) {
      *(short *)piVar16 = 10;
      return;
    }
    goto switchD_007ecc0d_caseD_b;
  }
  cVar3 = (char)((ushort)sVar19 >> 8);
  switch(iVar14) {
  case 10:
    goto LAB_007ecc16;
  case 0xc:
    iVar14 = FUN_007e9020(0x3c);
    if (iVar14 == 0) {
      *param_1 = 0x32c;
      *(short *)piVar16 = 0;
      return;
    }
    break;
  case 0x16:
    bVar22 = local_35 == '\0';
    goto LAB_007ecc9f;
  case 0x17:
    if ((local_35 != '\0') && (iVar14 = FUN_007e9020(2), iVar14 == 0)) {
      *param_1 = 0x17;
      *(short *)piVar16 = 1;
      return;
    }
    break;
  case 0x18:
    cVar3 = local_31;
    goto LAB_007eccd6;
  case 0x19:
    cVar3 = local_35;
LAB_007eccd6:
    if (cVar3 != '\0') {
      uVar8 = 2;
LAB_007eccde:
      iVar14 = FUN_007e9020(uVar8);
      if (iVar14 == 0) goto LAB_007ecc2f;
    }
    break;
  case 0x1b:
    if (((local_33 != '\0') && (iVar14 = FUN_007e9020(5), iVar14 == 0)) && (local_32 != '\0')) {
      *param_1 = 300;
      *(short *)piVar16 = 0;
      return;
    }
    break;
  case 0x1d:
    if ((((short)*piVar16 == 0) && (cVar3 != '\0')) && (uVar7 = FUN_007e9020(5), uVar7 < 3)) {
      *param_1 = 0x36;
      *(short *)piVar16 = 0;
      return;
    }
    break;
  case 0x23:
    uVar8 = 0xf;
    goto LAB_007eccde;
  case 0x27:
    if ((((short)*piVar16 != 2) && (local_34 != '\0')) && (iVar14 = FUN_007e9020(2), iVar14 == 0)) {
      *(short *)piVar16 = 3;
      return;
    }
    break;
  case 0x28:
  case 0x3a:
    bVar22 = local_34 == '\0';
    goto LAB_007ecc9f;
  case 0x29:
    if ((short)*piVar16 == 0) {
      uVar8 = 0x3c;
      goto LAB_007eccde;
    }
    break;
  case 0x55:
    if (((local_30 == (ushort *)0x4) || (local_30 == (ushort *)0x5)) &&
       ((iVar12 == 1 || (iVar12 == 2)))) {
      *param_1 = 0x32e;
      *(short *)piVar16 = 0;
      return;
    }
    goto LAB_007ecf5d;
  case 0xd0:
    cVar3 = local_36;
    if (((local_32 != '\0') && ((short)*piVar16 == 1)) &&
       (iVar14 = FUN_007e9020(10), cVar3 = local_36, iVar14 == 0)) {
      *param_1 = 0x12e;
      *(short *)piVar16 = 0;
      return;
    }
LAB_007ecc16:
    if (cVar3 != '\0') {
      uVar7 = FUN_007e9020(5);
      bVar22 = uVar7 < 3;
LAB_007ecc29:
      if (bVar22) {
LAB_007ecc2f:
        *(short *)piVar16 = 2;
        return;
      }
    }
    break;
  case 0xd4:
  case 0xdc:
    bVar22 = local_31 == '\0';
LAB_007ecc9f:
    if ((!bVar22) && (iVar14 = FUN_007e9020(2), iVar14 == 0)) {
LAB_007eccb7:
      *(undefined2 *)(param_1 + 1) = 1;
      return;
    }
    break;
  case 0xe2:
    if (cVar3 == '\0') break;
    uVar7 = FUN_007e9020(5);
    bVar22 = uVar7 < 2;
    goto LAB_007ecc29;
  case 0xe7:
    iVar14 = FUN_007e9020(5);
    if ((iVar14 == 0) && (local_32 != '\0')) {
      piVar16 = (int *)(local_3c + 0x744);
      uVar7 = 0;
      do {
        if (((*(uint *)(*(int *)(local_3c + 4) + 0x18 + (uVar7 >> 5) * 4) &
             1 << ((byte)uVar7 & 0x1f)) != 0) &&
           (uVar15 = *piVar16 / *(int *)(local_3c + 0xc) - param_2 / *(uint *)(local_3c + 0xc),
           uVar21 = *piVar16 % *(int *)(local_3c + 0xc) - param_2 % *(uint *)(local_3c + 0xc),
           uVar10 = (int)uVar15 >> 0x1f, uVar11 = (int)uVar21 >> 0x1f, iVar12 = local_40,
           (int)(((uVar15 ^ uVar10) - uVar10) + ((uVar21 ^ uVar11) - uVar11)) < 4))
        goto switchD_007ecc0d_caseD_b;
        uVar7 = uVar7 + 1;
        piVar16 = piVar16 + 1;
      } while ((int)uVar7 < 8);
      goto LAB_007eccb7;
    }
  }
switchD_007ecc0d_caseD_b:
LAB_007ecf5d:
  piVar16 = param_1 + 1;
  local_32 = '\0';
  local_33 = '\0';
  local_31 = '\0';
  if ((short)*piVar16 == 0) {
    switch(*param_1) {
    case 0xe:
    case 0x10:
    case 0x18:
    case 0x1a:
    case 0x1b:
switchD_007ecf80_caseD_e:
      local_32 = '\x01';
      break;
    case 0x19:
      if (2 < iVar12) goto switchD_007ecf80_caseD_e;
      break;
    case 0x1d:
    case 0x1e:
    case 0x26:
    case 0x2a:
    case 0x39:
    case 0x3d:
    case 0x58:
      local_31 = '\x01';
      break;
    case 0x27:
      if (((iVar12 == 7) || (iVar12 == 8)) && (local_30 == (ushort *)0x1)) {
        local_31 = '\x01';
      }
      break;
    case 0x29:
    case 0x37:
    case 0x3c:
      local_33 = '\x01';
    }
  }
  switch(*param_1) {
  case 0xf:
  case 0x10:
  case 0x1a:
  case 0x1e:
  case 0x27:
  case 0x37:
  case 0x58:
    iVar14 = FUN_007e9020(100);
    if (iVar14 == 0) {
      *(short *)piVar16 = 2;
    }
  }
  if (local_33 == '\0') {
    if ((local_32 == '\0') && (local_31 == '\0')) goto LAB_007ed028;
    iVar14 = FUN_007e9020(0x15);
    if (iVar14 != 0) goto LAB_007ecffe;
  }
  else {
LAB_007ecffe:
    if (((local_31 != '\0') || (iVar14 = FUN_007e9020(0x19), iVar14 != 0)) &&
       (iVar14 = FUN_007e9020(100), iVar14 != 0)) goto LAB_007ed028;
  }
  *(short *)piVar16 = 1;
LAB_007ed028:
  if (((*param_1 == 0x19) && ((short)*piVar16 == 3)) && (*(short *)((int)param_1 + 6) == 100)) {
    uVar5 = FUN_007e9020(2);
    *(undefined2 *)((int)param_1 + 6) = uVar5;
  }
  return;
}

