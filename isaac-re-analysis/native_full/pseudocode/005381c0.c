/* Static decompiler output; not original source. Address 0x005381c0 */

void FUN_005381c0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  undefined1 *puVar8;
  float fVar9;
  undefined1 local_44 [8];
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [4];
  float local_2c;
  undefined1 *local_28;
  float local_24;
  float local_20;
  undefined1 *local_1c;
  float local_18;
  float local_14;
  
  iVar6 = (int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0);
  uVar2 = FUN_006eef60();
  local_1c = (undefined1 *)(uVar2 % 0x1e);
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x184) = 0;
    *(undefined4 *)(in_ECX + 0x34c) = 0;
    *(undefined4 *)(in_ECX + 0x350) = 0xc1a00000;
    iVar6 = FUN_006eef60();
    fVar7 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
            3.14;
    fVar7 = fVar7 + fVar7;
    local_28 = (undefined1 *)fVar7;
    FUN_0041d540();
    local_24 = fVar7;
    FUN_0041d520();
    *(float *)(in_ECX + 0xbb0) = local_24;
    *(undefined1 **)(in_ECX + 0xbb4) = local_28;
    *(undefined1 **)(in_ECX + 0x410) = local_1c;
    return;
  }
  FUN_00812f50(&local_3c,in_ECX + 0x33c,0,0,0);
  if ((local_3c != *(float *)(in_ECX + 0x33c)) || (local_38 != *(float *)(in_ECX + 0x340))) {
    *(undefined1 **)(in_ECX + 0x410) = local_1c;
    iVar3 = FUN_006eef60();
    fVar7 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
            3.14;
    fVar7 = fVar7 + fVar7;
    local_28 = (undefined1 *)fVar7;
    FUN_0041d540();
    puVar8 = local_28;
    local_24 = fVar7;
    FUN_0041d520();
    *(float *)(in_ECX + 0xbb0) = local_24;
    *(undefined1 **)(in_ECX + 0xbb4) = puVar8;
    *(undefined4 *)(in_ECX + 0xb64) = 4;
  }
  FUN_00812f50(&local_3c,in_ECX + 0x33c,0,0,0);
  *(float *)(in_ECX + 0x33c) = local_3c;
  *(float *)(in_ECX + 0x340) = local_38;
  if (*(int *)(in_ECX + 0xb64) != 4) {
    if (*(int *)(in_ECX + 0xb64) == 8) {
      FUN_0040a380(&DAT_00b1dd28,0);
      fVar7 = *(float *)(in_ECX + 0x36c) * 0.6;
      *(float *)(in_ECX + 0x36c) = fVar7;
      if (fVar7 != 0.0) {
        *(float *)(in_ECX + 0x364) =
             (*(float *)(in_ECX + 0x39c) * *(float *)(in_ECX + 0xbbc) * 3.5) / fVar7 +
             *(float *)(in_ECX + 0x364);
        *(float *)(in_ECX + 0x360) =
             (*(float *)(in_ECX + 0x39c) * *(float *)(in_ECX + 3000) * 3.5) / fVar7 +
             *(float *)(in_ECX + 0x360);
      }
      *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) - iVar6;
      if (*(int *)(in_ECX + 0x410) < 1) {
        *(undefined4 *)(in_ECX + 0xb64) = 4;
        *(undefined1 **)(in_ECX + 0x410) = local_1c;
      }
    }
    return;
  }
  FUN_0040a380(&DAT_00b1bc54,0);
  iVar3 = *(int *)(in_ECX + 0x410);
  if (0 < iVar6) {
    local_28 = (undefined1 *)0x14;
    do {
      if (iVar3 % (int)local_28 == 0) {
        iVar3 = FUN_006eef60();
        fVar9 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
                3.14;
        fVar9 = fVar9 + fVar9;
        local_24 = fVar9;
        FUN_0041d540();
        fVar7 = local_24;
        local_20 = fVar9;
        FUN_0041d520();
        *(float *)(in_ECX + 0xbb0) = local_20;
        *(float *)(in_ECX + 0xbb4) = fVar7;
        iVar3 = *(int *)(in_ECX + 0x410);
      }
      iVar3 = iVar3 + 1;
      *(int *)(in_ECX + 0x410) = iVar3;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  FUN_006d8e40(0);
  iVar6 = FUN_006be840();
  fVar7 = *(float *)(in_ECX + 0x340) - *(float *)(iVar6 + 0x340);
  fVar9 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar6 + 0x33c);
  fVar7 = fVar7 * fVar7 + fVar9 * fVar9;
  FUN_00435a50();
  local_34 = fVar7 * 0.85;
  FUN_006bec40(&local_3c,0);
  local_1c = (undefined1 *)0x42c80000;
  local_20 = 50.0;
  fVar7 = 12500.0;
  FUN_00435a50();
  if (0.0 < fVar7) {
    local_1c = (undefined1 *)((1.0 / fVar7) * 100.0);
    local_20 = (1.0 / fVar7) * 50.0;
  }
  local_24 = 100.0;
  local_28 = (undefined1 *)0xc2480000;
  if (0.0 < fVar7) {
    local_28 = (undefined1 *)((1.0 / fVar7) * -50.0);
    local_24 = (1.0 / fVar7) * 100.0;
  }
  iVar6 = FUN_006be840();
  local_2c = *(float *)(in_ECX + 0x340);
  local_14 = (*(float *)(iVar6 + 0x360) * 20.0 + local_3c) - *(float *)(in_ECX + 0x33c);
  local_18 = (*(float *)(iVar6 + 0x364) * 20.0 + local_38) - local_2c;
  fVar7 = local_14 * local_14 + local_18 * local_18;
  FUN_00435a50();
  if (0.0 < fVar7) {
    local_14 = (1.0 / fVar7) * local_14;
    local_18 = local_18 * (1.0 / fVar7);
  }
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    iVar6 = -1;
    uVar5 = extraout_ECX;
    fVar7 = local_2c;
  }
  else {
    pfVar4 = (float *)FUN_006d82d0(local_30);
    local_14 = *pfVar4;
    local_18 = pfVar4[1];
    fVar7 = local_14 * local_14 + local_18 * local_18;
    FUN_00435a50();
    if (0.0 < fVar7) {
      local_14 = (1.0 / fVar7) * local_14;
      local_18 = local_18 * (1.0 / fVar7);
    }
    iVar6 = *(int *)(in_ECX + 0xf1c);
    uVar5 = extraout_ECX_00;
    fVar7 = *(float *)(in_ECX + 0x340);
  }
  if (100 < *(int *)(in_ECX + 0x410)) {
    if (iVar6 == -1) {
      fVar9 = *(float *)(in_ECX + 0x33c) - local_3c;
      fVar7 = (fVar7 - local_38) * (fVar7 - local_38) + fVar9 * fVar9;
      FUN_00435a50();
      if (((((80.0 < fVar7) && (fVar7 < 160.0)) && (*(int *)(in_ECX + 0x410) % 3 == 0)) &&
          (uVar2 = FUN_006eef60(), (uVar2 & 1) != 0)) &&
         (((0.98 < (float)local_1c * local_14 + local_20 * local_18 ||
           (0.98 < local_24 * local_14 + (float)local_28 * local_18)) ||
          ((0.98 < -local_20 * local_18 - (float)local_1c * local_14 ||
           (0.98 < -(float)local_28 * local_18 - local_24 * local_14)))))) goto LAB_005387f7;
    }
    else {
      cVar1 = FUN_00956110(9,iVar6,in_ECX,uVar5);
      if ((cVar1 != '\0') &&
         ((pfVar4 = (float *)FUN_006d82d0(local_44), *pfVar4 != DAT_00c7b640 ||
          (pfVar4[1] != DAT_00c7b644)))) {
LAB_005387f7:
        local_1c = (undefined1 *)0x3f800000;
        if (*(int *)(in_ECX + 0xc64) == 0x12) {
          local_1c = (undefined1 *)0x3fc00000;
        }
        else if (*(int *)(in_ECX + 0xc64) == 0x13) {
          local_1c = (undefined1 *)0x3f000000;
        }
        local_28 = (undefined1 *)0x92;
        FUN_00956780();
        FUN_0092dc30(local_28,0x3f800000,2,0,local_1c,0);
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        *(undefined4 *)(in_ECX + 0x410) = 0x14;
        *(float *)(in_ECX + 3000) = local_14;
        *(float *)(in_ECX + 0xbbc) = local_18;
      }
    }
  }
  iVar6 = FUN_006be840();
  local_1c = (undefined1 *)
             ((*(float *)(iVar6 + 0x360) * 20.0 + local_3c + local_34 * *(float *)(in_ECX + 0xbb0))
             - *(float *)(in_ECX + 0x33c));
  local_18 = (*(float *)(iVar6 + 0x364) * 20.0 + local_38 + local_34 * *(float *)(in_ECX + 0xbb4)) -
             *(float *)(in_ECX + 0x340);
  if (*(int *)(in_ECX + 0xf1c) != -1) {
    pfVar4 = (float *)FUN_006d82d0(local_44);
    local_18 = pfVar4[1] * 100.0;
    local_1c = (undefined1 *)(*pfVar4 * 100.0);
  }
  cVar1 = *(char *)(in_ECX + 0x148);
  if (cVar1 == '\0') {
    if ((float)local_1c < -40.0) {
LAB_00538965:
      *(bool *)(in_ECX + 0x148) = cVar1 == '\0';
      if (cVar1 == '\0') goto LAB_00538974;
    }
    local_28 = (undefined1 *)0x3f800000;
  }
  else {
    if (40.0 < (float)local_1c) goto LAB_00538965;
LAB_00538974:
    local_28 = &DAT_bf800000;
  }
  fVar7 = (float)local_1c * (float)local_1c + local_18 * local_18;
  FUN_00435a50();
  if (0.0 < fVar7) {
    local_1c = (undefined1 *)((float)local_1c * (1.0 / fVar7));
  }
  if ((((float)local_28 < 0.0) && (-1.0 <= (float)local_1c)) ||
     ((0.0 < (float)local_28 && ((float)local_1c <= 1.0)))) {
    local_1c = local_28;
  }
  if (0.0 < fVar7) {
    local_18 = local_18 * (1.0 / fVar7);
  }
  fVar7 = *(float *)(in_ECX + 0x39c);
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    fVar9 = 0.1;
  }
  else {
    fVar9 = 0.3;
  }
  fVar9 = 1.0 - fVar9;
  if (fVar7 != 1.0) {
    fVar9 = fVar9 / ((fVar9 + fVar7) - fVar9 * fVar7);
  }
  *(float *)(in_ECX + 0x360) =
       ((float)local_1c * 3.0 - *(float *)(in_ECX + 0x360)) * (1.0 - fVar9) +
       *(float *)(in_ECX + 0x360);
  *(float *)(in_ECX + 0x364) =
       (local_18 * 3.0 - *(float *)(in_ECX + 0x364)) * (1.0 - fVar9) + *(float *)(in_ECX + 0x364);
  return;
}

