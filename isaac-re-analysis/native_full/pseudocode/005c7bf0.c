/* Static decompiler output; not original source. Address 0x005c7bf0 */

void FUN_005c7bf0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (iVar2 == 0xe) {
    if (in_ECX[1] == 6) {
      cVar1 = *(char *)(DAT_00c7169c + 0x1da);
    }
    else {
      if (in_ECX[1] != 0xb) goto LAB_005c7d15;
      cVar1 = *(char *)(DAT_00c7169c + 0x2a9);
    }
    if ((cVar1 == '\0') &&
       (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
        ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0'))))))
    {
      *param_1 = 0xe;
      *param_2 = 0;
      return;
    }
  }
  else if (iVar2 == 0x1b) {
    if ((*(char *)(DAT_00c7169c + 0x2b0) == '\0') &&
       (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
        ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0'))))))
    {
LAB_005c7ca2:
      *param_1 = 2;
      *param_2 = 0;
      return;
    }
  }
  else if (iVar2 == 0x16) {
    if ((*(char *)(DAT_00c7169c + 399) == '\0') &&
       (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
        ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0'))))))
    {
      *param_1 = 4;
      *param_2 = 0;
      return;
    }
  }
  else if ((iVar2 == 0x11) && (*(int *)(DAT_00c71678 + 0x26630) != 0)) goto LAB_005c7ca2;
LAB_005c7d15:
  *param_1 = iVar2;
  *param_2 = in_ECX[1];
  return;
}

