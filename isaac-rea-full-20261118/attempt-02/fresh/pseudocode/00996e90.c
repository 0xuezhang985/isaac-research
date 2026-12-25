/* Static decompiler output; not original source. Address 0x00996e90 */

void FUN_00996e90(int *param_1)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  uint *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int *local_28;
  int local_14;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  local_28 = param_1 + 1;
  bVar2 = false;
  iVar7 = 0;
  piVar3 = local_28;
  do {
    if (*piVar3 != 0) {
      bVar2 = true;
      break;
    }
    iVar7 = iVar7 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar7 < 3);
  if ((char)param_1[0xc] == '\0') {
    fVar9 = ((float)param_1[5] - 90.0) * 0.017453292;
    fVar10 = fVar9;
    FUN_0041d520();
    fVar13 = *(float *)(in_ECX + 0x4f4);
    fVar11 = (float)param_1[0xb];
    FUN_0041d540();
    if (0.0 <= fVar10 * (fVar13 - fVar11) +
               fVar9 * (*(float *)(in_ECX + 0x4f0) - (float)param_1[10])) {
      fVar13 = (float)param_1[7];
      param_1[7] = (int)(fVar13 + 0.05);
      if (1.0 < fVar13 + 0.05) {
        param_1[7] = 0x3f800000;
      }
      if (param_1[1] != 0) {
        *(undefined1 *)(param_1[1] + 0x30) = 0;
      }
      if (param_1[2] != 0) {
        *(undefined1 *)(param_1[2] + 0x30) = 0;
      }
      if (param_1[3] != 0) {
        *(undefined1 *)(param_1[3] + 0x30) = 0;
      }
      goto LAB_00996fdb;
    }
  }
  if (bVar2) {
    if (param_1[1] != 0) {
      *(undefined1 *)(param_1[1] + 0x30) = 1;
    }
    if (param_1[2] != 0) {
      *(undefined1 *)(param_1[2] + 0x30) = 1;
    }
    if (param_1[3] != 0) {
      *(undefined1 *)(param_1[3] + 0x30) = 1;
    }
  }
  else {
    fVar13 = (float)param_1[7];
    param_1[7] = (int)(fVar13 - 0.05);
    if (fVar13 - 0.05 < -1.0) {
      param_1[7] = (int)&DAT_bf800000;
    }
  }
LAB_00996fdb:
  local_14 = 0;
  do {
    if (*(int *)(*param_1 * 0x114 + 0x2fc + in_ECX) == 0) {
      pfVar4 = (float *)0x0;
    }
    else {
      pfVar4 = (float *)FUN_0040ac70(local_14);
    }
    fVar13 = (float)param_1[5];
    fVar11 = fVar13 + pfVar4[0x11];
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
    fVar10 = *pfVar4;
    fVar13 = fVar13 * 0.017453292;
    fVar9 = pfVar4[1];
    fVar12 = fVar13;
    FUN_0041d540();
    FUN_0041d520();
    puVar5 = (undefined4 *)*local_28;
    fVar14 = ((fVar10 / 0.65) * fVar12 - (fVar9 / 0.65) * fVar13) * (float)param_1[6] +
             (float)param_1[10];
    fVar13 = ((fVar9 / 0.65) * fVar12 + (fVar10 / 0.65) * fVar13) * (float)param_1[6] +
             (float)param_1[0xb];
    if (puVar5 == (undefined4 *)0x0) {
      if ((param_1[9] < 4) && (1.0 <= (float)param_1[7])) {
        fVar12 = (fVar11 - 90.0) * 0.017453292;
        fVar9 = fVar12;
        FUN_0041d520();
        fVar10 = *(float *)(in_ECX + 0x4f4);
        FUN_0041d540();
        if (0.0 <= fVar9 * (fVar10 - fVar13) + fVar12 * (*(float *)(in_ECX + 0x4f0) - fVar14)) {
          if (DAT_00c7de78 == 0) {
            puVar8 = &DAT_00c7f618;
          }
          else {
            puVar8 = (uint *)(DAT_00c7de78 + 0x30);
          }
          puVar5 = malloc(0x38);
          if (puVar5 == (undefined4 *)0x0) {
            piVar3 = (int *)*DAT_00c37974;
            if (piVar3 != DAT_00c37974) {
              do {
                (*(code *)piVar3[2])(0x7fcb9dd6,piVar3[3]);
                piVar3 = (int *)*piVar3;
              } while (piVar3 != DAT_00c37974);
            }
LAB_009972ba:
            puVar8 = (uint *)0x0;
          }
          else {
            *puVar5 = 0x38;
            uVar6 = *puVar8;
            *puVar8 = *puVar8 + 0x38;
            puVar8[1] = puVar8[1] + (uint)(0xffffffc7 < uVar6);
            puVar8 = puVar5 + 1;
            if (puVar8 == (uint *)0x0) goto LAB_009972ba;
            *puVar8 = 0;
            puVar5[5] = 0;
            puVar5[6] = 0;
            puVar5[7] = 0x3f800000;
            puVar5[8] = 0;
            puVar5[9] = 0x3f800000;
            puVar5[10] = 0;
            puVar5[0xc] = 0;
            puVar5[0xb] = 0;
            *(undefined1 *)(puVar5 + 0xd) = 0;
            *(undefined8 *)(puVar5 + 2) = 0;
            puVar5[4] = 0;
          }
          if ((DAT_00c35e8c == 0) && (FUN_00a112c0(0x10,"RNG Seed is zero!\n"), DAT_00c35e8c == 0))
          {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar6 = DAT_00c35e8c >> ((byte)DAT_00c35e90 & 0x1f) ^ DAT_00c35e8c;
          uVar6 = uVar6 << ((byte)DAT_00c35e94 & 0x1f) ^ uVar6;
          DAT_00c35e8c = uVar6 >> ((byte)DAT_00c35e98 & 0x1f) ^ uVar6;
          uVar6 = DAT_00c35e8c & 1;
          puVar8[10] = (uint)fVar14;
          puVar8[0xb] = (uint)fVar13;
          *puVar8 = uVar6;
          puVar8[5] = (uint)fVar11;
          puVar8[6] = (uint)((float)param_1[6] * 0.85);
          puVar8[8] = param_1[8];
          iVar7 = param_1[9];
          puVar8[7] = 0;
          puVar8[9] = iVar7 + 1;
          *local_28 = (int)puVar8;
        }
      }
    }
    else if (0.0 < (float)puVar5[7] || (float)puVar5[7] == 0.0) {
      puVar5[10] = fVar14;
      puVar5[0xb] = fVar13;
      *(float *)(*local_28 + 0x14) = fVar11;
      *(float *)(*local_28 + 0x18) = (float)param_1[6] * 0.75;
      *(int *)(*local_28 + 0x20) = param_1[8];
      FUN_00996e90(*local_28);
    }
    else {
      iVar7 = 3;
      do {
        puVar5 = puVar5 + 1;
        FUN_00996e40(*puVar5);
        FUN_00aef15c(*puVar5,0x34);
        *puVar5 = 0;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      FUN_00aef15c(*local_28,0x34);
      *local_28 = 0;
    }
    local_28 = local_28 + 1;
    local_14 = local_14 + 1;
    if (2 < local_14) {
      return;
    }
  } while( true );
}

