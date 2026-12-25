/* Static decompiler output; not original source. Address 0x00824ee0 */

int * FUN_00824ee0(void)

{
  undefined1 in_AL;
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char *in_ECX;
  int *piVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint local_5c;
  int local_44;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fVar12 = *(float *)(in_ECX + 0x7460);
  piVar1 = (int *)(uint)CONCAT11((fVar12 == DAT_00c7b640) << 6 |
                                 (NAN(fVar12) || NAN(DAT_00c7b640)) << 2 | 2U |
                                 fVar12 < DAT_00c7b640,in_AL);
  if (fVar12 == DAT_00c7b640) {
    fVar12 = *(float *)(in_ECX + 0x7464);
    piVar1 = (int *)(uint)CONCAT11((fVar12 == DAT_00c7b644) << 6 |
                                   (NAN(fVar12) || NAN(DAT_00c7b644)) << 2 | 2U |
                                   fVar12 < DAT_00c7b644,in_AL);
    if (fVar12 == DAT_00c7b644) {
      return piVar1;
    }
  }
  local_5c = 0;
  if (*(int *)(in_ECX + 0x1264) != 0) {
    do {
      piVar1 = *(int **)(in_ECX + 0x125c);
      iVar5 = piVar1[local_5c];
      iVar8 = *(int *)(iVar5 + 0x28);
      if (iVar8 == 5) {
        if (*(int *)(iVar5 + 0x188) != 0) {
LAB_00824f78:
          piVar1 = *(int **)(iVar5 + 0x184);
          if ((piVar1 == (int *)&DAT_00000005) || (piVar1 == (int *)&DAT_00000006)) {
            fVar12 = *(float *)(in_ECX + 0x7464);
            *(float *)(iVar5 + 0x360) =
                 *(float *)(in_ECX + 0x7460) * 0.4 + *(float *)(iVar5 + 0x360);
            *(float *)(iVar5 + 0x364) = fVar12 * 0.4 + *(float *)(iVar5 + 0x364);
            iVar8 = DAT_00c71678;
            piVar1 = (int *)(*(uint *)(iVar5 + 0x168) & 0x4000);
            if (((piVar1 == (int *)0x0) &&
                ((piVar1 = (int *)FUN_006fd350(), (char)piVar1 == '\0' &&
                 (piVar1 = (int *)(*(int *)(iVar8 + 0x264f8) / 3),
                 *(int *)(iVar8 + 0x264f8) % 3 == 0)))) &&
               ((*(int *)(iVar5 + 0x28) == 1 ||
                (piVar1 = (int *)(*(int *)(iVar5 + 0x28) + -10), piVar1 < (int *)0x3de)))) {
              uVar2 = FUN_006eef60();
              piVar1 = (int *)(uVar2 / 3);
              for (iVar8 = uVar2 % 3 + 2; iVar8 != 0; iVar8 = iVar8 + -1) {
                fVar12 = *(float *)(iVar5 + 0x33c);
                fVar15 = *(float *)(iVar5 + 0x340);
                iVar3 = FUN_006eef60();
                fVar9 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                        2.3283064e-10 * 3.14;
                fVar9 = fVar9 + fVar9;
                fVar14 = *(float *)(iVar5 + 0x370);
                iVar3 = FUN_006eef60();
                fVar10 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                         2.3283064e-10;
                fVar11 = fVar9;
                FUN_0041d540();
                local_38 = fVar11 * fVar14 * fVar10 + fVar12;
                FUN_0041d520();
                local_34 = fVar9 * fVar14 * fVar10 + fVar15;
                uVar4 = FUN_006eef60();
                iVar3 = FUN_006eef60();
                fVar11 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                         2.3283064e-10 * 6.0 + 4.0;
                fVar12 = *(float *)(in_ECX + 0x7460);
                fVar15 = *(float *)(in_ECX + 0x7464);
                iVar3 = FUN_006eef60();
                fVar10 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                         2.3283064e-10 * 3.14;
                fVar10 = fVar10 + fVar10;
                fVar14 = fVar10;
                FUN_0041d540();
                local_30 = fVar14 + fVar12 * fVar11;
                FUN_0041d520();
                local_2c = fVar10 + fVar15 * fVar11;
                piVar1 = (int *)FUN_006fe410(1000,99,&local_38,&local_30,iVar5,1,uVar4,0);
                piVar1 = (int *)(**(code **)(*piVar1 + 0xc))();
              }
            }
          }
        }
      }
      else if (((iVar8 == 1) || (piVar1 = (int *)(iVar8 + -10), piVar1 < (int *)0x3de)) ||
              (iVar8 == 4)) goto LAB_00824f78;
      local_5c = local_5c + 1;
    } while (local_5c < *(uint *)(in_ECX + 0x1264));
  }
  if ((*in_ECX != '\0') &&
     (piVar7 = (int *)(*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x11f0)),
     piVar1 = (int *)(((int)piVar7 / 3) * 3), piVar7 == piVar1)) {
    piVar7 = (int *)(*(int *)(in_ECX + 0xc) * *(int *)(in_ECX + 0x10));
    fVar12 = *(float *)(in_ECX + 0x7460) * 40.0;
    fVar15 = *(float *)(in_ECX + 0x7464) * 40.0;
    local_44 = 0;
    piVar1 = piVar7;
    if (0 < (int)piVar7) {
      piVar1 = (int *)(in_ECX + 0x24);
      do {
        if ((*piVar1 != 0) && (*(int *)(*piVar1 + 4) == 0xf)) {
          fVar11 = (float)(local_44 % *(int *)(in_ECX + 0xc)) * 40.0 + 40.0 + fVar12;
          fVar14 = (float)(local_44 / *(int *)(in_ECX + 0xc)) * 40.0 + 120.0 + fVar15;
          fStack_28 = fVar11;
          fStack_24 = fVar14;
          if (*(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x48) - 9U < 4) {
            FUN_00812f50(&fStack_20,&fStack_28,0,0,0);
            if ((fStack_20 == fVar11) && (fStack_1c == fVar14)) {
LAB_0082540c:
              iVar8 = (int)((fVar11 - 40.0) / 40.0 + 0.5);
              iVar5 = (int)((fVar14 - 120.0) / 40.0 + 0.5);
              if (((iVar8 < 0) || ((*(int *)(in_ECX + 0xc) <= iVar8 || (iVar5 < 0)))) ||
                 (*(int *)(in_ECX + 0x10) <= iVar5)) {
                iVar8 = -1;
              }
              else {
                iVar8 = iVar5 * *(int *)(in_ECX + 0xc) + iVar8;
              }
              iVar5 = FUN_007f0800(iVar8);
              if (iVar5 < 2) {
                uVar2 = FUN_006eef60();
                for (iVar5 = uVar2 % 3 + 2; iVar5 != 0; iVar5 = iVar5 + -1) {
                  uVar4 = FUN_006eef60();
                  iVar8 = FUN_006eef60();
                  fVar9 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                          2.3283064e-10 * 6.0 + 4.0;
                  fVar10 = *(float *)(in_ECX + 0x7460);
                  local_30 = *(float *)(in_ECX + 0x7464);
                  iVar8 = FUN_006eef60();
                  fVar13 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                           2.3283064e-10 * 3.14;
                  fVar13 = fVar13 + fVar13;
                  local_38 = fVar13;
                  FUN_0041d540();
                  fStack_18 = fVar13 + fVar10 * fVar9;
                  fVar10 = local_38;
                  FUN_0041d520();
                  fStack_14 = fVar10 + local_30 * fVar9;
                  iVar8 = FUN_006eef60();
                  local_30 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                             2.3283064e-10 - 0.5;
                  local_38 = *(float *)(in_ECX + 0x7460);
                  fVar10 = *(float *)(in_ECX + 0x7464);
                  iVar8 = FUN_006eef60();
                  fVar9 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                          2.3283064e-10;
                  fStack_10 = local_30 * fVar15 + (fVar11 - fVar12 * 0.54) + local_38 * 3.0 * fVar9;
                  fStack_c = local_30 * fVar12 + (fVar14 - fVar15 * 0.54) + fVar10 * 3.0 * fVar9;
                  piVar6 = (int *)FUN_006fe410(1000,99,&fStack_10,&fStack_18,0,1,uVar4,0);
                  piVar6[0x39] = (int)((float)piVar6[0x39] + (float)piVar6[0x39]);
                  piVar6[0x3a] = (int)((float)piVar6[0x3a] + (float)piVar6[0x3a]);
                  (**(code **)(*piVar6 + 0xc))();
                }
              }
            }
          }
          else if ((((*(float *)(in_ECX + 0x14) + 0.0 <= fVar11) &&
                    (fVar11 <= *(float *)(in_ECX + 0x1c) - 0.0)) &&
                   (*(float *)(in_ECX + 0x18) + 0.0 <= fVar14)) &&
                  (fVar14 <= *(float *)(in_ECX + 0x20) - 0.0)) goto LAB_0082540c;
        }
        local_44 = local_44 + 1;
        piVar1 = piVar1 + 1;
      } while (local_44 < (int)piVar7);
    }
  }
  return piVar1;
}

