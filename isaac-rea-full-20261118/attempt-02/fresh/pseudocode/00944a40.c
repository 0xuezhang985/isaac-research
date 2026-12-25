/* Static decompiler output; not original source. Address 0x00944a40 */

undefined4 FUN_00944a40(float *param_1)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
    fVar7 = -*(float *)(in_ECX + 0x6c) * 1.5384616 -
            ((DAT_00c78dc4 - 338.0) * 0.5 + (DAT_00c7b640 - 60.0) * 0.65) / 0.65;
    fVar5 = -*(float *)(in_ECX + 0x70) * 1.5384616 -
            ((DAT_00c78edc - 182.0) * 0.5 + (DAT_00c7b644 - 140.0) * 0.65) / 0.65;
    if ((((fVar7 < *param_1) && (*param_1 < DAT_00c78dc4 * 1.5384616 + fVar7)) &&
        (fVar5 < param_1[1])) && (param_1[1] < DAT_00c78edc * 1.5384616 + fVar5)) {
      return 1;
    }
  }
  else {
    uVar4 = 0;
    piVar3 = (int *)(DAT_00c71678 + 0x1baa8);
    iVar2 = *(int *)(DAT_00c71678 + 0x18300);
    fVar5 = (*(float *)(iVar2 + 0x14) - 80.0) + 369.23077;
    fVar7 = (*(float *)(iVar2 + 0x18) - 80.0) + 207.6923;
    fVar10 = (*(float *)(iVar2 + 0x1c) + 80.0) - 369.23077;
    fVar11 = (*(float *)(iVar2 + 0x20) + 80.0) - 207.6923;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar3 >> 2 != 0) {
      do {
        iVar2 = piVar3[1];
        if (iVar2 - *piVar3 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar2 = piVar3[1];
        }
        piVar3 = (int *)*piVar3;
        if (uVar4 < (uint)(iVar2 - (int)piVar3 >> 2)) {
          piVar3 = piVar3 + uVar4;
        }
        fVar8 = *(float *)(*piVar3 + 0x33c);
        fVar9 = *(float *)(*piVar3 + 0x340);
        if ((*(char *)(in_ECX + 0x8c) != '\0') && (0 < *(int *)(in_ECX + 0x58))) {
          iVar2 = (*(int *)(in_ECX + 0x58) + -1 + *(int *)(in_ECX + 0x5c)) % *(int *)(in_ECX + 0x54)
          ;
          fVar8 = *(float *)(*(int *)(in_ECX + 0x50) + iVar2 * 8);
          fVar9 = *(float *)(*(int *)(in_ECX + 0x50) + iVar2 * 8 + 4);
        }
        if (fVar8 <= fVar5) {
          fVar8 = fVar5;
        }
        if (fVar9 <= fVar7) {
          fVar9 = fVar7;
        }
        if (fVar10 <= fVar8) {
          fVar8 = fVar10;
        }
        fVar1 = param_1[1];
        if (fVar11 <= fVar9) {
          fVar9 = fVar11;
        }
        fVar6 = *param_1;
        if (*param_1 <= fVar8 - 369.23077) {
          fVar6 = fVar8 - 369.23077;
        }
        if (fVar8 + 369.23077 <= fVar6) {
          fVar6 = fVar8 + 369.23077;
        }
        fVar8 = fVar1;
        if (fVar1 <= fVar9 - 207.6923) {
          fVar8 = fVar9 - 207.6923;
        }
        if (fVar9 + 207.6923 <= fVar8) {
          fVar8 = fVar9 + 207.6923;
        }
        if ((fVar6 == *param_1) && (fVar8 == fVar1)) {
          return 1;
        }
        uVar4 = uVar4 + 1;
        piVar3 = (int *)(DAT_00c71678 + 0x1baa8);
      } while (uVar4 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar3 >> 2));
    }
  }
  return 0;
}

