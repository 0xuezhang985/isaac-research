/* Static decompiler output; not original source. Address 0x005400d0 */

void FUN_005400d0(void)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int *in_ECX;
  float fVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  float local_1c;
  float local_10 [3];
  
  iVar2 = FUN_009be530(DAT_00c71678 + 0x1baa8,in_ECX[0xfb]);
  if ((iVar2 != 0) && (*(char *)((int)in_ECX + 0x173) == '\0')) {
    FUN_009e5c00(in_ECX);
    (**(code **)(*in_ECX + 0x28))();
    FUN_007599d0(1,in_ECX + 0xcf,0);
    return;
  }
  iVar2 = FUN_009be080(9,DAT_00c71678 + 0x1baa8,1);
  if ((iVar2 != 0) && ((in_ECX[0x5a] & 0x20000000U) == 0)) {
    FUN_006c0f30(0xd,0,0,0xffffffff);
    iVar2 = DAT_00c7b640;
    in_ECX[0x2ee] = DAT_00c7b640;
    iVar1 = DAT_00c7b644;
    in_ECX[0x2ef] = DAT_00c7b644;
    in_ECX[0x2ec] = iVar2;
    in_ECX[0x2ed] = iVar1;
    return;
  }
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x104] = 0;
    in_ECX[0x2d9] = 4;
    iVar2 = FUN_006eef60();
    fVar4 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10;
    in_ECX[0x2ec] = (int)((fVar4 + fVar4) * 3.1415927);
    return;
  }
  if (in_ECX[0x2d9] == 4) {
    fVar4 = (float)in_ECX[0x2ec] + 0.18849558;
    in_ECX[0x2ec] = (int)fVar4;
    if (6.2831855 <= fVar4) {
      in_ECX[0x2ec] = (int)(fVar4 - 6.2831855);
    }
    iVar2 = FUN_006bec40(local_10,0);
    local_10[0] = *(float *)(iVar2 + 4) - (float)in_ECX[0xd0];
    FUN_00435a50();
    FUN_006be840();
    if (in_ECX[0x3c7] == -1) {
      pfVar3 = (float *)FUN_00a10030(local_10);
      dVar5 = (double)((float)in_ECX[0x2ec] * 0.5);
      libm_sse2_cos_precise();
      local_1c = (float)dVar5 * 10.0 + *pfVar3 * 15.0 * 0.9;
      dVar5 = (double)(float)in_ECX[0x2ec];
      libm_sse2_sin_precise();
      fVar7 = (float)dVar5 * 10.0;
      fVar4 = pfVar3[1] * 15.0 * 0.9;
    }
    else {
      pfVar3 = (float *)FUN_006d82d0(local_10);
      dVar5 = (double)((float)in_ECX[0x2ec] * 0.5);
      libm_sse2_cos_precise();
      local_1c = (float)dVar5 * 6.0 + *pfVar3 * 15.0 * 1.2;
      dVar5 = (double)(float)in_ECX[0x2ec];
      libm_sse2_sin_precise();
      fVar7 = (float)dVar5 * 6.0;
      fVar4 = pfVar3[1] * 15.0 * 1.2;
    }
    fVar6 = local_1c * 0.75 * 0.9 * 0.033333335 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8];
    local_10[0] = (fVar7 + fVar4) * 0.75 * 0.9 * 0.033333335 * (float)in_ECX[0xe7] +
                  (float)in_ECX[0xd9];
    in_ECX[0xd8] = (int)fVar6;
    in_ECX[0xd9] = (int)local_10[0];
    fVar4 = local_10[0] * local_10[0] + fVar6 * fVar6;
    FUN_00435a50();
    if ((8.0 < fVar4) && (0.0 < fVar4)) {
      in_ECX[0xd9] = (int)((8.0 / fVar4) * local_10[0]);
      in_ECX[0xd8] = (int)((8.0 / fVar4) * fVar6);
    }
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.95);
  }
  FUN_0040a380(&DAT_00b1de04,0);
  *(bool *)(in_ECX + 0x52) = 0.0 < (float)in_ECX[0xd8];
  return;
}

