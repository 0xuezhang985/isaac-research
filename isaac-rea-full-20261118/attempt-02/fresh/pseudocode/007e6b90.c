/* Static decompiler output; not original source. Address 0x007e6b90 */

float * FUN_007e6b90(void)

{
  uint uVar1;
  char cVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  uint *in_ECX;
  float fVar6;
  undefined4 local_20;
  float local_1c;
  float local_14;
  
  uVar4 = *in_ECX;
  if ((uVar4 == 0) ||
     (((*(int *)(DAT_00c71678 + 0x26614) < 2 || (*(int *)(uVar4 + 0x28) != 1)) &&
      (0x3dd < *(int *)(uVar4 + 0x28) - 10U)))) {
    local_1c = 0.0;
  }
  else {
    local_1c = (float)uVar4;
    if (*(int *)(uVar4 + 0xf1c) != -1) {
      *(float *)(uVar4 + 0x36c) = *(float *)(uVar4 + 0x36c) * 0.6;
      pfVar3 = (float *)FUN_006d82d0(&local_20);
      fVar6 = pfVar3[1];
      *(float *)(uVar4 + 0x360) =
           *pfVar3 * 1.2 * 1.25 * *(float *)(uVar4 + 0x39c) + *(float *)(uVar4 + 0x360);
      *(float *)(uVar4 + 0x364) =
           fVar6 * 1.2 * 1.25 * *(float *)(uVar4 + 0x39c) + *(float *)(uVar4 + 0x364);
      return pfVar3;
    }
  }
  fVar6 = local_1c;
  *(float *)(uVar4 + 0x36c) = *(float *)(uVar4 + 0x36c) * 0.6;
  local_14 = (float)((int)*(float *)(uVar4 + 0x3a4) - (int)*(float *)(uVar4 + 0x3a0));
  if ((*(uint *)(uVar4 + 0x168) & 0x1000b00) != 0) {
    in_ECX[10] = 10;
  }
  if (local_1c != 0.0) {
    uVar4 = *(uint *)((int)local_1c + 0x16c);
    uVar1 = *(uint *)((int)local_1c + 0x168);
    local_1c = (float)uVar4;
    if ((uVar1 & 0x200) == 0) {
      if ((uVar1 & 0x100) == 0) {
        if ((uVar1 & 0x1000800) == 0) goto LAB_007e6de9;
        iVar5 = FUN_006be840();
        fVar6 = *(float *)((int)fVar6 + 0x340) - *(float *)(iVar5 + 0x340);
      }
      else {
        local_1c = (float)FUN_006be840();
        cVar2 = FUN_006ac710(5,*(undefined4 *)((int)fVar6 + 0x20));
        if (cVar2 == '\0') goto LAB_007e6de9;
        FUN_007e3260();
        local_20 = *(undefined4 *)((int)local_1c + 0x33c);
        local_1c = *(float *)((int)local_1c + 0x340);
        FUN_007e33c0(&local_20,0x3f800000,900,1);
        fVar6 = *(float *)((int)fVar6 + 0x364);
      }
      FUN_00499d60();
      fVar6 = fVar6 * 57.295776;
    }
    else {
      uVar4 = FUN_006eef60();
      if (uVar4 % 5 != 0) goto LAB_007e6de9;
      iVar5 = FUN_006eef60();
      fVar6 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
              360.0;
      FUN_00682740();
    }
    in_ECX[1] = (uint)fVar6;
  }
LAB_007e6de9:
  in_ECX[10] = in_ECX[10] - (int)local_14;
  fVar6 = (float)in_ECX[2] * 0.017453292;
  local_14 = fVar6;
  FUN_0041d540();
  local_1c = fVar6;
  FUN_0041d520();
  uVar4 = *in_ECX;
  *(float *)(uVar4 + 0x360) = local_1c * 1.2 * *(float *)(uVar4 + 0x39c) + *(float *)(uVar4 + 0x360)
  ;
  *(float *)(uVar4 + 0x364) = local_14 * 1.2 * *(float *)(uVar4 + 0x39c) + *(float *)(uVar4 + 0x364)
  ;
  uVar4 = in_ECX[2];
  FUN_00682a50();
  in_ECX[2] = uVar4;
  pfVar3 = (float *)*in_ECX;
  if (*(char *)(pfVar3 + 100) != '\0') {
    pfVar3 = (float *)FUN_006eef60();
    if (((uint)pfVar3 & 3) == 0) {
      fVar6 = *(float *)(*in_ECX + 0x1a0);
      fVar6 = local_14 -
              (fVar6 + fVar6) * (local_14 * fVar6 + local_1c * *(float *)(*in_ECX + 0x19c));
      pfVar3 = (float *)FUN_00499d60();
      in_ECX[1] = (uint)(fVar6 * 57.295776);
    }
  }
  if ((int)in_ECX[10] < 1) {
    iVar5 = FUN_006eef60();
    fVar6 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
            360.0;
    if (360.0 < ABS(fVar6)) {
      FUN_00499d20();
    }
    if (fVar6 <= 180.0) {
      if (fVar6 < -180.0) {
        fVar6 = fVar6 + 360.0;
      }
    }
    else {
      fVar6 = fVar6 - 360.0;
    }
    in_ECX[1] = (uint)fVar6;
    uVar4 = FUN_006eef60();
    pfVar3 = (float *)(uVar4 / 0x78);
    in_ECX[10] = uVar4 % 0x78 + 0x2d;
  }
  return pfVar3;
}

