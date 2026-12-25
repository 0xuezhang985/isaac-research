/* Static decompiler output; not original source. Address 0x006c07e0 */

undefined4 FUN_006c07e0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  int *in_EDX;
  int *piVar5;
  undefined1 local_14 [8];
  int local_c;
  undefined4 local_8;
  
  iVar2 = DAT_00c7169c;
  piVar5 = DAT_00c71678;
  if ((*(char *)(DAT_00c7169c + 0x6d) == '\0') &&
     ((((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == (int *)0x0)) ||
       ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))) &&
      ((*in_ECX == 0x3d && (*in_EDX == 5)))))) {
    *in_ECX = 0xd;
    *in_EDX = 0;
  }
  if ((*(char *)(iVar2 + 0x1a8) != '\0') ||
     (((*(int *)(iVar2 + 8) == 2 && (piVar5 != (int *)0x0)) &&
      ((piVar5[0x998c] != 0 || (*(char *)((int)piVar5 + 0x26589) != '\0')))))) goto LAB_006c0e23;
  iVar2 = *in_ECX;
  if (iVar2 == 0x12f) {
    if ((piVar5[0x9a72] != 0) && (piVar5[0x9a72] != 2)) {
      *in_ECX = 0xfa;
      *in_EDX = 0;
      return 1;
    }
    *in_ECX = 0x1d;
    *in_EDX = 1;
    return 1;
  }
  if (iVar2 == 300) {
    *in_ECX = 0x1b;
LAB_006c08b1:
    *in_EDX = 0;
    return 1;
  }
  if (iVar2 == 0x131) {
    *in_ECX = 0x1d;
    *in_EDX = 0;
    return 0x101;
  }
  if (iVar2 == 0xe7) goto LAB_006c08b1;
  if (iVar2 == 0x12d) {
    *in_ECX = 0x20;
    *in_EDX = 0;
    return 0x101;
  }
  if (iVar2 == 0x12e) {
    if ((piVar5[0x9a72] == 0) || (iVar2 = 0x101, piVar5[0x9a72] == 2)) {
      iVar2 = 0xd0;
    }
    *in_ECX = iVar2;
    *in_EDX = 0;
    return 1;
  }
  if (iVar2 == 0x130) {
    if ((piVar5[0x9a72] == 0) || (iVar2 = 0xf2, piVar5[0x9a72] == 2)) {
      iVar2 = 0xf0;
    }
    *in_ECX = iVar2;
    *in_EDX = 0;
    return 1;
  }
  if (iVar2 != 0x132) {
LAB_006c0e23:
    local_8 = 0x4f;
    FUN_004288a0(local_14,&local_8);
    if (((*(char *)(local_c + 0xd) != '\0') || (0x4f < *(int *)(local_c + 0x10))) ||
       (local_c == piVar5[0x6ef6])) {
      return 0;
    }
    iVar2 = *in_ECX;
    if (iVar2 != 0x1b) {
      if (iVar2 == 0xcc) {
        *in_ECX = 0xf7;
        return 0;
      }
      if (iVar2 != 0x35b) {
        if (iVar2 != 0xdd) {
          return 0;
        }
        *in_ECX = 0x3a;
        return 0;
      }
      *in_ECX = 0x19;
    }
    *in_EDX = 1;
    return 0;
  }
  cVar1 = FUN_006f8120();
  if (cVar1 == '\0') {
    uVar4 = FUN_007eece0();
    switch(uVar4) {
    case 0:
      if ((DAT_00c71678[0x9a72] == 0) || (iVar2 = 0x5e, DAT_00c71678[0x9a72] == 2)) {
        iVar2 = 0x55;
      }
      *in_ECX = iVar2;
      *in_EDX = 0;
      return 1;
    case 1:
    case 3:
      iVar2 = DAT_00c71678[0x9a72];
      goto LAB_006c0994;
    case 2:
      if ((DAT_00c71678[0x9a72] == 0) || (iVar3 = 0x5e, DAT_00c71678[0x9a72] == 2)) {
        *in_ECX = 0x55;
        *in_EDX = 0;
        return 1;
      }
      break;
    case 4:
      if ((DAT_00c71678[0x9a72] == 0) || (iVar3 = 0x17, DAT_00c71678[0x9a72] == 2)) {
        *in_ECX = 0x15;
        *in_EDX = 0;
        return 1;
      }
      break;
    case 5:
      if ((DAT_00c71678[0x9a72] != 0) && (DAT_00c71678[0x9a72] != 2)) {
        *in_ECX = 0x1a;
        *in_EDX = 1;
        return 1;
      }
      *in_ECX = 0x1a;
      *in_EDX = 0;
      return 1;
    case 6:
      if ((DAT_00c71678[0x9a72] != 0) && (DAT_00c71678[0x9a72] != 2)) {
        *in_ECX = 0x17;
        *in_EDX = 1;
        return 1;
      }
      *in_ECX = 0x17;
      *in_EDX = 0;
      return 1;
    case 7:
      if ((DAT_00c71678[0x9a72] == 0) || (iVar3 = 0xe3, DAT_00c71678[0x9a72] == 2)) {
        *in_ECX = 0xd1;
        *in_EDX = 0;
        return 1;
      }
      break;
    case 8:
      if ((DAT_00c71678[0x9a72] != 0) && (DAT_00c71678[0x9a72] != 2)) {
        *in_ECX = 0x18;
        *in_EDX = 1;
        return 1;
      }
      *in_ECX = 0xe3;
      *in_EDX = 0;
      return 1;
    case 9:
      if ((DAT_00c71678[0x9a72] == 0) || (iVar3 = 0x115, DAT_00c71678[0x9a72] == 2)) {
        *in_ECX = 0x18;
        *in_EDX = 0;
        return 1;
      }
      break;
    case 10:
      if ((DAT_00c71678[0x9a72] == 0) || (iVar3 = 0x3a, DAT_00c71678[0x9a72] == 2)) {
        *in_ECX = 0xf;
        *in_EDX = 0;
        return 1;
      }
      break;
    case 0xb:
      if ((DAT_00c71678[0x9a72] == 0) || (iVar3 = 0x27, DAT_00c71678[0x9a72] == 2)) {
        *in_ECX = 0x3a;
        *in_EDX = 0;
        return 1;
      }
      break;
    case 0xc:
      if ((DAT_00c71678[0x9a72] != 0) && (DAT_00c71678[0x9a72] != 2)) {
        *in_ECX = 0x27;
        *in_EDX = 1;
        return 1;
      }
      *in_ECX = 0x27;
      *in_EDX = 0;
      return 1;
    case 0xd:
      *in_ECX = 0x129;
      *in_EDX = 0;
      return 1;
    case 0xe:
      if ((DAT_00c71678[0x9a72] == 0) || (iVar3 = 0xfc, DAT_00c71678[0x9a72] == 2)) {
        *in_ECX = 0x57;
        *in_EDX = 0;
        return 1;
      }
      break;
    case 0xf:
      if ((DAT_00c71678[0x9a72] == 0) || (iVar2 = 0x37, DAT_00c71678[0x9a72] == 2)) {
        iVar2 = 0x1a;
      }
      *in_ECX = iVar2;
      *in_EDX = 2;
      return 1;
    case 0x10:
      if ((DAT_00c71678[0x9a72] == 0) || (iVar2 = 0x32, DAT_00c71678[0x9a72] == 2)) {
        iVar2 = 0x30;
      }
      *in_ECX = iVar2;
      *in_EDX = 1;
      return 1;
    case 0x11:
      if ((DAT_00c71678[0x9a72] == 0) || (iVar3 = 0x19a, DAT_00c71678[0x9a72] == 2)) {
        *in_ECX = 0x10b;
        *in_EDX = 0;
        return 0x101;
      }
      break;
    default:
      piVar5 = DAT_00c71678;
      goto LAB_006c0e23;
    case 0x1a:
      *in_ECX = 0x19c;
      *in_EDX = 0;
      return 1;
    }
  }
  else {
    switch(*piVar5 + -1) {
    case 0:
      iVar2 = piVar5[0x9a72];
      break;
    case 1:
      if ((piVar5[0x9a72] == 0) || (iVar2 = 0x17, piVar5[0x9a72] == 2)) {
        iVar2 = 0x15;
      }
      *in_ECX = iVar2;
      *in_EDX = 0;
      return 1;
    case 2:
      if ((piVar5[0x9a72] == 0) || (iVar2 = 0xe3, piVar5[0x9a72] == 2)) {
        iVar2 = 0xd1;
      }
      *in_ECX = iVar2;
      *in_EDX = 0;
      return 1;
    case 3:
      if ((piVar5[0x9a72] == 0) || (iVar2 = 0x3a, piVar5[0x9a72] == 2)) {
        iVar2 = 0xf;
      }
      *in_ECX = iVar2;
      *in_EDX = 0;
      return 1;
    case 4:
      if ((piVar5[0x9a72] == 0) || (iVar2 = 0xfc, piVar5[0x9a72] == 2)) {
        iVar2 = 0x57;
      }
      *in_ECX = iVar2;
      *in_EDX = 0;
      return 1;
    case 5:
      if ((piVar5[0x9a72] != 0) && (piVar5[0x9a72] != 2)) {
        *in_ECX = 0x32;
        *in_EDX = 1;
        return 1;
      }
      *in_ECX = 0x32;
      *in_EDX = 0;
      return 1;
    default:
      *in_ECX = 299;
      *in_EDX = 0;
      return 1;
    }
LAB_006c0994:
    if ((iVar2 == 0) || (iVar3 = 0x11c, iVar2 == 2)) {
      iVar3 = 10;
    }
  }
  *in_ECX = iVar3;
  *in_EDX = 0;
  return 1;
}

