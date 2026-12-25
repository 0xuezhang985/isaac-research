/* Static decompiler output; not original source. Address 0x00946d50 */

void FUN_00946d50(int param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  int in_EDX;
  int iVar11;
  
  if (in_EDX < param_1) {
    do {
      fVar8 = *(float *)(param_1 * 0x10 + DAT_00c94178 + 8);
      iVar10 = DAT_00c94178;
      iVar11 = param_1;
      do {
        pfVar9 = (float *)(in_EDX * 0x10 + 8 + iVar10);
        if (*pfVar9 <= fVar8 && fVar8 != *pfVar9) {
          do {
            pfVar9 = pfVar9 + 4;
            in_EDX = in_EDX + 1;
          } while (*pfVar9 <= fVar8 && fVar8 != *pfVar9);
        }
        pfVar9 = (float *)(iVar11 * 0x10 + 8 + iVar10);
        fVar3 = *pfVar9;
        while (fVar8 < fVar3) {
          pfVar1 = pfVar9 + -4;
          pfVar9 = pfVar9 + -4;
          iVar11 = iVar11 + -1;
          fVar3 = *pfVar1;
        }
        if (*(float *)(iVar10 + 8 + in_EDX * 0x10) == *(float *)(iVar10 + 8 + iVar11 * 0x10)) {
          in_EDX = in_EDX + 1;
        }
        else {
          if (iVar11 <= in_EDX) break;
          puVar2 = (undefined4 *)(iVar10 + in_EDX * 0x10);
          uVar4 = *puVar2;
          uVar5 = puVar2[1];
          uVar6 = puVar2[2];
          uVar7 = puVar2[3];
          *(undefined4 *)(iVar10 + in_EDX * 0x10) = *(undefined4 *)(iVar10 + iVar11 * 0x10);
          *(undefined4 *)(iVar10 + 4 + in_EDX * 0x10) = *(undefined4 *)(iVar10 + 4 + iVar11 * 0x10);
          *(undefined4 *)(iVar10 + 8 + in_EDX * 0x10) = *(undefined4 *)(iVar10 + 8 + iVar11 * 0x10);
          *(undefined4 *)(iVar10 + 0xc + in_EDX * 0x10) =
               *(undefined4 *)(iVar10 + 0xc + iVar11 * 0x10);
          iVar10 = DAT_00c94178;
          *(undefined4 *)(DAT_00c94178 + 4 + iVar11 * 0x10) = uVar5;
          *(undefined4 *)(iVar10 + iVar11 * 0x10) = uVar4;
          *(undefined4 *)(iVar10 + 8 + iVar11 * 0x10) = uVar6;
          *(undefined4 *)(iVar10 + 0xc + iVar11 * 0x10) = uVar7;
          iVar10 = DAT_00c94178;
        }
      } while (in_EDX < iVar11);
      FUN_00946d50(iVar11 + -1);
      in_EDX = iVar11 + 1;
    } while (in_EDX < param_1);
  }
  return;
}

