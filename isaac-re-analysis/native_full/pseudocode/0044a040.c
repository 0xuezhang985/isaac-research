/* Static decompiler output; not original source. Address 0x0044a040 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044a040(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  int *in_ECX;
  bool bVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_4c;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined1 local_30 [40];
  uint local_8;
  
  iVar7 = DAT_00c71678;
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (in_ECX[0x2dd] == 1) {
    if ((in_ECX[0xf2] == 0) && (cVar4 = FUN_00813360(in_ECX + 0xcf,0), cVar4 == '\0')) {
      uVar5 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))(uVar5);
      iVar7 = DAT_00c71678;
    }
    if (*(float *)(*(int *)(iVar7 + 0x18300) + 0x20) - 30.0 < (float)in_ECX[0xd0]) {
      in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.9);
      in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.9);
      if (**(char **)(iVar7 + 0x18300) != '\0') {
        uVar6 = *(int *)(iVar7 + 0x264f8) - *(int *)(*(char **)(iVar7 + 0x18300) + 0x11f0) &
                0x80000007;
        bVar10 = uVar6 == 0;
        if ((int)uVar6 < 0) {
          bVar10 = (uVar6 - 1 | 0xfffffff8) == 0xffffffff;
        }
        if (bVar10) {
          uVar5 = FUN_00435c70();
          (**(code **)(*in_ECX + 0x20))(0x41200000,2,0,uVar5,0x1e);
          FUN_00431310(0);
          FUN_006ae280(local_30,0x5a,0,0);
        }
      }
    }
    if (((float)in_ECX[0xe1] <= (float)in_ECX[0xe0] && (float)in_ECX[0xe0] != (float)in_ECX[0xe1])
       && (iVar7 = FUN_006ac760(), iVar7 != 0)) {
      fVar12 = (float)in_ECX[0xe0] - 10.0;
      if (fVar12 <= (float)in_ECX[0xe1]) {
        fVar12 = (float)in_ECX[0xe1];
      }
      in_ECX[0xe0] = (int)fVar12;
      return;
    }
  }
  else {
    iVar7 = in_ECX[0x2d9];
    if (iVar7 == 0) {
      local_44 = 4.2039e-45;
      pfVar9 = &local_44;
      if ((uint)in_ECX[0xc] < 3) {
        pfVar9 = (float *)(in_ECX + 0xc);
      }
      FUN_0040a380((&PTR_DAT_00b1d444)[-(uint)(*pfVar9 != 0.0) & (uint)*pfVar9],0);
      in_ECX[0x2d9] = 3;
      iVar7 = FUN_006eef60();
      fVar14 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      fVar14 = fVar14 + fVar14;
      local_44 = fVar14;
      FUN_0041d540();
      fVar12 = local_44;
      local_3c = fVar14;
      FUN_0041d520();
      in_ECX[0xcd] = (int)local_3c;
      in_ECX[0xce] = (int)fVar12;
      in_ECX[0xd5] = -1000;
      in_ECX[0x3c6] = 1;
      iVar3 = iRam00c34e8c;
      iVar2 = iRam00c34e88;
      iVar7 = iRam00c34e84;
      if (in_ECX + 0x79 != (int *)&DAT_00c34e80) {
        in_ECX[0x79] = _DAT_00c34e80;
        in_ECX[0x7a] = iVar7;
        in_ECX[0x7b] = iVar2;
        in_ECX[0x7c] = iVar3;
        iVar3 = iRam00c34e9c;
        iVar2 = iRam00c34e98;
        iVar7 = iRam00c34e94;
        in_ECX[0x7d] = _DAT_00c34e90;
        in_ECX[0x7e] = iVar7;
        in_ECX[0x7f] = iVar2;
        in_ECX[0x80] = iVar3;
        *(undefined8 *)(in_ECX + 0x81) = DAT_00c34ea0;
        in_ECX[0x83] = DAT_00c34ea8;
      }
      iVar7 = in_ECX[0xef];
      if (((iVar7 != 0) && (*(int *)(iVar7 + 0x28) == 0x3b7)) && (*(int *)(iVar7 + 0x2c) == 0x17)) {
        in_ECX[0x5a] = in_ECX[0x5a] | 0x11;
        in_ECX[0x2d9] = 0x10;
        in_ECX[0x62] = 0;
        *(undefined1 *)(in_ECX + 0xec) = 1;
        in_ECX[0x5b] = in_ECX[0x5b];
        in_ECX[0xd5] = 0;
        return;
      }
      iVar7 = FUN_006eef60();
      fVar12 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      fVar12 = fVar12 + fVar12;
      local_44 = fVar12;
      FUN_0041d540();
      local_3c = fVar12 * 40.0 + (float)in_ECX[0xcf];
      FUN_0041d520();
      in_ECX[0x2ee] = (int)local_3c;
      in_ECX[0x2ef] = (int)(local_44 * 40.0 + (float)in_ECX[0xd0]);
    }
    else if (iVar7 == 3) {
      iVar7 = in_ECX[0xef];
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
      if (iVar7 == 0) {
        uVar6 = FUN_006eef60();
        if ((uVar6 & 0xf) == 0) {
          pfVar9 = (float *)FUN_0067f070((int)&local_4c + 4);
          fVar14 = pfVar9[1];
          fVar12 = *pfVar9 * 40.0 + (float)in_ECX[0xcf];
          in_ECX[0x2ee] = (int)fVar12;
          in_ECX[0x2ef] = (int)(fVar14 * 40.0 + (float)in_ECX[0xd0]);
        }
        else {
          fVar12 = (float)in_ECX[0x2ee];
        }
        local_40 = (float)in_ECX[0xce];
        local_3c = (float)in_ECX[0xcd];
        local_44 = (((float)in_ECX[0x2ef] - (float)in_ECX[0xd0]) * local_40 +
                   (fVar12 - (float)in_ECX[0xcf]) * local_3c) * 0.005;
        if (local_44 <= 1.0) {
          local_44 = 1.0;
        }
        if (2.0 <= local_44) {
          local_44 = 2.0;
        }
        iVar7 = FUN_006eef60();
        fVar12 = (float)in_ECX[0xdb];
        fVar14 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                 + 0.0;
        if (fVar12 != 0.0) {
          in_ECX[0xd8] = (int)((local_3c * local_44 * fVar14 * (float)in_ECX[0xe7]) / fVar12 +
                              (float)in_ECX[0xd8]);
          in_ECX[0xd9] = (int)((local_40 * local_44 * fVar14 * (float)in_ECX[0xe7]) / fVar12 +
                              (float)in_ECX[0xd9]);
        }
        pfVar9 = (float *)FUN_0067f070((int)&local_4c + 4);
        fVar12 = pfVar9[1];
        in_ECX[0xcd] = (int)((((float)in_ECX[0x2ee] - (float)in_ECX[0xcf]) * 0.004 + *pfVar9 * 0.75)
                             * (float)in_ECX[0xe7] + (float)in_ECX[0xcd]);
        local_38 = (((float)in_ECX[0x2ef] - (float)in_ECX[0xd0]) * 0.004 + fVar12 * 0.75) *
                   (float)in_ECX[0xe7];
      }
      else {
        local_38 = *(float *)(iVar7 + 0x340);
        fVar12 = *(float *)(iVar7 + 0x33c);
        local_40 = (float)in_ECX[0xce];
        local_3c = (float)in_ECX[0xcd];
        local_44 = ((local_38 - (float)in_ECX[0xd0]) * local_40 +
                   (fVar12 - (float)in_ECX[0xcf]) * local_3c) * 0.01;
        if (local_44 <= 1.0) {
          local_44 = 1.0;
        }
        if (4.0 <= local_44) {
          local_44 = 4.0;
        }
        iVar7 = FUN_006eef60();
        fVar15 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                 * 0.5 + 0.5;
        fVar14 = (float)in_ECX[0xdb];
        if (fVar14 != 0.0) {
          in_ECX[0xd8] = (int)((local_3c * local_44 * fVar15 * (float)in_ECX[0xe7]) / fVar14 +
                              (float)in_ECX[0xd8]);
          in_ECX[0xd9] = (int)((local_40 * local_44 * fVar15 * (float)in_ECX[0xe7]) / fVar14 +
                              (float)in_ECX[0xd9]);
        }
        pfVar9 = (float *)FUN_0067f070((int)&local_4c + 4);
        fVar14 = pfVar9[1];
        in_ECX[0xcd] = (int)(((fVar12 - (float)in_ECX[0xcf]) * 0.001 + *pfVar9 * 0.75) *
                             (float)in_ECX[0xe7] + (float)in_ECX[0xcd]);
        local_38 = ((local_38 - (float)in_ECX[0xd0]) * 0.001 + fVar14 * 0.75) * (float)in_ECX[0xe7];
      }
      iVar7 = DAT_00c71678;
      local_38 = local_38 + (float)in_ECX[0xce];
      in_ECX[0xce] = (int)local_38;
      fVar12 = *(float *)(*(int *)(iVar7 + 0x18300) + 0x20) - 30.0;
      if (fVar12 - 80.0 < (float)in_ECX[0xd0]) {
        fVar12 = fVar12 - (float)in_ECX[0xd0];
        fVar14 = 10.0;
        if (10.0 <= fVar12) {
          fVar14 = fVar12;
        }
        local_38 = local_38 - 4.0 / fVar14;
        in_ECX[0xce] = (int)local_38;
      }
      fVar12 = local_38 * local_38 + (float)in_ECX[0xcd] * (float)in_ECX[0xcd];
      FUN_00435a50();
      if (0.0 < fVar12) {
        in_ECX[0xce] = (int)((1.0 / fVar12) * local_38);
        in_ECX[0xcd] = (int)((1.0 / fVar12) * (float)in_ECX[0xcd]);
        return;
      }
    }
    else if (iVar7 == 0x10) {
      if (in_ECX[0xef] == 0) {
        uVar5 = FUN_00407170();
        FUN_0040b220(0);
        FUN_004071f0(uVar5);
        in_ECX[0x5a] = in_ECX[0x5a] & 0xffffffee;
        in_ECX[0x5b] = in_ECX[0x5b];
        in_ECX[0x2d9] = 3;
        in_ECX[0x62] = 4;
        *(undefined1 *)(in_ECX + 0xec) = 0;
        piVar8 = (int *)FUN_00a10030((int)&local_4c + 4);
        in_ECX[0xcd] = *piVar8;
        in_ECX[0xce] = piVar8[1];
        pfVar9 = (float *)FUN_0067f070((int)&local_4c + 4);
        fVar12 = *pfVar9;
        fVar14 = pfVar9[1];
        in_ECX[0xd5] = -1000;
        in_ECX[0x2ee] = (int)(fVar12 * 40.0 + (float)in_ECX[0xcf]);
        in_ECX[0x2ef] = (int)(fVar14 * 40.0 + (float)in_ECX[0xd0]);
        return;
      }
      local_4c = 0x900000005;
      local_44 = 9.80909e-45;
      fVar11 = (float10)FUN_007e9080();
      local_38 = (float)(fVar11 * (float10)8.0 - (float10)4.0);
      fVar12 = local_38 * (float)in_ECX[0xe7] + (float)in_ECX[0x2ee];
      FUN_00682740();
      fVar15 = fVar12 * 0.017453292;
      in_ECX[0x2ee] = (int)fVar12;
      fVar14 = fVar15;
      local_38 = fVar12;
      FUN_0041d540();
      fVar12 = (float)in_ECX[0x2ec];
      FUN_0041d520();
      local_3c = fVar15 * (float)in_ECX[0x2ec];
      fVar15 = (local_38 + 90.0) * 0.017453292;
      local_38 = fVar15;
      FUN_0041d540();
      local_40 = fVar15 * (float)in_ECX[0x2ed];
      fVar15 = local_38;
      FUN_0041d520();
      local_44 = fVar15 * (float)in_ECX[0x2ed];
      iVar2 = in_ECX[0x104];
      iVar7 = ((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]) + iVar2;
      in_ECX[0x104] = iVar7;
      fVar15 = ((float)iVar2 / 30.0) * 6.2831855;
      if (0x1e < iVar7) {
        do {
          iVar7 = iVar7 + -0x1e;
        } while (0x1e < iVar7);
        in_ECX[0x104] = iVar7;
      }
      iVar2 = in_ECX[0xef];
      fVar13 = fVar15;
      FUN_0041d540();
      local_38 = fVar13;
      FUN_0041d520();
      iVar7 = iVar2 + 0xf0;
      fVar13 = *(float *)(iVar2 + 0x33c);
      fVar1 = *(float *)(iVar2 + 0x340);
      in_ECX[0xdb] = 0x3f800000;
      in_ECX[0xd8] = (int)((local_38 * fVar14 * fVar12 + fVar13 + fVar15 * local_40) -
                          (float)in_ECX[0xcf]);
      in_ECX[0xd9] = (int)((local_38 * local_3c + fVar1 + fVar15 * local_44) - (float)in_ECX[0xd0]);
      FUN_0040b220(0);
      FUN_004071f0(iVar7);
      return;
    }
  }
  return;
}

