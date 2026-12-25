/* Static decompiler output; not original source. Address 0x00666a00 */

void FUN_00666a00(void)

{
  uint uVar1;
  int in_ECX;
  float fVar2;
  float fVar3;
  float in_XMM1_Da;
  float fVar4;
  float fVar5;
  float fVar6;
  
  uVar1 = *(uint *)(DAT_00c7169c + 0x4abbc) & 0x80000001;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
  }
  fVar6 = *(float *)(in_ECX + 0x364);
  fVar4 = (float)(*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328)) +
          (float)(int)uVar1 * 0.5;
  fVar5 = *(float *)(in_ECX + 0x360);
  if (ABS(fVar5) <= ABS(fVar6)) {
    fVar4 = fVar4 * 0.7;
  }
  else {
    fVar4 = -fVar4 * 0.7 + 1.5707964;
  }
  fVar2 = fVar4;
  FUN_0041d540();
  FUN_0041d520();
  fVar3 = fVar5 * fVar5 + fVar6 * fVar6;
  FUN_00435a50();
  if (0.0 < fVar3) {
    fVar5 = fVar5 * (1.0 / fVar3);
    fVar6 = fVar6 * (1.0 / fVar3);
  }
  *(float *)(in_ECX + 0x33c) =
       fVar2 * fVar6 * 10.0 * in_XMM1_Da + fVar2 * fVar5 * 20.0 + *(float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x340) =
       -fVar5 * fVar4 * 10.0 * in_XMM1_Da + fVar4 * fVar6 * 20.0 + *(float *)(in_ECX + 0x340);
  return;
}

