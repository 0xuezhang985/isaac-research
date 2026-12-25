/* Static decompiler output; not original source. Address 0x007e90f0 */

void FUN_007e90f0(void)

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
      (*pcVar1)();
      return;
    }
  }
  uVar2 = uVar2 >> ((byte)in_ECX[1] & 0x1f) ^ uVar2;
  uVar2 = uVar2 << ((byte)in_ECX[2] & 0x1f) ^ uVar2;
  *in_ECX = uVar2 >> ((byte)in_ECX[3] & 0x1f) ^ uVar2;
  return;
}

