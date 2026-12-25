/* Static decompiler output; not original source. Address 0x006b10f0 */

void FUN_006b10f0(float *param_1)

{
  float fVar1;
  int in_ECX;
  float fVar2;
  double dVar3;
  double dVar4;
  
  if ((*(char *)(in_ECX + 0x172) != '\0') && (*(char *)(in_ECX + 0x171) != '\0')) {
    fVar2 = DAT_00bf941c * DAT_00bf93e8;
    dVar3 = floor((double)((((*(float *)(in_ECX + 0x34c) + *(float *)(in_ECX + 0x33c)) - 60.0) *
                            0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * fVar2 + 0.5));
    dVar4 = floor((double)((((*(float *)(in_ECX + 0x340) + *(float *)(in_ECX + 0x350)) - 140.0) *
                            0.65 + (DAT_00c78edc - 182.0) * 0.5) * fVar2 + 0.5));
    fVar1 = param_1[1];
    *(float *)(in_ECX + 0x1a4) = (float)dVar3 / fVar2 + *param_1;
    *(float *)(in_ECX + 0x1a8) = (float)dVar4 / fVar2 + fVar1;
    FUN_0040a0d0((float *)(in_ECX + 0x1a4),&DAT_00c7b640,&DAT_00c7b640);
  }
  return;
}

