/* Static decompiler output; not original source. Address 0x0041bb50 */

void FUN_0041bb50(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar1 = *(float *)(param_1 + 0x33c);
  fVar2 = *(float *)(param_1 + 0x340);
  fVar12 = *(float *)(param_1 + 0x374) * *(float *)(param_1 + 0x370);
  fVar11 = *(float *)(param_1 + 0x378) * *(float *)(param_1 + 0x370);
  if (((*(float *)(param_1 + 0x374) != DAT_00c3793c) ||
      (*(float *)(param_1 + 0x378) != DAT_00c37940)) && (*(float *)(param_1 + 0xec) != 0.0)) {
    fVar9 = *(float *)(param_1 + 0xec) * 0.017453292;
    fVar10 = fVar9;
    FUN_0041d540();
    FUN_0041d520();
    fVar13 = fVar11 * fVar9;
    fVar11 = ABS(fVar11 * fVar10) + ABS(fVar12 * fVar9);
    fVar12 = ABS(fVar13) + ABS(fVar12 * fVar10);
  }
  if ((fVar12 + fVar1 <= fVar1 - fVar12) || (fVar11 + fVar2 <= fVar2 - fVar11)) {
    FUN_00a112c0(0x10,
                 "Entity Teleport Detected! Type: %d, Variant: %d, Subtype: %d; Pos: %f, %f; Size: %f, %f\n"
                 ,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                 *(undefined4 *)(param_1 + 0x30),(double)fVar1,(double)fVar2,(double)fVar12,
                 (double)fVar11);
  }
  fVar10 = *(float *)(in_ECX + 0x14);
  iVar4 = (int)((fVar2 - fVar11) / fVar10);
  iVar8 = (int)((fVar11 + fVar2) / fVar10);
  if (((iVar8 < iVar4) || (iVar4 + 1 <= iVar4)) || (iVar8 + 1 <= iVar8)) {
    FUN_00a112c0(0x10,"CellSpace::insert: y1 > y2\n");
    fVar10 = *(float *)(in_ECX + 0x14);
  }
  iVar5 = (int)((fVar1 - fVar12) / fVar10);
  iVar6 = (int)((fVar12 + fVar1) / fVar10);
  if (((iVar6 < iVar5) || (iVar5 + 1 <= iVar5)) || (iVar6 + 1 <= iVar6)) {
    FUN_00a112c0(0x10,"CellSpace::insert: x1 > x2\n");
  }
  for (; iVar3 = iVar5, iVar4 <= iVar8; iVar4 = iVar4 + 1) {
    for (; iVar3 <= iVar6; iVar3 = iVar3 + 1) {
      iVar7 = *(int *)(in_ECX + 0xc) * iVar4 + iVar3;
      if ((-1 < iVar7) && (iVar7 < (*(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x18)) / 0xa4)) {
        iVar7 = iVar7 * 0xa4 + *(int *)(in_ECX + 0x18);
        if (*(int *)(iVar7 + 0xa0) < 0x28) {
          *(int *)(iVar7 + *(int *)(iVar7 + 0xa0) * 4) = param_1;
          *(int *)(iVar7 + 0xa0) = *(int *)(iVar7 + 0xa0) + 1;
        }
      }
    }
  }
  return;
}

