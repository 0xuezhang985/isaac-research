/* Static decompiler output; not original source. Address 0x006eeaa0 */

float * FUN_006eeaa0(void)

{
  bool bVar1;
  uint uVar2;
  float *pfVar3;
  float *in_ECX;
  int iVar4;
  int iVar5;
  float *in_EDX;
  int iVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int local_1c;
  undefined1 local_10 [12];
  
  fVar12 = in_EDX[1];
  *in_ECX = *in_EDX;
  bVar1 = false;
  in_ECX[1] = fVar12;
  local_1c = 1;
  iVar5 = *(int *)(DAT_00c71678 + 0x18300);
  do {
    iVar8 = DAT_00c71678;
    fVar13 = *in_EDX + 0.0;
    fVar12 = (float)local_1c * 40.0 + in_EDX[1];
    iVar6 = (int)((fVar13 - 40.0) / 40.0 + 0.5);
    if ((((((-1 < iVar6) && (iVar6 < *(int *)(iVar5 + 0xc))) &&
          (iVar4 = (int)((fVar12 - 120.0) / 40.0 + 0.5), -1 < iVar4)) &&
         ((iVar4 < *(int *)(iVar5 + 0x10) &&
          (uVar2 = *(int *)(iVar5 + 0xc) * iVar4 + iVar6, uVar2 < 0x1c0)))) &&
        (iVar5 = *(int *)(iVar5 + 0x24 + uVar2 * 4), iVar5 != 0)) &&
       (((*(int *)(iVar5 + 0x3c) != 0 || (iVar5 = *(int *)(iVar5 + 4), iVar5 == 8)) ||
        ((iVar5 == 0x11 || ((iVar5 == 0x12 || (iVar5 == 9)))))))) break;
    *in_ECX = fVar13;
    in_ECX[1] = fVar12;
    iVar5 = *(int *)(iVar8 + 0x18300);
    bVar1 = true;
    iVar8 = *(int *)(iVar5 + 0x1264);
    if (iVar8 != 0) {
      piVar7 = *(int **)(iVar5 + 0x125c);
      do {
        iVar6 = *piVar7;
        if (*(int *)(iVar6 + 0x28) == 5) {
          bVar9 = *(int *)(iVar6 + 0x2c) == 100;
LAB_006eebdf:
          if ((bVar9) &&
             (fVar10 = *(float *)(iVar6 + 0x33c) - fVar13,
             fVar11 = *(float *)(iVar6 + 0x340) - fVar12, fVar11 * fVar11 + fVar10 * fVar10 < 400.0)
             ) {
            bVar1 = false;
          }
        }
        else if (*(int *)(iVar6 + 0x28) == 6) {
          bVar9 = *(char *)(iVar6 + 0x173) == '\0';
          goto LAB_006eebdf;
        }
        piVar7 = piVar7 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    local_1c = local_1c + 1;
  } while (local_1c < 3);
  if (!bVar1) {
    pfVar3 = (float *)FUN_00813520(local_10,in_ECX,0,0,0,0);
    *in_ECX = *pfVar3;
    in_ECX[1] = pfVar3[1];
  }
  iVar5 = 0;
  while ((iVar8 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x724 + iVar5 * 4), iVar8 == 0 ||
         (iVar8 = *(int *)(iVar8 + 0x24), iVar6 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc),
         fVar12 = ((float)(iVar8 / iVar6) * 40.0 + 120.0) - in_ECX[1],
         fVar13 = ((float)(iVar8 % iVar6) * 40.0 + 40.0) - *in_ECX,
         2500.0 <= fVar12 * fVar12 + fVar13 * fVar13))) {
    iVar5 = iVar5 + 1;
    if (7 < iVar5) {
      return in_ECX;
    }
  }
  if (-1 < iVar5) {
    pfVar3 = (float *)FUN_00813520(local_10,in_ECX,0x42200000,0,0,0);
    *in_ECX = *pfVar3;
    in_ECX[1] = pfVar3[1];
  }
  return in_ECX;
}

