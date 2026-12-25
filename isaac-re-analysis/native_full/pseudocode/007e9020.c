/* Static decompiler output; not original source. Address 0x007e9020 */

uint FUN_007e9020(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  uint *in_ECX;
  
  uVar2 = *in_ECX;
  if (uVar2 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar2 = *in_ECX;
    if (uVar2 == 0) {
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return uVar2;
    }
  }
  uVar2 = uVar2 >> ((byte)in_ECX[1] & 0x1f) ^ uVar2;
  uVar2 = uVar2 << ((byte)in_ECX[2] & 0x1f) ^ uVar2;
  uVar2 = uVar2 >> ((byte)in_ECX[3] & 0x1f) ^ uVar2;
  *in_ECX = uVar2;
  if (param_1 == 0) {
    return 0;
  }
  return uVar2 % param_1;
}

