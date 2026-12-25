/* Static decompiler output; not original source. Address 0x00a10ab0 */

int FUN_00a10ab0(void)

{
  float fVar1;
  float fVar2;
  uint3 uVar3;
  float *in_ECX;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar5 = DAT_00c7997c;
  if ((DAT_00c79948 != 0) && ((DAT_00c798e4 & 0x20) == 0)) {
    fVar5 = (float)((double)*(int *)(DAT_00c79948 + 0x10) +
                   (double)(&DAT_00bacb00)[-(*(int *)(DAT_00c79948 + 0x10) >> 0x1f)]);
  }
  fVar4 = DAT_00c79980;
  if ((DAT_00c79948 != 0) && ((DAT_00c798e4 & 0x20) == 0)) {
    fVar4 = (float)((double)*(int *)(DAT_00c79948 + 0x14) +
                   (double)(&DAT_00bacb00)[-(*(int *)(DAT_00c79948 + 0x14) >> 0x1f)]);
  }
  fVar2 = *in_ECX;
  fVar6 = in_ECX[2];
  fVar1 = in_ECX[4];
  fVar9 = in_ECX[1];
  fVar12 = in_ECX[3];
  fVar11 = in_ECX[5];
  fVar8 = fVar2;
  if (fVar2 <= 0.0) {
    fVar8 = 0.0;
  }
  fVar7 = fVar2;
  if (fVar5 <= fVar2) {
    fVar7 = fVar5;
  }
  fVar10 = fVar6;
  if (fVar6 <= fVar8) {
    fVar10 = fVar8;
  }
  if (fVar7 <= fVar6) {
    fVar6 = fVar7;
  }
  fVar8 = fVar1;
  if (fVar1 <= fVar10) {
    fVar8 = fVar10;
  }
  if (fVar6 <= fVar1) {
    fVar1 = fVar6;
  }
  fVar6 = in_ECX[6];
  fVar7 = fVar6;
  if (fVar6 <= fVar8) {
    fVar7 = fVar8;
  }
  if (fVar1 <= fVar6) {
    fVar6 = fVar1;
  }
  fVar1 = fVar9;
  if (fVar4 <= fVar9) {
    fVar1 = fVar4;
  }
  fVar8 = fVar12;
  if (fVar1 <= fVar12) {
    fVar8 = fVar1;
  }
  fVar1 = fVar11;
  if (fVar8 <= fVar11) {
    fVar1 = fVar8;
  }
  fVar8 = in_ECX[7];
  fVar10 = fVar8;
  if (fVar1 <= fVar8) {
    fVar10 = fVar1;
  }
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  if (fVar12 <= fVar9) {
    fVar12 = fVar9;
  }
  if (fVar11 <= fVar12) {
    fVar11 = fVar12;
  }
  if (fVar8 <= fVar11) {
    fVar8 = fVar11;
  }
  uVar3 = (uint3)((uint)fVar2 >> 8);
  if ((((fVar6 < fVar5) && (0.0 < fVar7)) && (fVar10 < fVar4)) && (0.0 < fVar8)) {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}

