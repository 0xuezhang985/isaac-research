/* Static decompiler output; not original source. Address 0x00684920 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00684920(uint param_1)

{
  undefined1 *in_ECX;
  uint uVar1;
  uint uVar2;
  int in_EDX;
  uint uVar3;
  byte local_90 [132];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  uVar1 = param_1 & 0xffffffc0;
  uVar3 = uVar1 - 0x40;
  if ((param_1 + 9 & 0xffffffc0) != uVar1) {
    uVar3 = uVar1;
  }
  if (uVar3 + 0x80 < param_1 + 9) {
    FUN_00a112c0(0x10,"Assert");
  }
  if ((param_1 <= uVar3) && (0x36 < param_1)) {
    FUN_00a112c0(0x10,"Assert");
  }
  uVar2 = -(uint)(param_1 < uVar3) & -uVar3;
  uVar1 = uVar2 + uVar3;
  if (uVar1 < param_1) {
    do {
      uVar2 = uVar2 + 1;
      local_90[uVar1 - uVar3] = *(byte *)(uVar1 + in_EDX);
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_1);
  }
  local_90[uVar2] = 0x80;
  while (uVar1 = uVar2 + 1, uVar1 < 0x7b) {
    local_90[uVar1] = 0;
    uVar2 = uVar1;
  }
  local_90[uVar1] = (byte)(param_1 >> 0x1d);
  local_90[uVar2 + 2] = (byte)(param_1 >> 0x15);
  local_90[uVar2 + 3] = (byte)(param_1 >> 0xd);
  local_90[uVar2 + 4] = (byte)(param_1 >> 5);
  local_90[uVar2 + 5] = (char)param_1 << 3;
  if (uVar1 != 0x7b) {
    FUN_00a112c0(0x10,"Assert");
  }
  uVar1 = 0;
  if (uVar3 != 0xffffff80) {
    do {
      FUN_006846c0();
      uVar1 = uVar1 + 0x40;
    } while (uVar1 < uVar3 + 0x80);
  }
  *in_ECX = 0x67;
  in_ECX[1] = 0x45;
  in_ECX[2] = 0x23;
  in_ECX[3] = 1;
  in_ECX[4] = 0xef;
  in_ECX[5] = 0xcd;
  in_ECX[6] = 0xab;
  in_ECX[7] = 0x89;
  in_ECX[8] = 0x98;
  in_ECX[9] = 0xba;
  in_ECX[10] = 0xdc;
  in_ECX[0xb] = 0xfe;
  in_ECX[0xc] = 0x10;
  in_ECX[0xd] = 0x32;
  in_ECX[0xe] = 0x54;
  in_ECX[0xf] = 0x76;
  in_ECX[0x10] = 0xc3;
  in_ECX[0x11] = 0xd2;
  in_ECX[0x12] = 0xe1;
  in_ECX[0x13] = 0xf0;
  return;
}

