/* Static decompiler output; not original source. Address 0x00734900 */

uint FUN_00734900(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  uVar3 = param_1 >> 2 ^ param_1;
  uVar3 = uVar3 << 7 ^ uVar3;
  uVar3 = uVar3 >> 9 ^ uVar3;
  uVar2 = uVar3 % 0xd + 1;
  if (uVar3 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  uVar3 = uVar3 >> 2 ^ uVar3;
  uVar3 = uVar3 << 7 ^ uVar3;
  uVar3 = uVar3 >> 9 ^ uVar3;
  if (uVar3 % 0x8c == 0) {
    if ((*(char *)(DAT_00c7169c + 0x2a7) != '\0') ||
       (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
        ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))
    {
      uVar2 = 0xe;
    }
  }
  if (uVar3 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  uVar3 = uVar3 >> 2 ^ uVar3;
  uVar3 = uVar3 << 7 ^ uVar3;
  uVar3 = uVar3 >> 9 ^ uVar3;
  if ((uVar3 == (uVar3 / 0x46) * 0x46) &&
     ((*(char *)(DAT_00c7169c + 0x2aa) != '\0' ||
      (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
       ((uVar3 % 0x46 < *(uint *)(DAT_00c71678 + 0x26630) ||
        (*(char *)(DAT_00c71678 + 0x26589) != '\0')))))))) {
    uVar2 = uVar2 | 0x800;
  }
  uVar3 = FUN_00865c80(9,param_1);
  if (uVar3 != 0) {
    uVar2 = uVar3;
  }
  return uVar2;
}

