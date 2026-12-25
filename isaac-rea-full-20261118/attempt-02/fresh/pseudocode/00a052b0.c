/* Static decompiler output; not original source. Address 0x00a052b0 */

float * FUN_00a052b0(float *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  uint3 uVar12;
  float *pfVar9;
  undefined4 uVar10;
  int *piVar11;
  int *in_ECX;
  uint uVar13;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  int extraout_ECX_10;
  int extraout_ECX_11;
  byte bVar14;
  uint uVar15;
  float10 fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  ulonglong uVar21;
  char local_6e;
  float fStack_60;
  float local_5c;
  float *local_58;
  float *pfStack_54;
  float local_50;
  float local_4c [2];
  float *pfStack_44;
  float fStack_40;
  float fStack_3c;
  float *pfStack_38;
  float local_34;
  float local_30;
  undefined1 auStack_2c [29];
  char cStack_f;
  char cStack_e;
  ushort uStack_c;
  
  FUN_009f3540(param_1,param_2,param_3);
  uVar15 = in_ECX[0xd];
  local_50 = (float)(uVar15 >> 6 & 0xffffff01);
  pfVar9 = (float *)in_ECX[1];
  local_58 = pfVar9;
  if (pfVar9 == (float *)0x0) {
    local_34 = DAT_00c7b640;
    local_30 = DAT_00c7b644;
LAB_00a0534f:
    pfVar7 = (float *)0x0;
    if ((pfVar9 == (float *)0x0) || (pfVar9[10] != 1.4013e-45)) {
LAB_00a05373:
      if ((pfVar9 == (float *)0x0) ||
         ((pfVar9[10] != 1.4013e-45 &&
          ((pfVar9[10] != 4.2039e-45 || (pfVar9 = (float *)pfVar9[0x104], pfVar9 == (float *)0x0))))
         )) {
        local_5c = 1.0;
        local_58 = (float *)0x0;
      }
      else {
        local_58 = (float *)0x0;
        local_5c = pfVar9[0x519];
      }
    }
    else {
      local_5c = pfVar9[0x519];
    }
  }
  else {
    local_34 = pfVar9[0xcf];
    local_30 = pfVar9[0xd0];
    if (pfVar9[10] != 1.4013e-45) {
      if (pfVar9[10] != 4.2039e-45) goto LAB_00a0534f;
      pfVar7 = (float *)pfVar9[0x104];
      goto LAB_00a05373;
    }
    local_5c = pfVar9[0x519];
    pfVar7 = pfVar9;
  }
  pfVar9 = (float *)CONCAT31((int3)((uint)pfVar9 >> 8),(char)param_2);
  local_6e = (char)param_2;
  if ((uVar15 >> 4 & 1) != 0) {
    if ((char)param_3 == '\0') {
      pfVar9 = (float *)in_ECX[0x11];
      if (pfVar9 == (float *)0x0) {
LAB_00a05f6a:
        if (pfVar9 != (float *)0x0) goto LAB_00a05f6e;
      }
      else {
        if ((pfVar9[0xb] != 2.8026e-45) || (pfVar9[0xc] != 1.4013e-45)) {
          (**(code **)((int)*pfVar9 + 0x28))();
          pfVar9 = (float *)in_ECX[0x11];
          goto LAB_00a05f6a;
        }
LAB_00a05f6e:
        if (*(char *)((int)pfVar9 + 0x173) == '\0') goto LAB_00a06048;
      }
      uVar10 = FUN_006eef60();
      piVar11 = (int *)FUN_006fe410(7,2,&local_34,&DAT_00c7b640,in_ECX[1],1,uVar10,0);
      if ((piVar11 == (int *)0x0) || (piVar11[10] != 7)) {
        piVar11 = (int *)0x0;
      }
      piVar11[0xd3] = 0;
      piVar11[0xd4] = -0x3e600000;
      local_4c[0] = (float)in_ECX[1];
      if ((float)piVar11[0xef] != 0.0) {
        pfStack_44 = (float *)(piVar11 + 0xef);
        FUN_004cf210();
      }
      piVar11[0xef] = (int)local_4c[0];
      if (local_4c[0] != 0.0) {
        FUN_004cdcf0();
      }
      piVar11[0xd6] = 0x453b8000;
      FUN_00a06330();
      (**(code **)(*piVar11 + 0xc))();
      pfVar9 = (float *)(in_ECX + 0x11);
      if ((int *)in_ECX[0x11] != piVar11) {
        if ((int *)in_ECX[0x11] != (int *)0x0) {
          pfStack_44 = pfVar9;
          FUN_004cf210();
        }
        in_ECX[0x11] = (int)piVar11;
        pfVar9 = (float *)FUN_004cdcf0();
      }
    }
LAB_00a06048:
    iVar8 = in_ECX[0x11];
    if (iVar8 == 0) {
      return pfVar9;
    }
    fVar19 = *param_1;
    fVar17 = param_1[1];
    fVar18 = fVar17 * fVar17 + fVar19 * fVar19;
    local_50 = fVar17;
    local_4c[0] = fVar19;
    if ((1.0 < fVar18) &&
       (param_1 = (float *)FUN_00435a50(), fVar19 = local_4c[0], fVar17 = local_50, 0.0 < fVar18)) {
      fVar17 = local_50 * (1.0 / fVar18);
      fVar19 = local_4c[0] * (1.0 / fVar18);
    }
    if ((char)param_2 == '\0') {
      pfVar7 = (float *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
                        *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0));
      pfVar9 = (float *)0x0;
      if (0 < (int)pfVar7) {
        pfVar9 = pfVar7;
      }
      if (0 < (int)pfVar9) goto LAB_00a06200;
      fVar17 = local_34 - *(float *)(iVar8 + 0x33c);
      fVar19 = local_30 - *(float *)(iVar8 + 0x340);
      if (fVar19 * fVar19 + fVar17 * fVar17 <= 10000.0) goto LAB_00a06200;
      fStack_3c = local_34 - *(float *)(iVar8 + 0x33c);
      pfStack_38 = (float *)(local_30 - *(float *)(iVar8 + 0x340));
      param_1 = (float *)FUN_00a10030();
      fVar18 = *(float *)(iVar8 + 0x36c);
      fVar19 = *param_1 * 0.3 * 0.5;
      fVar17 = param_1[1] * 0.3 * 0.5;
    }
    else {
      fVar18 = *(float *)(iVar8 + 0x36c);
      fVar19 = fVar19 * 2.0 * 0.5 * local_5c;
      fVar17 = fVar17 * 2.0 * 0.5 * local_5c;
    }
    pfVar9 = (float *)(uint)CONCAT11((fVar18 == 0.0) << 6 | NAN(fVar18) << 2 | 2U | fVar18 < 0.0,
                                     (char)param_1);
    if (fVar18 != 0.0) {
      *(float *)(iVar8 + 0x364) =
           (fVar17 * *(float *)(iVar8 + 0x39c)) / fVar18 + *(float *)(iVar8 + 0x364);
      *(float *)(iVar8 + 0x360) =
           (fVar19 * *(float *)(iVar8 + 0x39c)) / fVar18 + *(float *)(iVar8 + 0x360);
    }
LAB_00a06200:
    if ((char)param_3 != '\0') {
      return pfVar9;
    }
    FUN_00a06330();
    if (local_58 == (float *)0x0) {
      return (float *)0x0;
    }
    iVar8 = FUN_006ac760();
    if (iVar8 == 0) {
      return (float *)0x0;
    }
    iVar8 = in_ECX[0x11];
    if (iVar8 != 0) {
      pfStack_44 = *(float **)(iVar8 + 0x33c);
      fStack_40 = *(float *)(iVar8 + 0x340);
      fStack_3c = *(float *)(in_ECX[1] + 0x33c);
      pfStack_38 = *(float **)(in_ECX[1] + 0x340);
      cVar4 = FUN_00a10630();
      if (cVar4 != '\0') {
        fStack_3c = *(float *)(iVar8 + 0x33c) - *(float *)(in_ECX[1] + 0x33c);
        pfStack_38 = (float *)(*(float *)(iVar8 + 0x340) - *(float *)(in_ECX[1] + 0x340));
        uVar10 = FUN_00a10030();
        pfVar9 = (float *)FUN_009f7930(uVar10,1);
        return pfVar9;
      }
    }
    uVar10 = FUN_0067f070();
    pfVar9 = (float *)FUN_009f7930(uVar10,1);
    return pfVar9;
  }
  uVar6 = uVar15 >> 1;
  bVar14 = *(byte *)(in_ECX + 0xd) & 1;
  uVar13 = CONCAT31((uint3)(uVar15 >> 0xb),(char)(uVar15 >> 3)) & 0xffffff01;
  if ((((uVar15 >> 3 & 1) != 0) || (bVar14 != 0)) || (bVar3 = false, (uVar6 & 1) != 0)) {
    bVar3 = true;
  }
  if ((pfVar7 == (float *)0x0) ||
     ((cVar4 = FUN_007706e0(0x18a,0), cVar4 == '\0' &&
      (cVar4 = FUN_007706e0(0x23c,0), cVar4 == '\0')))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((((uint)in_ECX[0xd] >> 7 & 1) != 0) || (bVar1 = false, (float)in_ECX[4] <= 0.0)) {
    bVar1 = true;
  }
  fVar16 = (float10)(**(code **)(*in_ECX + 0x18))();
  local_5c = (float)fVar16;
  if ((uVar6 & 1) != 0) {
    local_5c = local_5c * 0.5;
  }
  iVar8 = in_ECX[1];
  cVar4 = (char)uVar13;
  if (((iVar8 != 0) && (*(int *)(iVar8 + 0x28) == 1)) && (0 < *(int *)(iVar8 + 0x18f8))) {
    if ((cVar4 == '\0') && (bVar14 == 0)) {
LAB_00a054d2:
      if (((uVar6 & 1) == 0) || (in_ECX[0x13] < 1)) goto LAB_00a054e1;
    }
    else {
      local_4c[0] = 5.0;
      pfVar9 = &local_5c;
      if (5.0 <= local_5c) {
        pfVar9 = local_4c;
      }
      if ((float)in_ECX[5] < *pfVar9) goto LAB_00a054d2;
    }
    local_6e = '\0';
  }
LAB_00a054e1:
  if (((((char)param_3 == '\0') && (local_6e != '\0')) && (bVar1)) &&
     ((((cVar4 != '\0' || (bVar14 != 0)) && (fVar19 = (float)in_ECX[5], local_5c <= fVar19)) ||
      (((uVar6 & 1) != 0 &&
       (((fVar19 = (float)in_ECX[5], 0.0 < fVar19 && (4 < in_ECX[0x13])) ||
        ((fVar19 <= 0.0 && (0 < in_ECX[0x13])))))))))) {
    local_4c[0] = 1e-05;
    local_6e = '\0';
    pfVar9 = local_4c;
    if (1e-05 <= fVar19) {
      pfVar9 = (float *)(in_ECX + 5);
    }
    fVar19 = *pfVar9;
    in_ECX[0x12] = (int)fVar19;
    in_ECX[5] = (int)fVar19;
  }
  if ((iVar8 == 0) ||
     ((((*(int *)(iVar8 + 0x28) != 1 &&
        ((*(int *)(iVar8 + 0x28) != 3 || (iVar8 = *(int *)(iVar8 + 0x410), iVar8 == 0)))) ||
       (iVar8 = *(int *)(iVar8 + 0x140c), iVar8 == 0)) || (!bVar2)))) {
    pfVar9 = (float *)in_ECX[10];
    fVar19 = (float)in_ECX[0xb];
  }
  else {
    pfVar9 = *(float **)(iVar8 + 0x33c);
    fVar19 = *(float *)(iVar8 + 0x340);
  }
  iVar8 = (uint)(byte)(((float)pfVar9 == DAT_00c7b640) << 6 |
                       (NAN((float)pfVar9) || NAN(DAT_00c7b640)) << 2 | 2U |
                      (float)pfVar9 < DAT_00c7b640) << 8;
  if (((float)pfVar9 != DAT_00c7b640) ||
     (iVar8 = (uint)(byte)((fVar19 == DAT_00c7b644) << 6 | (NAN(fVar19) || NAN(DAT_00c7b644)) << 2 |
                           2U | fVar19 < DAT_00c7b644) << 8, fVar19 != DAT_00c7b644)) {
    iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),1);
  }
  pfStack_44 = pfVar9;
  fStack_40 = fVar19;
  if ((((char)param_3 == '\0') && (local_6e != '\0')) && ((char)iVar8 != '\0')) {
    pfVar7 = (float *)FUN_009f3bd0();
    fVar17 = (fVar19 - pfVar7[1]) * (fVar19 - pfVar7[1]) +
             ((float)pfVar9 - *pfVar7) * ((float)pfVar9 - *pfVar7);
    FUN_00435a50();
    fVar19 = (float)in_ECX[5];
    fVar17 = (fVar17 - 50.0) / 250.0;
    if (fVar17 <= 0.0) {
      fVar17 = 0.0;
    }
    if (1.0 <= fVar17) {
      fVar17 = 1.0;
    }
    if (fVar19 <= 0.0) {
      iVar8 = 1;
    }
    else {
      iVar8 = (int)(fVar17 * 4.0 + 1.0);
    }
    uVar12 = (uint3)((uint)iVar8 >> 8);
    if (((bVar14 != 0) && (((local_5c - 5.0) * fVar17 + 5.0) - 1.0 < fVar19)) ||
       ((cVar4 != '\0' && (local_5c < fVar19)))) {
      pfVar9 = (float *)((uint)uVar12 << 8);
      local_6e = '\0';
    }
    else {
      if (((uVar6 & 1) == 0) || (in_ECX[0x13] < iVar8)) goto LAB_00a056ce;
      pfVar9 = (float *)((uint)uVar12 << 8);
      local_6e = '\0';
    }
  }
  else {
LAB_00a056ce:
    pfVar9 = (float *)CONCAT31((int3)((uint)iVar8 >> 8),local_6e);
  }
  uVar15 = 0;
  local_4c[0] = 1.4013e-45;
  if (bVar3) {
    if ((char)pfVar9 == '\0') {
      if ((bVar14 == 0) || ((float)in_ECX[5] <= 0.0)) {
        if ((cVar4 == '\0') || ((float)in_ECX[5] < local_5c)) {
          if (((uVar6 & 1) != 0) && (0 < in_ECX[0x13])) {
            uVar15 = 1;
          }
        }
        else {
          uVar15 = 1;
        }
      }
      else {
        uVar15 = 1;
      }
    }
    if ((char)param_3 != '\0') {
      if (uVar15 == 0) {
        return pfVar9;
      }
      pfVar9 = (float *)FUN_009f56c0(1,uVar13);
      return pfVar9;
    }
  }
  else if ((char)pfVar9 != '\0') {
    if ((char)param_3 != '\0') {
      return pfVar9;
    }
    if ((float)in_ECX[3] <= 0.0 && (float)in_ECX[3] != 0.0) {
      do {
        if (7 < uVar15) break;
        uVar15 = uVar15 + 1;
        fVar19 = (float)in_ECX[4] + 1.0 + (float)in_ECX[3];
        in_ECX[3] = (int)fVar19;
      } while (fVar19 < 0.0);
    }
    in_ECX[0x12] = 0;
  }
  fStack_3c = *param_1;
  pfStack_38 = (float *)param_1[1];
  if ((char)param_2 == '\0') {
    fStack_3c = (float)in_ECX[8];
    pfStack_38 = (float *)in_ECX[9];
  }
  cVar5 = FUN_009f3360();
  fVar19 = fStack_3c;
  if (cVar5 == '\0') {
    local_58 = pfStack_38;
    fVar17 = (float)pfStack_38 * (float)pfStack_38 + fStack_3c * fStack_3c;
    pfVar9 = (float *)FUN_00435a50();
    pfVar7 = local_58;
    if (0.0 < fVar17) {
      pfStack_38 = (float *)((float)local_58 * (1.0 / fVar17));
      fVar19 = (1.0 / fVar17) * fVar19;
      pfVar7 = pfStack_38;
      fStack_3c = fVar19;
    }
  }
  else {
    pfVar9 = (float *)FUN_0067f170();
    fVar19 = *pfVar9;
    pfStack_38 = (float *)pfVar9[1];
    pfVar7 = pfStack_38;
    fStack_3c = fVar19;
  }
  if (uVar15 == 0) goto LAB_00a05c7f;
  if (cVar4 != '\0') {
    FUN_009f4280(0xe5,2,&fStack_3c,&DAT_bf800000);
    fVar19 = fStack_3c;
    pfVar7 = pfStack_38;
  }
  fVar19 = fVar19 * 10.0;
  local_58 = (float *)((float)pfVar7 * 10.0);
  if (local_50._0_1_ == '\0') {
    pfVar9 = (float *)FUN_009f5890(&pfStack_44,&fStack_3c);
    local_58 = (float *)(pfVar9[1] * 0.4 + (float)local_58);
    fVar19 = *pfVar9 * 0.4 + fVar19;
  }
  fVar17 = fVar19 * fVar19 + (float)local_58 * (float)local_58;
  FUN_00435a50();
  pfStack_38 = local_58;
  if (0.0 < fVar17) {
    fVar19 = fVar19 * (1.0 / fVar17);
    pfStack_38 = (float *)((float)local_58 * (1.0 / fVar17));
  }
  fStack_3c = fVar19;
  FUN_009f56c0(7 - (int)((float)in_ECX[4] * -0.45),extraout_ECX);
  FUN_009f7930(&fStack_3c,1);
  FUN_009f41c0(auStack_2c,extraout_ECX_00);
  fVar19 = 0.0;
  if (cVar4 != '\0') {
    fVar19 = 1.68156e-44;
  }
  if (bVar14 == 0) {
    fStack_60 = 1.0;
    if (cVar4 != '\0') goto LAB_00a05a05;
  }
  else if (cVar4 == '\0') {
    fStack_60 = (((float)in_ECX[0x12] + 1.0) * 4.0) / (local_5c + 1.0);
    if (fStack_60 <= 0.1) {
      fStack_60 = 0.1;
    }
    if (4.0 <= fStack_60) {
      fStack_60 = 4.0;
    }
  }
  else {
    fStack_60 = (((float)in_ECX[0x12] + 1.0) * 2.5) / (local_5c + 1.0);
    if (fStack_60 <= 0.02) {
      fStack_60 = 0.02;
    }
    if (2.5 <= fStack_60) {
      fStack_60 = 2.5;
    }
LAB_00a05a05:
    if (fStack_60 < 1.0) {
      pfStack_44 = (float *)(float)(int)fVar19;
      local_58 = (float *)((float)pfStack_44 * fStack_60);
      dVar20 = ceil((double)(float)local_58);
      local_58 = (float *)(float)dVar20;
      fVar19 = local_4c[0];
      if (1 < (int)dVar20) {
        fVar19 = (float)(int)dVar20;
      }
      fStack_60 = fStack_60 * ((float)pfStack_44 / (float)(int)fVar19);
    }
  }
  iVar8 = *(int *)ThreadLocalStoragePointer;
  if ((*(int *)(iVar8 + 0xc) < DAT_00c943b4) &&
     (FUN_00aef29d(), iVar8 = extraout_ECX_10, DAT_00c943b4 == -1)) {
    _atexit((_func_4879 *)&LAB_00b16b00);
    FUN_00aef253();
    iVar8 = extraout_ECX_11;
  }
  DAT_00c943bc = DAT_00c943b8;
  uVar10 = 0;
  if (cVar4 != '\0') {
    uVar10 = 6;
  }
  FUN_00a06420(&local_34,&fStack_3c,uVar10,fStack_60,auStack_2c,fVar19,iVar8);
  uVar10 = extraout_ECX_01;
  if (cStack_f != '\0') {
    pfStack_44 = (float *)((uint)fStack_3c ^ 0x80000000);
    fStack_40 = -(float)pfStack_38;
    FUN_00a06420(&local_34,&pfStack_44,5,fStack_60,0,fVar19,extraout_ECX_01);
    uVar10 = extraout_ECX_02;
  }
  if (cStack_e != '\0') {
    pfStack_44 = pfStack_38;
    fStack_40 = -fStack_3c;
    FUN_00a06420(&local_34,&pfStack_44,5,fStack_60,0,fVar19,uVar10);
    pfStack_44 = (float *)((uint)pfStack_38 ^ 0x80000000);
    fStack_40 = fStack_3c;
    FUN_00a06420(&local_34,&pfStack_44,5,fStack_60,0,fVar19,extraout_ECX_03);
  }
  for (local_4c[0] = (float)(uint)uStack_c; local_4c[0] != 0.0;
      local_4c[0] = (float)((int)local_4c[0] - 1)) {
    iVar8 = FUN_006eef60();
    fVar17 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    pfVar7 = (float *)(fVar17 + fVar17);
    pfStack_44 = pfVar7;
    FUN_0041d540();
    pfVar9 = pfStack_44;
    local_58 = pfVar7;
    FUN_0041d520();
    pfStack_54 = pfVar9;
    FUN_00a06420(&local_34,&local_58,5,fStack_60,0,fVar19,extraout_ECX_04);
  }
  pfVar7 = (float *)0x0;
  pfVar9 = (float *)0x0;
  local_4c[0] = 0.0;
  if (DAT_00c943bc - DAT_00c943b8 >> 2 != 0) {
    local_50 = (float)((uint)local_50 ^ 1);
    do {
      *(char *)(*(int *)(DAT_00c943b8 + (int)pfVar7 * 4) + 0x4e4) = SUB41(local_50,0);
      (**(code **)(**(int **)(DAT_00c943b8 + (int)pfVar7 * 4) + 0xc))();
      pfVar7 = (float *)((int)pfVar7 + 1);
      pfVar9 = (float *)(DAT_00c943bc - DAT_00c943b8 >> 2);
    } while (pfVar7 < pfVar9);
  }
LAB_00a05c7f:
  if (bVar3) {
    if (local_6e == '\0') {
      if (0 < in_ECX[0x13]) {
        in_ECX[0x13] = in_ECX[0x13] + -1;
      }
      in_ECX[5] = 0;
      if ((cVar4 == '\0') || (pfVar9 = (float *)FUN_009f50f0(), (char)pfVar9 != '\0')) {
        pfVar9 = (float *)in_ECX[1];
        if (((pfVar9 == (float *)0x0) || (pfVar7 = pfVar9, pfVar9[10] != 1.4013e-45)) &&
           ((pfVar7 = (float *)0x0, pfVar9 != (float *)0x0 && (pfVar9[10] == 4.2039e-45)))) {
          pfVar9[0x353] = 0.0;
        }
        else {
          pfVar9 = (float *)0x0;
          if (pfVar7 != (float *)0x0) {
            pfVar9 = (float *)FUN_007ad4e0();
          }
        }
      }
    }
    else {
      pfVar7 = (float *)in_ECX[5];
      local_58 = pfVar7;
      if ((bVar14 != 0) || (cVar4 != '\0')) {
        if (local_5c <= (float)pfVar7) {
          FUN_009f4280(0xe5,1,&fStack_3c,&DAT_bf800000);
          FUN_009f4280(0x44,1,&fStack_3c,&DAT_bf800000);
          uVar10 = extraout_ECX_06;
        }
        else {
          local_58 = (float *)(((float)pfVar7 / local_5c) * 18.0);
          FUN_009f4280(0xe5,0,&fStack_3c,local_58);
          FUN_009f4280(0x44,0,&fStack_3c,local_58);
          uVar10 = extraout_ECX_05;
          if (in_ECX[1] == 0) {
            local_58 = (float *)((float)in_ECX[5] + 1.0);
          }
          else {
            local_58 = (float *)(*(float *)(in_ECX[1] + 0x39c) + (float)in_ECX[5]);
          }
        }
        pfVar7 = local_58;
        pfVar9 = (float *)FUN_009f56c0(8,uVar10);
      }
      if ((uVar6 & 1) != 0) {
        fVar16 = (float10)(**(code **)(*in_ECX + 0x18))();
        local_4c[0] = (float)fVar16;
        if (local_4c[0] <= (float)in_ECX[5]) {
          FUN_009f4280(0x44,1,&fStack_3c,&DAT_bf800000);
          FUN_009f4280(0x13c,1,&fStack_3c,&DAT_bf800000);
          uVar10 = extraout_ECX_09;
          pfVar7 = local_58;
        }
        else {
          uVar10 = extraout_ECX_07;
          if (in_ECX[1] != 0) {
            fVar19 = ((float)in_ECX[5] / local_4c[0]) * 18.0;
            uVar21 = CONCAT44(fVar19,&fStack_3c);
            if (*(int *)(in_ECX[1] + 0x28) == 1) {
              FUN_009f4280(0x44,0,&fStack_3c,fVar19);
              uVar21 = ZEXT48(&fStack_3c);
            }
            FUN_009f4280(0x13c,0,uVar21);
            uVar10 = extraout_ECX_08;
          }
          if (in_ECX[1] == 0) {
            pfVar7 = (float *)((float)in_ECX[5] + 1.0);
          }
          else {
            pfVar7 = (float *)(*(float *)(in_ECX[1] + 0x39c) + (float)in_ECX[5]);
          }
        }
        FUN_009f56c0(1,uVar10);
        pfVar9 = (float *)(int)((((float)pfVar7 + 1.0) * 5.0) / (local_4c[0] + 1.0));
        in_ECX[0x13] = (int)pfVar9;
      }
      in_ECX[5] = (int)pfVar7;
      in_ECX[0x12] = (int)pfVar7;
    }
    if ((char)param_2 != '\0') {
      cVar4 = FUN_009f3360();
      if (cVar4 == '\0') {
        piVar11 = (int *)FUN_009f33e0(local_4c,&fStack_3c);
        in_ECX[8] = *piVar11;
        pfVar9 = (float *)piVar11[1];
        in_ECX[9] = (int)pfVar9;
        return pfVar9;
      }
      in_ECX[8] = (int)fStack_3c;
      in_ECX[9] = (int)pfStack_38;
      return pfStack_38;
    }
  }
  return pfVar9;
}

