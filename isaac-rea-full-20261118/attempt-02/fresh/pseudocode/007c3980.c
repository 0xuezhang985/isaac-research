/* Static decompiler output; not original source. Address 0x007c3980 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007c3980(uint *param_1)

{
  code *pcVar1;
  uint uVar2;
  int in_ECX;
  int local_20 [4];
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_20[0] = in_ECX + 0x1520;
  uVar2 = *param_1;
  local_20[1] = in_ECX + 0x1524;
  local_20[2] = in_ECX + 0x1528;
  local_20[3] = in_ECX + 0x152c;
  local_10 = in_ECX + 0x1530;
  local_c = in_ECX + 0x1534;
  if (uVar2 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar2 = *param_1;
    if (uVar2 == 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  uVar2 = uVar2 >> ((byte)param_1[1] & 0x1f) ^ uVar2;
  uVar2 = uVar2 << ((byte)param_1[2] & 0x1f) ^ uVar2;
  uVar2 = uVar2 >> ((byte)param_1[3] & 0x1f) ^ uVar2;
  *param_1 = uVar2;
  *(int *)local_20[uVar2 % 6] = *(int *)local_20[uVar2 % 6] + 1;
  *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0x41f;
  FUN_00763570();
  if ((*(int *)(in_ECX + 0x3fc) == 0) && (*(char *)(in_ECX + 0x173) == '\0')) {
    FUN_007abd30();
  }
  return;
}

