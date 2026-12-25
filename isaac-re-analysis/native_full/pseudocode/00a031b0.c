/* Static decompiler output; not original source. Address 0x00a031b0 */

void FUN_00a031b0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *in_ECX;
  int iVar6;
  undefined4 extraout_ECX;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 *puVar13;
  int local_34;
  float fStack_20;
  float fStack_1c;
  float afStack_18 [2];
  float fStack_10;
  float fStack_c;
  
  in_ECX[4] = 0x41a00000;
  FUN_009f3540(param_1,param_2,param_3);
  if ((char)param_3 != '\0') {
    return;
  }
  local_34 = in_ECX[1];
  if (local_34 != 0) {
    if (*(int *)(local_34 + 0x28) == 1) goto LAB_00a03209;
    if (*(int *)(local_34 + 0x28) == 3) {
      local_34 = *(int *)(local_34 + 0x410);
      goto LAB_00a03209;
    }
  }
  local_34 = 0;
LAB_00a03209:
  fVar12 = 0.001;
  if (0.001 <= (float)in_ECX[4]) {
    fVar12 = (float)in_ECX[4];
  }
  fVar7 = (float10)(**(code **)(*in_ECX + 0x18))();
  fStack_10 = (float)in_ECX[8];
  fStack_c = (float)in_ECX[9];
  fVar10 = (float)fVar7;
  cVar1 = FUN_009f3360();
  fVar8 = 1.0;
  if (cVar1 == '\0') {
    pfVar2 = (float *)FUN_009f33e0(afStack_18,&fStack_10);
    fVar9 = *pfVar2;
    fVar11 = pfVar2[1];
    fVar8 = fVar9 * fVar9 + fVar11 * fVar11;
    FUN_00435a50();
    if (0.0 < fVar8) {
      fVar9 = *pfVar2 * (1.0 / fVar8);
      fVar11 = pfVar2[1] * (1.0 / fVar8);
    }
    fVar8 = 1.0;
    fStack_10 = fVar9;
  }
  else {
    pfVar2 = (float *)FUN_0067f170();
    fVar11 = pfVar2[1];
    fStack_10 = *pfVar2;
  }
  fVar9 = (float)in_ECX[5];
  fStack_c = fVar11;
  if ((char)param_2 == '\0') {
    fVar8 = 0.001;
    if (0.001 <= fVar12) {
      fVar8 = fVar12;
    }
    if (fVar8 <= fVar9) {
      FUN_009f4280(0xe5,2,&fStack_10,&DAT_bf800000);
      if (fVar10 <= (float)in_ECX[5]) {
        fVar10 = (float)in_ECX[5];
      }
      if (fVar8 <= fVar10) {
        fVar10 = fVar8;
      }
      iVar6 = 7 - (int)(fVar10 * -0.45);
      iVar3 = 0xb;
      if (0xb < iVar6) {
        iVar3 = iVar6;
      }
      FUN_009f56c0(iVar3,iVar6);
      pfVar2 = (float *)FUN_009f5890(afStack_18,&fStack_10);
      fStack_20 = *pfVar2;
      fVar12 = pfVar2[1];
      afStack_18[0] = fVar12;
      FUN_009f3c40();
      iVar3 = FUN_006eef60();
      fVar9 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
              3.14;
      fVar9 = fVar9 + fVar9;
      iVar3 = FUN_006eef60();
      fVar10 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10;
      iVar3 = FUN_006eef60();
      fVar11 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
               0.6 + 0.4;
      fVar8 = fVar9;
      FUN_0041d540();
      fStack_20 = (fVar8 * fVar10 * 3.5 + (fStack_10 * 10.0 + fStack_20) * fVar12) * fVar11;
      FUN_0041d520();
      pfVar2 = &fStack_20;
      fStack_1c = (fVar9 * fVar10 * 3.5 + (fStack_c * 10.0 + afStack_18[0]) * fVar12) * fVar11;
      uVar4 = FUN_009f3bd0(&fStack_10);
      iVar3 = FUN_009f5d60(uVar4,pfVar2);
      if (local_34 != 0) {
        *(undefined4 *)(iVar3 + 0x420) = 0x3f4ccccd;
        iVar6 = FUN_006eef60();
        *(float *)(iVar3 + 0x41c) =
             -1.0 - (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                    2.3283064e-10 * 8.0;
        uVar5 = FUN_006eef60();
        iVar6 = *(int *)(iVar3 + 0x410) - uVar5 % 0xf;
        if (iVar6 < 0xf) {
          iVar6 = 0xf;
        }
        *(int *)(iVar3 + 0x410) = iVar6;
        *(int *)(iVar3 + 0x414) = iVar6;
      }
      uVar5 = FUN_006eef60();
      iVar6 = FUN_006eef60();
      *(undefined1 *)(iVar3 + 0x463) = 1;
      *(undefined4 *)(iVar3 + 0x418) = 0x41c80000;
      fVar12 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
               0.15 + ((float)(uVar5 & 1) + 0.0) * 0.2 + 0.4;
      *(float *)(iVar3 + 0x44c) = fVar12 * *(float *)(iVar3 + 0x44c);
      *(float *)(iVar3 + 0x434) = fVar12 * *(float *)(iVar3 + 0x434);
    }
    in_ECX[5] = 0;
    cVar1 = FUN_009f50f0(0xe5);
    if (cVar1 != '\0') {
      FUN_009f4fc0();
      return;
    }
  }
  else {
    if (fVar10 <= fVar9) {
      puVar13 = &DAT_bf800000;
      uVar4 = 1;
    }
    else {
      if (in_ECX[1] != 0) {
        fVar8 = *(float *)(in_ECX[1] + 0x39c);
      }
      uVar4 = 0;
      in_ECX[5] = (int)(fVar8 + fVar9);
      puVar13 = (undefined1 *)(((fVar8 + fVar9) / fVar10) * 18.0);
    }
    FUN_009f4280(0xe5,uVar4,param_1,puVar13);
    FUN_009f56c0(1,extraout_ECX);
    in_ECX[8] = *param_1;
    in_ECX[9] = param_1[1];
  }
  return;
}

