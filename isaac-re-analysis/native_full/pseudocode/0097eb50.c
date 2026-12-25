/* Static decompiler output; not original source. Address 0x0097eb50 */

void FUN_0097eb50(void)

{
  uint uVar1;
  float *pfVar2;
  int in_ECX;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  uint local_60;
  float local_5c;
  float local_58;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (((((*(uint *)(DAT_00c71678 + 0x26544) >> 5 & 1) != 0) && (0.0 < *(float *)(in_ECX + 0x370)))
      && (*(int *)(in_ECX + 0x188) != 0)) && (-1 < *(char *)(in_ECX + 0x45d))) {
    if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c942b0) &&
       (FUN_00aef29d(), DAT_00c942b0 == -1)) {
      FUN_00a0f550();
      FUN_00a0f550();
      FUN_00a0f550();
      FUN_00a0f550();
      FUN_00a0f550();
      FUN_00aef253();
    }
    uVar1 = *(uint *)(in_ECX + 0x188);
    if (((int)uVar1 < 1) || (4 < uVar1)) {
      puVar4 = &DAT_00c942b8;
    }
    else {
      puVar4 = &DAT_00c942b8 + uVar1 * 0x14;
    }
    if (*(char *)(in_ECX + 0x45d) == '\0') {
      fVar7 = *(float *)(in_ECX + 0x41c) * 0.017453292;
      fVar8 = fVar7;
      FUN_0041d540();
      FUN_0041d520();
      fVar10 = ABS(*(float *)(in_ECX + 0x350)) + *(float *)(in_ECX + 0x460);
      fVar14 = 1.5707964;
      FUN_0041d540();
      fVar9 = 1.5707964;
      FUN_0041d520();
      fVar12 = DAT_00bf941c * DAT_00bf93e8;
      fVar11 = (DAT_00c78edc - 182.0) * 0.5;
      fVar6 = (DAT_00c78dc4 - 338.0) * 0.5;
      fVar13 = (fVar14 * fVar8 - fVar9 * fVar7) * *(float *)(in_ECX + 0x370) * 0.65;
      fVar15 = (fVar9 * fVar8 + fVar14 * fVar7) * *(float *)(in_ECX + 0x370) * 0.65;
      dVar16 = floor((double)(((*(float *)(in_ECX + 0x33c) - 60.0) * 0.65 + fVar6) * fVar12 + 0.5));
      dVar17 = floor((double)(((*(float *)(in_ECX + 0x340) - 140.0) * 0.65 + fVar11) * fVar12 + 0.5)
                    );
      iVar3 = *(int *)(DAT_00c71678 + 0x18300);
      fVar14 = (float)dVar17 / fVar12 + *(float *)(iVar3 + 0x1208);
      fVar9 = (float)dVar16 / fVar12 + *(float *)(iVar3 + 0x1204);
      dVar16 = floor((double)((((fVar10 * fVar8 + *(float *)(in_ECX + 0x33c)) - 60.0) * 0.65 + fVar6
                              ) * fVar12 + 0.5));
      dVar17 = floor((double)((((fVar10 * fVar7 + *(float *)(in_ECX + 0x340)) - 140.0) * 0.65 +
                              fVar11) * fVar12 + 0.5));
      fVar8 = (float)dVar16 / fVar12 + *(float *)(iVar3 + 0x1204);
      local_10 = fVar8 - fVar13;
      fVar7 = (float)dVar17 / fVar12 + *(float *)(iVar3 + 0x1208);
      local_c = fVar7 - fVar15;
      local_18 = fVar9 - fVar13;
      local_14 = fVar14 - fVar15;
      FUN_00a1d710(&local_18,&local_10,puVar4,puVar4,0x3f800000);
      local_10 = fVar8 + fVar13;
      local_18 = fVar13 + fVar9;
      local_c = fVar7 + fVar15;
      local_14 = fVar15 + fVar14;
      FUN_00a1d710(&local_18,&local_10,puVar4,puVar4,0x3f800000);
    }
    else {
      local_60 = 0;
      if (*(int *)(in_ECX + 0x484) - *(int *)(in_ECX + 0x480) >> 3 != 1) {
        fVar8 = 1.5707964;
        FUN_0041d540();
        fVar7 = 1.5707964;
        FUN_0041d520();
        iVar3 = *(int *)(in_ECX + 0x484);
        do {
          iVar5 = *(int *)(in_ECX + 0x480);
          fVar10 = *(float *)(iVar5 + local_60 * 8);
          fVar14 = *(float *)(iVar5 + 4 + local_60 * 8);
          local_5c = *(float *)(iVar5 + 8 + local_60 * 8);
          local_58 = *(float *)(iVar5 + 0xc + local_60 * 8);
          if (((((*(int *)(in_ECX + 0x30) != 1) && (*(int *)(in_ECX + 0x30) != 2)) &&
               (*(int *)(in_ECX + 0x30) != 3)) &&
              ((local_60 == (iVar3 - iVar5 >> 3) - 2U && (*(char *)(in_ECX + 0x516) == '\0')))) &&
             (*(float *)(in_ECX + 0x4d0) <= 0.0)) {
            fVar9 = local_58 - fVar14;
            fVar11 = local_5c - fVar10;
            fVar6 = fVar9 * fVar9 + fVar11 * fVar11;
            FUN_00435a50();
            if (0.0 < fVar6) {
              fVar9 = (40.0 / fVar6) * fVar9;
              fVar11 = (40.0 / fVar6) * fVar11;
            }
            local_5c = local_5c + fVar11;
            local_58 = local_58 + fVar9;
          }
          fVar11 = (DAT_00c78edc - 182.0) * 0.5;
          fVar9 = (DAT_00c78dc4 - 338.0) * 0.5;
          fVar6 = DAT_00bf941c * DAT_00bf93e8;
          dVar16 = floor((double)(((fVar10 - 60.0) * 0.65 + fVar9) * fVar6 + 0.5));
          dVar17 = floor((double)(((fVar14 - 140.0) * 0.65 + fVar11) * fVar6 + 0.5));
          fVar10 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1204);
          fVar12 = fVar10 + (float)dVar16 / fVar6;
          fVar14 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1208);
          fVar13 = fVar14 + (float)dVar17 / fVar6;
          dVar16 = floor((double)(((local_5c - 60.0) * 0.65 + fVar9) * fVar6 + 0.5));
          dVar17 = floor((double)(((local_58 - 140.0) * 0.65 + fVar11) * fVar6 + 0.5));
          fVar10 = fVar10 + (float)dVar16 / fVar6;
          fVar14 = fVar14 + (float)dVar17 / fVar6;
          fVar11 = fVar10 - fVar12;
          fVar6 = fVar14 - fVar13;
          fVar9 = fVar11 * fVar11 + fVar6 * fVar6;
          FUN_00435a50();
          if (0.0 < fVar9) {
            fVar6 = fVar6 * (1.0 / fVar9);
            fVar11 = fVar11 * (1.0 / fVar9);
          }
          fVar15 = (fVar8 * fVar11 - fVar7 * fVar6) * *(float *)(in_ECX + 0x370) * 0.65;
          local_30 = fVar10 - fVar15;
          local_28 = fVar12 - fVar15;
          fVar9 = (fVar7 * fVar11 + fVar8 * fVar6) * *(float *)(in_ECX + 0x370) * 0.65;
          local_2c = fVar14 - fVar9;
          local_24 = fVar13 - fVar9;
          FUN_00a1d710(&local_28,&local_30,puVar4,puVar4,0x3f800000);
          local_20 = fVar10 + fVar15;
          local_1c = fVar14 + fVar9;
          local_14 = fVar9 + fVar13;
          local_18 = fVar12 + fVar15;
          FUN_00a1d710(&local_18,&local_20,puVar4,puVar4,0x3f800000);
          if (local_60 == 0) {
            switch(*(undefined4 *)(in_ECX + 0x2c)) {
            case 1:
            case 3:
            case 6:
            case 9:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0xf:
              fVar14 = *(float *)(in_ECX + 0x41c) * 0.017453292;
              pfVar2 = *(float **)(in_ECX + 0x480);
              fVar9 = DAT_00bf941c * DAT_00bf93e8;
              fVar10 = fVar14;
              FUN_0041d540();
              dVar16 = floor((double)((((*pfVar2 - fVar10 * 16.0) - 60.0) * 0.65 +
                                      (DAT_00c78dc4 - 338.0) * 0.5) * fVar9 + 0.5));
              FUN_0041d520();
              dVar17 = floor((double)((((pfVar2[1] - fVar14 * 16.0) - 140.0) * 0.65 +
                                      (DAT_00c78edc - 182.0) * 0.5) * fVar9 + 0.5));
              fVar10 = (float)dVar16 / fVar9 + *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1204)
              ;
              fVar9 = (float)dVar17 / fVar9 + *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1208);
              fVar14 = 0.0;
              FUN_0041d540();
              fStack_38 = fVar14 * *(float *)(in_ECX + 0x370) * 0.65 + fVar10;
              fVar14 = 0.0;
              FUN_0041d520();
              fVar11 = (*(float *)(in_ECX + 0x370) * 6.2831855) / 10.0;
              fStack_34 = fVar14 * *(float *)(in_ECX + 0x370) * 0.65 + fVar9;
              if (fVar11 <= 2.0) {
                fVar11 = 2.0;
              }
              if (12.0 <= fVar11) {
                fVar11 = 12.0;
              }
              iVar3 = (int)fVar11;
              iVar5 = 1;
              if (0 < iVar3 * 4) {
                do {
                  fVar11 = (((float)iVar5 * 180.0) / (float)(iVar3 * 2)) * 0.017453292;
                  fVar14 = fVar11;
                  FUN_0041d540();
                  fVar14 = fVar14 * *(float *)(in_ECX + 0x370) * 0.65 + fVar10;
                  local_10 = fVar14;
                  FUN_0041d520();
                  fVar11 = fVar11 * *(float *)(in_ECX + 0x370) * 0.65 + fVar9;
                  local_c = fVar11;
                  FUN_00a1d710(&fStack_38,&local_10,puVar4,puVar4,0x3f800000);
                  iVar5 = iVar5 + 1;
                  fStack_38 = fVar14;
                  fStack_34 = fVar11;
                } while (iVar5 <= iVar3 << 2);
              }
            }
          }
          iVar3 = *(int *)(in_ECX + 0x484);
          local_60 = local_60 + 1;
        } while (local_60 < (iVar3 - *(int *)(in_ECX + 0x480) >> 3) - 1U);
        return;
      }
    }
  }
  return;
}

