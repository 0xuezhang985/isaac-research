/* Static decompiler output; not original source. Address 0x009d8be0 */

undefined4 FUN_009d8be0(void)

{
  int iVar1;
  
  if (*(char *)(DAT_00c7169c + 0x2c9) != '\0') {
    return 2;
  }
  iVar1 = *(int *)(DAT_00c7169c + 8);
  if ((iVar1 == 2) && (DAT_00c71678 != 0)) {
    if (*(int *)(DAT_00c71678 + 0x26630) != 0) {
      return 2;
    }
    if (*(char *)(DAT_00c71678 + 0x26589) != '\0') {
      return 2;
    }
  }
  if (*(char *)(DAT_00c7169c + 0x19f) == '\0') {
    if (iVar1 != 2) {
      return 0;
    }
    if (DAT_00c71678 == 0) {
      return 0;
    }
    if ((*(int *)(DAT_00c71678 + 0x26630) == 0) && (*(char *)(DAT_00c71678 + 0x26589) == '\0')) {
      return 0;
    }
  }
  else if (iVar1 != 2) goto LAB_009d8c5c;
  if (DAT_00c71678 != 0) {
    if (*(int *)(DAT_00c71678 + 0x26630) != 0) {
      return 0;
    }
    if (*(char *)(DAT_00c71678 + 0x26589) != '\0') {
      return 0;
    }
  }
LAB_009d8c5c:
  if ((((*(int *)(DAT_00c7169c + 0xa80) == 0) && (*(int *)(DAT_00c7169c + 0xf18) < 1)) &&
      (*(char *)(DAT_00c7169c + 0x2c7) == '\0')) &&
     (((iVar1 != 2 || (DAT_00c71678 == 0)) ||
      ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
    return 1;
  }
  return 0;
}

