/* Static decompiler output; not original source. Address 0x00996b30 */

void FUN_00996b30(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  code *pcVar6;
  float *pfVar7;
  undefined4 *puVar8;
  uint uVar9;
  int in_ECX;
  uint *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int *local_28;
  int local_1c;
  
  if (param_1 != (int *)0x0) {
    local_28 = param_1 + 1;
    if (4 < param_1[9]) {
      *local_28 = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      return;
    }
    local_1c = 0;
    do {
      if (*(int *)(*param_1 * 0x114 + 0x2fc + in_ECX) == 0) {
        pfVar7 = (float *)0x0;
      }
      else {
        pfVar7 = (float *)FUN_0040ac70(local_1c);
      }
      fVar11 = pfVar7[0x11] + (float)param_1[5];
      if (360.0 < ABS(fVar11)) {
        FUN_00499d20();
      }
      if (fVar11 <= 180.0) {
        if (fVar11 < -180.0) {
          fVar11 = fVar11 + 360.0;
        }
      }
      else {
        fVar11 = fVar11 - 360.0;
      }
      fVar12 = (fVar11 - 90.0) * 0.017453292;
      fVar13 = fVar12;
      FUN_0041d520();
      fVar1 = *(float *)(in_ECX + 0x4f4);
      fVar2 = (float)param_1[0xb];
      FUN_0041d540();
      if (0.0 <= fVar13 * (fVar1 - fVar2) +
                 fVar12 * (*(float *)(in_ECX + 0x4f0) - (float)param_1[10])) {
        if (DAT_00c7de78 == 0) {
          puVar10 = &DAT_00c7f618;
        }
        else {
          puVar10 = (uint *)(DAT_00c7de78 + 0x30);
        }
        puVar8 = malloc(0x38);
        if (puVar8 == (undefined4 *)0x0) {
          FUN_00a23200(0x7fcb9dd6);
LAB_00996cad:
          puVar10 = (uint *)0x0;
        }
        else {
          *puVar8 = 0x38;
          uVar9 = *puVar10;
          *puVar10 = *puVar10 + 0x38;
          puVar10[1] = puVar10[1] + (uint)(0xffffffc7 < uVar9);
          if (puVar8 == (undefined4 *)0xfffffffc) goto LAB_00996cad;
          puVar10 = (uint *)FUN_0098f6c0();
        }
        if (DAT_00c35e8c == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          if (DAT_00c35e8c == 0) {
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
        }
        uVar9 = DAT_00c35e8c >> ((byte)DAT_00c35e90 & 0x1f) ^ DAT_00c35e8c;
        uVar9 = uVar9 << ((byte)DAT_00c35e94 & 0x1f) ^ uVar9;
        DAT_00c35e8c = uVar9 >> ((byte)DAT_00c35e98 & 0x1f) ^ uVar9;
        *puVar10 = DAT_00c35e8c & 1;
        fVar1 = *pfVar7;
        fVar2 = pfVar7[1];
        fVar14 = (float)param_1[5] * 0.017453292;
        fVar15 = fVar14;
        FUN_0041d540();
        FUN_0041d520();
        fVar13 = (float)param_1[6];
        fVar12 = (float)param_1[6];
        fVar3 = (float)param_1[10];
        fVar4 = (float)param_1[0xb];
        puVar10[5] = (uint)fVar11;
        puVar10[10] = (uint)(((fVar1 / 0.65) * fVar15 - (fVar2 / 0.65) * fVar14) * fVar13 + fVar3);
        puVar10[0xb] = (uint)(((fVar2 / 0.65) * fVar15 + (fVar1 / 0.65) * fVar14) * fVar12 + fVar4);
        puVar10[4] = param_1[4];
        puVar10[6] = (uint)((float)param_1[6] * 0.75);
        puVar10[8] = param_1[8];
        iVar5 = param_1[9];
        puVar10[7] = 0x3f800000;
        puVar10[9] = iVar5 + 1;
        *local_28 = (int)puVar10;
        FUN_00996b30(puVar10);
      }
      else {
        *local_28 = 0;
      }
      local_28 = local_28 + 1;
      local_1c = local_1c + 1;
    } while (local_1c < 3);
  }
  return;
}

