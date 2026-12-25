/* Static decompiler output; not original source. Address 0x00647320 */

void FUN_00647320(void)

{
  code *pcVar1;
  void *pvVar2;
  char cVar3;
  int iVar4;
  float **ppfVar5;
  float *pfVar6;
  uint uVar7;
  int *piVar8;
  int *in_ECX;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined1 local_90 [40];
  char local_68 [4];
  int local_64;
  float local_5c;
  int local_58;
  int *local_54 [3];
  float local_48;
  float local_44;
  char local_40 [4];
  int local_3c;
  float local_38;
  float local_34;
  int local_30;
  float *local_2c;
  undefined1 local_28 [4];
  float *local_24;
  float local_20;
  undefined1 local_1c [4];
  float *local_18;
  float *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af717d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_54[0] = in_ECX;
  local_30 = __RTDynamicCast(in_ECX[0x3b8],0,
                             &IsaacRepentancePlus::Entity_Familiar::ExtraData::RTTI_Type_Descriptor,
                             &IsaacRepentancePlus::AbyssLocustData::RTTI_Type_Descriptor,0,
                             DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  in_ECX[0x5a] = in_ECX[0x5a] | 0x44000000;
  iVar4 = in_ECX[0x362];
  in_ECX[0x5b] = in_ECX[0x5b];
  if (iVar4 < 1) {
    local_20 = (float)FUN_006470f0();
    if (in_ECX[0x353] < 0) {
      in_ECX[0x362] = -1;
      FUN_0064a2d0();
      fVar14 = 0.8;
      local_2c = (float *)0x4e6e6b28;
      if (in_ECX[0x353] == -1) {
        piVar8 = (int *)FUN_00417170(&DAT_00c34ba0);
        if ((*piVar8 != 0 || piVar8[1] != 0) || (piVar8[2] != 0 || piVar8[3] != 0)) {
          if (in_ECX[0xf1] == 0) {
            cVar3 = FUN_006ac710(4,in_ECX[8]);
            if (cVar3 != '\0') {
              local_48 = (float)in_ECX[0xd8] * 5.0 + (float)in_ECX[0xcf];
              local_14 = (float *)0x4e6e6b28;
              local_24 = (float *)0x0;
              local_44 = (float)in_ECX[0xd9] * 5.0 + (float)in_ECX[0xd0];
              FUN_0041a790(local_68,&local_48,8);
              fVar14 = 0.0;
              local_8 = 0;
              pfVar6 = (float *)0.0;
              if (local_5c != 0.0) {
                do {
                  fVar12 = *(float *)(local_64 + (int)fVar14 * 4);
                  cVar3 = FUN_006ac560(0);
                  if ((((cVar3 != '\0') && ((*(uint *)((int)fVar12 + 0x168) & 0x20000010) == 0)) &&
                      (cVar3 = FUN_00431640(fVar12), cVar3 == '\0')) &&
                     (uVar7 = FUN_006eef60(), (uVar7 & 1) != 0)) {
                    if (in_ECX[0x61] == 4) {
                      local_34 = *(float *)((int)fVar12 + 0x340);
                      local_38 = *(float *)((int)fVar12 + 0x33c);
                      cVar3 = FUN_007f0df0(in_ECX + 0xcf,&local_38,3,0,0,0,0);
                      if (cVar3 == '\0') goto LAB_00647c73;
                    }
                    fVar13 = *(float *)((int)fVar12 + 0x33c) -
                             ((float)in_ECX[0xd8] * 5.0 + (float)in_ECX[0xcf]);
                    fVar15 = *(float *)((int)fVar12 + 0x340) -
                             ((float)in_ECX[0xd9] * 5.0 + (float)in_ECX[0xd0]);
                    pfVar6 = (float *)(fVar15 * fVar15 + fVar13 * fVar13);
                    FUN_00435a50();
                    local_18 = pfVar6;
                    iVar4 = FUN_006eef60();
                    pfVar6 = (float *)((float)((double)iVar4 +
                                              (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                                       2.3283064e-10 * 128.0 + (float)local_18);
                    cVar3 = FUN_00431640(fVar12);
                    if (cVar3 != '\0') {
                      pfVar6 = (float *)((float)pfVar6 + 1000.0);
                    }
                    if ((float)pfVar6 < (float)local_14) {
                      local_24 = (float *)fVar12;
                      local_14 = pfVar6;
                    }
                  }
LAB_00647c73:
                  fVar14 = (float)((int)fVar14 + 1);
                  pfVar6 = local_24;
                } while ((uint)fVar14 < (uint)local_5c);
              }
              pfVar10 = (float *)(in_ECX + 0xf1);
              if (in_ECX[0xf1] != 0) {
                local_18 = pfVar10;
                FUN_004cf210(&local_18);
              }
              *pfVar10 = (float)pfVar6;
              if (pfVar6 != (float *)0x0) {
                FUN_004cdcf0(pfVar10);
              }
              local_8 = 0xffffffff;
              if (local_68[0] == '\0') {
                local_8 = 1;
                FUN_00a648b0(0,0);
                local_8 = 0xffffffff;
              }
            }
            fVar14 = 0.8;
          }
          iVar4 = in_ECX[0xf1];
          if (iVar4 != 0) {
            local_34 = (float)in_ECX[0xd0] - *(float *)(iVar4 + 0x340);
            local_38 = (float)in_ECX[0xcf] - *(float *)(iVar4 + 0x33c);
            local_18 = (float *)((float)in_ECX[0xd8] * fVar14);
            local_14 = (float *)((float)in_ECX[0xd9] * fVar14);
            pfVar6 = (float *)FUN_00a10030(&local_48);
            fVar14 = (float)in_ECX[0xe7] * *pfVar6;
            fVar12 = (float)in_ECX[0xe7] * pfVar6[1];
            local_38 = (float)local_18 - (fVar14 + fVar14);
            local_34 = (float)local_14 - (fVar12 + fVar12);
            fVar14 = (float)in_ECX[0xd9] * (float)in_ECX[0xd9] +
                     (float)in_ECX[0xd8] * (float)in_ECX[0xd8];
            FUN_00435a50();
            piVar8 = (int *)FUN_00a10100(local_28,fVar14);
            in_ECX[0xd8] = *piVar8;
            in_ECX[0xd9] = piVar8[1];
          }
        }
        if ((*(uint *)(local_30 + 0x18) & 0x40000) != 0) {
          FUN_0041a790(local_40,in_ECX + 0xcf,0x10);
          local_8 = 2;
          fVar12 = 0.0;
          iVar4 = DAT_00c79c64;
          fVar14 = local_34;
          if (local_34 != 0.0) {
            do {
              piVar8 = *(int **)(local_3c + (int)fVar12 * 4);
              if (((piVar8 != (int *)0x0) && (piVar8[10] == 5)) &&
                 ((((iVar9 = piVar8[0xb], iVar9 == 10 || ((iVar9 == 0x14 || (iVar9 == 0x5a)))) ||
                   (((iVar9 == 0x28 || (((iVar9 == 0x1e || (iVar9 == 0x46)) || (iVar9 == 300)))) ||
                    (((iVar9 == 0x15e || (iVar9 == 0x45)) || ((iVar9 == 0x29 || (iVar9 == 0x2a))))))
                   )) && (piVar8[0x14d] == 0)))) {
                DAT_00c79c64 = iVar4 + 1;
                (**(code **)(*in_ECX + 0x5c))(piVar8,1);
                (**(code **)(*piVar8 + 0x5c))();
                iVar4 = DAT_00c79c64 + -1;
                fVar14 = local_34;
                DAT_00c79c64 = iVar4;
              }
              fVar12 = (float)((int)fVar12 + 1);
            } while ((uint)fVar12 < (uint)fVar14);
          }
          local_8 = 0xffffffff;
          if (local_40[0] == '\0') {
            local_8 = 3;
            FUN_00a648b0(0,0);
            local_8 = 0xffffffff;
          }
        }
      }
      if ((char)in_ECX[100] == '\0') {
LAB_00647f5f:
        if (in_ECX[0xc] == 6) {
          fVar14 = *(float *)(in_ECX[0x104] + 0x340) - (float)in_ECX[0xd0];
          fVar12 = *(float *)(in_ECX[0x104] + 0x33c) - (float)in_ECX[0xcf];
          fVar14 = fVar14 * fVar14 + fVar12 * fVar12;
          FUN_00435a50();
          if (100.0 < fVar14) goto LAB_00647fb2;
        }
        if (in_ECX[0x353] < -1) goto LAB_00647fb2;
      }
      else {
        local_14 = (float *)in_ECX[0x65];
        local_18 = (float *)in_ECX[0x66];
        fVar14 = (float)local_14 * (float)local_14 + (float)local_18 * (float)local_18;
        FUN_00435a50();
        pfVar10 = local_14;
        pfVar6 = local_18;
        if (0.0 < fVar14) {
          pfVar10 = (float *)((float)in_ECX[0x65] * (1.0 / fVar14));
          pfVar6 = (float *)((float)in_ECX[0x66] * (1.0 / fVar14));
        }
        if ((float)pfVar6 * (float)in_ECX[0x68] + (float)pfVar10 * (float)in_ECX[0x67] <= 0.3)
        goto LAB_00647f5f;
LAB_00647fb2:
        in_ECX[0x61] = 0;
        local_18 = *(float **)(DAT_00c71678 + 0x18300);
        iVar9 = (int)(((float)in_ECX[0xcf] - 40.0) / 40.0 + 0.5);
        iVar4 = (int)(((float)in_ECX[0xd0] - 120.0) / 40.0 + 0.5);
        if (((iVar9 < 0) || ((int)local_18[3] <= iVar9)) ||
           ((iVar4 < 0 || ((int)local_18[4] <= iVar4)))) {
          FUN_00431310(in_ECX[0x104]);
        }
        else {
          uVar7 = (int)local_18[3] * iVar4 + iVar9;
          FUN_00431310(in_ECX[0x104]);
          if ((uVar7 < 0x1c0) && ((int *)local_18[uVar7 + 9] != (int *)0x0)) {
            (**(code **)(*(int *)local_18[uVar7 + 9] + 0x10))(1,local_90);
          }
        }
        if (((float)in_ECX[0xcd] == DAT_00c7b640) && ((float)in_ECX[0xce] == DAT_00c7b644)) {
          pfVar6 = (float *)(local_30 + 0x4c);
          if (*pfVar6 != 0.0) {
            uVar16 = FUN_00435c70();
            (*(code *)((ulonglong)uVar16 >> 0x20))((int)uVar16);
            if (*pfVar6 != 0.0) {
              local_18 = pfVar6;
              FUN_004cf210(&local_18);
              *pfVar6 = 0.0;
            }
          }
          in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.8);
          in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.8);
          in_ECX[0x353] = in_ECX[0x353] + -1;
          if (in_ECX[0x353] < -10) {
            in_ECX[0x353] = 0x1e;
            in_ECX[0xcd] = (int)DAT_00c7b640;
            in_ECX[0xce] = (int)DAT_00c7b644;
            FUN_0064a830();
          }
        }
        else {
          iVar4 = in_ECX[0xf1];
          pfVar6 = (float *)(in_ECX + 0xf1);
          if (iVar4 != 0) {
            iVar9 = *(int *)(iVar4 + 0x340);
            in_ECX[0xcd] = *(int *)(iVar4 + 0x33c);
            in_ECX[0xce] = iVar9;
          }
          if ((*(int *)(in_ECX[0x104] + 0x162c) == -1) || (in_ECX[0x353] < -0xf)) {
            in_ECX[0xcd] = (int)DAT_00c7b640;
            in_ECX[0xce] = (int)DAT_00c7b644;
          }
          else {
            in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.86);
            in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.86);
            if (-0x10 < in_ECX[0x353]) {
              in_ECX[0x353] = in_ECX[0x353] + -1;
            }
            if (*pfVar6 == 0.0) {
LAB_0064821e:
              uVar7 = FUN_006eef60();
              if ((float)(uVar7 & 1) == 0.0) {
                local_24 = (float *)(uVar7 & 1);
                FUN_0041a790(local_68,in_ECX + 0xcf,8);
                fVar14 = 0.0;
                local_8 = 4;
                if (local_5c != 0.0) {
                  do {
                    fVar12 = *(float *)(local_64 + (int)fVar14 * 4);
                    cVar3 = FUN_006ac560(0);
                    if ((cVar3 != '\0') && ((*(uint *)((int)fVar12 + 0x168) & 0x20000010) == 0)) {
                      fVar15 = *(float *)((int)fVar12 + 0x340) - (float)in_ECX[0xd0];
                      fVar13 = *(float *)((int)fVar12 + 0x33c) - (float)in_ECX[0xcf];
                      pfVar6 = (float *)(fVar15 * fVar15 + fVar13 * fVar13);
                      FUN_00435a50();
                      local_18 = pfVar6;
                      iVar4 = FUN_006eef60();
                      pfVar6 = (float *)((float)((double)iVar4 +
                                                (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                                         2.3283064e-10 * 128.0 + (float)local_18);
                      if ((float)pfVar6 < (float)local_2c) {
                        local_2c = pfVar6;
                        local_24 = (float *)fVar12;
                      }
                    }
                    fVar14 = (float)((int)fVar14 + 1);
                  } while ((uint)fVar14 < (uint)local_5c);
                  pfVar6 = (float *)(in_ECX + 0xf1);
                  if (local_24 != (float *)0x0) {
                    if (*pfVar6 != 0.0) {
                      local_18 = pfVar6;
                      FUN_004cf210(&local_18);
                    }
                    *pfVar6 = (float)local_24;
                    FUN_004cdcf0(pfVar6);
                  }
                }
                local_8 = 0xffffffff;
                FUN_004175b0();
              }
            }
            else if (*(char *)((int)*pfVar6 + 0x173) != '\0') {
              local_18 = pfVar6;
              FUN_004cf210(&local_18);
              *pfVar6 = 0.0;
              goto LAB_0064821e;
            }
            if (in_ECX[0xf1] != 0) {
              in_ECX[0x353] = -2;
            }
            pfVar6 = (float *)FUN_0067f070(&local_48);
            local_38 = ((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) * 0.02 + *pfVar6;
            local_34 = ((float)in_ECX[0xce] - (float)in_ECX[0xd0]) * 0.02 + pfVar6[1];
            pfVar6 = (float *)FUN_00a10030(local_1c);
            iVar4 = FUN_006eef60();
            fVar12 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                     2.3283064e-10 * 1.5 + 0.5;
            fVar14 = *pfVar6;
            in_ECX[0xd9] = (int)(fVar12 * pfVar6[1] * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
            in_ECX[0xd8] = (int)(fVar12 * fVar14 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
          }
        }
      }
      piVar8 = (int *)FUN_00417170(&DAT_00c34920);
      fVar14 = local_20;
      if ((*piVar8 != 0 || piVar8[1] != 0) || (piVar8[2] != 0 || piVar8[3] != 0)) {
        piVar8 = (int *)FUN_00417170(&DAT_00c34920);
        if ((*piVar8 == 0 && piVar8[1] == 0) && (piVar8[2] == 0 && piVar8[3] == 0)) {
          pfVar6 = *(float **)((int)fVar14 + 0x68);
          if (pfVar6 != *(float **)((int)fVar14 + 0x6c)) {
            do {
              piVar8 = (int *)FUN_00417170(&DAT_00c34920);
              if ((((*piVar8 != 0 || piVar8[1] != 0) || (piVar8[2] != 0 || piVar8[3] != 0)) &&
                  (*pfVar6 != 0.0)) &&
                 (iVar4 = FUN_006eef60(),
                 (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10
                 < *pfVar6)) goto LAB_0064851e;
              pfVar6 = pfVar6 + 0x1a;
            } while (pfVar6 != *(float **)((int)fVar14 + 0x6c));
          }
        }
        else {
LAB_0064851e:
          FUN_0041a790(local_68,in_ECX + 0xcf,0xffffffff);
          local_8 = 5;
          local_20 = 0.0;
          if (local_5c != 0.0) {
            do {
              piVar8 = *(int **)(local_64 + (int)local_20 * 4);
              cVar3 = FUN_006ac560(0);
              if ((cVar3 != '\0') &&
                 ((in_ECX[0xf2] == 0 || (cVar3 = FUN_006a8fa0(piVar8), cVar3 == '\0')))) {
                fVar14 = (float)piVar8[0xdc] + (float)in_ECX[0xdc];
                fVar12 = (float)in_ECX[0xdc] * 4.0 + (float)piVar8[0xdc];
                fVar15 = ((float)in_ECX[0xd0] - (float)piVar8[0xd0]) *
                         ((float)in_ECX[0xd0] - (float)piVar8[0xd0]) +
                         ((float)in_ECX[0xcf] - (float)piVar8[0xcf]) *
                         ((float)in_ECX[0xcf] - (float)piVar8[0xcf]);
                if ((fVar14 * fVar14 < fVar15) && (fVar15 < fVar12 * fVar12)) {
                  pcVar1 = *(code **)(*piVar8 + 0x20);
                  FUN_00431310(in_ECX);
                  (*pcVar1)(0x40000000,0,0,local_90,0x1e);
                }
              }
              local_20 = (float)((int)local_20 + 1);
            } while ((uint)local_20 < (uint)local_5c);
          }
          local_8 = 0xffffffff;
          if (local_68[0] == '\0') {
            local_8 = 6;
            FUN_00a648b0(0,0);
            local_8 = 0xffffffff;
          }
        }
      }
      if ((*(uint *)(local_30 + 0x18) & 0x200) != 0) {
        local_18 = (float *)(in_ECX + 0xcf);
        FUN_0041a790(local_40,local_18,2);
        pfVar6 = local_18;
        iVar4 = 0;
        local_8 = 7;
        if (0 < (int)local_34) {
          do {
            iVar9 = *(int *)(local_3c + iVar4 * 4);
            local_2c = (float *)(*(float *)(iVar9 + 0x340) - pfVar6[1]);
            local_20 = *(float *)(iVar9 + 0x33c) - *pfVar6;
            pfVar10 = (float *)((float)local_2c * (float)local_2c + local_20 * local_20);
            local_14 = pfVar10;
            FUN_00435a50();
            local_24 = *(float **)(iVar9 + 0x360);
            local_44 = *(float *)(iVar9 + 0x364);
            local_18 = pfVar10;
            iVar9 = FUN_006eef60();
            local_18 = (float *)((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)])
                                 * 2.3283064e-10 * (80.0 - (float)local_18) * 0.1 + 0.05);
            pfVar11 = local_14;
            FUN_00435a50();
            fVar14 = local_20;
            pfVar10 = local_2c;
            if (0.0 < (float)pfVar11) {
              fVar14 = ((float)local_18 / (float)pfVar11) * local_20;
              pfVar10 = (float *)(((float)local_18 / (float)pfVar11) * (float)local_2c);
            }
            iVar9 = *(int *)(local_3c + iVar4 * 4);
            iVar4 = iVar4 + 1;
            *(float *)(iVar9 + 0x360) = (float)local_24 + fVar14;
            *(float *)(iVar9 + 0x364) = local_44 + (float)pfVar10;
            in_ECX = local_54[0];
          } while (iVar4 < (int)local_34);
        }
        local_8 = 0xffffffff;
        if (local_40[0] == '\0') {
          local_8 = 8;
          FUN_00a648b0(0,0);
          local_8 = 0xffffffff;
        }
      }
      in_ECX[0x61] = 3;
      in_ECX[0x62] = 4;
      goto LAB_0064881f;
    }
    if (iVar4 == -1) {
      fVar14 = (float)in_ECX[0xd0] - *(float *)(in_ECX[0x104] + 0x340);
      fVar12 = (float)in_ECX[0xcf] - *(float *)(in_ECX[0x104] + 0x33c);
      fVar14 = fVar14 * fVar14 + fVar12 * fVar12;
      FUN_00435a50();
      if (fVar14 < 100.0) {
        in_ECX[0x362] = 0;
        goto LAB_0064745f;
      }
LAB_006475f0:
      local_24 = (float *)(*(float *)(in_ECX[0x104] + 0x340) - (float)in_ECX[0xd0]);
      local_14 = (float *)(*(float *)(in_ECX[0x104] + 0x33c) - (float)in_ECX[0xcf]);
      fVar14 = (float)local_24 * (float)local_24 + (float)local_14 * (float)local_14;
      FUN_00435a50();
      if (fVar14 < 0.1) {
        fVar14 = 0.0;
      }
      else {
        local_2c = (float *)0x40c00000;
        local_18 = (float *)(fVar14 * 0.15);
        ppfVar5 = &local_18;
        if (6.0 <= fVar14 * 0.15) {
          ppfVar5 = &local_2c;
        }
        fVar14 = (float)*ppfVar5 / fVar14;
      }
      in_ECX[0xd8] = (int)((float)local_14 * fVar14 + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((float)local_24 * fVar14 + (float)in_ECX[0xd9]);
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    }
    else {
      if (iVar4 != 0) goto LAB_006475f0;
LAB_0064745f:
      in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.86);
      in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.86);
      iVar4 = FUN_006eef60();
      fVar14 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      pfVar10 = (float *)(fVar14 + fVar14);
      local_2c = pfVar10;
      FUN_0041d520();
      local_14 = (float *)((*(float *)(in_ECX[0x104] + 0x33c) - (float)in_ECX[0xcf]) * 0.02);
      local_18 = (float *)((*(float *)(in_ECX[0x104] + 0x340) - (float)in_ECX[0xd0]) * 0.02);
      pfVar6 = local_2c;
      local_24 = pfVar10;
      FUN_0041d540();
      local_14 = (float *)((float)pfVar6 + (float)local_14);
      local_24 = (float *)((float)local_24 + (float)local_18);
      fVar14 = (float)local_14 * (float)local_14 + (float)local_24 * (float)local_24;
      FUN_00435a50();
      if (0.0 < fVar14) {
        local_14 = (float *)((1.0 / fVar14) * (float)local_14);
        local_24 = (float *)((float)local_24 * (1.0 / fVar14));
      }
      iVar4 = FUN_006eef60();
      fVar14 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
               1.5 + 0.5;
      in_ECX[0xd8] = (int)((float)local_14 * fVar14 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((float)local_24 * fVar14 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
    }
    iVar4 = in_ECX[0x353];
    if (iVar4 < 1) {
LAB_006476de:
      if ((iVar4 == 0) && (*(int *)(in_ECX[0x104] + 0x162c) != -1)) {
        FUN_0067f1d0();
        cVar3 = FUN_006146e0(&local_48,local_54,0);
        local_18 = (float *)(*(float *)((int)local_20 + 0x74) * 10.0);
        FUN_00812f50(&local_58,in_ECX + 0xcf,0x40a00000,0x40a00000,0x40a00000);
        in_ECX[0xcf] = local_58;
        in_ECX[0xd0] = (int)local_54[0];
        in_ECX[0xdb] = 0x3f800000;
        in_ECX[0xd8] = (int)(local_48 * (float)local_18);
        in_ECX[0xd9] = (int)(local_44 * (float)local_18);
        *(undefined4 *)(local_30 + 0x3c) = 0xffffffff;
        if (cVar3 == '\0') {
          local_20 = *(float *)(in_ECX[0x104] + 0x360) * 0.6;
          fVar14 = *(float *)(in_ECX[0x104] + 0x364) * 0.6;
          local_20 = local_20 + local_20;
          local_18 = (float *)(fVar14 + fVar14);
          pfVar6 = (float *)FUN_00a10030(&local_38);
          pfVar10 = (float *)FUN_00a10030(&local_58);
          fVar12 = (float)local_18 * pfVar10[1] + local_20 * *pfVar10;
          fVar15 = fVar12 * pfVar6[1];
          fVar12 = fVar12 * *pfVar6;
          fVar14 = local_20;
          pfVar6 = local_18;
          if (fVar12 * local_48 + fVar15 * local_44 < 0.0) {
            fVar14 = local_20 - fVar12;
            pfVar6 = (float *)((float)local_18 - fVar15);
          }
          in_ECX[0xd8] = (int)(fVar14 + (float)in_ECX[0xd8]);
          in_ECX[0xd9] = (int)((float)pfVar6 + (float)in_ECX[0xd9]);
        }
        pvVar2 = ThreadLocalStoragePointer;
        in_ECX[0x362] = -1;
        in_ECX[0x353] = -1;
        if ((*(int *)(*(int *)pvVar2 + 0xc) < DAT_00c7fff8) &&
           (FUN_00aef29d(&DAT_00c7fff8), DAT_00c7fff8 == -1)) {
          _atexit((_func_4879 *)&LAB_00b155a0);
          FUN_00aef253(&DAT_00c7fff8);
        }
        pfVar6 = DAT_00c7fffc;
        DAT_00c80000 = DAT_00c7fffc;
        local_18 = (float *)FUN_006470c0();
        local_14 = (float *)0x0;
        local_2c = *(float **)(DAT_00c71678 + 0x18300);
        if (local_2c[0x499] != 0.0) {
          do {
            fVar14 = *(float *)((int)local_2c[0x497] + (int)local_14 * 4);
            if (((((fVar14 != 0.0) && (*(int *)((int)fVar14 + 0x28) == 3)) &&
                 (local_20 = fVar14, *(int *)((int)fVar14 + 0x410) == in_ECX[0x104])) &&
                (*(int *)((int)fVar14 + 0x2c) == in_ECX[0xb])) &&
               ((iVar4 = FUN_006470f0(), ((uint)local_18[6] & 4) == 0 ||
                ((*(byte *)(iVar4 + 0x18) & 4) == 0)))) {
              if (pfVar6 == DAT_00c80004) {
                FUN_00428590(pfVar6,&local_20);
                pfVar6 = DAT_00c80000;
              }
              else {
                *pfVar6 = fVar14;
                DAT_00c80000 = DAT_00c80000 + 1;
                pfVar6 = DAT_00c80000;
              }
            }
            local_14 = (float *)((int)local_14 + 1);
          } while (local_14 < (float *)local_2c[0x499]);
          if (DAT_00c7fffc != pfVar6) {
            iVar4 = (int)pfVar6 - (int)DAT_00c7fffc >> 2;
            pfVar10 = (float *)(10 - (iVar4 - ((int)pfVar6 - (int)DAT_00c7fffc >> 0x1f) >> 1));
            local_14 = (float *)0x3;
            if (3 < (int)pfVar10) {
              local_14 = pfVar10;
            }
            uVar7 = 0;
            pfVar10 = DAT_00c7fffc;
            if (iVar4 != 0) {
              do {
                piVar8 = (int *)pfVar10[uVar7];
                if (((piVar8 != in_ECX) && (-1 < piVar8[0x353])) && (piVar8[0x353] < (int)local_14))
                {
                  piVar8[0x353] = (int)local_14;
                  pfVar10 = DAT_00c7fffc;
                  pfVar6 = DAT_00c80000;
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < (uint)((int)pfVar6 - (int)pfVar10 >> 2));
            }
          }
        }
        FUN_006489a0();
      }
    }
    else if (in_ECX[0x362] == 0) {
      iVar4 = iVar4 + -1;
      in_ECX[0x353] = iVar4;
      goto LAB_006476de;
    }
    in_ECX[0x61] = 0;
  }
  else {
    in_ECX[0x362] = iVar4 + -1;
    in_ECX[0x62] = 0;
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.96);
    if (iVar4 + -1 != 0) goto LAB_0064881f;
  }
  uVar7 = FUN_0060d8e0();
  in_ECX[0x62] = (uVar7 & 0xff) << 2;
LAB_0064881f:
  iVar4 = local_30;
  if (*(int **)(local_30 + 0x4c) != (int *)0x0) {
    local_54[0] = (int *)(*(float *)(in_ECX[0x104] + 0x340) - (float)in_ECX[0xd0]);
    local_44 = *(float *)(in_ECX[0x104] + 0x33c) - (float)in_ECX[0xcf];
    (**(code **)(**(int **)(local_30 + 0x4c) + 0x40))((float)in_ECX[0xe2] * 0.5);
    iVar9 = *(int *)(iVar4 + 0x4c);
    fVar14 = (float)in_ECX[0x3a] * 0.5 * DAT_00c37940;
    *(float *)(iVar9 + 0xe4) = (float)in_ECX[0x39] * 0.5 * DAT_00c3793c;
    *(float *)(iVar9 + 0xe8) = fVar14;
    fVar14 = (float)in_ECX[0x3a];
    iVar9 = *(int *)(iVar4 + 0x4c);
    fVar12 = (float)in_ECX[0xd4];
    *(float *)(iVar9 + 0x34c) = (float)in_ECX[0x39] * 0.0 + (float)in_ECX[0xd3];
    *(float *)(iVar9 + 0x350) = fVar12 - fVar14 * 24.0;
    FUN_00435a50();
    uVar7 = FUN_00aefca0();
    *(float *)(*(int *)(iVar4 + 0x4c) + 0x438) = (float)(int)((ulonglong)uVar7 % 0x168) + 0.0;
  }
  ExceptionList = local_10;
  return;
}

