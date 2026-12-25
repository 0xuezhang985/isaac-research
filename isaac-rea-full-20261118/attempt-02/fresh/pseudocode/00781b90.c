/* Static decompiler output; not original source. Address 0x00781b90 */

short * FUN_00781b90(short *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  short sVar13;
  int in_ECX;
  bool bVar14;
  float fVar15;
  float fVar16;
  int local_14;
  
  param_1[0x10] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0] = 1;
  param_1[1] = 0;
  param_1[10] = 1;
  param_1[0xb] = 0;
  iVar4 = FUN_00770ca0(0x44,0);
  iVar4 = iVar4 + -1;
  iVar5 = FUN_00770ca0(0x72,0);
  iVar5 = iVar5 + -1;
  iVar6 = FUN_00770ca0(0x34,0);
  iVar6 = iVar6 + -1;
  iVar7 = FUN_00770ca0(0xa8,0);
  iVar7 = iVar7 + -1;
  iVar8 = FUN_00770ca0(0x149,0);
  iVar8 = iVar8 + -1;
  iVar9 = FUN_00770ca0(0x18b,0);
  iVar9 = iVar9 + -1;
  if (iVar9 < 0) {
    iVar9 = 0;
  }
  if (iVar8 < 0) {
    iVar8 = 0;
  }
  if (iVar7 < 0) {
    iVar7 = 0;
  }
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  iVar4 = iVar9 + iVar8 + iVar7 + iVar6 + iVar5 + iVar4;
  if (iVar4 != 0) {
    *param_1 = *param_1 + (short)iVar4;
    *(float *)(param_1 + 4) = (float)iVar4 * 2.333 + *(float *)(param_1 + 4);
    *(float *)(param_1 + 2) = (float)iVar4 * 2.167 + *(float *)(param_1 + 2);
  }
  iVar6 = FUN_00770ca0(0xe5,0);
  iVar6 = iVar6 + -1;
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  if (iVar6 != 0) {
    *param_1 = *param_1 + (short)iVar6 * 5;
    *(float *)(param_1 + 4) = (float)iVar6 * 2.7 + *(float *)(param_1 + 4);
    *(float *)(param_1 + 2) = (float)iVar6 * 2.4 + *(float *)(param_1 + 2);
  }
  iVar6 = FUN_00770ca0(0x99,0);
  iVar6 = iVar6 + (uint)(*(int *)(in_ECX + 0x13c0) == 0x21);
  if (*(char *)(in_ECX + 0x1519) == '\0') {
    for (piVar10 = *(int **)(in_ECX + 0x150c); piVar10 != *(int **)(in_ECX + 0x1510);
        piVar10 = piVar10 + 4) {
      if ((*(int *)*piVar10 == 0) && (((int *)*piVar10)[1] == 0x41)) {
        local_14 = 1;
        goto LAB_00781d54;
      }
    }
  }
  local_14 = 0;
LAB_00781d54:
  uVar11 = FUN_009305f0(2);
  iVar7 = FUN_00770ca0(2,0);
  local_14 = local_14 + (uint)(*(int *)(in_ECX + 0x13c0) == 0xe) + iVar7 + (uVar11 & 0xff);
  uVar11 = FUN_009305f0(0xf5);
  iVar7 = FUN_00770ca0(0xf5,0);
  iVar7 = (uVar11 & 0xff) + iVar7 + (uint)(*(int *)(in_ECX + 0x1aec) == 0x41);
  if ((iVar6 != 0) || (local_14 != 0)) {
    iVar8 = iVar6 * 2 + 1 + local_14;
    *param_1 = *param_1 + (short)iVar8;
    fVar15 = (float)iVar8;
    *(float *)(param_1 + 4) = fVar15 * 2.33 + *(float *)(param_1 + 4);
    *(float *)(param_1 + 2) = fVar15 * 2.17 + *(float *)(param_1 + 2);
  }
  if (iVar7 != 0) {
    sVar13 = *param_1 + (short)iVar7;
    *param_1 = sVar13;
    if ((iVar6 != 0) || (local_14 != 0)) {
      *param_1 = sVar13 + -1;
    }
  }
  if ((((param_2 == 8) || (*(char *)(in_ECX + 0x202c) != '\0')) ||
      (*(char *)(in_ECX + 0x20a9) != '\0')) ||
     ((*(int *)(in_ECX + 0x1804) < 3 || (uVar11 = FUN_006eef60(), (uVar11 & 3) != 0)))) {
    if (iVar7 != 0) goto LAB_00781e5c;
  }
  else {
    *param_1 = *param_1 + 1;
LAB_00781e5c:
    *(float *)(param_1 + 2) = *(float *)(param_1 + 2) * 0.4;
    *(float *)(param_1 + 4) = (float)iVar7 + (float)iVar7 + *(float *)(param_1 + 4);
  }
  uVar11 = FUN_009305f0(0x166);
  iVar6 = FUN_00770ca0(0x166,0);
  iVar6 = (uVar11 & 0xff) + iVar6;
  if (iVar6 == 0) {
    sVar13 = *param_1;
  }
  else {
    *(int *)(param_1 + 10) = *(int *)(param_1 + 10) + iVar6;
    iVar7 = *(int *)(param_1 + 10);
    *(float *)(param_1 + 4) = (float)iVar6 * 3.0 + *(float *)(param_1 + 4);
    if (8 < iVar7) {
      param_1[10] = 8;
      param_1[0xb] = 0;
      iVar7 = 8;
    }
    sVar13 = *param_1 + (short)iVar6;
    if ((int)sVar13 % iVar7 != 0) {
      sVar13 = ((short)iVar7 - (short)((int)sVar13 % iVar7)) + sVar13;
    }
    fVar16 = (float)iVar6 * 45.0;
    fVar15 = 55.0;
    if (fVar16 <= 55.0) {
      fVar15 = fVar16;
    }
    *(float *)(param_1 + 0xc) = fVar15;
  }
  if (((*(char *)(in_ECX + 0x202c) == '\0') && (*(char *)(in_ECX + 0x20a9) == '\0')) &&
     (2 < *(int *)(in_ECX + 0x17f8))) {
    bVar14 = iVar6 == 0;
    sVar13 = sVar13 + 2;
  }
  else {
    bVar14 = false;
  }
  *(bool *)(param_1 + 0xe) = bVar14;
  fVar15 = *(float *)(param_1 + 4);
  if (0x10 < sVar13) {
    sVar13 = 0x10;
  }
  fVar16 = *(float *)(param_1 + 2) * 2.4;
  sVar13 = (short)((int)sVar13 / *(int *)(param_1 + 10));
  param_1[1] = sVar13;
  *(float *)(param_1 + 8) = fVar15 * 2.14;
  *param_1 = sVar13 * (short)*(undefined4 *)(param_1 + 10);
  *(float *)(param_1 + 6) = fVar16;
  if (90.0 < *(float *)(param_1 + 2)) {
    param_1[2] = 0;
    param_1[3] = 0x42b4;
  }
  if (90.0 < fVar15) {
    param_1[4] = 0;
    param_1[5] = 0x42b4;
  }
  if (90.0 < fVar16) {
    param_1[6] = 0;
    param_1[7] = 0x42b4;
  }
  cVar1 = FUN_007706e0(0x37,0);
  cVar2 = FUN_007706e0(0x57,0);
  cVar3 = FUN_007706e0(0xe5,0);
  if (param_2 == 8) {
    if ((cVar1 == '\0') && (cVar2 == '\0')) {
      *(undefined1 *)((int)param_1 + 0x1d) = 0;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x1d) = 1;
    }
  }
  else {
    if (((cVar1 == '\0') ||
        (iVar6 = FUN_006eef60(),
        *(float *)(in_ECX + 0x156c) * 0.1 + 0.5 <=
        (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10)) &&
       ((cVar2 == '\0' ||
        (iVar6 = FUN_006eef60(),
        *(float *)(in_ECX + 0x156c) * 0.05 + 0.25 <=
        (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10))))
    goto LAB_007820c8;
    *(undefined1 *)((int)param_1 + 0x1d) = 1;
  }
  *(char *)(param_1 + 0xf) = cVar2;
LAB_007820c8:
  cVar1 = FUN_007706e0(0x22e,0);
  if (cVar1 != '\0') {
    uVar11 = FUN_006eef60();
    uVar12 = FUN_006eef60();
    iVar6 = ((uVar11 & 3) - 3) + (uVar12 & 3);
    sVar13 = 0;
    if (0 < iVar6) {
      sVar13 = (short)iVar6;
    }
    param_1[0x10] = sVar13;
    return param_1;
  }
  if (cVar3 != '\0') {
    if (param_2 == 6) {
      uVar11 = FUN_006eef60();
      param_1[0x10] = (short)((ulonglong)uVar11 % 3) + 2;
      return param_1;
    }
    if ((param_2 == 2) || (param_2 == 9)) {
      uVar11 = FUN_006eef60();
      param_1[0x10] = (short)((ulonglong)uVar11 % 3) + 3;
    }
  }
  return param_1;
}

