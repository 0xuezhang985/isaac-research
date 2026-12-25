/* Static decompiler output; not original source. Address 0x009595e0 */

uint FUN_009595e0(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  iVar1 = DAT_00c7169c;
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) ||
     ((*(char *)(DAT_00c7169c + 0x4b130) != '\0' && (*(char *)(DAT_00c7169c + 0x4b274) != '\0')))) {
    uVar3 = FUN_0091b510();
    return uVar3 ^ 1;
  }
  cVar2 = FUN_008f8cd0();
  if ((((cVar2 != '\0') || (*(char *)(iVar1 + 0x2a398) != '\0')) &&
      (*(char *)(iVar1 + 0x50) == '\0')) &&
     (((*(int *)(iVar1 + 8) != 2 || (DAT_00c71678 == 0)) ||
      ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
    return 1;
  }
  return 0;
}

