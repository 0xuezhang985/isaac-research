/* Static decompiler output; not original source. Address 0x0074b830 */

bool FUN_0074b830(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1;
  iVar3 = DAT_00c71678;
  if ((*(int *)(DAT_00c71678 + 0x269c8) == 2) || (*(int *)(DAT_00c71678 + 0x269c8) == 3)) {
    return param_1 < 8;
  }
  iVar2 = FUN_00706940();
  param_1 = 0xc;
  if ((*(int *)(iVar2 + 0x40) != 0xc) &&
     (((*(int *)(iVar3 + 0x26584) != 0 || (*(int *)(iVar3 + 0x26630) != 0)) ||
      ((*(char *)(DAT_00c7169c + 0x18c) == '\0' &&
       ((*(int *)(DAT_00c7169c + 8) != 2 || (*(char *)(iVar3 + 0x26589) == '\0')))))))) {
    param_1 = 0xb;
  }
  if ((((iVar1 == 10) || (iVar1 == 0xb)) && (param_2 == 1)) &&
     ((iVar3 = FUN_009be080(0x226,iVar3 + 0x1baa8,1), iVar3 != 0 ||
      (iVar3 = FUN_009be080(0x228,DAT_00c71678 + 0x1baa8,1), iVar3 != 0)))) {
    if (*(char *)(iVar2 + 0x7f) == '\0') {
      return false;
    }
    if (*(int *)(iVar2 + 0x80) != 1) {
      return false;
    }
  }
  else if (*(char *)(iVar2 + 0x7f) == '\0') goto LAB_0074b943;
  if (((iVar1 != 10) && (iVar1 != 0xb)) || (param_2 == (*(int *)(iVar2 + 0x80) == 1))) {
    if (*(int *)(iVar2 + 0x40) != 0) {
      param_1 = *(int *)(iVar2 + 0x40);
    }
    if (*(int *)(iVar2 + 0x80) != 3) {
LAB_0074b943:
      return iVar1 <= param_1;
    }
  }
  return false;
}

