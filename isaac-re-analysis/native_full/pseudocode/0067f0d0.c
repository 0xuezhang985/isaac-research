/* Static decompiler output; not original source. Address 0x0067f0d0 */

void FUN_0067f0d0(void)

{
  code *pcVar1;
  float *in_ECX;
  uint in_EDX;
  uint uVar2;
  float fVar3;
  float fVar4;
  
  if (in_EDX == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar2 = in_EDX >> 3 ^ in_EDX;
  uVar2 = uVar2 << 1 ^ uVar2;
  uVar2 = uVar2 >> 0xe ^ uVar2;
  fVar3 = (float)((double)(int)uVar2 + (double)(&DAT_00bacb00)[-((int)uVar2 >> 0x1f)]) *
          2.3283062e-10 * 3.14;
  fVar3 = fVar3 + fVar3;
  fVar4 = fVar3;
  FUN_0041d540();
  *in_ECX = fVar4;
  FUN_0041d520();
  in_ECX[1] = fVar3;
  return;
}

