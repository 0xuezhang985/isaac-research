/* Static decompiler output; not original source. Address 0x00a07d50 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00a07d50(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  int *in_ECX;
  float fVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar10;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 uVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  float fStack_58;
  float fStack_54;
  float local_50;
  int local_4c;
  int local_48;
  float local_3c;
  float local_38;
  float local_34;
  float fStack_30;
  short asStack_2c [10];
  int iStack_18;
  float fStack_14;
  char cStack_f;
  char cStack_e;
  ushort uStack_c;
  
  iVar5 = FUN_009f3540(param_1,param_2,param_3);
  if ((char)param_3 != '\0') {
    return iVar5;
  }
  iVar5 = in_ECX[1];
  if (iVar5 == 0) {
LAB_00a07dae:
    iVar5 = 0;
LAB_00a07db0:
    bVar1 = false;
  }
  else {
    if (*(int *)(iVar5 + 0x28) != 1) {
      if (*(int *)(iVar5 + 0x28) != 3) goto LAB_00a07dae;
      iVar5 = *(int *)(iVar5 + 0x410);
      if (iVar5 != 0) goto LAB_00a07d95;
      goto LAB_00a07db0;
    }
LAB_00a07d95:
    cVar3 = FUN_007706e0(0x18a,0);
    if (cVar3 == '\0') goto LAB_00a07db0;
    bVar1 = true;
  }
  bVar4 = *(byte *)(in_ECX + 0xd) & 1;
  if ((((uint)in_ECX[0xd] >> 7 & 1) != 0) || (fVar14 = (float)in_ECX[4], fVar14 <= 0.0)) {
    fVar14 = (float)in_ECX[4];
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  fVar15 = 0.001;
  if (0.001 <= fVar14) {
    fVar15 = fVar14;
  }
  local_3c = (float)in_ECX[8];
  local_38 = (float)in_ECX[9];
  cVar3 = FUN_009f3360();
  if (cVar3 == '\0') {
    pfVar6 = (float *)FUN_009f33e0(&local_34,&local_3c);
    fVar14 = *pfVar6;
    fVar9 = pfVar6[1];
    fVar13 = fVar14 * fVar14 + fVar9 * fVar9;
    FUN_00435a50();
    local_3c = fVar14;
    local_38 = fVar9;
    if (0.0 < fVar13) {
      local_3c = fVar14 * (1.0 / fVar13);
      local_38 = fVar9 * (1.0 / fVar13);
    }
  }
  else {
    pfVar6 = (float *)FUN_0067f170();
    local_3c = *pfVar6;
    local_38 = pfVar6[1];
  }
  iVar7 = in_ECX[1];
  if ((((iVar7 == 0) ||
       ((*(int *)(iVar7 + 0x28) != 1 &&
        ((*(int *)(iVar7 + 0x28) != 3 || (iVar7 = *(int *)(iVar7 + 0x410), iVar7 == 0)))))) ||
      (iVar7 = *(int *)(iVar7 + 0x140c), iVar7 == 0)) || (!bVar1)) {
    fVar14 = (float)in_ECX[10];
    fVar9 = (float)in_ECX[0xb];
  }
  else {
    fVar14 = *(float *)(iVar7 + 0x33c);
    fVar9 = *(float *)(iVar7 + 0x340);
  }
  if ((fVar14 != DAT_00c7b640) || (bVar1 = false, fVar9 != DAT_00c7b644)) {
    bVar1 = true;
  }
  fVar12 = (float10)(**(code **)(*in_ECX + 0x18))();
  local_50 = (float)fVar12;
  if ((char)param_2 == '\0') {
LAB_00a0811a:
    fVar14 = 0.001;
    if (0.001 <= fVar15) {
      fVar14 = fVar15;
    }
    if ((bVar4 != 0) && (fVar14 = 1.0, fVar15 <= 1.0)) {
      fVar14 = fVar15;
    }
    if (fVar14 <= (float)in_ECX[5]) {
      FUN_009f4280(0xe5,2,&local_3c,&DAT_bf800000);
      if (local_50 <= (float)in_ECX[5]) {
        local_50 = (float)in_ECX[5];
      }
      if (fVar14 <= local_50) {
        local_50 = fVar14;
      }
      iVar10 = 7 - (int)(local_50 * -0.45);
      iVar7 = 0xb;
      if (0xb < iVar10) {
        iVar7 = iVar10;
      }
      FUN_009f56c0(iVar7,iVar10);
      fStack_58 = local_3c * 10.0;
      fStack_54 = local_38 * 10.0;
      pfVar6 = (float *)FUN_009f5890(&local_34,&local_3c);
      fStack_58 = fStack_58 + *pfVar6;
      fStack_54 = fStack_54 + pfVar6[1];
      uVar11 = extraout_ECX_02;
      if ((iVar5 != 0) && (cVar3 = FUN_007706e0(0x95,0), uVar11 = extraout_ECX_03, cVar3 != '\0')) {
        iVar7 = FUN_006eef60();
        fVar14 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                 * 0.2 + 0.7;
        fStack_58 = fStack_58 * fVar14;
        fStack_54 = fStack_54 * fVar14;
        uVar11 = extraout_ECX_04;
      }
      local_50 = 1.0;
      if (bVar4 != 0) {
        fVar15 = (float)in_ECX[5] / fVar15;
        if (fVar15 <= 0.02) {
          fVar15 = 0.02;
        }
        if (2.5 <= fVar15) {
          fVar15 = 2.5;
        }
        local_50 = fVar15 * 0.8;
      }
      FUN_009f41c0(asStack_2c,uVar11);
      local_4c = 0xc;
      if (iVar5 != 0) {
        cVar3 = FUN_007706e0(0x213,0);
        if (cVar3 != '\0') {
          cVar3 = FUN_007706e0(0x76,0);
          local_4c = (uint)(cVar3 == '\0') * 2 + 5;
        }
        cVar3 = FUN_007706e0(0x34,0);
        if (cVar3 != '\0') {
          local_4c = 5;
        }
      }
      if (local_50 < 1.0) {
        dVar16 = ceil((double)((float)local_4c * local_50));
        local_4c = 1;
        if (1 < (int)dVar16) {
          local_4c = (int)dVar16;
        }
      }
      FUN_009f7930(&local_3c,local_4c);
      local_48 = 0;
      local_4c = local_4c + (int)(((float)local_4c / 5.0) * (float)(int)asStack_2c[0]);
      if (0 < iStack_18) {
        do {
          fVar14 = 0.0;
          if (1 < iStack_18) {
            fVar14 = -fStack_14;
            fVar15 = (float)iStack_18;
            if (fVar15 - 1.0 == 0.0) {
              FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
            }
            fVar15 = ((float)local_48 - 0.0) / ((fVar15 - 1.0) - 0.0);
            if (fVar15 <= 0.0) {
              fVar15 = 0.0;
            }
            if (1.0 <= fVar15) {
              fVar15 = 1.0;
            }
            fVar14 = (fStack_14 - fVar14) * fVar15 + fVar14;
          }
          fVar14 = fVar14 * 0.017453292;
          fVar15 = fVar14;
          FUN_0041d540();
          FUN_0041d520();
          fStack_30 = fVar15 * fStack_54 + fVar14 * fStack_58;
          local_34 = fVar15 * fStack_58 - fVar14 * fStack_54;
          FUN_00a08700(&local_34,local_4c);
          local_48 = local_48 + 1;
        } while (local_48 < iStack_18);
      }
      if (cStack_f != '\0') {
        local_34 = -fStack_58;
        fStack_30 = -fStack_54;
        FUN_00a08700(&local_34,local_4c);
      }
      if (cStack_e != '\0') {
        local_34 = -fStack_54;
        fStack_30 = fStack_58;
        FUN_00a08700(&local_34,local_4c);
        local_34 = fStack_54;
        fStack_30 = -fStack_58;
        FUN_00a08700(&local_34,local_4c);
      }
      for (uVar8 = (uint)uStack_c; uVar8 != 0; uVar8 = uVar8 - 1) {
        iVar5 = FUN_006eef60();
        fVar15 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10
                 * 360.0 * 0.017453292;
        fVar14 = fVar15;
        FUN_0041d540();
        FUN_0041d520();
        fStack_30 = fVar14 * fStack_54 + fVar15 * fStack_58;
        local_34 = fVar14 * fStack_58 - fVar15 * fStack_54;
        FUN_00a08700(&local_34,local_4c);
      }
      FUN_00956780();
      FUN_0092dc30(0x37b,0x3f800000,2,0,0x3f800000,0);
    }
    in_ECX[5] = 0;
    iVar5 = FUN_009f50f0();
    if ((char)iVar5 != '\0') {
      iVar5 = in_ECX[1];
      if ((((iVar5 == 0) || (iVar7 = iVar5, *(int *)(iVar5 + 0x28) != 1)) && (iVar7 = 0, iVar5 != 0)
          ) && (*(int *)(iVar5 + 0x28) == 3)) {
        *(undefined4 *)(iVar5 + 0xd4c) = 0;
      }
      else {
        iVar5 = 0;
        if (iVar7 != 0) {
          iVar5 = FUN_007ad4e0();
          return iVar5;
        }
      }
    }
    return iVar5;
  }
  if (bVar1) {
    if (bVar4 != 0) {
      pfVar6 = (float *)FUN_009f3bd0();
      fVar14 = (fVar9 - pfVar6[1]) * (fVar9 - pfVar6[1]) + (fVar14 - *pfVar6) * (fVar14 - *pfVar6);
      FUN_00435a50();
      fVar14 = (fVar14 - 50.0) / 250.0;
      if (fVar14 <= 0.0) {
        fVar14 = 0.0;
      }
      if (1.0 <= fVar14) {
        fVar14 = 1.0;
      }
      local_50 = (fVar15 * 2.5 - fVar15 * 0.25) * fVar14 + fVar15 * 0.25;
    }
    if (local_50 <= (float)in_ECX[5]) goto LAB_00a0811a;
  }
  if (bVar2) {
    fVar14 = 0.001;
    if (0.001 <= local_50) {
      fVar14 = local_50;
    }
    if (fVar14 <= (float)in_ECX[5]) goto LAB_00a0811a;
  }
  if (local_50 <= (float)in_ECX[5]) {
    FUN_009f4280(0xe5,1,param_1,&DAT_bf800000);
    uVar11 = extraout_ECX_01;
  }
  else {
    if (in_ECX[1] == 0) {
      fVar14 = 1.0;
    }
    else {
      fVar14 = *(float *)(in_ECX[1] + 0x39c);
    }
    fVar14 = (float)in_ECX[5] + fVar14;
    in_ECX[5] = (int)fVar14;
    FUN_009f4280(0xe5,0,param_1,(fVar14 / local_50) * 18.0);
    uVar11 = extraout_ECX;
    if (local_50 <= (float)in_ECX[5]) {
      FUN_00956780();
      FUN_0092dc30(0x380,0x3f800000,2,0,0x3f800000,0);
      uVar11 = extraout_ECX_00;
    }
  }
  FUN_009f56c0(1,uVar11);
  in_ECX[8] = *param_1;
  iVar5 = param_1[1];
  in_ECX[9] = iVar5;
  return iVar5;
}

