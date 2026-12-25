/* Static decompiler output; not original source. Address 0x00813520 */

float * FUN_00813520(float *param_1,float *param_2,float param_3,char param_4,char param_5,
                    char param_6)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int in_ECX;
  int *piVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  int local_10;
  float local_c;
  float local_8;
  
  local_10 = 0x7d;
  local_c = DAT_00c7b644;
  iVar7 = -1;
  local_8 = DAT_00c7b640;
  local_14 = 0x441c1dfd;
  local_1c = 0x1d;
  local_18 = in_ECX;
  do {
    local_10 = local_10 + -1;
    iVar3 = FUN_007f0800(iVar7);
    iVar8 = 700;
    if (0x3b < local_10) {
      iVar8 = 600;
    }
    if (local_10 < 0x28) {
      iVar8 = 800;
    }
    if (local_10 < 0x14) {
      iVar8 = 900;
    }
    if (local_10 < 5) {
      iVar8 = 1000;
    }
    if ((-1 < iVar7) &&
       ((iVar4 = *(int *)(in_ECX + 0x76c + iVar7 * 4), iVar4 < iVar8 ||
        (((param_5 != '\0' && (iVar3 == 1)) && (iVar4 < iVar8 + 3000)))))) {
      if (iVar7 < 0x1c0) {
        iVar4 = *(int *)(in_ECX + 0x24 + iVar7 * 4);
      }
      else {
        iVar4 = 0;
      }
      if (((iVar3 == 0) || ((param_5 != '\0' && (iVar3 == 1)))) &&
         ((iVar3 = local_10, iVar4 == 0 ||
          (((iVar4 = *(int *)(iVar4 + 4), iVar4 != 0x11 && (iVar4 != 0x12)) &&
           ((iVar4 != 0x14 && (iVar4 != 0x17)))))))) goto LAB_008138a7;
    }
    if (500.0 < param_3) {
      param_3 = 0.0;
    }
    param_3 = param_3 + 5.0;
    if (local_14 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      pfVar5 = (float *)(*pcVar2)();
      return pfVar5;
    }
    local_14 = local_14 >> 1 ^ local_14;
    local_14 = local_14 << 9 ^ local_14;
    local_14 = local_14 >> ((byte)local_1c & 0x1f) ^ local_14;
    fVar9 = (float)((double)(int)local_14 + (double)(&DAT_00bacb00)[-((int)local_14 >> 0x1f)]) *
            2.3283062e-10 * 360.0 * 0.017453292;
    local_c = fVar9;
    FUN_0041d540();
    local_8 = fVar9 * param_3 + *param_2;
    FUN_0041d520();
    local_24 = local_8;
    local_20 = local_c * param_3 + param_2[1];
    local_c = local_20;
    FUN_00812f50(&local_2c,&local_24,0,0,0);
    if ((local_2c == local_8) && (local_28 == local_c)) {
      iVar7 = (int)((local_8 - 40.0) / 40.0 + 0.5);
      if ((iVar7 < 0) ||
         (((*(int *)(in_ECX + 0xc) <= iVar7 ||
           (iVar3 = (int)((local_c - 120.0) / 40.0 + 0.5), iVar3 < 0)) ||
          (*(int *)(in_ECX + 0x10) <= iVar3)))) {
        iVar7 = -1;
      }
      else {
        iVar7 = *(int *)(in_ECX + 0xc) * iVar3 + iVar7;
        if ((-1 < iVar7) && (*(int *)(in_ECX + 0x76c + iVar7 * 4) < iVar8)) {
          iVar3 = *(int *)(in_ECX + 0x1264);
          fVar11 = (float)(iVar7 % *(int *)(in_ECX + 0xc)) * 40.0 + 40.0;
          fVar9 = (float)(iVar7 / *(int *)(in_ECX + 0xc)) * 40.0 + 120.0;
          in_ECX = local_18;
          local_c = fVar9;
          local_8 = fVar11;
          if (iVar3 != 0) {
            piVar6 = *(int **)(local_18 + 0x125c);
            do {
              iVar8 = *piVar6;
              iVar4 = *(int *)(iVar8 + 0x28);
              if ((((iVar4 == 5) || (iVar4 == 4)) || (iVar4 == 6)) ||
                 ((param_4 != '\0' &&
                  ((((1 < *(int *)(DAT_00c71678 + 0x26614) && (iVar4 == 1)) || (iVar4 - 10U < 0x3de)
                    ) || (iVar4 == 1)))))) {
                fVar11 = *(float *)(iVar8 + 0x33c) - fVar11;
                fVar9 = *(float *)(iVar8 + 0x340) - fVar9;
                fVar10 = fVar9 * fVar9 + fVar11 * fVar11;
                FUN_00435a50();
                fVar9 = local_c;
                fVar11 = local_8;
                if (fVar10 < 20.0) {
                  iVar7 = -1;
                }
              }
              piVar6 = piVar6 + 1;
              iVar3 = iVar3 + -1;
              in_ECX = local_18;
            } while (iVar3 != 0);
          }
        }
      }
    }
  } while (0 < local_10);
  iVar3 = local_10 + -1;
LAB_008138a7:
  *param_1 = local_8;
  param_1[1] = local_c;
  if (iVar3 < 1) {
    FUN_00812f50(&local_2c,param_2,0x41a00000,0x41a00000,0x41a00000);
    iVar7 = (int)((local_2c - 40.0) / 40.0 + 0.5);
    iVar3 = (int)((local_28 - 120.0) / 40.0 + 0.5);
    if (((iVar7 < 0) || (iVar8 = *(int *)(in_ECX + 0xc), iVar8 <= iVar7)) ||
       ((iVar3 < 0 || (*(int *)(in_ECX + 0x10) <= iVar3)))) {
      iVar8 = *(int *)(in_ECX + 0xc);
      iVar7 = -1;
    }
    else {
      iVar7 = iVar8 * iVar3 + iVar7;
    }
    *param_1 = (float)(iVar7 % iVar8) * 40.0 + 40.0;
    param_1[1] = (float)(iVar7 / iVar8) * 40.0 + 120.0;
  }
  if (param_6 == '\0') {
    return param_1;
  }
  iVar3 = 0;
  iVar7 = *(int *)(DAT_00c71678 + 0x18300);
  do {
    iVar8 = *(int *)(iVar7 + 0x724 + iVar3 * 4);
    if (iVar8 != 0) {
      iVar8 = *(int *)(iVar8 + 0x24);
      iVar4 = *(int *)(iVar7 + 0xc);
      fVar9 = ((float)(iVar8 / iVar4) * 40.0 + 120.0) - param_1[1];
      fVar11 = ((float)(iVar8 % iVar4) * 40.0 + 40.0) - *param_1;
      if (fVar9 * fVar9 + fVar11 * fVar11 < 4900.0) {
        if (iVar3 < 0) {
          return param_1;
        }
        fVar9 = ((float)(iVar8 / iVar4) * 40.0 + 120.0) - param_1[1];
        fVar11 = ((float)(iVar8 % iVar4) * 40.0 + 40.0) - *param_1;
        fVar9 = fVar9 * fVar9 + fVar11 * fVar11;
        iVar8 = 0x14;
        while( true ) {
          if (4900.0 <= fVar9) {
            return param_1;
          }
          if (iVar8 < 1) break;
          pfVar5 = (float *)FUN_00813520(&local_2c,param_1,0x42200000,0,0,0);
          piVar6 = (int *)(DAT_00c71678 + 0x18300);
          fVar9 = *pfVar5;
          *param_1 = fVar9;
          fVar11 = pfVar5[1];
          param_1[1] = fVar11;
          iVar4 = *(int *)(*(int *)(iVar7 + 0x724 + iVar3 * 4) + 0x24);
          iVar1 = *(int *)(*piVar6 + 0xc);
          fVar9 = ((float)(iVar4 % iVar1) * 40.0 + 40.0) - fVar9;
          fVar11 = ((float)(iVar4 / iVar1) * 40.0 + 120.0) - fVar11;
          fVar9 = fVar11 * fVar11 + fVar9 * fVar9;
          iVar8 = iVar8 + -1;
        }
        return param_1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  return param_1;
}

