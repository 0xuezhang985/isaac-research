/* Static decompiler output; not original source. Address 0x00422830 */

/* WARNING: Removing unreachable block (ram,0x00422956) */

int FUN_00422830(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  uint *puVar15;
  int in_ECX;
  int iVar16;
  int iVar17;
  int *extraout_EDX;
  undefined8 uVar18;
  
  iVar16 = DAT_00c7169c;
  uVar18 = FUN_0082d030(0xffffffff);
  iVar17 = (int)((ulonglong)uVar18 >> 0x20);
  iVar12 = in_ECX + (int)uVar18 * 0x3c;
  puVar15 = (uint *)(in_ECX + 0x28 + (int)uVar18 * 0x3c);
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x20) {
    return 0x1e;
  }
  if (*(int *)(DAT_00c71678 + 0x2663c) == 0xd) {
    switch(param_1) {
    case 1:
      return 0x3c;
    case 2:
      return 0x2b;
    case 3:
      return 0x32;
    case 4:
      return 0x17;
    case 5:
      return 0x33;
    case 7:
      return 0xf;
    }
  }
  if ((iVar17 == 4) || (iVar17 == 5)) {
    switch(param_1) {
    case 6:
      return 0x59;
    case 8:
      return 0x58;
    case 10:
    case 0xb:
      return 0x28;
    case 0xc:
      goto switchD_00422915_caseD_c;
    }
  }
  else {
    switch(param_1) {
    case 6:
      return 6;
    case 8:
      if ((*(char *)(iVar16 + 0x6e) == '\0') &&
         ((*(int *)(iVar16 + 8) != 2 ||
          ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))
         ) {
        return 8;
      }
      return 0x19;
    case 10:
      iVar12 = 0x18;
      if (iVar17 == 1) {
        iVar12 = 0x27;
      }
      return iVar12;
    case 0xb:
      iVar12 = 0x36;
      if (iVar17 == 1) {
        iVar12 = 0x28;
      }
      return iVar12;
    case 0xc:
switchD_00422915_caseD_c:
      return 0x46;
    }
  }
  uVar7 = FUN_007e90f0();
  uVar8 = FUN_007e90f0();
  uVar9 = FUN_007e90f0();
  uVar10 = FUN_007e90f0();
  uVar11 = FUN_007e90f0();
  FUN_007e90f0();
  FUN_007e90f0();
  uVar13 = *puVar15;
  uVar2 = puVar15[1];
  uVar3 = puVar15[2];
  uVar4 = puVar15[3];
  if (((uVar7 & 1) == 0) &&
     ((*(char *)(iVar16 + 0x8e) != '\0' ||
      (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
       ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))))
  {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if ((uVar8 % 10 == 0) &&
     (((*(char *)(iVar16 + 0x51) != '\0' ||
       (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
        ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))
      && (((((param_1 == 1 || (param_1 == 3)) || (param_1 == 5)) || (param_1 == 7)) &&
          ((param_2 != 4 && (param_2 != 5)))))))) {
    if ((uVar9 == (uVar9 / 10) * 10) && (cVar6 = FUN_00421720(0x16), cVar6 == '\0')) {
      **(uint **)(in_ECX + 0x8bc) = **(uint **)(in_ECX + 0x8bc) | 0x400000;
      return 0x16;
    }
    switch(param_1) {
    case 1:
      cVar6 = FUN_00421720(9);
      if (cVar6 == '\0') {
        **(uint **)(in_ECX + 0x8bc) = **(uint **)(in_ECX + 0x8bc) | 0x200;
        return 9;
      }
      break;
    case 3:
      cVar6 = FUN_00421720(10);
      if (cVar6 == '\0') {
        **(uint **)(in_ECX + 0x8bc) = **(uint **)(in_ECX + 0x8bc) | 0x400;
        return 10;
      }
      break;
    case 5:
      cVar6 = FUN_00421720(0xb);
      if (cVar6 == '\0') {
        **(uint **)(in_ECX + 0x8bc) = **(uint **)(in_ECX + 0x8bc) | 0x800;
        return 0xb;
      }
      break;
    case 7:
      cVar6 = FUN_00421720(0xc);
      if (cVar6 == '\0') {
        **(uint **)(in_ECX + 0x8bc) = **(uint **)(in_ECX + 0x8bc) | 0x1000;
        if (bVar5) {
          *(uint *)(*(int *)(in_ECX + 0x8bc) + 4) = *(uint *)(*(int *)(in_ECX + 0x8bc) + 4) | 0x40;
        }
        iVar12 = 0xc;
        if (bVar5) {
          iVar12 = 0x26;
        }
        return iVar12;
      }
    }
  }
  iVar16 = *(int *)(iVar12 + 0x38);
  if (iVar16 != 0) {
    if (*(int *)(DAT_00c71678 + 0x26584) == 0x22) {
      uVar7 = 1;
    }
    else if ((param_1 == 3) || (param_1 == 4)) {
      uVar7 = 0x32;
    }
    else if (param_1 == 5) {
      uVar7 = 0x19;
    }
    else {
      if (param_1 != 7) goto LAB_00422c80;
      uVar7 = 0x28;
    }
    if (uVar10 % uVar7 == 0) {
LAB_00422e07:
      return -iVar16;
    }
  }
LAB_00422c80:
  if ((((uVar11 == (uVar11 / 10) * 10) && (param_2 != 4)) && (param_2 != 5)) &&
     ((cVar6 = FUN_004217a0(6), cVar6 != '\0' && (cVar6 = FUN_00421720(0x17), cVar6 == '\0')))) {
    **(uint **)(in_ECX + 0x8bc) = **(uint **)(in_ECX + 0x8bc) | 0x800000;
    return 0x17;
  }
  param_1 = 0;
  do {
    if (uVar13 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      iVar12 = (*pcVar1)();
      return iVar12;
    }
    uVar13 = uVar13 >> ((byte)uVar2 & 0x1f) ^ uVar13;
    uVar13 = uVar13 << ((byte)uVar3 & 0x1f) ^ uVar13;
    uVar13 = uVar13 >> ((byte)uVar4 & 0x1f) ^ uVar13;
    piVar14 = (int *)FUN_00422620(iVar12);
    if (piVar14 == (int *)0x0) {
      puVar15 = *(uint **)(iVar12 + 0x18);
      if (puVar15 != *(uint **)(iVar12 + 0x1c)) {
        do {
          uVar7 = *puVar15 >> 5;
          *(uint *)(*(int *)(in_ECX + 0x8ac) + uVar7 * 4) =
               *(uint *)(*(int *)(in_ECX + 0x8ac) + uVar7 * 4) & ~(1 << (*puVar15 & 0x1f));
          uVar7 = *puVar15;
          uVar8 = uVar7 >> 5;
          puVar15 = puVar15 + 5;
          *(uint *)(*(int *)(in_ECX + 0x8bc) + uVar8 * 4) =
               *(uint *)(*(int *)(in_ECX + 0x8bc) + uVar8 * 4) & ~(1 << (uVar7 & 0x1f));
        } while (puVar15 != *(uint **)(iVar12 + 0x1c));
      }
    }
    else {
      iVar17 = *piVar14;
      if (((iVar17 != 0x4a) || (*(int *)(DAT_00c71678 + 0x26584) != 0x24)) &&
         ((piVar14[3] < 0 ||
          (cVar6 = FUN_00929aa0(piVar14[3]), piVar14 = extraout_EDX, cVar6 != '\0')))) {
        iVar16 = piVar14[4];
        if (iVar16 == 0) {
          return iVar17;
        }
        goto LAB_00422e07;
      }
    }
    param_1 = param_1 + 1;
    if (9 < param_1) {
      FUN_00a112c0(4,"Failed to pick a boss room variant, defaulting to Monstro\n");
      return 1;
    }
  } while( true );
}

