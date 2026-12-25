/* Static decompiler output; not original source. Address 0x006fd350 */

undefined4 FUN_006fd350(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  undefined8 uVar3;
  
  iVar1 = DAT_00c7169c;
  if (*(int *)(in_ECX + 0x68d78) != 0) {
    if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
      return 1;
    }
    if ((*(int *)(DAT_00c7169c + 0x4b3dc) - *(int *)(DAT_00c7169c + 0x4b3d8) & 0xfffffffcU) == 4) {
      return 1;
    }
  }
  if ((((((*(int *)(in_ECX + 0x264f4) < 1) && (*(int *)(in_ECX + 0x1d520) == 0)) &&
        (*(int *)(in_ECX + 0x1d654) == 0)) &&
       ((*(int *)(in_ECX + 0x1ba78) == 0 && (*(int *)(in_ECX + 0x1b83c) == 0)))) &&
      ((*(int *)(in_ECX + 0x1c034) == 0 || (*(int *)(in_ECX + 0x1c034) != 2)))) &&
     ((cVar2 = FUN_009b7650(), cVar2 == '\0' && (*(int *)(iVar1 + 8) == 2)))) {
    uVar3 = FUN_00838210();
    if (((char)uVar3 == '\0') && (*(char *)((int)((ulonglong)uVar3 >> 0x20) + 0x25954) == '\0')) {
      return (int)uVar3;
    }
  }
  return 1;
}

