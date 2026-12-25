/* Static decompiler output; not original source. Address 0x004ce8a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ce8a0(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  int *in_ECX;
  float *pfVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_54 [4];
  float local_50 [3];
  float local_44;
  undefined1 local_40 [52];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_54;
  iVar3 = in_ECX[0x2d9];
  iVar1 = in_ECX[0xb];
  if (iVar3 == 0) {
    iVar3 = 4;
    if (iVar1 == 10) {
      iVar3 = 0x10;
    }
    in_ECX[0x2d9] = iVar3;
    if (iVar1 == 10) {
      in_ECX[0xcd] = in_ECX[0xcf];
      in_ECX[0xce] = in_ECX[0xd0];
    }
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0x104] = 0;
    in_ECX[0x5b] = in_ECX[0x5b] | 0x10;
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 1;
    goto LAB_004cee6b;
  }
  if (iVar3 == 0x10) {
    in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
    in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
    goto LAB_004cee6b;
  }
  if (iVar3 != 4) {
    if (iVar3 == 3) {
      in_ECX[0x62] = 0;
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
    }
    goto LAB_004cee6b;
  }
  if (iVar1 == 10) {
    in_ECX[0xdf] = 0x42c80000;
    in_ECX[0x62] = 4;
    if ((0.8 < (float)in_ECX[0x2ee]) && (iVar3 = FUN_006ac760(), iVar3 != 0)) {
      uVar4 = FUN_006eef60();
      local_50[0] = (float)in_ECX[0xd8];
      local_50[1] = (float)in_ECX[0xd9];
      pfVar5 = (float *)FUN_0067f070(local_40);
      local_50[2] = local_50[0] * 0.2 + *pfVar5;
      local_44 = local_50[1] * 0.2 + pfVar5[1];
      piVar6 = (int *)FUN_006fe410(1000,0x3b,in_ECX + 0xcf,local_50 + 2,in_ECX,0,uVar4,0);
      iVar3 = FUN_006eef60();
      piVar6[0x11d] =
           (int)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10
                 * 10.0 + 2.0);
      uVar7 = FUN_006eef60();
      iVar3 = uVar7 % 0xf + 0xf;
      piVar6[0x117] = iVar3;
      piVar6[0x118] = iVar3;
      uVar4 = FUN_004238f0(0x3f000000);
      (**(code **)(*piVar6 + 0x3c))(uVar4,0xffffffff,0xff,0,1);
      iVar8 = FUN_006eef60();
      iVar3 = DAT_00c71678;
      fVar12 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
               0.3 + 0.3;
      fVar11 = fVar12 * DAT_00c3793c;
      piVar6[0x3a] = (int)(fVar12 * DAT_00c37940);
      piVar6[0x39] = (int)fVar11;
      if (*(int *)(iVar3 + 0x1b83c) != 0) {
        piVar6[0x5b] = piVar6[0x5b] | 0x1000;
        piVar6[0x5a] = piVar6[0x5a];
      }
      (**(code **)(*piVar6 + 0xc))();
    }
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    in_ECX[0xdb] = 0x3f666666;
    pfVar5 = (float *)FUN_00a10030(local_40);
    fVar11 = pfVar5[1];
    in_ECX[0xd8] = (int)(*pfVar5 * 1.3 * (float)in_ECX[0x2ee] + (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)(fVar11 * 1.3 * (float)in_ECX[0x2ee] + (float)in_ECX[0xd9]);
    in_ECX[0x2ee] = (int)((float)in_ECX[0x2ee] * 1.02 + 0.01);
  }
  else {
    if (in_ECX[0xf0] == 0) {
      in_ECX[0xdf] = 0x42480000;
LAB_004cebfd:
      iVar3 = 4;
    }
    else {
      in_ECX[0xdf] = 0x461c4000;
      if (*(int *)(in_ECX[0xf0] + 0x188) == 0) goto LAB_004cebfd;
      iVar3 = 0;
    }
    in_ECX[0x62] = iVar3;
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    if (in_ECX[0xf0] == 0) {
LAB_004cec87:
      iVar3 = 0x3f666666;
    }
    else {
      pfVar5 = (float *)FUN_00a10030(local_40);
      fVar11 = pfVar5[1];
      in_ECX[0xd8] = (int)(*pfVar5 * 1.3 * (float)in_ECX[0x2ee] + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)(fVar11 * 1.3 * (float)in_ECX[0x2ee] + (float)in_ECX[0xd9]);
      if (in_ECX[0xf0] == 0) goto LAB_004cec87;
      iVar3 = 0x3f4ccccd;
    }
    in_ECX[0xdb] = iVar3;
  }
  in_ECX[0x61] = 0;
  if ((in_ECX[0xf0] == 0) && (iVar1 != 10)) {
    in_ECX[0x104] = in_ECX[0x104] + 1;
    if (2 < in_ECX[0x104]) {
      FUN_004cee90();
    }
  }
  else {
    in_ECX[0x104] = 0;
  }
  iVar1 = DAT_00c71678;
  iVar3 = *(int *)(DAT_00c71678 + 0x18300);
  cVar2 = FUN_00813360(in_ECX + 0xcf,0);
  pfVar5 = (float *)(in_ECX + 0xcf);
  if (cVar2 == '\0') {
    local_50[0] = *(float *)(iVar3 + 0x14) - *pfVar5;
    local_50[1] = *pfVar5 - *(float *)(iVar3 + 0x1c);
    local_50[2] = *(float *)(iVar3 + 0x18) - (float)in_ECX[0xd0];
    fVar11 = (float)in_ECX[0xd0] - *(float *)(iVar3 + 0x20);
    pfVar10 = local_50 + 1;
    if (local_50[1] <= local_50[0]) {
      pfVar10 = local_50;
    }
    pfVar9 = local_50 + 2;
    if (local_50[2] < *pfVar10 || local_50[2] == *pfVar10) {
      pfVar9 = pfVar10;
    }
    if (fVar11 <= *pfVar9) {
      fVar11 = *pfVar9;
    }
    fVar11 = (fVar11 - 0.0) / 48.0;
    if (fVar11 <= 0.0) {
      fVar11 = 0.0;
    }
    if (1.0 <= fVar11) {
      fVar11 = 1.0;
    }
    fVar11 = 1.0 - fVar11;
  }
  else {
    fVar11 = 1.0;
  }
  in_ECX[0x3f] = (int)fVar11;
  if (((0xf < *(int *)(iVar1 + 0x264f8) - in_ECX[0xca]) ||
      ((*(int *)(iVar1 + 0x1b83c) != 0 && (*(int *)(iVar1 + 0x1b858) == 0x13)))) &&
     ((iVar3 = in_ECX[0xf0], iVar3 == 0 ||
      ((*(int *)(iVar3 + 0x28) != 0x38a || (*(int *)(iVar3 + 0x2c) != 0)))))) {
    if (in_ECX[0xb] == 10) {
      cVar2 = FUN_00813360(pfVar5,0xc3960000);
      uVar7 = (uint)(cVar2 == '\0');
    }
    else {
      uVar7 = FUN_00812c90(pfVar5);
      uVar7 = uVar7 >> 0x1f;
    }
    if (uVar7 != 0) {
      if (in_ECX[0x2d9] == 0) {
        FUN_004ce8a0();
      }
      in_ECX[0x2d9] = 3;
      if ((int *)in_ECX[0xf0] != (int *)0x0) {
        (**(code **)(*(int *)in_ECX[0xf0] + 0x28))();
      }
      (**(code **)(*in_ECX + 0x28))();
      return;
    }
  }
LAB_004cee6b:
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    *(undefined1 *)((int)in_ECX + 0x173) = 0;
  }
  return;
}

