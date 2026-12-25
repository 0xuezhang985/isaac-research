/* Static decompiler output; not original source. Address 0x00abbe90 */

void FUN_00abbe90(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  uint in_ECX;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int in_EDX;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  int local_30;
  int local_20;
  float *local_1c;
  int local_10;
  
  iVar6 = in_ECX * in_EDX;
  if (0 < in_EDX) {
    pfVar5 = param_1 + iVar6;
    pfVar7 = param_2 + -1;
    pfVar4 = param_1;
    pfVar11 = param_2;
    local_10 = in_EDX;
    do {
      pfVar7 = pfVar7 + in_ECX * 2;
      *pfVar11 = *pfVar5 + *pfVar4;
      fVar14 = *pfVar4;
      fVar3 = *pfVar5;
      pfVar11 = pfVar11 + in_ECX * 2;
      pfVar4 = pfVar4 + in_ECX;
      pfVar5 = pfVar5 + in_ECX;
      *pfVar7 = fVar14 - fVar3;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  if (1 < (int)in_ECX) {
    if (in_ECX != 2) {
      if (0 < in_EDX) {
        pfVar5 = param_1 + iVar6;
        pfVar11 = param_2 + in_ECX * 2;
        pfVar7 = param_2;
        pfVar4 = param_1;
        local_30 = in_EDX;
        do {
          if (2 < (int)in_ECX) {
            local_1c = (float *)(param_3 + 4);
            local_20 = (in_ECX - 3 >> 1) + 1;
            pfVar8 = pfVar4;
            pfVar10 = pfVar5;
            pfVar12 = pfVar11;
            pfVar13 = pfVar7;
            do {
              pfVar9 = pfVar8 + 2;
              fVar14 = pfVar10[2];
              fVar3 = *local_1c;
              pfVar1 = local_1c + -1;
              pfVar2 = local_1c + -1;
              local_1c = local_1c + 2;
              local_20 = local_20 + -1;
              fVar15 = pfVar10[1] * *pfVar2 + fVar14 * fVar3;
              fVar14 = fVar14 * *pfVar1 - fVar3 * pfVar10[1];
              pfVar13[2] = fVar14 + *pfVar9;
              pfVar12[-2] = fVar14 - *pfVar9;
              pfVar13[1] = fVar15 + pfVar8[1];
              pfVar12[-3] = pfVar8[1] - fVar15;
              pfVar8 = pfVar9;
              pfVar10 = pfVar10 + 2;
              pfVar12 = pfVar12 + -2;
              pfVar13 = pfVar13 + 2;
            } while (local_20 != 0);
          }
          pfVar11 = pfVar11 + in_ECX * 2;
          pfVar4 = pfVar4 + in_ECX;
          pfVar7 = pfVar7 + in_ECX * 2;
          pfVar5 = pfVar5 + in_ECX;
          local_30 = local_30 + -1;
        } while (local_30 != 0);
      }
      if ((in_ECX & 1) != 0) {
        return;
      }
    }
    if (0 < in_EDX) {
      param_2 = param_2 + in_ECX;
      pfVar5 = param_1 + (in_ECX - 1);
      param_1 = param_1 + (in_ECX - 1) + iVar6;
      do {
        fVar14 = *param_1;
        param_1 = param_1 + in_ECX;
        *param_2 = -fVar14;
        fVar14 = *pfVar5;
        pfVar5 = pfVar5 + in_ECX;
        param_2[-1] = fVar14;
        param_2 = param_2 + in_ECX * 2;
        in_EDX = in_EDX + -1;
      } while (in_EDX != 0);
    }
  }
  return;
}

