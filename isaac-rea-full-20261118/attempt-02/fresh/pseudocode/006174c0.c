/* Static decompiler output; not original source. Address 0x006174c0 */

void FUN_006174c0(void)

{
  float *pfVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  float *pfVar9;
  uint *puVar10;
  int **ppiVar11;
  float *pfVar12;
  int *in_ECX;
  int **ppiVar13;
  float *extraout_ECX;
  int iVar14;
  bool bVar15;
  int *piVar16;
  float fVar17;
  undefined1 in_XMM0 [16];
  float fVar18;
  int *piVar19;
  float fVar20;
  char *pcVar21;
  undefined1 local_80 [40];
  char local_58 [4];
  int local_54;
  int *local_4c;
  undefined1 local_48 [8];
  char local_40 [4];
  int local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  undefined1 local_2c [4];
  int *local_28;
  int *local_24;
  int *local_20;
  float local_1c;
  int *local_18;
  char local_12;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6aa9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = in_ECX;
  local_11 = FUN_00612af0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (in_ECX[0xc] != 0) {
    in_ECX[0x62] = 0;
    if (((in_ECX[0xb] == 0x19) && (in_ECX[0x1f] != 0)) && ((char)in_ECX[0x23] != '\0')) {
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.3);
      if (local_11 == '\0') goto LAB_006189fb;
    }
    else {
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
    }
    FUN_00612bb0();
LAB_006189fb:
    uVar7 = in_ECX[0xc];
    if (uVar7 < 4) {
      if (((in_ECX[0xb] != 0xe8) && (uVar7 != 0)) &&
         (iVar4 = in_ECX[0x362], in_ECX[0x362] = iVar4 + 1, 300 < iVar4)) {
        if (uVar7 == 1) {
          uVar8 = FUN_006eef60();
          FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar8);
          uVar7 = in_ECX[0xc];
        }
        in_ECX[0xc] = uVar7 + 1;
      }
      ExceptionList = local_10;
      return;
    }
    in_ECX[0xc] = 0;
    iVar4 = 0x3c;
    if (in_ECX[0xb] != 0x3b) {
      iVar4 = 0;
    }
    in_ECX[0x353] = iVar4;
    FUN_0040a380("Appear",0);
    ExceptionList = local_10;
    return;
  }
  *(undefined1 *)((int)in_ECX + 0x171) = 1;
  in_ECX[0x362] = 0;
  local_24 = *(int **)(in_ECX[0x104] + 0x162c);
  FUN_0067f1d0();
  FUN_006146e0(&local_1c,&local_24,0);
  if (in_ECX[0x353] < 0) {
    if (((local_11 != '\0') && (iVar4 = FUN_00612b50(), iVar4 != 0)) &&
       (*(int *)(iVar4 + 0xd58) != -1)) {
      piVar5 = (int *)FUN_0067f1d0();
      in_ECX[0xd8] = *piVar5;
      in_ECX[0xd9] = piVar5[1];
    }
    iVar4 = in_ECX[0xb];
    if (iVar4 == 0x82) {
      pcVar21 = "Throw";
    }
    else {
      if (iVar4 == 0xe8) {
        local_30 = (int *)0x0;
        local_24 = (int *)0x3;
        uVar7 = (*DAT_00c71678 + 1) * 100;
        if (0x4b0 < (int)uVar7) {
          uVar7 = 0x4b0;
        }
        local_28 = (int *)(in_ECX[0x35f] / (int)(uVar7 >> 2));
        ppiVar13 = &local_30;
        if (-1 < (int)local_28) {
          ppiVar13 = &local_28;
        }
        ppiVar11 = &local_24;
        if ((int)*ppiVar13 < 4) {
          ppiVar11 = ppiVar13;
        }
        piVar5 = *ppiVar11;
        FUN_0040a380((&PTR_s_Charge0_00b648f0)[(int)piVar5],0);
        fVar17 = (float)(int)piVar5;
        (**(code **)(*in_ECX + 0x40))(fVar17 + fVar17 + 2.0);
        FUN_0041a790(local_58,in_ECX + 0xcf,0x10);
        local_8 = 0;
        local_30 = (int *)0x0;
        iVar4 = DAT_00c79c64;
        if (local_4c != (int *)0x0) {
          do {
            piVar5 = *(int **)(local_54 + (int)local_30 * 4);
            if (((piVar5 != (int *)0x0) && (piVar5[10] == 5)) &&
               ((((iVar14 = piVar5[0xb], iVar14 == 10 || ((iVar14 == 0x14 || (iVar14 == 0x5a)))) ||
                 ((iVar14 == 0x28 ||
                  ((((((iVar14 == 0x1e || (iVar14 == 0x46)) || (iVar14 == 300)) ||
                     ((iVar14 == 0x15e || (iVar14 == 0x45)))) || (iVar14 == 0x29)) ||
                   (iVar14 == 0x2a)))))) && (piVar5[0x14d] == 0)))) {
              DAT_00c79c64 = iVar4 + 1;
              (**(code **)(*in_ECX + 0x5c))(piVar5,1);
              (**(code **)(*piVar5 + 0x5c))();
              iVar4 = DAT_00c79c64 + -1;
              DAT_00c79c64 = iVar4;
            }
            local_30 = (int *)((int)local_30 + 1);
          } while (local_30 < local_4c);
        }
        local_8 = 0xffffffff;
        if (local_58[0] == '\0') {
          local_8 = 1;
          FUN_00a648b0(0,0);
          local_8 = 0xffffffff;
        }
        goto LAB_006177c3;
      }
      fVar17 = (float)in_ECX[0xd8];
      if (ABS((float)in_ECX[0xd9]) < ABS(fVar17)) {
        if (((iVar4 == 3) || (iVar4 == 0x68)) || ((iVar4 == 0xdf && (in_ECX[0x353] == -1)))) {
          FUN_0040a380("FloatShootSide",0);
          fVar17 = (float)in_ECX[0xd8];
        }
        *(bool *)(in_ECX + 0x52) = fVar17 < 0.0;
        goto LAB_006177c3;
      }
      if (((iVar4 != 3) && (iVar4 != 0x68)) && ((iVar4 != 0xdf || (in_ECX[0x353] != -1))))
      goto LAB_006177c3;
      pcVar21 = "FloatShootUp";
      if (0.0 <= (float)in_ECX[0xd9]) {
        pcVar21 = "FloatShootDown";
      }
    }
    FUN_0040a380(pcVar21,0);
LAB_006177c3:
    if (in_ECX[0xb] == 0x82) {
      iVar4 = in_ECX[0xf1];
      piVar5 = in_ECX + 0xf1;
      pfVar9 = (float *)(in_ECX + 0xcf);
      local_30 = piVar5;
      if (iVar4 == 0) {
        FUN_0041a790(local_40,pfVar9,0x10);
        piVar19 = local_30;
        local_8 = 2;
        local_24 = (int *)0x0;
        if (local_34 != (int *)0x0) {
          do {
            piVar5 = *(int **)(local_3c + (int)local_24 * 4);
            local_18 = piVar5;
            if ((((piVar5 != (int *)0x0) && (piVar5[10] == 5)) &&
                ((((iVar4 = piVar5[0xb], iVar4 == 10 ||
                   ((((iVar4 == 0x14 || (iVar4 == 0x5a)) || (iVar4 == 0x28)) ||
                    ((iVar4 == 0x1e || (iVar4 == 0x46)))))) || (iVar4 == 300)) ||
                 (((iVar4 == 0x15e || (iVar4 == 0x45)) || ((iVar4 == 0x29 || (iVar4 == 0x2a))))))))
               && (piVar5[0x14d] == 0)) {
              if ((iVar4 == 0x14) && (piVar5[0xc] == 6)) {
                if ((piVar5[0x1f] != 0) && ((char)piVar5[0x23] != '\0')) {
                  pbVar6 = (byte *)piVar5[0x1f];
                  if (0xf < *(uint *)(pbVar6 + 0x14)) {
                    pbVar6 = *(byte **)pbVar6;
                  }
                  pcVar21 = "Touched";
                  do {
                    bVar2 = *pbVar6;
                    bVar15 = bVar2 < (byte)*pcVar21;
                    if (bVar2 != *pcVar21) {
LAB_00617920:
                      uVar7 = -(uint)bVar15 | 1;
                      goto LAB_00617925;
                    }
                    if (bVar2 == 0) break;
                    bVar2 = pbVar6[1];
                    bVar15 = bVar2 < (byte)pcVar21[1];
                    if (bVar2 != pcVar21[1]) goto LAB_00617920;
                    pbVar6 = pbVar6 + 2;
                    pcVar21 = pcVar21 + 2;
                  } while (bVar2 != 0);
                  uVar7 = 0;
LAB_00617925:
                  if (uVar7 == 0) goto LAB_006179e0;
                }
                local_28 = piVar5 + 0x12;
                pbVar6 = (byte *)piVar5[0x1f];
                if (pbVar6 == (byte *)0x0) {
LAB_00617990:
                  cVar3 = FUN_0040a5d0("Touched",1);
                  piVar16 = local_28;
                  if (cVar3 != '\0') {
                    FUN_0040a1b0();
                    *(undefined1 *)(piVar16 + 0x11) = 1;
                    piVar5 = local_18;
                  }
                }
                else {
                  if (0xf < *(uint *)(pbVar6 + 0x14)) {
                    pbVar6 = *(byte **)pbVar6;
                  }
                  pcVar21 = "Touched";
                  do {
                    bVar2 = *pbVar6;
                    bVar15 = bVar2 < (byte)*pcVar21;
                    if (bVar2 != *pcVar21) {
LAB_00617970:
                      uVar7 = -(uint)bVar15 | 1;
                      goto LAB_00617975;
                    }
                    if (bVar2 == 0) break;
                    bVar2 = pbVar6[1];
                    bVar15 = bVar2 < (byte)pcVar21[1];
                    if (bVar2 != pcVar21[1]) goto LAB_00617970;
                    pbVar6 = pbVar6 + 2;
                    pcVar21 = pcVar21 + 2;
                  } while (bVar2 != 0);
                  uVar7 = 0;
LAB_00617975:
                  if ((uVar7 != 0) ||
                     ((*(char *)(piVar5[0x1f] + 0x34) != '\0' && ((char)piVar5[0x23] == '\0'))))
                  goto LAB_00617990;
                }
                piVar5[0x153] = 10;
              }
              else {
                if (*piVar19 != 0) {
                  local_28 = piVar19;
                  FUN_004cf210(&local_28);
                }
                *piVar19 = (int)piVar5;
                FUN_004cdcf0(piVar19);
              }
            }
LAB_006179e0:
            local_24 = (int *)((int)local_24 + 1);
            piVar5 = local_30;
            in_ECX = local_20;
          } while (local_24 < local_34);
        }
        if (local_40[0] == '\0') {
          local_8 = 3;
          FUN_00a648b0(0,0);
        }
        local_8 = 0xffffffff;
        pfVar9 = (float *)(in_ECX + 0xcf);
      }
      else {
        *(float *)(iVar4 + 0x33c) = *pfVar9;
        *(int *)(iVar4 + 0x340) = in_ECX[0xd0];
        iVar4 = *piVar5;
        *(int *)(iVar4 + 0x360) = in_ECX[0xd8];
        *(int *)(iVar4 + 0x364) = in_ECX[0xd9];
        *(undefined4 *)(*piVar5 + 0x184) = 0;
      }
      if (in_ECX[0x353] == -2) {
        local_28 = (int *)(*(float *)(in_ECX[0x104] + 0x340) - pfVar9[1]);
        local_30 = (int *)(*(float *)(in_ECX[0x104] + 0x33c) - *pfVar9);
        local_24 = (int *)((float)local_28 * (float)local_28 + (float)local_30 * (float)local_30);
        if ((float)local_24 < 1600.0) {
          iVar4 = *piVar5;
          in_ECX[0x353] = 0x1e;
          if (iVar4 != 0) {
            uVar8 = 3;
            if (local_11 != '\0') {
              uVar8 = 0;
            }
            *(undefined4 *)(iVar4 + 0x184) = uVar8;
            if (*piVar5 != 0) {
              local_20 = piVar5;
              FUN_004cf210(&local_20);
            }
            *piVar5 = 0;
          }
          iVar4 = FUN_006ac8d0();
          if (iVar4 == 3) {
            FUN_0040a380("FloatDown",0);
          }
          else if (iVar4 == 1) {
            FUN_0040a380("FloatUp",0);
          }
          else {
            FUN_0040a380("FloatSide",0);
            *(bool *)(in_ECX + 0x52) = iVar4 == 0;
          }
        }
        piVar16 = local_24;
        FUN_00435a50();
        piVar5 = local_30;
        piVar19 = local_28;
        if (0.0 < (float)piVar16) {
          piVar5 = (int *)((float)local_30 * (1.0 / (float)piVar16));
          piVar19 = (int *)((float)local_28 * (1.0 / (float)piVar16));
        }
        in_ECX[0xd8] = (int)((float)piVar5 * 10.0);
        in_ECX[0xd9] = (int)((float)piVar19 * 10.0);
        in_ECX[0x62] = 4;
      }
      else {
        if (((((char)in_ECX[100] != '\0') ||
             (cVar3 = FUN_00813360(pfVar9,0xc2c80000), cVar3 == '\0')) || (*piVar5 != 0)) &&
           (cVar3 = FUN_00612af0(), cVar3 == '\0')) {
          in_ECX[0x61] = 0;
          in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.5);
          in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.5);
          in_ECX[0x353] = -2;
        }
        in_ECX[0x62] = 4;
      }
    }
    else if (in_ECX[0xb] == 0xdf) {
      iVar4 = in_ECX[0x353];
      if (iVar4 == -3) {
        fVar17 = (float)in_ECX[0x3f] - 0.1;
        if (fVar17 <= 0.0) {
          fVar17 = 0.0;
        }
        in_ECX[0x3f] = (int)fVar17;
        if (fVar17 <= 0.0) {
          (**(code **)(*in_ECX + 0x28))();
          uVar7 = 0;
          if (DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2 != 0) {
            do {
              iVar4 = FUN_00417870(uVar7);
              if (*(int *)(iVar4 + 0x2c) == 0) {
                *(uint *)(iVar4 + 0x1574) = *(uint *)(iVar4 + 0x1574) | 0x200;
                *(undefined1 *)(iVar4 + 0x1518) = 1;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < (uint)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2));
          }
        }
      }
      else if (iVar4 == -2) {
        in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
        in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
        if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
          in_ECX[0x353] = 0x1e;
        }
      }
      else if (iVar4 == -1) {
        iVar4 = 0x194;
        in_ECX[0x62] = 3;
        if (local_11 != '\0') {
          iVar4 = 0x360;
        }
        local_38 = *(int **)(iVar4 + (int)in_ECX);
        local_34 = *(int **)(iVar4 + 4 + (int)in_ECX);
        local_30 = local_34;
        local_24 = local_38;
        if ((local_11 == '\0') &&
           (((char)in_ECX[100] == '\0' ||
            (pfVar9 = (float *)FUN_00a10030(local_2c),
            pfVar9[1] * (float)in_ECX[0x68] + (float)in_ECX[0x67] * *pfVar9 <= 0.45)))) {
          local_30 = (int *)in_ECX[0xd8];
          local_28 = (int *)in_ECX[0xd9];
          fVar17 = (float)local_30 * (float)local_30 + (float)local_28 * (float)local_28;
          FUN_00435a50();
          if (17.0 <= fVar17) {
            ExceptionList = local_10;
            return;
          }
          if (fVar17 <= 0.0) {
            ExceptionList = local_10;
            return;
          }
          in_ECX[0xd8] = (int)((float)local_30 * (17.0 / fVar17));
          in_ECX[0xd9] = (int)((float)local_28 * (17.0 / fVar17));
          ExceptionList = local_10;
          return;
        }
        piVar5 = local_20;
        pfVar9 = (float *)in_ECX[0x5e];
        local_34 = (int *)(in_ECX[0x5f] - (int)pfVar9 >> 3);
        local_18 = (int *)0x0;
        if (local_34 != (int *)0x0) {
          pfVar12 = (float *)(in_ECX + 0xd0);
          pfVar1 = (float *)(in_ECX + 0xcf);
          local_28 = (int *)DAT_00c71678[0x60c0];
          do {
            iVar14 = (int)((((float)local_24 + *pfVar1 + *pfVar9) - 40.0) / 40.0 + 0.5);
            iVar4 = (int)((((float)local_30 + *pfVar12 + pfVar9[1]) - 120.0) / 40.0 + 0.5);
            if ((((-1 < iVar14) && (iVar14 < local_28[3])) &&
                ((-1 < iVar4 &&
                 (((in_ECX = local_20, iVar4 < local_28[4] &&
                   (uVar7 = local_28[3] * iVar4 + iVar14, uVar7 < 0x1c0)) &&
                  (iVar4 = local_28[uVar7 + 9], iVar4 != 0)))))) && (*(int *)(iVar4 + 4) == 0x10)) {
              in_ECX = piVar5;
              if (((*(int *)(iVar4 + 8) == 3) && (iVar4 = FUN_0070d360(), iVar4 == 4)) &&
                 (cVar3 = FUN_0070fb60(0,piVar5), cVar3 != '\0')) {
                piVar5[0x61] = 0;
                piVar5[0x353] = -3;
                piVar5[0xd8] = (int)local_24;
                piVar5[0xd9] = (int)local_30;
                piVar5[0xd0] = (int)((float)local_30 * (float)piVar5[0xe7] + (float)piVar5[0xd0]);
                piVar5[0xcf] = (int)((float)piVar5[0xe7] * (float)piVar5[0xd8] + (float)piVar5[0xcf]
                                    );
                cVar3 = FUN_007706e0(0x272,0);
                if (cVar3 == '\0') {
                  iVar4 = FUN_009be080(0x272,DAT_00c71678 + 0x6eaa,0);
                }
                else {
                  iVar4 = piVar5[0x104];
                }
                if (iVar4 != 0) {
                  FUN_0078f840(0x272,0,0,1);
                }
                cVar3 = FUN_007706e0(0x273,0);
                if (cVar3 == '\0') {
                  iVar4 = FUN_009be080(0x273,DAT_00c71678 + 0x6eaa,0);
                }
                else {
                  iVar4 = piVar5[0x104];
                }
                if (iVar4 != 0) {
                  FUN_0078f840(0x273,0,0,1);
                }
                goto LAB_00618228;
              }
              break;
            }
            local_18 = (int *)((int)local_18 + 1);
            pfVar9 = pfVar9 + 2;
          } while (local_18 < local_34);
        }
        cVar3 = FUN_00612af0();
        if (cVar3 == '\0') {
          in_ECX[0x62] = 0;
          in_ECX[0x61] = 0;
          cVar3 = FUN_00a10600(&DAT_00c7b640);
          if (cVar3 == '\0') {
            if (ABS((float)local_30) < ABS((float)local_24)) {
              FUN_0040a380("HitSide",0);
              *(bool *)(in_ECX + 0x52) = (float)local_24 < 0.0;
            }
            else {
              pcVar21 = "HitDown";
              if ((float)local_30 < 0.0) {
                pcVar21 = "HitUp";
              }
              FUN_0040a380(pcVar21,0);
            }
            in_ECX[0xcd] = in_ECX[0xcf];
            in_ECX[0xce] = in_ECX[0xd0];
            in_ECX[0xd8] = (int)DAT_00c7b640;
            in_ECX[0xd9] = (int)DAT_00c7b644;
            local_30 = (int *)0xcd;
            FUN_00956780();
            FUN_0092dc30(local_30,0x3f800000,2,0,0x3f800000,0);
            in_ECX[0x353] = -2;
          }
          else {
            in_ECX[0x353] = 0x1e;
          }
        }
      }
    }
    else {
      if (((((char)in_ECX[100] != '\0') || (in_ECX[0x353] < -1)) ||
          (cVar3 = FUN_00813360(in_ECX + 0xcf,0xc2c80000), cVar3 == '\0')) &&
         (cVar3 = FUN_00612af0(), cVar3 == '\0')) {
        in_ECX[0x61] = 0;
        uVar8 = FUN_00812c90(local_20 + 0xcf);
        FUN_00431310(local_20[0x104]);
        FUN_00813b30(uVar8,1,local_80);
        local_20[0xd8] = (int)((float)local_20[0xd8] * 0.5);
        local_20[0xd9] = (int)((float)local_20[0xd9] * 0.5);
        local_20[0x353] = local_20[0x353] + -1;
        in_ECX = local_20;
        if (local_20[0x353] < -10) {
          local_20[0x353] = 0x1e;
        }
      }
      in_ECX[0x62] = (in_ECX[0xb] == 0x68) + 3;
    }
LAB_00618228:
    if (local_11 == '\0') {
      ExceptionList = local_10;
      return;
    }
    FUN_00612bb0();
    iVar4 = FUN_00612b50();
    if (iVar4 != 0) {
      ExceptionList = local_10;
      return;
    }
    in_ECX[0x353] = 0x1e;
    ExceptionList = local_10;
    return;
  }
  FUN_00612bb0();
  iVar4 = in_ECX[0xb];
  if (iVar4 == 0x82) {
    if (4.0 < (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9])
    {
      iVar4 = FUN_006ac8d0();
      if (iVar4 == 3) {
        FUN_0040a380("FloatDown",0);
      }
      else if (iVar4 == 1) {
        FUN_0040a380("FloatUp",0);
      }
      else {
        FUN_0040a380("FloatSide",0);
        bVar15 = iVar4 == 0;
LAB_006185e8:
        *(bool *)(in_ECX + 0x52) = bVar15;
      }
    }
  }
  else if (iVar4 == 0xe8) {
    iVar4 = (*DAT_00c71678 + 1) * 100;
    if (0x4b0 < iVar4) {
      iVar4 = 0x4b0;
    }
    if ((((*(byte *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) & 1) == 0) ||
        ((char)DAT_00c71678[0x623e] != '\0')) ||
       ((in_ECX[0x35f] < iVar4 ||
        (400.0 <= (float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                  (float)in_ECX[0xd9] * (float)in_ECX[0xd9])))) {
      if (((in_ECX[0x1f] == 0) || (*(char *)(in_ECX[0x1f] + 0x34) != '\0')) ||
         ((char)in_ECX[0x23] == '\0')) {
        uVar7 = *DAT_00c71678 * 200;
        local_34 = (int *)0x0;
        local_28 = (int *)0x3;
        if (0x4b0 < (int)uVar7) {
          uVar7 = 0x4b0;
        }
        local_30 = (int *)(in_ECX[0x35f] / (int)(uVar7 >> 2));
        ppiVar13 = &local_34;
        if (-1 < (int)local_30) {
          ppiVar13 = &local_30;
        }
        ppiVar11 = &local_28;
        if ((int)*ppiVar13 < 4) {
          ppiVar11 = ppiVar13;
        }
        FUN_0040a380((&PTR_DAT_00b648e0)[(int)*ppiVar11],0);
      }
    }
    else {
      iVar4 = DAT_00c71678[0x60c1];
      if (((((iVar4 != -0x14) && (iVar4 != -0x12)) && (iVar4 != -0xd)) &&
          ((iVar4 != -4 && (iVar4 != -6)))) && (iVar4 != -0x13)) {
        FUN_0040a380(&DAT_00b1de50,0);
        cVar3 = FUN_0040b030("Shoot");
        if (cVar3 != '\0') {
          FUN_00813520(local_2c,in_ECX + 0xcf,0,0,0,1);
          in_ECX[0x35f] = 0;
          local_30 = (int *)0x10c;
          FUN_00956780();
          FUN_0092dc30(local_30,0x3f800000,2,0,0x3f800000,0);
          piVar5 = DAT_00c71678;
          if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
             (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
            local_8 = 4;
            FUN_006ef590();
            _atexit(FUN_00b15b30);
            local_8 = 0xffffffff;
            FUN_00aef253(&DAT_00c8108c);
          }
          puVar10 = &DAT_00c810d4;
          if ((uint)piVar5[0x60c3] < 3) {
            puVar10 = (uint *)(piVar5 + 0x5e9a);
          }
          *puVar10 = *puVar10 | 0x20000;
          FUN_005b17c0(0x2a9);
          uVar8 = FUN_007e90f0();
          FUN_00428b20(1000,0xa1,local_2c,&DAT_00c7b640,0,0x3d4,uVar8);
          piVar5 = DAT_00c71678;
          in_ECX[0xc] = 1;
          *(undefined1 *)(piVar5 + 0x623e) = 1;
        }
      }
    }
    if ((in_ECX[0x353] < 1) && (cVar3 = FUN_00a10630(&DAT_00c7b640), cVar3 != '\0')) {
      local_1c = *extraout_ECX;
      local_18 = (int *)extraout_ECX[1];
      local_24 = (int *)0x0;
    }
  }
  else if (((iVar4 == 0xd5) || (iVar4 == 0xd6)) || (iVar4 == 0xdf)) {
    FUN_0040a380(&DAT_00b1bc54,0);
    fVar17 = (float)in_ECX[0xd8];
    FUN_0058e210();
    if (in_XMM0._0_8_ != 0.0) {
      bVar15 = fVar17 < 0.0;
      goto LAB_006185e8;
    }
  }
  else {
    cVar3 = FUN_0040a4d0("Float");
    if (cVar3 == '\0') {
      FUN_0040a380("Float",0);
    }
  }
  if (0 < in_ECX[0x353]) {
    in_ECX[0x353] = in_ECX[0x353] + -1;
  }
  if (local_11 != '\0') {
    in_ECX[0x353] = 0;
  }
  if (((local_24 != (int *)0xffffffff) && (iVar4 = in_ECX[0xb], iVar4 != 0xd5)) && (iVar4 != 0xd6))
  {
    if (iVar4 != 0x82) {
      *(bool *)(in_ECX + 0x52) = local_24 == (int *)0x0;
    }
    local_12 = '\x01';
    if (iVar4 == 0x3b) {
      FUN_0041af60(local_58,3,0x3b,0xffffffff,1,0);
      piVar5 = (int *)0x0;
      local_8 = 5;
      if (local_4c != (int *)0x0) {
        do {
          iVar4 = __RTDynamicCast(*(undefined4 *)(local_54 + (int)piVar5 * 4),0,
                                  &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0);
          if (((*(char *)(iVar4 + 0x172) != '\0') && (*(int *)(iVar4 + 0xd4c) < 0)) &&
             (*(int *)(iVar4 + 0x30) == 0)) {
            local_12 = '\0';
            break;
          }
          piVar5 = (int *)((int)piVar5 + 1);
        } while (piVar5 < local_4c);
      }
      if (local_58[0] == '\0') {
        local_8 = 6;
        FUN_00a648b0(0,0);
      }
      local_8 = 0xffffffff;
    }
    cVar3 = local_12;
    if (in_ECX[0xb] == 0xe8) {
      if (((float)in_ECX[0xcd] == DAT_00c7b640) && ((float)in_ECX[0xce] == DAT_00c7b644)) {
        cVar3 = '\0';
      }
      else {
        if (0 < in_ECX[0x353]) goto LAB_00618988;
        in_ECX[0xcd] = (int)DAT_00c7b640;
        in_ECX[0xce] = (int)DAT_00c7b644;
        cVar3 = '\x01';
      }
    }
    if ((in_ECX[0x353] < 1) && (cVar3 != '\0')) {
      iVar4 = in_ECX[0xb];
      local_30 = (int *)0x41200000;
      if (iVar4 == 0x68) {
        local_30 = (int *)0x40400000;
      }
      else if (iVar4 == 0xdf) {
        local_30 = (int *)0x41880000;
      }
      in_ECX[0x353] = -1;
      if (local_11 == '\0') {
        if ((iVar4 == 0x82) || (iVar14 = 4, iVar4 == 0xdf)) {
          iVar14 = 3;
        }
      }
      else {
        iVar14 = 0;
      }
      in_ECX[0x61] = iVar14;
      pfVar9 = (float *)(in_ECX + 0xd8);
      fVar20 = local_1c * (float)local_30;
      *pfVar9 = fVar20;
      in_ECX[0xd9] = (int)((float)local_18 * (float)local_30);
      fVar17 = *(float *)(in_ECX[0x104] + 0x360);
      fVar18 = *(float *)(in_ECX[0x104] + 0x364);
      if ((local_24 == (int *)0x0) || (local_24 == (int *)0x2)) {
        fVar17 = 0.0;
      }
      else {
        fVar18 = 0.0;
      }
      if (in_ECX[0xb] == 0x68) {
        fVar18 = fVar18 * 0.2;
        fVar20 = fVar17 * 0.2 + fVar17 * 0.2 + fVar20;
        *pfVar9 = fVar20;
      }
      else {
        fVar18 = fVar18 * 0.6;
        fVar20 = fVar17 * 0.6 + fVar17 * 0.6 + fVar20;
        *pfVar9 = fVar20;
      }
      fVar17 = fVar18 + fVar18 + (float)local_18 * (float)local_30;
      in_ECX[0xd9] = (int)fVar17;
      if (fVar17 * fVar17 + fVar20 * fVar20 < (float)local_30 * (float)local_30) {
        pfVar12 = (float *)FUN_00a10030(local_48);
        fVar17 = pfVar12[1];
        *pfVar9 = (float)local_30 * *pfVar12;
        in_ECX[0xd9] = (int)((float)local_30 * fVar17);
      }
      iVar4 = in_ECX[0xb];
      in_ECX[0xdb] = 0x3f800000;
      if (iVar4 == 0x82) {
        if (in_ECX[0xf1] != 0) {
          local_34 = in_ECX + 0xf1;
          FUN_004cf210(&local_34);
          iVar4 = in_ECX[0xb];
        }
        in_ECX[0xf1] = 0;
      }
      if (iVar4 == 0x68) {
        local_30 = (int *)0x343;
        FUN_00956780();
        FUN_0092dc30(local_30,0x3f800000,0x1c2,0,0x3f800000,0);
        iVar4 = in_ECX[0xb];
      }
      if (iVar4 == 3) {
        local_30 = (int *)0x351;
        FUN_00956780();
        FUN_0092dc30(local_30,0x3f800000,0x1c2,0,0x3f800000,0);
      }
    }
  }
LAB_00618988:
  iVar4 = 0;
  if (in_ECX[0xb] == 0x82) {
    iVar4 = 4;
  }
  in_ECX[0x62] = iVar4;
  ExceptionList = local_10;
  return;
}

