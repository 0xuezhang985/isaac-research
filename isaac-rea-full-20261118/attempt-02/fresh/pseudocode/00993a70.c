/* Static decompiler output; not original source. Address 0x00993a70 */

void FUN_00993a70(char param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  float *in_ECX;
  float *pfVar6;
  char *pcVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  float local_2c;
  int local_28;
  uint local_24;
  int local_20;
  float *local_1c;
  float local_10;
  float local_c;
  
  if (*(char *)(in_ECX + 2) != '\0') {
    fVar9 = in_ECX[6];
    local_24 = 0;
    iVar2 = (int)in_ECX[7] - (int)fVar9 >> 0x1f;
    if (((int)in_ECX[7] - (int)fVar9) / 0x4c + iVar2 != iVar2) {
      local_2c = 0.0;
      do {
        cVar1 = *(char *)((int)fVar9 + 0x39 + (int)local_2c);
        if (cVar1 == '\0') {
          local_20 = 0;
          if (0 < *(int *)((int)fVar9 + 0x18 + (int)local_2c)) {
            local_28 = 0;
            do {
              iVar2 = *(int *)((int)fVar9 + 0xc + (int)local_2c);
              fVar8 = *(float *)(local_28 + iVar2) - *(float *)(local_28 + 8 + iVar2);
              FUN_00499d20();
              *(float *)(local_28 + iVar2) = fVar8;
              iVar2 = *(int *)((int)fVar9 + 0xc + (int)local_2c);
              fVar8 = *(float *)(local_28 + 0xc + iVar2) + *(float *)(local_28 + 4 + iVar2);
              FUN_00499d20();
              local_20 = local_20 + 1;
              *(float *)(local_28 + 4 + iVar2) = fVar8;
              local_28 = local_28 + 0x14;
            } while (local_20 < *(int *)((int)fVar9 + 0x18 + (int)local_2c));
          }
        }
        else if ((cVar1 == '\x01') &&
                (local_28 = 0, 0 < *(int *)((int)fVar9 + 0x18 + (int)local_2c))) {
          local_1c = (float *)(*(int *)((int)fVar9 + 0xc + (int)local_2c) + 8);
          do {
            fVar10 = DAT_00bf941c * DAT_00bf93e8;
            dVar11 = floor((double)(((DAT_00c78dc4 - 338.0) * 0.5 + (*in_ECX - 60.0) * 0.65) *
                                    fVar10 + 0.5));
            local_10 = (float)dVar11 / fVar10;
            dVar11 = floor((double)(((DAT_00c78edc - 182.0) * 0.5 + (in_ECX[1] - 140.0) * 0.65) *
                                    fVar10 + 0.5));
            local_28 = local_28 + 1;
            fVar8 = *(float *)((int)fVar9 + 0x3c + (int)local_2c);
            local_1c[-2] = local_10 * *(float *)((int)fVar9 + 0x3c + (int)local_2c) + *local_1c;
            local_1c[-1] = ((float)dVar11 / fVar10) * fVar8 + local_1c[1];
            local_1c = local_1c + 5;
          } while (local_28 < *(int *)((int)fVar9 + 0x18 + (int)local_2c));
        }
        fVar9 = in_ECX[6];
        local_2c = (float)((int)local_2c + 0x4c);
        local_24 = local_24 + 1;
      } while (local_24 < (uint)(((int)in_ECX[7] - (int)fVar9) / 0x4c));
    }
    if (0 < (int)in_ECX[0xd]) {
      local_1c = (float *)0x0;
      in_ECX[0xd] = (float)((int)in_ECX[0xd] + -1);
      if (0 < (int)in_ECX[0x14]) {
        local_24 = 0;
        do {
          fVar9 = in_ECX[0x11];
          fVar8 = *(float *)((int)fVar9 + local_24) - *(float *)((int)fVar9 + 8 + local_24);
          FUN_00499d20();
          *(float *)((int)fVar9 + local_24) = fVar8;
          fVar9 = in_ECX[0x11];
          fVar8 = *(float *)((int)fVar9 + 0xc + local_24) + *(float *)((int)fVar9 + 4 + local_24);
          FUN_00499d20();
          local_1c = (float *)((int)local_1c + 1);
          *(float *)((int)fVar9 + 4 + local_24) = fVar8;
          local_24 = local_24 + 0x14;
        } while ((int)local_1c < (int)in_ECX[0x14]);
      }
    }
    iVar2 = DAT_00c71678;
    if (in_ECX[0x31] != 0.0) {
      local_2c = 0.0;
      in_ECX[0x13d] = (in_ECX[1] - in_ECX[0x13d]) * 0.03 + in_ECX[0x13d];
      in_ECX[0x13c] = (*in_ECX - in_ECX[0x13c]) * 0.03 + in_ECX[0x13c];
      uVar5 = 0;
      uVar3 = *(uint *)(*(int *)(iVar2 + 0x18300) + 0x1264);
      if (uVar3 != 0) {
        do {
          iVar4 = *(int *)(*(int *)(*(int *)(iVar2 + 0x18300) + 0x125c) + uVar5 * 4);
          if ((*(int *)(iVar4 + 0x28) == 0x197) && (*(int *)(iVar4 + 0x2c) == 0)) {
            local_2c = 1.0 - *(float *)(iVar4 + 0x380) / *(float *)(iVar4 + 900);
            if (local_2c <= 0.0) {
              local_2c = 0.0;
            }
            if (1.0 <= local_2c) {
              local_2c = 1.0;
            }
            break;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar3);
      }
      local_1c = (float *)0xa;
      pfVar6 = in_ECX + 0x3a;
      do {
        fVar8 = in_ECX[0x13d] - pfVar6[1];
        local_10 = in_ECX[0x13c] - *pfVar6;
        fVar9 = fVar8 * fVar8 + local_10 * local_10;
        FUN_00435a50();
        fVar10 = fVar9 * 0.004;
        if (fVar10 <= 1.0) {
          fVar10 = 1.0;
        }
        if (10.0 <= fVar10) {
          fVar10 = 10.0;
        }
        pfVar6[-4] = fVar10;
        FUN_00499d60();
        if (360.0 < ABS(fVar8 * 57.295776 + 90.0)) {
          FUN_00499d20();
        }
        fVar8 = pfVar6[-6];
        FUN_006828b0();
        pfVar6[-5] = fVar8;
        pfVar6[-3] = 1.0;
        fVar9 = (fVar9 - 5.0) * 0.002;
        if (fVar9 <= 0.2) {
          fVar9 = 0.2;
        }
        if (2.0 <= fVar9) {
          fVar9 = 2.0;
        }
        pfVar6[-2] = fVar9 * local_2c * local_2c;
        FUN_00996e90();
        pfVar6 = pfVar6 + 0xd;
        local_1c = (float *)((int)local_1c + -1);
      } while (local_1c != (float *)0x0);
      pcVar7 = (char *)((int)in_ECX + 0x3d1);
      if (local_2c <= 0.25) {
        local_2c = 0.25;
      }
      local_1c = (float *)0x2;
      do {
        *(float *)(pcVar7 + -5) = local_2c;
        if (*pcVar7 != '\0') {
          FUN_00409030();
          FUN_00409030();
        }
        pcVar7 = pcVar7 + 0x114;
        local_1c = (float *)((int)local_1c + -1);
      } while (local_1c != (float *)0x0);
    }
    if (((*in_ECX != DAT_00c7b640) || (in_ECX[1] != DAT_00c7b644)) && (param_1 == '\0')) {
      FUN_009beba0(&local_10,1);
      *in_ECX = (local_10 - *in_ECX) * 0.1 + *in_ECX;
      in_ECX[1] = (local_c - in_ECX[1]) * 0.1 + in_ECX[1];
      return;
    }
    FUN_009beba0(&local_10,0);
    *in_ECX = local_10;
    in_ECX[1] = local_c;
  }
  return;
}

