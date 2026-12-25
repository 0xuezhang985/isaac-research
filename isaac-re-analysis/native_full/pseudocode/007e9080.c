/* Static decompiler output; not original source. Address 0x007e9080 */

float10 FUN_007e9080(void)

{
  code *pcVar1;
  uint uVar2;
  uint *in_ECX;
  float10 fVar3;
  
  uVar2 = *in_ECX;
  if (uVar2 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar2 = *in_ECX;
    if (uVar2 == 0) {
      pcVar1 = (code *)swi(3);
      fVar3 = (float10)(*pcVar1)();
      return fVar3;
    }
  }
  uVar2 = uVar2 >> ((byte)in_ECX[1] & 0x1f) ^ uVar2;
  uVar2 = uVar2 << ((byte)in_ECX[2] & 0x1f) ^ uVar2;
  uVar2 = uVar2 >> ((byte)in_ECX[3] & 0x1f) ^ uVar2;
  *in_ECX = uVar2;
  return (float10)((float)((double)(int)uVar2 + (double)(&DAT_00bacb00)[-((int)uVar2 >> 0x1f)]) *
                  2.3283062e-10);
}

