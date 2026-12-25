/* Static decompiler output; not original source. Address 0x005aef20 */

void FUN_005aef20(void)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_28;
  float local_24;
  undefined1 local_20 [4];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar5 = *(int *)(DAT_00c71678 + 0x18300);
  if (*(int *)(in_ECX + 0x30) == 0) {
    iVar6 = *(int *)(in_ECX + 0xba4);
    if (-1 < iVar6) {
      if (((iVar6 < 0x1c0) && (iVar2 = *(int *)(iVar5 + 0x24 + iVar6 * 4), iVar2 != 0)) &&
         (*(int *)(iVar2 + 4) == 7)) {
        fVar7 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
                *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
        FUN_00435a50();
        local_1c = fVar7 + 0.22000001;
        local_10 = (float)(iVar6 % *(int *)(iVar5 + 0xc)) * 40.0 + 40.0;
        local_c = (float)(iVar6 / *(int *)(iVar5 + 0xc)) * 40.0 + 120.0;
        local_8 = local_10 - *(float *)(in_ECX + 0x33c);
        local_14 = local_c - *(float *)(in_ECX + 0x340);
        if (*(int *)(in_ECX + 0xb64) == 3) {
          fVar7 = local_14 * local_14 + local_8 * local_8;
          FUN_00435a50();
          if (fVar7 < 20.0) {
            if ((0.0 < *(float *)(in_ECX + 3000)) && (uVar3 = FUN_006eef60(), (uVar3 & 1) == 0)) {
              *(float *)(in_ECX + 0x334) = local_10;
              *(float *)(in_ECX + 0x338) = local_c;
              *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
              *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
              *(float *)(in_ECX + 0x33c) = local_10;
              *(float *)(in_ECX + 0x340) = local_c;
              *(undefined4 *)(in_ECX + 0xba4) = 0xffffffff;
              if (*(int *)(in_ECX + 0xb64) != 8) {
                *(undefined4 *)(in_ECX + 0xb64) = 8;
              }
              *(undefined4 *)(in_ECX + 3000) = 0;
              return;
            }
            pfVar4 = (float *)FUN_006bec40(local_20,0);
            local_28 = *pfVar4 - *(float *)(in_ECX + 0x33c);
            local_24 = pfVar4[1] - *(float *)(in_ECX + 0x340);
            pfVar4 = (float *)FUN_00a10030(local_20);
            fVar7 = *pfVar4;
            fVar9 = pfVar4[1];
            *(undefined4 *)(in_ECX + 0xbb0) = 0xc1000000;
            *(float *)(in_ECX + 0x360) = fVar7 * 8.0;
            *(float *)(in_ECX + 0x364) = fVar9 * 8.0;
            *(undefined4 *)(in_ECX + 0x410) = 0;
            *(undefined4 *)(in_ECX + 0xba4) = 0xffffffff;
            if (*(int *)(in_ECX + 0xb64) != 6) {
              *(undefined4 *)(in_ECX + 0xb64) = 6;
            }
            *(float *)(in_ECX + 3000) = *(float *)(in_ECX + 3000) + 1.0;
            return;
          }
        }
        iVar5 = FUN_006eef60();
        fVar7 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
                3.14;
        fVar7 = fVar7 + fVar7;
        local_10 = fVar7;
        FUN_0041d540();
        local_8 = fVar7 + local_8;
        FUN_0041d520();
        local_10 = local_10 + local_14;
        fVar8 = local_8 * local_8 + local_10 * local_10;
        FUN_00435a50();
        fVar9 = local_10;
        fVar7 = local_8;
        if (0.0 < fVar8) {
          fVar9 = local_10 * (1.0 / fVar8);
          fVar7 = local_8 * (1.0 / fVar8);
        }
        local_14 = fVar7 * 1.6 * 1.2 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
        local_c = fVar9 * 1.6 * 1.2 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
        *(float *)(in_ECX + 0x360) = local_14;
        *(float *)(in_ECX + 0x364) = local_c;
        if (0.0 < *(float *)(in_ECX + 0xbb4)) {
          local_8 = fVar7 * 5.0 * *(float *)(in_ECX + 0x39c) + local_14;
          local_10 = fVar9 * 5.0 * *(float *)(in_ECX + 0x39c) + local_c;
          fVar8 = local_10 * local_10 + local_8 * local_8;
          FUN_00435a50();
          fVar7 = local_10;
          fVar9 = local_8;
          local_18 = fVar8;
          if (0.0 < fVar8) {
            fVar9 = local_14 * local_14 + local_c * local_c;
            FUN_00435a50();
            fVar7 = (fVar9 / local_18) * local_10;
            fVar9 = (fVar9 / local_18) * local_8;
          }
          *(float *)(in_ECX + 0x360) = fVar9;
          *(float *)(in_ECX + 0x364) = fVar7;
          local_c = fVar7;
          if (0.0 < *(float *)(in_ECX + 0xbb4)) goto LAB_005af3fc;
        }
        fVar7 = (float)(*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328)) * 0.4;
        FUN_0041d520();
        fVar9 = ((fVar7 * 0.5 + 0.5) * 16.0 - 8.0) * 0.017453292;
        local_18 = fVar9;
        FUN_0041d540();
        fVar7 = local_18;
        local_14 = fVar9;
        FUN_0041d520();
        fVar9 = fVar7 * local_c;
        local_c = local_14 * local_c + fVar7 * *(float *)(in_ECX + 0x360);
        *(float *)(in_ECX + 0x360) = local_14 * *(float *)(in_ECX + 0x360) - fVar9;
        *(float *)(in_ECX + 0x364) = local_c;
LAB_005af3fc:
        local_10 = *(float *)(in_ECX + 0x360);
        fVar7 = local_c * local_c + local_10 * local_10;
        FUN_00435a50();
        if (0.0 < fVar7) {
          *(float *)(in_ECX + 0x364) = (1.0 / fVar7) * local_c;
          local_10 = local_10 * (1.0 / fVar7);
        }
        *(float *)(in_ECX + 0x360) = local_10 * local_1c;
        *(float *)(in_ECX + 0x364) = local_1c * *(float *)(in_ECX + 0x364);
        return;
      }
      *(undefined4 *)(in_ECX + 0xba4) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x410) = 0x1e;
    }
    iVar6 = *(int *)(in_ECX + 0xbc4);
    if (iVar6 == 1) {
      local_10 = 3.0;
    }
    else {
      local_10 = 1.0;
    }
    fVar7 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
            *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
    FUN_00435a50();
    local_14 = fVar7 + local_10 * 0.4;
    if (iVar6 == 1) {
      iVar6 = FUN_006be840();
      pfVar4 = (float *)(iVar6 + 0x33c);
    }
    else {
      pfVar4 = (float *)FUN_006bec40(&local_28,0);
    }
    local_8 = pfVar4[1];
    pfVar1 = (float *)(in_ECX + 0x33c);
    local_24 = *pfVar4;
    local_c = local_8 - *(float *)(in_ECX + 0x340);
    local_10 = local_24 - *pfVar1;
    fVar7 = local_10 * local_10 + local_c * local_c;
    FUN_00435a50();
    if (0.0 < fVar7) {
      local_c = (1.0 / fVar7) * local_c;
      local_10 = local_10 * (1.0 / fVar7);
    }
    if (*(int *)(in_ECX + 0xbc4) == 1) {
      fVar7 = 6.0;
    }
    else {
      fVar7 = 1.0;
    }
    local_10 = local_10 * 1.6 * fVar7 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
    local_c = local_c * 1.6 * fVar7 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
    *(float *)(in_ECX + 0x360) = local_10;
    *(float *)(in_ECX + 0x364) = local_c;
    if (*(float *)(in_ECX + 0xbb4) <= 0.0) {
      fVar7 = (float)(*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328)) * 0.4;
      FUN_0041d520();
      fVar9 = ((fVar7 * 0.5 + 0.5) * 16.0 - 8.0) * 0.017453292;
      local_1c = fVar9;
      FUN_0041d540();
      fVar7 = local_1c;
      local_18 = fVar9;
      FUN_0041d520();
      fVar9 = fVar7 * local_c;
      local_c = fVar7 * local_10 + local_18 * local_c;
      *(float *)(in_ECX + 0x364) = local_c;
      *(float *)(in_ECX + 0x360) = local_18 * local_10 - fVar9;
    }
    local_10 = *(float *)(in_ECX + 0x360);
    fVar9 = local_c * local_c + local_10 * local_10;
    FUN_00435a50();
    fVar7 = local_10;
    if (0.0 < fVar9) {
      *(float *)(in_ECX + 0x364) = (1.0 / fVar9) * local_c;
      fVar7 = local_10 * (1.0 / fVar9);
    }
    *(float *)(in_ECX + 0x360) = fVar7 * local_14;
    *(float *)(in_ECX + 0x364) = local_14 * *(float *)(in_ECX + 0x364);
    if (0 < *(int *)(in_ECX + 0xba0)) {
      fVar7 = local_8 - *(float *)(in_ECX + 0x340);
      fVar7 = fVar7 * fVar7 + (local_24 - *pfVar1) * (local_24 - *pfVar1);
      FUN_00435a50();
      if (fVar7 < 30.0) {
        iVar6 = FUN_00812c90(pfVar1);
        fVar9 = (float)(iVar6 % *(int *)(iVar5 + 0xc)) * 40.0 + 40.0;
        fVar7 = (float)(iVar6 / *(int *)(iVar5 + 0xc)) * 40.0 + 120.0;
        *(float *)(in_ECX + 0x334) = fVar9;
        *(float *)(in_ECX + 0x338) = fVar7;
        *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
        *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
        *pfVar1 = fVar9;
        *(float *)(in_ECX + 0x340) = fVar7;
        if (*(int *)(in_ECX + 0xb64) != 9) {
          *(undefined4 *)(in_ECX + 0xb64) = 9;
        }
        *(int *)(in_ECX + 0xba0) = *(int *)(in_ECX + 0xba0) + -1;
      }
    }
  }
  return;
}

