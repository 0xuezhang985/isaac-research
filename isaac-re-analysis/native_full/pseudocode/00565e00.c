/* Static decompiler output; not original source. Address 0x00565e00 */

void FUN_00565e00(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  int *in_ECX;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  int *piVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  int *local_20 [2];
  int *local_18;
  float local_14;
  int *local_10;
  
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x5b] = in_ECX[0x5b] | 0x2008;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x80100011;
    in_ECX[0x62] = 0;
    in_ECX[0x61] = 0;
    in_ECX[0x2d9] = 3;
    *(undefined1 *)((int)in_ECX + 0x171) = 0;
    uVar2 = FUN_006eef60();
    uVar2 = uVar2 % 3 + 6;
    FUN_006d81c0();
    local_20[0] = (int *)0x0;
    FUN_0044bcc0(uVar2,local_20);
    uVar9 = 0;
    if (uVar2 == 0) {
      return;
    }
    do {
      uVar3 = FUN_006eef60();
      piVar4 = (int *)FUN_006fe410(9,0,in_ECX + 0xcf,&DAT_00c7b640,in_ECX[0xf2],0,uVar3,0);
      iVar5 = in_ECX[0xf2];
      if (piVar4[0xef] != 0) {
        local_20[0] = piVar4 + 0xef;
        FUN_004cf210(local_20);
      }
      piVar4[0xef] = iVar5;
      if (iVar5 != 0) {
        FUN_004cdcf0(piVar4 + 0xef);
      }
      (**(code **)(*piVar4 + 0x3c))(&DAT_00c34cf4,0xffffffff,0xff,0,1);
      piVar4[0x10e] = 0x2000;
      piVar4[0x10f] = 0;
      piVar4[0x106] = -0x42374bc7;
      iVar5 = FUN_006eef60();
      if (uVar9 == 0) {
        fVar14 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10
                 * 0.2 + 0.6;
      }
      else {
        fVar14 = (1.7 - (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-((int)uVar9 >> 0x1f)])
                        * 0.1) +
                 (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10
                 * 0.2;
      }
      piVar4[0x108] = (int)(fVar14 * (float)in_ECX[0x30e]);
      uVar8 = in_ECX[0x2ff] + uVar9 & 3;
      iVar5 = *(int *)(in_ECX[0x2fd] + (in_ECX[0x2ff] + uVar9 >> 2 & in_ECX[0x2fe] - 1U) * 4);
      piVar12 = (int *)(iVar5 + uVar8 * 4);
      if (*(int *)(iVar5 + uVar8 * 4) != 0) {
        local_20[0] = piVar12;
        FUN_004cf210(local_20);
      }
      *piVar12 = (int)piVar4;
      FUN_004cdcf0(piVar12);
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar2);
    return;
  }
  uVar2 = in_ECX[0x2ff];
  local_20[0] = (int *)in_ECX[0x2fc];
  uVar9 = in_ECX[0x300] + uVar2;
  iVar5 = 0;
  while (iVar10 = iVar5, uVar2 != uVar9) {
    if (local_20[0] == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *local_20[0];
    }
    iVar7 = *(int *)(*(int *)(*(int *)(iVar5 + 4) + (*(int *)(iVar5 + 8) - 1U & uVar2 >> 2) * 4) +
                    (uVar2 & 3) * 4);
    if ((iVar7 == 0) || (*(int *)(iVar7 + 0x28) != 9)) {
      iVar7 = 0;
    }
    uVar2 = uVar2 + 1;
    iVar5 = iVar10 + 1;
    if (iVar7 == 0) {
      iVar5 = iVar10;
    }
  }
  if (iVar10 == 0) {
    (**(code **)(*in_ECX + 0x28))();
    return;
  }
  iVar5 = in_ECX[0x2e9];
  if (-100 < iVar5) {
    iVar5 = iVar5 - ((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
    in_ECX[0x2e9] = iVar5;
  }
  if ((in_ECX[0xf2] != 0) && (*(char *)(in_ECX[0xf2] + 0x173) == '\0')) {
    if (0 < iVar5) {
      fVar11 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9]
      ;
      FUN_00435a50();
      fVar14 = ((float)iVar5 - 0.0) / 15.0;
      if (fVar14 <= 0.0) {
        fVar14 = 0.0;
      }
      if (1.0 <= fVar14) {
        fVar14 = 1.0;
      }
      local_10 = (int *)fVar11;
      iVar5 = FUN_006eef60();
      fVar11 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      piVar12 = (int *)(fVar11 + fVar11);
      local_20[0] = piVar12;
      FUN_0041d540();
      piVar4 = local_20[0];
      FUN_0041d520();
      iVar5 = FUN_006eef60();
      local_28 = (float)in_ECX[0xd8];
      fVar11 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10;
      fVar15 = ((float)piVar12 + (float)piVar12) * fVar11 + local_28;
      local_2c = (float)in_ECX[0xd9];
      fVar16 = ((float)piVar4 + (float)piVar4) * fVar11 + local_2c;
      fVar11 = local_28 * local_28 + local_2c * local_2c;
      FUN_00435a50();
      if (0.0 < fVar11) {
        local_28 = (float)in_ECX[0xd8] * (1.0 / fVar11);
        local_2c = (float)in_ECX[0xd9] * (1.0 / fVar11);
      }
      fVar11 = (float)in_ECX[0xe9] * 0.1;
      FUN_0041d540();
      piVar4 = (int *)(fVar11 * 60.0 * 0.017453292);
      local_20[0] = piVar4;
      FUN_0041d540();
      local_18 = piVar4;
      FUN_0041d520();
      fVar11 = (float)local_18 * local_2c;
      fVar13 = (fVar14 * 0.120000005 + 0.88) * (float)local_10;
      local_18 = (int *)(((float)local_18 * local_28 - (float)local_20[0] * local_2c) + fVar15);
      local_20[0] = (int *)((float)local_20[0] * local_28 + fVar11 + fVar16);
      in_ECX[0xd8] = (int)local_18;
      in_ECX[0xd9] = (int)local_20[0];
      fVar14 = (float)local_20[0] * (float)local_20[0] + (float)local_18 * (float)local_18;
      FUN_00435a50();
      if (0.0 < fVar14) {
        if (fVar13 <= 5.0) {
          fVar13 = 5.0;
        }
        in_ECX[0xd8] = (int)((float)local_18 * (fVar13 / fVar14));
        in_ECX[0xd9] = (int)((float)local_20[0] * (fVar13 / fVar14));
      }
      goto LAB_00566573;
    }
    local_30 = (float)in_ECX[0xd8];
    local_34 = (float)in_ECX[0xd9];
    fVar11 = local_30 * local_30 + local_34 * local_34;
    FUN_00435a50();
    iVar10 = in_ECX[0xf1];
    fVar14 = ((float)iVar5 - 0.0) / -30.0;
    if (fVar14 <= 0.0) {
      fVar14 = 0.0;
    }
    if (1.0 <= fVar14) {
      fVar14 = 1.0;
    }
    local_10 = (int *)fVar11;
    if (iVar10 != 0) {
      local_14 = *(float *)(iVar10 + 0x340) - (float)in_ECX[0xd0];
      local_18 = (int *)(*(float *)(iVar10 + 0x33c) - (float)in_ECX[0xcf]);
      if (-0x1e < iVar5) {
        pfVar6 = (float *)FUN_00a10100(local_20,0x3f800000);
        local_30 = local_30 + *pfVar6;
        in_ECX[0xd8] = (int)local_30;
        local_34 = pfVar6[1] + (float)in_ECX[0xd9];
        in_ECX[0xd9] = (int)local_34;
      }
    }
    fVar11 = (fVar14 * 0.100000024 + 1.0) * (float)local_10;
    fVar14 = local_34 * local_34 + local_30 * local_30;
    FUN_00435a50();
    if (0.0 < fVar14) {
      if (14.0 <= fVar11) {
        fVar11 = 14.0;
      }
      in_ECX[0xd8] = (int)(local_30 * (fVar11 / fVar14));
      in_ECX[0xd9] = (int)(local_34 * (fVar11 / fVar14));
    }
    if ((-0x3c < in_ECX[0x2e9]) || (cVar1 = FUN_00813360(in_ECX + 0xcf,0xc1200000), cVar1 != '\0'))
    goto LAB_00566573;
  }
  (**(code **)(*in_ECX + 0x28))();
LAB_00566573:
  if (*(char *)((int)in_ECX + 0x173) == '\0') {
    local_10 = in_ECX + 0x301;
    FUN_00499190(in_ECX + 0xcf);
    uVar2 = in_ECX[0x305];
    do {
      if (uVar2 < 0x41) goto LAB_00566630;
      uVar2 = uVar2 - 1;
      in_ECX[0x305] = uVar2;
    } while (uVar2 != 0);
    in_ECX[0x304] = 0;
LAB_00566630:
    uVar2 = in_ECX[0x304];
    fVar14 = (float)in_ECX[0xcf];
    fVar11 = (float)in_ECX[0xd0];
    piVar4 = (int *)in_ECX[0x301];
    local_20[0] = (int *)0x0;
    if (in_ECX[0x300] != 0) {
      uVar9 = uVar2 + 1;
      local_38 = fVar11;
      local_34 = fVar14;
      if (uVar2 == in_ECX[0x305] + uVar2) {
        uVar9 = uVar2;
      }
      do {
        iVar5 = *(int *)(*(int *)(in_ECX[0x2fd] +
                                 ((uint)(in_ECX[0x2ff] + (int)local_20[0]) >> 2 & in_ECX[0x2fe] - 1U
                                 ) * 4) + (in_ECX[0x2ff] + (int)local_20[0] & 3U) * 4);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x28) == 9)) {
          *(float *)(iVar5 + 0x360) = fVar14 - *(float *)(iVar5 + 0x33c);
          *(float *)(iVar5 + 0x364) = fVar11 - *(float *)(iVar5 + 0x340);
          fVar15 = (float)in_ECX[0x30e] * 10.0;
          iVar5 = local_10[3];
          iVar10 = local_10[4];
          while ((uVar9 != iVar5 + iVar10 && (0.0 < fVar15))) {
            if (piVar4 == (int *)0x0) {
              iVar7 = 0;
            }
            else {
              iVar7 = *piVar4;
            }
            iVar7 = *(int *)(*(int *)(iVar7 + 4) + (*(int *)(iVar7 + 8) - 1U & uVar9 >> 1) * 4);
            fVar11 = *(float *)(iVar7 + 4 + (uVar9 & 1) * 8) - fVar11;
            fVar14 = *(float *)(iVar7 + (uVar9 & 1) * 8) - fVar14;
            fVar16 = fVar11 * fVar11 + fVar14 * fVar14;
            FUN_00435a50();
            if (fVar15 < fVar16) {
              if (0.0 < fVar16) {
                fVar14 = fVar14 * (fVar15 / fVar16);
                fVar11 = fVar11 * (fVar15 / fVar16);
              }
              fVar15 = 0.0;
              fVar14 = local_34 + fVar14;
              fVar11 = local_38 + fVar11;
              local_38 = fVar11;
              local_34 = fVar14;
            }
            else {
              fVar15 = fVar15 - fVar16;
              uVar9 = uVar9 + 1;
              fVar14 = local_34 + fVar14;
              fVar11 = local_38 + fVar11;
              local_38 = fVar11;
              local_34 = fVar14;
            }
          }
        }
        local_20[0] = (int *)((int)local_20[0] + 1);
      } while (local_20[0] < (int *)in_ECX[0x300]);
    }
  }
  else {
    uVar2 = 0;
    if (in_ECX[0x300] != 0) {
      do {
        iVar5 = *(int *)(*(int *)(in_ECX[0x2fd] +
                                 (in_ECX[0x2ff] + uVar2 >> 2 & in_ECX[0x2fe] - 1U) * 4) +
                        (in_ECX[0x2ff] + uVar2 & 3) * 4);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x28) == 9)) {
          *(undefined4 *)(iVar5 + 0x438) = 0;
          *(undefined4 *)(iVar5 + 0x43c) = 0;
          *(undefined1 *)(iVar5 + 0x173) = 1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)in_ECX[0x300]);
      return;
    }
  }
  return;
}

