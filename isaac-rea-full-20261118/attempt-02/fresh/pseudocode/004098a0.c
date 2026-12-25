/* Static decompiler output; not original source. Address 0x004098a0 */

float * FUN_004098a0(float *param_1,undefined4 param_2,float *param_3,int param_4,float *param_5,
                    float *param_6,int param_7)

{
  float fVar1;
  char cVar2;
  code *pcVar3;
  float *pfVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  char local_12;
  
  cVar2 = *(char *)(param_7 + 0x100);
  local_12 = *(char *)(param_7 + 0x101);
  if (DAT_00c7977d != '\0') {
    local_12 = local_12 == '\0';
  }
  fVar12 = *(float *)(param_7 + 0xa0);
  fVar13 = param_3[6] * *(float *)(param_4 + 0x34);
  fVar10 = param_3[7] * *(float *)(param_4 + 0x38);
  fVar7 = *param_5 / fVar13 + *param_3;
  fVar9 = param_3[1];
  fVar6 = param_5[1] / fVar10 + fVar9;
  fVar8 = param_3[3];
  fVar11 = (*param_3 + param_3[2]) - *param_6 / fVar13;
  fVar14 = *(float *)(param_7 + 0x9c);
  fVar1 = param_6[1];
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[5] = 0.0;
  *(undefined1 *)(param_1 + 8) = 1;
  *param_1 = fVar7;
  fVar9 = (fVar9 + fVar8) - fVar1 / fVar10;
  param_1[1] = fVar6;
  param_1[4] = fVar7;
  param_1[3] = fVar6;
  param_1[6] = fVar11;
  param_1[2] = fVar11;
  param_1[7] = fVar9;
  param_1[5] = fVar9;
  if (*(char *)(param_4 + 0x32) != '\0') {
    fVar13 = -fVar13;
  }
  if (cVar2 != '\0') {
    fVar14 = -fVar14;
  }
  if (fVar14 < 0.0 != fVar13 < 0.0) {
    fVar9 = *param_1;
    *param_1 = fVar11;
    param_1[1] = param_1[3];
    param_1[2] = fVar9;
    param_1[3] = fVar6;
    fVar9 = param_1[4];
    fVar8 = param_1[5];
    param_1[4] = param_1[6];
    param_1[5] = param_1[7];
    param_1[7] = fVar8;
    param_1[6] = fVar9;
  }
  if (*(char *)(param_4 + 0x33) != '\0') {
    fVar10 = -fVar10;
  }
  if (local_12 != '\0') {
    fVar12 = -fVar12;
  }
  if (fVar12 < 0.0 != fVar10 < 0.0) {
    fVar12 = *param_1;
    fVar9 = param_1[1];
    fVar8 = param_1[2];
    fVar14 = param_1[3];
    *param_1 = param_1[4];
    param_1[1] = param_1[5];
    param_1[2] = param_1[6];
    param_1[3] = param_1[7];
    param_1[4] = fVar12;
    param_1[5] = fVar9;
    param_1[6] = fVar8;
    param_1[7] = fVar14;
  }
  if (((*(uint *)(param_7 + 0x110) | *(uint *)(param_4 + 0x8c)) & 2) != 0) {
    fVar12 = param_1[2];
    fVar9 = *param_1;
    fVar8 = param_1[5];
    fVar14 = param_1[1];
    if (DAT_00c33914 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      if (DAT_00c33914 == 0) {
        pcVar3 = (code *)swi(3);
        pfVar4 = (float *)(*pcVar3)();
        return pfVar4;
      }
    }
    uVar5 = DAT_00c33914 >> ((byte)DAT_00c33918 & 0x1f) ^ DAT_00c33914;
    uVar5 = uVar5 << ((byte)DAT_00c3391c & 0x1f) ^ uVar5;
    DAT_00c33914 = uVar5 >> ((byte)DAT_00c33920 & 0x1f) ^ uVar5;
    fVar8 = ((float)((double)(int)DAT_00c33914 +
                    (double)(&DAT_00bacb00)[-((int)DAT_00c33914 >> 0x1f)]) * 2.3283062e-10 - 0.5) *
            (fVar8 - fVar14);
    if (DAT_00c33914 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      if (DAT_00c33914 == 0) {
        pcVar3 = (code *)swi(3);
        pfVar4 = (float *)(*pcVar3)();
        return pfVar4;
      }
    }
    uVar5 = DAT_00c33914 >> ((byte)DAT_00c33918 & 0x1f) ^ DAT_00c33914;
    uVar5 = uVar5 << ((byte)DAT_00c3391c & 0x1f) ^ uVar5;
    DAT_00c33914 = uVar5 >> ((byte)DAT_00c33920 & 0x1f) ^ uVar5;
    fVar12 = ((float)((double)(int)DAT_00c33914 +
                     (double)(&DAT_00bacb00)[-((int)DAT_00c33914 >> 0x1f)]) * 2.3283062e-10 - 0.5) *
             (fVar12 - fVar9);
    *param_1 = fVar12 + *param_1;
    param_1[1] = fVar8 + param_1[1];
    param_1[2] = fVar12 + param_1[2];
    param_1[3] = fVar8 + param_1[3];
    param_1[4] = fVar12 + param_1[4];
    param_1[6] = fVar12 + param_1[6];
    param_1[5] = fVar8 + param_1[5];
    param_1[7] = fVar8 + param_1[7];
  }
  *param_1 = *(float *)(param_4 + 0x90) + *param_1;
  param_1[1] = *(float *)(param_4 + 0x94) + param_1[1];
  param_1[2] = param_1[2] + *(float *)(param_4 + 0x90);
  param_1[3] = *(float *)(param_4 + 0x94) + param_1[3];
  param_1[4] = *(float *)(param_4 + 0x90) + param_1[4];
  param_1[5] = *(float *)(param_4 + 0x94) + param_1[5];
  param_1[6] = *(float *)(param_4 + 0x90) + param_1[6];
  param_1[7] = *(float *)(param_4 + 0x94) + param_1[7];
  return param_1;
}

