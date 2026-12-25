/* Static decompiler output; not original source. Address 0x0074cea0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0074cea0(void)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint *in_ECX;
  uint uVar4;
  int local_90 [33];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)local_90;
  uVar3 = *in_ECX;
  if (uVar3 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar3 = *in_ECX;
    if (uVar3 == 0) {
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
  }
  local_90[0] = 2;
  local_90[1] = 0xe;
  local_90[2] = 2;
  local_90[3] = 0xf;
  uVar3 = uVar3 >> ((byte)in_ECX[1] & 0x1f) ^ uVar3;
  local_90[4] = 3;
  local_90[5] = 7;
  local_90[6] = 3;
  local_90[7] = 8;
  uVar3 = uVar3 << ((byte)in_ECX[2] & 0x1f) ^ uVar3;
  local_90[8] = 6;
  local_90[9] = 2;
  local_90[10] = 4;
  local_90[0xb] = 4;
  uVar3 = uVar3 >> ((byte)in_ECX[3] & 0x1f) ^ uVar3;
  local_90[0xc] = 2;
  local_90[0xd] = 0x18;
  local_90[0xe] = 9;
  local_90[0xf] = 10;
  *in_ECX = uVar3;
  uVar3 = uVar3 & 0x1ff;
  uVar4 = 0;
  local_90[0x10] = 8;
  local_90[0x11] = 0xd;
  local_90[0x12] = 5;
  local_90[0x13] = 9;
  local_90[0x14] = 2;
  local_90[0x15] = 0x14;
  local_90[0x16] = 2;
  local_90[0x17] = 0x15;
  local_90[0x18] = 4;
  local_90[0x19] = 0xc;
  local_90[0x1a] = 2;
  local_90[0x1b] = 0x12;
  local_90[0x1c] = 2;
  local_90[0x1d] = 0x13;
  local_90[0x1e] = 7;
  local_90[0x1f] = 6;
  while (iVar2 = uVar4 * 2, local_90[iVar2] <= (int)uVar3) {
    uVar4 = uVar4 + 1;
    uVar3 = uVar3 - local_90[iVar2];
    if (0xf < uVar4) {
      return 1;
    }
  }
  iVar2 = local_90[uVar4 * 2 + 1];
  if (iVar2 == 0x18) {
    if ((*(char *)(DAT_00c7169c + 0x1e2) == '\0') &&
       (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
        ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0'))))))
    {
      return 4;
    }
  }
  else if ((iVar2 == 0xf) && (0 < *(int *)(DAT_00c71678 + 0x26568))) {
    iVar2 = 0xe;
  }
  return iVar2;
}

