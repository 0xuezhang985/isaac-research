/* Static decompiler output; not original source. Address 0x0080c810 */

void FUN_0080c810(float param_1,float *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  int in_ECX;
  float10 fVar13;
  float fVar14;
  double dVar15;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float *local_10;
  float local_8;
  
  iVar9 = (int)param_1;
  iVar10 = DAT_00c71678;
  local_10 = *(float **)(DAT_00c71678 + 0x264f8);
  local_1c = (float)in_ECX;
  iVar8 = FUN_0074bae0();
  switch(*(undefined4 *)((int)param_1 + 4)) {
  case 7:
    iVar8 = *(int *)(in_ECX + 0x1d18);
    if (iVar8 == 0x20) {
      if ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) >> 5 & 1) != 0) {
        fVar14 = (float)(int)local_10 * 0.1;
        FUN_0041d520();
        local_1c = fVar14 * 0.2 + 0.8;
        local_8 = (local_1c * 0.1 + 0.9) * *(float *)(in_ECX + 0x7740);
        if (1 < *(uint *)((int)param_1 + 0xc)) {
          local_8 = local_8 * 0.5;
        }
        if (local_8 <= 0.0) {
          return;
        }
        pfVar12 = (float *)FUN_00709df0();
        fVar14 = DAT_00bf941c * DAT_00bf93e8;
        local_10 = (float *)(((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar12 - 60.0) * 0.65) * fVar14 +
                            0.5);
        dVar15 = floor((double)(float)local_10);
        local_14 = (float)dVar15 / fVar14;
        local_10 = (float *)(((pfVar12[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * fVar14 +
                            0.5);
        dVar15 = floor((double)(float)local_10);
        local_10 = (float *)(float)dVar15;
        local_18 = local_14 + *param_2;
        local_14 = (float)local_10 / fVar14 + param_2[1];
        FUN_004238f0();
        FUN_004073d0();
        pfVar12 = &local_18;
        fVar14 = DAT_00c37940 * 0.8;
        *(float *)(in_ECX + 0x6edc) = DAT_00c3793c * 0.8;
        *(float *)(in_ECX + 0x6ee0) = fVar14;
        goto LAB_0080e2d3;
      }
    }
    else if (((iVar8 == 0x3a) || (iVar8 == 0x3b)) &&
            ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) >> 5 & 1) != 0)) goto LAB_0080cac5;
    cVar7 = FUN_00456750();
    if (cVar7 == '\0') {
      return;
    }
    iVar10 = FUN_00738470();
    if (iVar10 != 6) {
      return;
    }
    iVar10 = DAT_00c71678;
    if (*(float *)(in_ECX + 0x7240) <= 0.5) {
      return;
    }
LAB_0080cac5:
    fVar14 = (float)*(int *)(iVar10 + 0x264f8) * 0.1;
    FUN_0041d520();
    local_8 = fVar14 * 0.2 + 0.8;
    param_1 = *(float *)(in_ECX + 0x7740);
    cVar7 = FUN_00456750();
    if ((cVar7 != '\0') && (iVar10 = FUN_00738470(), iVar10 == 6)) {
      param_1 = 1.0;
    }
    param_1 = (local_8 * 0.1 + 0.9) * param_1;
    if (1 < *(uint *)(iVar9 + 0xc)) {
      param_1 = param_1 * 0.5;
    }
    if (param_1 <= 0.0) {
      return;
    }
    pfVar12 = (float *)FUN_00709df0();
    local_10 = (float *)(DAT_00bf941c * DAT_00bf93e8);
    local_1c = ((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar12 - 60.0) * 0.65) * (float)local_10 + 0.5;
    dVar15 = floor((double)local_1c);
    local_14 = (float)dVar15 / (float)local_10;
    local_1c = ((pfVar12[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * (float)local_10 + 0.5;
    dVar15 = floor((double)local_1c);
    local_20 = local_14 + *param_2;
    local_1c = (float)dVar15 / (float)local_10 + param_2[1];
    iVar10 = FUN_0040b220();
    *(undefined4 *)(iVar10 + 0x78) = DAT_00c35b6c;
    *(undefined4 *)(iVar10 + 0x7c) = DAT_00c35b70;
    *(undefined4 *)(iVar10 + 0x80) = DAT_00c35b74;
    *(undefined4 *)(iVar10 + 0x84) = DAT_00c35b78;
    *(undefined4 *)(iVar10 + 0x88) = DAT_00c35b7c;
    cVar7 = FUN_00456750();
    if (cVar7 != '\0') {
      FUN_00738470();
    }
    FUN_004238f0();
    FUN_004073d0();
    fVar14 = DAT_00c37940 * 0.8;
    *(float *)(in_ECX + 0x6edc) = DAT_00c3793c * 0.8;
    *(float *)(in_ECX + 0x6ee0) = fVar14;
    FUN_0040a0d0(&local_20,&DAT_00c7b640,&DAT_00c7b640);
    iVar10 = FUN_0040b220();
    *(undefined4 *)(iVar10 + 0x78) = DAT_00c354ac;
    *(undefined4 *)(iVar10 + 0x7c) = DAT_00c354b0;
    *(undefined4 *)(iVar10 + 0x80) = DAT_00c354b4;
    *(undefined4 *)(iVar10 + 0x84) = DAT_00c354b8;
    *(undefined4 *)(iVar10 + 0x88) = DAT_00c354bc;
    return;
  default:
    goto switchD_0080c86a_caseD_8;
  case 0x10:
    if (*(int *)((int)param_1 + 0x160) == 0x1b) {
      if (iVar8 == 2) {
        if (*(int *)((int)param_1 + 8) == 8) {
          FUN_004238f0();
          FUN_004073d0();
          *(float *)(in_ECX + 0x6edc) = DAT_00c3793c;
          *(float *)(in_ECX + 0x6ee0) = DAT_00c37940;
          pfVar12 = (float *)FUN_00709df0();
          param_1 = DAT_00bf941c * DAT_00bf93e8;
          local_1c = ((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar12 - 60.0) * 0.65) * param_1 + 0.5;
          dVar15 = floor((double)local_1c);
          local_14 = (float)dVar15 / param_1;
          local_1c = ((pfVar12[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * param_1 + 0.5;
          dVar15 = floor((double)local_1c);
          fVar14 = (float)dVar15;
        }
        else {
          if (*(int *)((int)param_1 + 0xc) != 4) {
            return;
          }
          FUN_004238f0();
          FUN_004073d0();
          fVar14 = DAT_00c37940 * 0.5;
          *(float *)(in_ECX + 0x6edc) = DAT_00c3793c * 0.5;
          *(float *)(in_ECX + 0x6ee0) = fVar14;
          pfVar12 = (float *)FUN_00709df0();
          param_1 = DAT_00bf941c * DAT_00bf93e8;
          local_1c = ((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar12 - 60.0) * 0.65) * param_1 + 0.5;
          dVar15 = floor((double)local_1c);
          local_14 = (float)dVar15 / param_1;
          local_1c = ((pfVar12[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * param_1 + 0.5;
          dVar15 = floor((double)local_1c);
          fVar14 = (float)dVar15;
        }
      }
      else {
        if (iVar8 != 3) {
          return;
        }
        iVar10 = *(int *)((int)param_1 + 8);
        if (iVar10 == 1) {
          return;
        }
        cVar7 = FUN_0040a4d0();
        if ((cVar7 != '\0') && (iVar9 = FUN_0040a780(), iVar9 < 0x13)) {
          return;
        }
        if (iVar10 != 8) {
          return;
        }
        FUN_004238f0();
        FUN_004073d0();
        *(float *)(in_ECX + 0x6edc) = DAT_00c3793c;
        *(float *)(in_ECX + 0x6ee0) = DAT_00c37940;
        pfVar12 = (float *)FUN_00709df0();
        param_1 = DAT_00bf941c * DAT_00bf93e8;
        local_1c = ((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar12 - 60.0) * 0.65) * param_1 + 0.5;
        dVar15 = floor((double)local_1c);
        local_14 = (float)dVar15 / param_1;
        local_1c = ((pfVar12[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * param_1 + 0.5;
        dVar15 = floor((double)local_1c);
        fVar14 = (float)dVar15;
      }
    }
    else if ((*(int *)(iVar10 + 0x18304) == -10) && (iVar8 == 4)) {
      if (*(int *)((int)param_1 + 8) != 8) {
        return;
      }
      FUN_004238f0();
      FUN_004073d0();
      *(float *)(in_ECX + 0x6edc) = DAT_00c3793c;
      *(float *)(in_ECX + 0x6ee0) = DAT_00c37940;
      pfVar12 = (float *)FUN_00709df0();
      param_1 = DAT_00bf941c * DAT_00bf93e8;
      local_1c = ((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar12 - 60.0) * 0.65) * param_1 + 0.5;
      dVar15 = floor((double)local_1c);
      local_14 = (float)dVar15 / param_1;
      local_1c = ((pfVar12[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * param_1 + 0.5;
      dVar15 = floor((double)local_1c);
      fVar14 = (float)dVar15;
    }
    else {
      piVar1 = *(int **)(*(int *)(*(int *)(iVar10 + 0x18300) + 4) + 0x10);
      if ((piVar1 == (int *)0x0) || (*piVar1 != 0x23)) {
        iVar10 = FUN_00740bc0(*(undefined4 *)((int)param_1 + 0x394),0xffffffff);
        if ((*(uint *)(iVar10 + 0x44) & 0x40000) == 0) {
          if (((*(uint *)((int)param_1 + 0x3a0) >> 5 & 1) == 0) ||
             (*(int *)(DAT_00c71678 + 0x1830c) != 1)) {
            if (*(int *)((int)param_1 + 0x160) != 0xf) {
              return;
            }
            if (*(int *)((int)param_1 + 8) != 8) {
              return;
            }
            FUN_004238f0();
            FUN_004073d0();
            *(float *)(in_ECX + 0x6edc) = DAT_00c3793c;
            *(float *)(in_ECX + 0x6ee0) = DAT_00c37940;
            pfVar12 = (float *)FUN_00709df0();
            param_1 = DAT_00bf941c * DAT_00bf93e8;
            local_1c = ((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar12 - 60.0) * 0.65) * param_1 + 0.5;
            dVar15 = floor((double)local_1c);
            local_14 = (float)dVar15 / param_1;
            local_1c = ((pfVar12[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * param_1 + 0.5;
            dVar15 = floor((double)local_1c);
            fVar14 = (float)dVar15;
          }
          else {
            iVar10 = FUN_0040b220();
            if (*(char *)(iVar10 + 0x74) == '\0') {
              return;
            }
            iVar10 = FUN_0040b220();
            if (*(float *)(iVar10 + 0x54) <= 0.0) {
              return;
            }
            FUN_0040b220();
            FUN_004238f0();
            FUN_004073d0();
            *(float *)(in_ECX + 0x6edc) = DAT_00c3793c;
            *(float *)(in_ECX + 0x6ee0) = DAT_00c37940;
            pfVar12 = (float *)FUN_00709df0();
            param_1 = DAT_00bf941c * DAT_00bf93e8;
            local_1c = ((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar12 - 60.0) * 0.65) * param_1 + 0.5;
            dVar15 = floor((double)local_1c);
            local_14 = (float)dVar15 / param_1;
            local_1c = ((pfVar12[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * param_1 + 0.5;
            dVar15 = floor((double)local_1c);
            fVar14 = (float)dVar15;
          }
        }
        else {
          FUN_004238f0();
          FUN_004073d0();
          fVar14 = DAT_00c37940 * 0.7;
          *(float *)(in_ECX + 0x6edc) = DAT_00c3793c * 0.7;
          *(float *)(in_ECX + 0x6ee0) = fVar14;
          pfVar12 = (float *)FUN_00709df0();
          param_1 = DAT_00bf941c * DAT_00bf93e8;
          local_1c = ((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar12 - 60.0) * 0.65) * param_1 + 0.5;
          dVar15 = floor((double)local_1c);
          local_14 = (float)dVar15 / param_1;
          local_1c = ((pfVar12[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * param_1 + 0.5;
          dVar15 = floor((double)local_1c);
          fVar14 = (float)dVar15;
        }
      }
      else {
        iVar10 = FUN_0040b220();
        if (*(char *)(iVar10 + 0x74) == '\0') {
          return;
        }
        FUN_0040b220();
        FUN_004073d0();
        *(float *)(in_ECX + 0x6edc) = DAT_00c3793c;
        *(float *)(in_ECX + 0x6ee0) = DAT_00c37940;
        pfVar12 = (float *)FUN_00709df0();
        param_1 = DAT_00bf941c * DAT_00bf93e8;
        local_1c = ((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar12 - 60.0) * 0.65) * param_1 + 0.5;
        dVar15 = floor((double)local_1c);
        local_14 = (float)dVar15 / param_1;
        local_1c = ((pfVar12[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * param_1 + 0.5;
        dVar15 = floor((double)local_1c);
        fVar14 = (float)dVar15;
      }
    }
    break;
  case 0x11:
    if ((*(int *)(in_ECX + 8) != 0x1b) || (iVar8 != 2)) {
      cVar7 = FUN_008208e0();
      if (cVar7 == '\0') {
        return;
      }
      cVar7 = FUN_0074e9b0();
      if (cVar7 == '\0') {
        return;
      }
      iVar10 = FUN_0040b220();
      uVar3 = *(undefined4 *)(iVar10 + 0x78);
      uVar4 = *(undefined4 *)(iVar10 + 0x7c);
      uVar5 = *(undefined4 *)(iVar10 + 0x80);
      uVar6 = *(undefined4 *)(iVar10 + 0x84);
      uVar2 = *(undefined4 *)(iVar10 + 0x88);
      iVar10 = FUN_0040b220();
      *(undefined4 *)(iVar10 + 0x78) = DAT_00c35b6c;
      *(undefined4 *)(iVar10 + 0x7c) = DAT_00c35b70;
      *(undefined4 *)(iVar10 + 0x80) = DAT_00c35b74;
      *(undefined4 *)(iVar10 + 0x84) = DAT_00c35b78;
      *(undefined4 *)(iVar10 + 0x88) = DAT_00c35b7c;
      FUN_004238f0();
      FUN_004073d0();
      *(undefined4 *)((int)local_1c + 0x6edc) = 0x3f99999a;
      *(undefined4 *)((int)local_1c + 0x6ee0) = 0x3f400000;
      pfVar12 = (float *)FUN_00709df0();
      fVar14 = DAT_00bf941c * DAT_00bf93e8;
      local_1c = ((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar12 - 60.0) * 0.65) * fVar14 + 0.5;
      dVar15 = floor((double)local_1c);
      local_14 = (float)dVar15 / fVar14;
      local_1c = ((DAT_00c78edc - 182.0) * 0.5 + (pfVar12[1] - 140.0) * 0.65) * fVar14 + 0.5;
      dVar15 = floor((double)local_1c);
      local_20 = local_14 + *param_2;
      local_1c = (float)dVar15 / fVar14 + param_2[1];
      FUN_0040a0d0(&local_20,&DAT_00c7b640,&DAT_00c7b640);
      iVar10 = FUN_0040b220();
      *(undefined4 *)(iVar10 + 0x7c) = uVar4;
      *(undefined4 *)(iVar10 + 0x78) = uVar3;
      *(undefined4 *)(iVar10 + 0x80) = uVar5;
      *(undefined4 *)(iVar10 + 0x84) = uVar6;
      *(undefined4 *)(iVar10 + 0x88) = uVar2;
      return;
    }
    iVar10 = FUN_0040b1a0();
    if (iVar10 == 0) {
      return;
    }
    if (*(char *)(iVar10 + 0xc) == '\0') {
      return;
    }
    FUN_004238f0();
    FUN_004073d0();
    *(float *)(in_ECX + 0x6edc) = DAT_00c3793c;
    *(float *)(in_ECX + 0x6ee0) = DAT_00c37940;
    pfVar12 = (float *)FUN_00709df0();
    fVar14 = DAT_00bf941c * DAT_00bf93e8;
    local_1c = ((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar12 - 60.0) * 0.65) * fVar14 + 0.5;
    dVar15 = floor((double)local_1c);
    local_14 = (float)dVar15 / fVar14;
    local_1c = ((pfVar12[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * fVar14 + 0.5;
    dVar15 = floor((double)local_1c);
    local_1c = (float)dVar15 / fVar14;
    fVar14 = *param_2;
    local_10 = (float *)param_2[1];
    FUN_007e90f0();
    pfVar11 = (float *)FUN_0067f0d0();
    fVar13 = (float10)FUN_007e9080();
    pfVar12 = &local_18;
    local_18 = local_14 + fVar14 + 0.0 + (float)fVar13 * *pfVar11 * 3.0;
    local_14 = (float)fVar13 * pfVar11[1] * 3.0 + ((local_1c + (float)local_10) - 14.0);
    goto LAB_0080e2d3;
  case 0x14:
    if (*(int *)((int)param_1 + 8) == 9) {
      FUN_004238f0();
      FUN_004073d0();
      fVar14 = DAT_00c37940 * 0.5;
      *(float *)(in_ECX + 0x6edc) = DAT_00c3793c * 0.5;
      *(float *)(in_ECX + 0x6ee0) = fVar14;
      pfVar12 = (float *)FUN_00709df0();
      param_1 = DAT_00bf941c * DAT_00bf93e8;
      local_1c = ((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar12 - 60.0) * 0.65) * param_1 + 0.5;
      dVar15 = floor((double)local_1c);
      local_14 = (float)dVar15 / param_1;
      local_1c = ((pfVar12[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * param_1 + 0.5;
      dVar15 = floor((double)local_1c);
      fVar14 = (float)dVar15;
    }
    else if (*(int *)((int)param_1 + 8) == 3) {
      FUN_004238f0();
      FUN_004073d0();
      fVar14 = DAT_00c37940 * 0.5;
      *(float *)(in_ECX + 0x6edc) = DAT_00c3793c * 0.5;
      *(float *)(in_ECX + 0x6ee0) = fVar14;
      pfVar12 = (float *)FUN_00709df0();
      param_1 = DAT_00bf941c * DAT_00bf93e8;
      local_1c = ((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar12 - 60.0) * 0.65) * param_1 + 0.5;
      dVar15 = floor((double)local_1c);
      local_14 = (float)dVar15 / param_1;
      local_1c = ((pfVar12[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * param_1 + 0.5;
      dVar15 = floor((double)local_1c);
      fVar14 = (float)dVar15;
    }
    else {
      if (*(int *)((int)param_1 + 0xc) != 0) {
        return;
      }
      FUN_004238f0();
      FUN_004073d0();
      fVar14 = DAT_00c37940 * 0.5;
      *(float *)(in_ECX + 0x6edc) = DAT_00c3793c * 0.5;
      *(float *)(in_ECX + 0x6ee0) = fVar14;
      pfVar12 = (float *)FUN_00709df0();
      param_1 = DAT_00bf941c * DAT_00bf93e8;
      local_1c = ((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar12 - 60.0) * 0.65) * param_1 + 0.5;
      dVar15 = floor((double)local_1c);
      local_14 = (float)dVar15 / param_1;
      local_1c = ((pfVar12[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * param_1 + 0.5;
      dVar15 = floor((double)local_1c);
      fVar14 = (float)dVar15;
    }
    break;
  case 0x17:
    if (*(int *)((int)param_1 + 0x74) == 0) {
      return;
    }
    local_10 = (float *)FUN_0040ac70();
    if (local_10 == (float *)0x0) {
      return;
    }
    if (*(char *)(local_10 + 3) == '\0') {
      return;
    }
    FUN_004073d0();
    *(float *)(in_ECX + 0x6edc) = local_10[4];
    *(float *)(in_ECX + 0x6ee0) = local_10[5];
    pfVar12 = (float *)FUN_00709df0();
    fVar14 = DAT_00bf941c * DAT_00bf93e8;
    local_1c = ((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar12 - 60.0) * 0.65) * fVar14 + 0.5;
    dVar15 = floor((double)local_1c);
    local_14 = (float)dVar15 / fVar14;
    local_1c = ((pfVar12[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * fVar14 + 0.5;
    dVar15 = floor((double)local_1c);
    local_20 = local_14 + *param_2 + *local_10;
    local_1c = (float)dVar15 / fVar14 + param_2[1] + local_10[1];
    goto LAB_0080e2c3;
  }
  local_20 = local_14 + *param_2;
  local_1c = fVar14 / param_1 + param_2[1];
LAB_0080e2c3:
  pfVar12 = &local_20;
LAB_0080e2d3:
  FUN_0040a0d0(pfVar12,&DAT_00c7b640,&DAT_00c7b640);
switchD_0080c86a_caseD_8:
  return;
}

