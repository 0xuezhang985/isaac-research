/* Static decompiler output; not original source. Address 0x00534860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_00534860(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  float *pfVar8;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int local_128 [11];
  int local_fc [11];
  undefined1 local_d0 [8];
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined1 local_b4 [148];
  undefined4 local_20;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (((*(char *)((int)in_ECX + 0x173) == '\0') &&
      ((iVar2 = FUN_009be080(0x240,DAT_00c71678 + 0x1baa8,1), iVar2 != 0 ||
       (cVar1 = FUN_0044bfb0(0xa3), cVar1 != '\0')))) &&
     ((iVar2 = FUN_009be140(0x240,in_ECX[0xfb],0), iVar2 != 0 ||
      (iVar2 = FUN_009be3e0(0xa3,in_ECX[0xfb],0), iVar2 != 0)))) {
    in_ECX[0x62] = 0;
    (**(code **)(*in_ECX + 0x28))();
    if ((((in_ECX[10] == 0xd9) && (iVar5 = in_ECX[0xb], iVar5 != 1)) && (iVar5 != 3)) &&
       (iVar5 == 2)) {
      piVar3 = (int *)FUN_00639000(iVar2);
      return piVar3;
    }
    piVar3 = (int *)FUN_00639000(iVar2);
    return piVar3;
  }
  iVar2 = in_ECX[0x2d9];
  if (iVar2 == 0) {
    piVar3 = in_ECX + 0x79;
    piVar4 = local_fc;
    in_ECX[0x2d9] = 3;
    if (piVar3 != piVar4) {
      piVar4 = (int *)0x3e0c8c8d;
      in_ECX[0x7d] = 0;
      in_ECX[0x7e] = 0;
      in_ECX[0x7f] = 0;
      in_ECX[0x80] = 0;
      in_ECX[0x81] = 0x3e828283;
      in_ECX[0x82] = 0x3e24a4a5;
      *piVar3 = 0;
      in_ECX[0x7a] = 0;
      in_ECX[0x7b] = 0;
      in_ECX[0x7c] = 0x3f800000;
      in_ECX[0x83] = 0x3e0c8c8d;
    }
    if (in_ECX[0xb] != 2) {
      return piVar4;
    }
    if (piVar3 == local_128) {
      return local_128;
    }
    in_ECX[0x7d] = 0;
    in_ECX[0x7e] = 0;
    in_ECX[0x7f] = 0;
    in_ECX[0x80] = 0;
    in_ECX[0x81] = 0x3f19999a;
    in_ECX[0x82] = 0x3ecccccd;
    *piVar3 = 0;
    in_ECX[0x7a] = 0;
    in_ECX[0x7b] = 0;
    in_ECX[0x7c] = 0x3f800000;
    in_ECX[0x83] = 0;
    return (int *)0x0;
  }
  if (((in_ECX[10] != 0x366) && ((in_ECX[10] != 0xd9 || (in_ECX[0xb] != 3)))) ||
     (iVar5 = 6, *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7240) <= 0.0)) {
    iVar5 = 5;
  }
  in_ECX[0x61] = iVar5;
  if ((iVar2 != 3) && (iVar2 != 0x10)) {
    if (iVar2 == 4) {
      FUN_0040a380(&DAT_00b1d6fc,0);
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.95);
      if (in_ECX[10] == 0x366) {
        iVar2 = FUN_0040a780();
        if ((iVar2 == 10) && ((uVar6 = FUN_006eef60(), uVar6 % 3 == 0 || (in_ECX[0x3c7] != -1)))) {
          in_ECX[0x2d9] = 0x10;
        }
        else if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
          in_ECX[0x2d9] = 3;
        }
      }
      else if ((float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9]
               < 1.0) {
        in_ECX[0x2d9] = 3;
      }
    }
    goto LAB_00535042;
  }
  FUN_0040a380(&DAT_00b1bc54,0);
  if (in_ECX[0x2d9] == 0x10) {
LAB_00534bfc:
    in_ECX[0x2d9] = 4;
    if (((in_ECX[0x5a] & 0x1000800U) == 0) || (in_ECX[0x3c7] != -1)) {
      if (in_ECX[10] != 0x366) {
        FUN_0067f070(&local_bc);
        if (in_ECX[0x3c7] == -1) {
          local_c0 = local_b8;
          local_b8 = local_bc;
        }
        else {
          pfVar8 = (float *)FUN_006d82d0(local_d0);
          local_b8 = *pfVar8;
          local_c0 = pfVar8[1];
        }
        iVar2 = FUN_006eef60();
        bVar9 = in_ECX[0xb] == 1;
        fVar10 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10
                 * 5.0 + 5.0;
        fVar13 = fVar10 * local_c0;
        fVar10 = fVar10 * local_b8;
LAB_00534fb7:
        if (bVar9) goto LAB_00534fb9;
        goto LAB_00534fc7;
      }
      uVar6 = FUN_006eef60();
      if (uVar6 % 3 == 0) {
        iVar2 = FUN_006be840();
        local_bc = *(float *)(iVar2 + 0x33c) - (float)in_ECX[0xcf];
        local_b8 = *(float *)(iVar2 + 0x340) - (float)in_ECX[0xd0];
        pfVar8 = (float *)FUN_00a10030(&local_c8);
      }
      else {
        pfVar8 = (float *)FUN_0067f070(local_d0);
      }
      local_c0 = *pfVar8;
      local_b8 = pfVar8[1];
      if (in_ECX[0x3c7] != -1) {
        pfVar8 = (float *)FUN_006d82d0(local_d0);
        local_c0 = *pfVar8;
        local_b8 = pfVar8[1];
      }
      iVar2 = FUN_006eef60();
      fVar10 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7460);
      fVar13 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7464);
      fVar11 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
               3.0 + 5.0;
      fVar12 = fVar11 * local_b8;
      fVar11 = fVar11 * local_c0;
      if ((fVar10 != DAT_00c7b640) || (fVar13 != DAT_00c7b644)) {
        fVar11 = fVar11 - fVar10 * 8.0;
        fVar12 = fVar12 - fVar13 * 8.0;
      }
LAB_00534cc0:
      fVar10 = (float)in_ECX[0xdb];
      if (fVar10 == 0.0) goto LAB_00535017;
      fVar13 = (fVar12 * (float)in_ECX[0xe7]) / fVar10;
      in_ECX[0xd8] = (int)((fVar11 * (float)in_ECX[0xe7]) / fVar10 + (float)in_ECX[0xd8]);
    }
    else {
      if (in_ECX[10] == 0x366) {
        iVar2 = FUN_006be840();
        local_bc = (float)in_ECX[0xcf] - *(float *)(iVar2 + 0x33c);
        local_b8 = (float)in_ECX[0xd0] - *(float *)(iVar2 + 0x340);
        pfVar8 = (float *)FUN_00a10030(&local_c8);
        iVar2 = FUN_006eef60();
        fVar11 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10
                 * 3.0 + 5.0;
        fVar12 = fVar11 * pfVar8[1];
        fVar11 = fVar11 * *pfVar8;
        goto LAB_00534cc0;
      }
      iVar2 = FUN_006be840();
      local_bc = (float)in_ECX[0xcf] - *(float *)(iVar2 + 0x33c);
      local_b8 = (float)in_ECX[0xd0] - *(float *)(iVar2 + 0x340);
      pfVar8 = (float *)FUN_00a10030(&local_c8);
      iVar2 = FUN_006eef60();
      fVar10 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
               5.0 + 5.0;
      fVar13 = fVar10 * pfVar8[1];
      fVar10 = fVar10 * *pfVar8;
      if (in_ECX[0xb] != 1) {
        bVar9 = in_ECX[0xb] == 2;
        goto LAB_00534fb7;
      }
LAB_00534fb9:
      fVar10 = fVar10 + fVar10;
      fVar13 = fVar13 + fVar13;
LAB_00534fc7:
      fVar11 = (float)in_ECX[0xdb];
      if (fVar11 == 0.0) goto LAB_00535017;
      fVar13 = ((float)in_ECX[0xe7] * fVar13) / fVar11;
      in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * fVar10) / fVar11 + (float)in_ECX[0xd8]);
    }
    in_ECX[0xd9] = (int)(fVar13 + (float)in_ECX[0xd9]);
  }
  else {
    if (in_ECX[0x3c7] == -1) {
      uVar6 = FUN_006eef60();
      bVar9 = uVar6 % 10 == 0;
    }
    else {
      pfVar8 = (float *)FUN_006d82d0(&local_c8);
      if ((*pfVar8 == DAT_00c7b640) && (pfVar8[1] == DAT_00c7b644)) {
        bVar9 = false;
      }
      else {
        bVar9 = true;
      }
    }
    if (bVar9) goto LAB_00534bfc;
  }
LAB_00535017:
  if (in_ECX[10] == 0x366) {
    fVar10 = (float)in_ECX[0xdb] * 0.9;
  }
  else {
    fVar10 = (float)in_ECX[0xdb] * 0.8;
  }
  in_ECX[0xdb] = (int)fVar10;
LAB_00535042:
  *(bool *)(in_ECX + 0x52) = (float)in_ECX[0xd8] <= 0.0 && (float)in_ECX[0xd8] != 0.0;
  uVar6 = FUN_006eef60();
  piVar3 = (int *)(uVar6 / 10);
  uVar7 = extraout_ECX;
  if (uVar6 % 10 == 0) {
    iVar2 = FUN_006eef60();
    piVar3 = (int *)FUN_006b64d0((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)])
                                 * 2.3283064e-10 * 0.5 + 0.2);
    piVar3 = (int *)(**(code **)(*piVar3 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
    uVar7 = extraout_ECX_00;
  }
  if ((0.0 < (float)in_ECX[5]) &&
     (piVar3 = (int *)FUN_006eef60(), uVar7 = extraout_ECX_01, ((uint)piVar3 & 1) == 0)) {
    piVar3 = (int *)FUN_006d6ba0(0x3c,0x3f4ccccd,0xf,0,0x3f800000);
    uVar7 = extraout_ECX_02;
  }
  if ((((in_ECX[10] == 0xd9) && (in_ECX[0xb] == 3)) &&
      (piVar3 = (int *)in_ECX[0x3c7], piVar3 != (int *)0xffffffff)) &&
     (piVar3 = (int *)FUN_00956110(9,piVar3,in_ECX,uVar7), (char)piVar3 != '\0')) {
    uVar7 = FUN_00435c70();
    piVar3 = (int *)(**(code **)(*in_ECX + 0x24))(uVar7);
  }
  if (((*(char *)((int)in_ECX + 0x173) != '\0') && (in_ECX[10] == 0xd9)) &&
     ((in_ECX[0xb] == 3 && (piVar3 = (int *)(in_ECX[0x5a] & 0x1000000), piVar3 == (int *)0x0)))) {
    iVar2 = FUN_006be840();
    local_b8 = *(float *)(iVar2 + 0x33c);
    local_c0 = *(float *)(iVar2 + 0x340);
    fVar10 = ((float)in_ECX[0xd0] - local_c0) * ((float)in_ECX[0xd0] - local_c0) +
             ((float)in_ECX[0xcf] - local_b8) * ((float)in_ECX[0xcf] - local_b8);
    FUN_00435a50();
    local_bc = (*(float *)(iVar2 + 0x360) * 0.1 * fVar10 + local_b8) - (float)in_ECX[0xcf];
    local_b8 = (*(float *)(iVar2 + 0x364) * 0.1 * fVar10 + local_c0) - (float)in_ECX[0xd0];
    pfVar8 = (float *)FUN_00a10030(local_d0);
    local_c4 = pfVar8[1] * 10.0;
    local_c8 = *pfVar8 * 10.0;
    FUN_0043ef30();
    local_20 = 5;
    piVar3 = (int *)FUN_006cb2e0(in_ECX + 0xcf,&local_c8,0,local_b4);
  }
  return piVar3;
}

