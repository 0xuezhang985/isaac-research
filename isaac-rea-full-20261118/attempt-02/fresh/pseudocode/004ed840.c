/* Static decompiler output; not original source. Address 0x004ed840 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ed840(void)

{
  byte bVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  float *pfVar6;
  undefined4 uVar7;
  int *piVar8;
  int *in_ECX;
  byte *pbVar9;
  char *pcVar10;
  int extraout_ECX;
  int *piVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  bool bVar15;
  undefined1 *puVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  char local_144 [4];
  int local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  byte *local_128;
  float local_124;
  float local_120;
  byte *local_11c;
  undefined1 *local_118;
  byte *local_114;
  int *local_110;
  byte *local_10c;
  char local_105;
  byte *local_104;
  undefined1 *local_100;
  byte *local_fc [43];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3e46;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  pbVar13 = *(byte **)(DAT_00c71678 + 0x18300);
  local_114 = (byte *)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  local_105 = (in_ECX[0x5a] & 0x20000000U) != 0;
  local_104 = pbVar13;
  local_24 = uVar4;
  if (in_ECX[0xb] == 10) {
    puStack_20 = &stack0xfffffffc;
    switch(in_ECX[0x2d9]) {
    case 0:
      puStack_20 = &stack0xfffffffc;
      FUN_006c04b0(1);
      cVar3 = FUN_0040a5d0("Appear",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
      *(undefined1 *)(in_ECX + 0xec) = 1;
      in_ECX[0x5b] = in_ECX[0x5b] | 8;
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x11;
      in_ECX[0xcd] = in_ECX[0xcf];
      in_ECX[0xce] = in_ECX[0xd0];
      in_ECX[0x104] = 0x5a;
      in_ECX[0x2d9] = 3;
      in_ECX[0x62] = 0;
      ExceptionList = local_1c;
      return;
    case 3:
      puStack_20 = &stack0xfffffffc;
      FUN_0041a790(local_144,in_ECX + 0xcf,0xffffffff);
      fVar18 = 0.0;
      local_14 = 0;
      if (local_138 != 0.0) {
        do {
          iVar12 = *(int *)(local_140 + (int)fVar18 * 4);
          iVar14 = *(int *)(iVar12 + 0x28);
          if (((iVar14 == 1) || (iVar14 - 10U < 0x3de)) &&
             (cVar3 = FUN_006d7d60(iVar12), cVar3 != '\0')) {
            in_ECX[0x2d9] = 8;
            pbVar13 = (byte *)in_ECX[0x1f];
            if (pbVar13 == (byte *)0x0) goto LAB_004eda40;
            pbVar5 = pbVar13;
            if (0xf < *(uint *)(pbVar13 + 0x14)) {
              pbVar5 = *(byte **)pbVar13;
            }
            pbVar9 = &DAT_00b60954;
            goto LAB_004eda02;
          }
          fVar18 = (float)((int)fVar18 + 1);
        } while ((uint)fVar18 < (uint)local_138);
      }
      goto LAB_004eda5e;
    case 5:
      if ((in_ECX[0x1f] == 0) || (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x23] == '\0')) {
        puStack_20 = &stack0xfffffffc;
        (**(code **)(*in_ECX + 0x28))();
      }
      break;
    case 8:
      puStack_20 = &stack0xfffffffc;
      if ((in_ECX[0x1f] != 0) &&
         (puStack_20 = &stack0xfffffffc, cVar3 = FUN_0040add0(&DAT_00b1d3b0), cVar3 != '\0')) {
        FUN_006d6ba0(500,0x3f800000,2,0,0x3f800000);
        local_128 = (byte *)0x0;
        local_100 = (undefined1 *)0x4cbebc20;
        FUN_0041a790(local_144,in_ECX + 0xcf,0x28);
        local_14 = 2;
        local_120 = 0.0;
        if (local_138 == 0.0) {
          pbVar13 = (byte *)0x0;
        }
        else {
          do {
            pbVar13 = *(byte **)(local_140 + (int)local_120 * 4);
            cVar3 = FUN_006d7d60(pbVar13);
            if ((cVar3 != '\0') &&
               (puVar16 = (undefined1 *)
                          (((float)in_ECX[0xd0] - *(float *)(pbVar13 + 0x340)) *
                           ((float)in_ECX[0xd0] - *(float *)(pbVar13 + 0x340)) +
                          ((float)in_ECX[0xcf] - *(float *)(pbVar13 + 0x33c)) *
                          ((float)in_ECX[0xcf] - *(float *)(pbVar13 + 0x33c))),
               (float)puVar16 < (float)local_100)) {
              local_128 = pbVar13;
              local_100 = puVar16;
            }
            pbVar13 = local_128;
            local_120 = (float)((int)local_120 + 1);
          } while ((uint)local_120 < (uint)local_138);
          if (local_128 != (byte *)0x0) {
            if (in_ECX[0x2fb] != 0) {
              local_fc[0] = (byte *)(in_ECX + 0x2fb);
              FUN_004cf210(local_fc);
            }
            in_ECX[0x2fb] = (int)pbVar13;
            FUN_004cdcf0(in_ECX + 0x2fb);
          }
        }
        if (local_105 == '\0') {
          in_ECX[0x104] = 0x1e;
        }
        else {
          in_ECX[0x104] = 0x5a;
          if (pbVar13 != (byte *)0x0) {
            FUN_00431310(in_ECX);
            FUN_006ad3c0(&uStack_4c,0x5a,0);
          }
        }
        local_14 = 0xffffffff;
        if (local_144[0] == '\0') {
          local_14 = 3;
          goto LAB_004eda79;
        }
      }
    }
    goto switchD_004ed8e5_caseD_1;
  }
  switch(in_ECX[0x2d9]) {
  case 0:
    puStack_20 = &stack0xfffffffc;
    if (in_ECX[0xb] == 0) {
      puStack_20 = &stack0xfffffffc;
      FUN_004071f0(&DAT_00c34da4);
      iVar12 = FUN_0040b220(2);
      *(uint *)(iVar12 + 0x8c) = *(uint *)(iVar12 + 0x8c) | 1;
      iVar12 = FUN_0040b220(3);
      *(uint *)(iVar12 + 0x8c) = *(uint *)(iVar12 + 0x8c) | 1;
      iVar12 = FUN_0040b220(4);
      *(uint *)(iVar12 + 0x8c) = *(uint *)(iVar12 + 0x8c) | 1;
    }
    in_ECX[0x2d9] = 3;
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    uVar4 = FUN_006eef60();
    in_ECX[0x2e8] = uVar4 % 0x1e + 0x1e;
    in_ECX[0x2ec] = 0;
    iVar12 = FUN_006eef60();
    in_ECX[0x2ed] =
         (int)((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) * 2.3283064e-10
              * 360.0);
    break;
  case 3:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.75);
    local_fc[0] = (byte *)in_ECX[0x1f];
    if (local_fc[0] == (byte *)0x0) {
LAB_004ee10a:
      puStack_20 = &stack0xfffffffc;
      cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar5 = local_fc[0];
      if (0xf < *(uint *)(local_fc[0] + 0x14)) {
        pbVar5 = *(byte **)local_fc[0];
      }
      pbVar9 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar5;
        bVar15 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_004ee0e4:
          uVar4 = -(uint)bVar15 | 1;
          goto LAB_004ee0e9;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar15 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_004ee0e4;
        pbVar5 = pbVar5 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_004ee0e9:
      if ((uVar4 != 0) ||
         ((puStack_20 = &stack0xfffffffc, local_fc[0][0x34] != 0 &&
          (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x23] == '\0')))) goto LAB_004ee10a;
    }
    cVar3 = FUN_00417430(0x1000a00,0);
    local_130 = 0.0;
    if (cVar3 == '\0') {
      cVar3 = FUN_00a10630(&DAT_00c7b640);
      if (cVar3 != '\0') {
        in_ECX[0x2ec] = (int)((float)in_ECX[0x2ec] + (float)in_ECX[0xe7]);
        fVar18 = *(float *)(extraout_ECX + 4) - (float)in_ECX[0xd0];
        FUN_00499d60();
        local_fc[0] = (byte *)(fVar18 * 57.295776);
        FUN_006eef60();
        FUN_006eef60();
        fVar18 = (float)in_ECX[0x2ed];
        FUN_00682a50();
        in_ECX[0x2ed] = (int)fVar18;
        pbVar5 = (byte *)(fVar18 * 0.017453292);
        local_fc[0] = pbVar5;
        FUN_0041d520();
        local_128 = pbVar5;
        iVar12 = FUN_006eef60();
        local_120 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                    2.3283064e-10 * 1.7 + 0.7;
        pbVar5 = local_fc[0];
        FUN_0041d540();
        fVar18 = 100.0;
        in_ECX[0xd8] = (int)((float)pbVar5 * local_120 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)((float)local_128 * local_120 * (float)in_ECX[0xe7] +
                            (float)in_ECX[0xd9]);
        if (in_ECX[0xb] == 1) {
          fVar18 = 576.0;
        }
        if (((float)in_ECX[0xce] - (float)in_ECX[0xd0]) *
            ((float)in_ECX[0xce] - (float)in_ECX[0xd0]) +
            ((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) *
            ((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) < fVar18) {
          if (in_ECX[0xb] == 1) {
            if (in_ECX[0x2f0] == 1) {
              local_100 = (undefined1 *)FUN_006be840();
              cVar3 = FUN_006d7d60(local_100);
              if (cVar3 != '\0') {
                local_11c = (byte *)in_ECX[0xcf];
                local_118 = (undefined1 *)in_ECX[0xd0];
                cVar3 = FUN_00944a40(&local_11c);
                if (((cVar3 == '\0') ||
                    (30.0 <= ABS(*(float *)(local_100 + 0x340) - (float)in_ECX[0xd0]))) ||
                   (uVar4 = FUN_006eef60(), uVar4 % 3 != 0)) {
                  if (((float)in_ECX[0xd0] - *(float *)(local_100 + 0x340)) *
                      ((float)in_ECX[0xd0] - *(float *)(local_100 + 0x340)) +
                      ((float)in_ECX[0xcf] - *(float *)(local_100 + 0x33c)) *
                      ((float)in_ECX[0xcf] - *(float *)(local_100 + 0x33c)) < 10000.0) {
                    FUN_0040a380("Respawn",0);
                    in_ECX[0x2d9] = 0xd;
                    in_ECX[0xcd] = in_ECX[0xcf];
                    in_ECX[0xce] = in_ECX[0xd0];
                    in_ECX[0x2ec] = 0;
                    in_ECX[0x2ee] = 0;
                  }
                }
                else {
                  FUN_0040a380("Attack",0);
                  in_ECX[0x2d9] = 8;
                  in_ECX[0xcd] = in_ECX[0xcf];
                  in_ECX[0xce] = in_ECX[0xd0];
                  in_ECX[0x2ec] = 0;
                  *(bool *)(in_ECX + 0x52) =
                       *(float *)(local_100 + 0x33c) <= (float)in_ECX[0xcf] &&
                       (float)in_ECX[0xcf] != *(float *)(local_100 + 0x33c);
                  in_ECX[0x2ee] = 0;
                }
              }
            }
          }
          else {
            uVar7 = FUN_006be840();
            if (in_ECX[0x2f0] == 2) {
              FUN_0040a380("Respawn",0);
              in_ECX[0x2d9] = 0xd;
            }
            else {
              if (((in_ECX[0x2f0] != 1) || (in_ECX[0xf0] != 0)) ||
                 (cVar3 = FUN_006d7d60(uVar7), cVar3 == '\0')) goto LAB_004ee536;
              FUN_0040a380("Attack",0);
              in_ECX[0x2d9] = 8;
            }
            in_ECX[0xcd] = in_ECX[0xcf];
            in_ECX[0xce] = in_ECX[0xd0];
            in_ECX[0x2ec] = 0;
          }
        }
LAB_004ee536:
        if ((in_ECX[0x2d9] == 3) &&
           ((60.0 < (float)in_ECX[0x2ec] ||
            ((((in_ECX[0xb] == 0 && (in_ECX[0x2f0] == 1)) &&
              ((in_ECX[0xf0] != 0 && (uVar4 = FUN_006eef60(), uVar4 % 10 == 0)))) ||
             ((((in_ECX[0xb] == 1 && (in_ECX[0x2f0] == 1)) && (0 < in_ECX[0x2e8])) &&
              (uVar4 = FUN_006eef60(), uVar4 % 10 == 0)))))))) {
          in_ECX[0x2f0] = 0;
          in_ECX[0x2ec] = 0;
        }
      }
    }
    else {
      FUN_007e6300(0);
    }
    if ((in_ECX[0x2f0] != 0) || (cVar3 = FUN_00417430(0x1000a00,0), cVar3 != '\0')) break;
    local_fc[0] = (byte *)0x4cbebc20;
    if (in_ECX[0x2e8] < 1) {
      if (in_ECX[0xb] == 1) {
        iVar12 = FUN_006be840();
        local_11c = (byte *)(*(float *)(iVar12 + 0x360) * 15.0 + *(float *)(iVar12 + 0x33c));
        local_118 = (undefined1 *)(*(float *)(iVar12 + 0x364) * 15.0 + *(float *)(iVar12 + 0x340));
        in_ECX[0x2f0] = 1;
        FUN_00812f50(&local_110,&local_11c,0x42700000,0x42700000,0x42700000);
        in_ECX[0xcd] = (int)local_110;
        in_ECX[0xce] = (int)local_10c;
      }
      else {
        uVar4 = FUN_006eef60();
        if (((uVar4 & 3) == 0) && (*(int *)(pbVar13 + 0x7304) != 0)) {
          local_128 = (byte *)0x0;
          local_11c = (byte *)0x0;
          local_100 = (undefined1 *)0x0;
          local_118 = (undefined1 *)0x0;
          local_120 = 1e+08;
          FUN_0042c7c0();
          local_14 = 4;
          piVar8 = (int *)**(int **)(pbVar13 + 0x7300);
          pbVar5 = local_104;
          if (piVar8 != *(int **)(pbVar13 + 0x7300)) {
            do {
              if ((piVar8[4] != 0x375) || ((short)piVar8[5] != 0)) {
                pbVar13 = (byte *)piVar8[2];
                puVar16 = (undefined1 *)piVar8[3];
                fVar18 = ((float)in_ECX[0xd0] - (float)puVar16) *
                         ((float)in_ECX[0xd0] - (float)puVar16) +
                         ((float)in_ECX[0xcf] - (float)pbVar13) *
                         ((float)in_ECX[0xcf] - (float)pbVar13);
                if (fVar18 < local_120) {
                  local_128 = pbVar13;
                  local_120 = fVar18;
                  local_11c = pbVar13;
                  local_118 = puVar16;
                  local_100 = puVar16;
                }
                FUN_00429f90(piVar8 + 2);
                pbVar5 = local_104;
              }
              piVar8 = (int *)*piVar8;
            } while (piVar8 != (int *)*(int *)(pbVar5 + 0x7300));
          }
          puVar16 = local_100;
          if (((float)local_128 != DAT_00c7b640) ||
             (pbVar13 = local_128, (float)local_100 != DAT_00c7b644)) {
            fVar18 = 0.0;
            local_120 = 0.0;
            piVar8 = (int *)*local_110;
            piVar11 = local_110;
            if (piVar8 != local_110) {
              do {
                fVar17 = (float)local_128 - (float)piVar8[2];
                piVar2 = (int *)*piVar8;
                fVar20 = (float)puVar16 - (float)piVar8[3];
                if (25600.0 < fVar20 * fVar20 + fVar17 * fVar17) {
                  *(int **)piVar8[1] = piVar2;
                  *(int *)(*piVar8 + 4) = piVar8[1];
                  local_10c = local_10c + -1;
                  FUN_00aef15c(piVar8,0x10);
                  piVar11 = local_110;
                  puVar16 = local_100;
                }
                else {
                  local_120 = local_120 + (float)piVar8[2];
                  local_130 = fVar18 + (float)piVar8[3];
                }
                piVar8 = piVar2;
                fVar18 = local_130;
              } while (piVar2 != piVar11);
            }
            pbVar13 = local_128;
            if (local_10c != (byte *)0x0) {
              pbVar13 = (byte *)(local_120 /
                                (float)((double)(int)local_10c +
                                       (double)(&DAT_00bacb00)[-((int)local_10c >> 0x1f)]));
              puVar16 = (undefined1 *)
                        (fVar18 / (float)((double)(int)local_10c +
                                         (double)(&DAT_00bacb00)[-((int)local_10c >> 0x1f)]));
              local_11c = pbVar13;
              local_118 = puVar16;
            }
          }
          if (((float)pbVar13 != DAT_00c7b640) || ((float)puVar16 != DAT_00c7b644)) {
            in_ECX[0x2f0] = 2;
            FUN_00812f50(&local_134,&local_11c,0x42700000,0x42700000,0x42700000);
            in_ECX[0xcd] = (int)local_134;
            in_ECX[0xce] = (int)local_130;
          }
          local_14 = 0xffffffff;
          FUN_0042c780();
        }
      }
    }
    if (in_ECX[0x2f0] == 0) {
      iVar12 = FUN_006be840();
      local_100 = (undefined1 *)0x0;
      local_120 = *(float *)(iVar12 + 0x33c);
      local_128 = *(byte **)(iVar12 + 0x340);
      if (local_105 == '\0') {
        local_130 = *(float *)(local_104 + 0x1264);
        if (local_130 != 0.0) {
          pfVar6 = *(float **)(local_104 + 0x125c);
          do {
            fVar18 = *pfVar6;
            if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)((int)fVar18 + 0x28) == 1)) ||
                (*(int *)((int)fVar18 + 0x28) - 10U < 0x3de)) &&
               ((((*(uint *)((int)fVar18 + 0x168) & 0x20000000) == 0 &&
                 (*(int *)((int)fVar18 + 0x188) != 0)) &&
                (fVar20 = local_120 - *(float *)((int)fVar18 + 0x33c),
                fVar17 = (float)local_128 - *(float *)((int)fVar18 + 0x340),
                pbVar13 = (byte *)(fVar17 * fVar17 + fVar20 * fVar20),
                (float)pbVar13 < (float)local_fc[0])))) {
              local_100 = (undefined1 *)fVar18;
              local_fc[0] = pbVar13;
            }
            pfVar6 = pfVar6 + 1;
            local_130 = (float)((int)local_130 + -1);
            puVar16 = local_100;
          } while (local_130 != 0.0);
          goto LAB_004eeab9;
        }
LAB_004eebca:
        local_130 = (float)in_ECX[0xcf] - local_120;
        local_100 = (undefined1 *)((float)in_ECX[0xd0] - (float)local_128);
        iVar12 = FUN_006eef60();
        pbVar5 = (byte *)(((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                           2.3283064e-10 * 240.0 - 120.0) * 0.017453292);
        local_10c = pbVar5;
        FUN_0041d540();
        pbVar13 = local_10c;
        local_fc[0] = pbVar5;
        FUN_0041d520();
        local_11c = (byte *)((float)local_fc[0] * local_130 - (float)pbVar13 * (float)local_100);
        local_118 = (undefined1 *)
                    ((float)pbVar13 * local_130 + (float)local_fc[0] * (float)local_100);
        iVar12 = FUN_006eef60();
        pfVar6 = (float *)FUN_00a10100(&local_13c,
                                       (float)((double)iVar12 +
                                              (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                                       2.3283064e-10 * 40.0 + 50.0);
        local_11c = (byte *)(local_120 + *pfVar6);
        local_118 = (undefined1 *)((float)local_128 + pfVar6[1]);
      }
      else {
        puVar16 = (undefined1 *)FUN_00703950(in_ECX + 0xcf);
LAB_004eeab9:
        if (puVar16 == (undefined1 *)0x0) goto LAB_004eebca;
        local_10c = *(byte **)((int)puVar16 + 0x33c);
        local_11c = (byte *)((float)local_10c - local_120);
        local_118 = (undefined1 *)(*(float *)((int)puVar16 + 0x340) - (float)local_128);
        local_120 = *(float *)((int)puVar16 + 0x340);
        pfVar6 = (float *)FUN_00a10100(&local_13c,0x42480000);
        local_fc[0] = (byte *)*pfVar6;
        local_130 = pfVar6[1];
        pfVar6 = (float *)FUN_0067f070(&local_12c);
        iVar12 = FUN_006eef60();
        fVar18 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                 2.3283064e-10;
        local_11c = (byte *)(fVar18 * *pfVar6 * 40.0 + (float)local_10c + (float)local_fc[0]);
        local_118 = (undefined1 *)(fVar18 * pfVar6[1] * 40.0 + local_130 + local_120);
      }
      FUN_00812f50(&local_110,&local_11c,0x42700000,0x42700000,0x42700000);
      in_ECX[0xcd] = (int)local_110;
      in_ECX[0xce] = (int)local_10c;
      if (in_ECX[0xb] == 1) {
        uVar4 = FUN_006eef60();
        in_ECX[0x2f0] = (uint)((uVar4 & 7) == 0);
        in_ECX[0x2ec] = 0;
        break;
      }
      in_ECX[0x2f0] = 1;
    }
    in_ECX[0x2ec] = 0;
    break;
  case 8:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
    puStack_20 = &stack0xfffffffc;
    if ((in_ECX[0x1f] != 0) &&
       (puStack_20 = &stack0xfffffffc, cVar3 = FUN_0040add0("Shoot"), cVar3 != '\0')) {
      FUN_006d6ba0(0xd,0x3f800000,2,0,0x3f800000);
      in_ECX[0x2ec] = 0x3f800000;
      if (in_ECX[0xb] == 0) {
        uVar7 = FUN_006eef60();
        iVar12 = FUN_006eef60();
        pbVar5 = (byte *)(((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                           2.3283064e-10 * 40.0 - 20.0) * 0.017453292);
        local_10c = pbVar5;
        FUN_0041d540();
        pbVar13 = local_10c;
        local_fc[0] = pbVar5;
        FUN_0041d520();
        local_118 = (undefined1 *)((float)pbVar13 * 0.0 + (float)local_fc[0] * 8.0);
        local_11c = (byte *)((float)local_fc[0] * 0.0 - (float)pbVar13 * 8.0);
        local_134 = (float)in_ECX[0xcf] + 0.0;
        local_130 = (float)in_ECX[0xd0] + 5.0;
        piVar8 = (int *)FUN_00428b20(0x199,1,&local_134,&local_11c,in_ECX,0,uVar7);
        if (piVar8[0xef] != 0) {
          local_10c = (byte *)(piVar8 + 0xef);
          FUN_004cf210(&local_10c);
        }
        piVar8[0xef] = (int)in_ECX;
        FUN_004cdcf0(piVar8 + 0xef);
        piVar8[0x5a] = piVar8[0x5a] & 0xfffffffb;
        piVar8[0x5b] = piVar8[0x5b];
        *(undefined1 *)(piVar8 + 0xec) = 1;
        piVar8[0x2ef] = 0x43520000;
        piVar8[0x61] = 3;
        piVar8[0x62] = 2;
        (**(code **)(*piVar8 + 0xc))();
        piVar8[0x2d9] = 4;
        if (in_ECX[0xf0] != 0) {
          local_10c = (byte *)(in_ECX + 0xf0);
          FUN_004cf210(&local_10c);
        }
        in_ECX[0xf0] = (int)piVar8;
        FUN_004cdcf0(in_ECX + 0xf0);
      }
      else {
        FUN_006d6ba0(0xd5,0x3f800000,2,0,0x3f800000);
        in_ECX[0x2ee] = 0x41a00000;
      }
    }
    iVar12 = in_ECX[0xb];
    iVar14 = iVar12;
    if (iVar12 == 1) {
      fVar18 = (float)in_ECX[0x2ee];
      iVar14 = 1;
      if ((0.0 < fVar18) && (0 < (int)local_114)) {
        local_fc[0] = local_114;
        do {
          if ((char)in_ECX[0x52] == '\0') {
            local_100 = (undefined1 *)0x3f800000;
          }
          else {
            local_100 = &DAT_bf800000;
          }
          local_124 = (float)local_100 * fVar18 + (float)in_ECX[0xcf];
          local_120 = fVar18 * 0.0 + (float)in_ECX[0xd0];
          cVar3 = FUN_00813360(&local_124,0);
          if (cVar3 == '\0') {
            in_ECX[0x2ee] = 0;
            fVar18 = 0.0;
          }
          else {
            uVar7 = FUN_006eef60();
            piVar8 = (int *)FUN_00428b20(1000,0x16,&local_124,&DAT_00c7b640,in_ECX,0,uVar7);
            iVar12 = in_ECX[0x104];
            piVar8[0x117] = 0x1e;
            piVar8[0x118] = 0x1e;
            local_130 = (float)iVar12 * 0.07 + 0.9;
            piVar8[0x39] = (int)local_130;
            piVar8[0x3a] = (int)local_130;
            (**(code **)(*piVar8 + 0xc))();
            cVar3 = FUN_00813360(&local_124,0);
            if (cVar3 != '\0') {
              iVar12 = FUN_006eef60();
              local_30 = 0;
              local_2c = 0;
              local_28 = 0;
              fVar20 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                       2.3283064e-10;
              fVar18 = (float)local_100 * fVar20;
              fVar20 = fVar20 * 0.0;
              local_11c = (byte *)(fVar18 + fVar18);
              local_118 = (undefined1 *)(fVar20 + fVar20);
              local_50 = 0x3f800000;
              uStack_4c = 0x3f800000;
              uStack_48 = 0x3f800000;
              uStack_44 = 0x3f800000;
              local_40 = 0;
              uStack_3c = 0;
              uStack_38 = 0;
              uStack_34 = 0;
              iVar12 = FUN_006eef60();
              local_10c = (byte *)((float)((double)iVar12 +
                                          (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                                   2.3283064e-10 * -16.0);
              local_12c = local_124 - (float)local_100 * 5.0;
              local_128 = (byte *)(local_120 - 0.0);
              uVar7 = FUN_006eef60();
              piVar8 = (int *)FUN_00428b20(1000,2,&local_12c,&local_11c,0,2,uVar7);
              (**(code **)(*piVar8 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
              piVar8[0x37] = 0;
              piVar8[0x38] = (int)local_10c;
              piVar8[0xd6] = 0x41200000;
              iVar12 = FUN_006eef60();
              piVar8[0x3b] = (int)((float)((double)iVar12 +
                                          (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                                   2.3283064e-10 * 360.0);
              uVar7 = FUN_006eef60();
              piVar8 = (int *)FUN_00428b20(1000,7,&local_124,&DAT_00c7b640,0,0,uVar7);
              piVar8[0xdd] = (int)local_130;
              piVar8[0xde] = (int)local_130;
              (**(code **)(*piVar8 + 0xc))();
              uVar7 = FUN_0043ef30();
              local_13c = (float)local_100 * 100.0 + (float)in_ECX[0xcf];
              local_138 = (float)in_ECX[0xd0] + 0.0;
              iVar12 = FUN_006ccdd0(1,&local_13c,0x40a00000,uVar7);
              iVar14 = FUN_006eef60();
              fVar18 = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                       2.3283064e-10;
              *(float *)(iVar12 + 0x33c) = local_124 - (float)local_100 * 12.0 * fVar18;
              *(float *)(iVar12 + 0x340) = local_120 - fVar18 * 0.0;
            }
            fVar18 = (float)in_ECX[0x2ee] + 40.0;
            in_ECX[0x2ee] = (int)fVar18;
          }
          local_fc[0] = local_fc[0] + -1;
        } while (local_fc[0] != (byte *)0x0);
        iVar12 = in_ECX[0xb];
        local_fc[0] = (byte *)0x0;
        iVar14 = iVar12;
      }
    }
    fVar18 = (float)in_ECX[0x2ec];
    if (0.0 < fVar18) {
      if (iVar14 == 1) {
        if ((char)in_ECX[0x52] == '\0') {
          fVar17 = -5.0;
        }
        else {
          fVar17 = 5.0;
        }
        fVar20 = (float)in_ECX[0xe7] * 0.0 + (float)in_ECX[0xd9];
        in_ECX[0xd8] = (int)(fVar17 * fVar18 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
      }
      else {
        in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * 0.0 + (float)in_ECX[0xd8]);
        fVar20 = (float)in_ECX[0xd9] - fVar18 * 5.0 * (float)in_ECX[0xe7];
      }
      in_ECX[0xd9] = (int)fVar20;
      in_ECX[0x2ec] = (int)((float)in_ECX[0x2ec] - (float)in_ECX[0xe7] * 0.1);
      iVar12 = in_ECX[0xb];
    }
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) break;
    in_ECX[0x2d9] = 3;
    in_ECX[0x2f0] = 0;
    if (iVar12 != 1) break;
    goto LAB_004ef500;
  case 0xd:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
    in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
    in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
    puVar16 = &stack0xfffffffc;
    if ((in_ECX[0x1f] != 0) && (cVar3 = FUN_0040add0("Shoot"), puVar16 = puStack_20, cVar3 != '\0'))
    {
      local_fc[0] = &DAT_0000000d;
      FUN_00956780();
      FUN_0092dc30(local_fc[0],0x3f800000,2,0,0x3f800000,0);
      puVar16 = puStack_20;
      if (in_ECX[0xb] == 1) {
        in_ECX[0x2ee] = 0x40a00000;
      }
      else {
        bVar15 = false;
        local_100 = (undefined1 *)0x0;
        pbVar13 = *(byte **)*(byte **)(local_104 + 0x7300);
        pbVar5 = local_104;
        if (pbVar13 != *(byte **)(local_104 + 0x7300)) {
          do {
            if (((*(int *)(pbVar13 + 0x10) == 0x375) && (*(short *)(pbVar13 + 0x14) == 0)) ||
               (fVar18 = (float)in_ECX[0xcf] - *(float *)(pbVar13 + 8),
               6400.0 < ((float)in_ECX[0xd0] - *(float *)(pbVar13 + 0xc)) *
                        ((float)in_ECX[0xd0] - *(float *)(pbVar13 + 0xc)) + fVar18 * fVar18)) {
              pbVar13 = *(byte **)pbVar13;
            }
            else {
              local_128 = (byte *)FUN_00428b20(*(int *)(pbVar13 + 0x10),
                                               *(undefined2 *)(pbVar13 + 0x14),pbVar13 + 8,
                                               &DAT_00c7b640,0,*(undefined2 *)(pbVar13 + 0x16),
                                               *(int *)(pbVar13 + 0x18));
              if (local_105 != '\0') {
                FUN_00431310(0);
                FUN_006ad870(&uStack_4c,0xffffffff,0,0);
              }
              (**(code **)(*(int *)local_128 + 0xc))();
              local_10c = *(byte **)pbVar13;
              local_100 = (undefined1 *)((float)local_100 + *(float *)(local_128 + 900));
              **(undefined4 **)(pbVar13 + 4) = local_10c;
              *(int *)(*(int *)pbVar13 + 4) = *(int *)(pbVar13 + 4);
              *(int *)(local_104 + 0x7304) = *(int *)(local_104 + 0x7304) + -1;
              FUN_00aef15c(pbVar13,0x20);
              bVar15 = true;
              pbVar5 = local_104;
              pbVar13 = local_10c;
              if (100.0 <= (float)local_100) goto LAB_004ef738;
            }
          } while (pbVar13 != *(byte **)(pbVar5 + 0x7300));
          puVar16 = puStack_20;
          if (bVar15) {
LAB_004ef738:
            FUN_009568e0(0x109,2,0,0x3f800000);
            puVar16 = puStack_20;
          }
        }
      }
    }
    puStack_20 = puVar16;
    if (((in_ECX[0xb] == 1) && (0.0 < (float)in_ECX[0x2ee])) &&
       (fVar18 = (float)in_ECX[0x2ee] - (float)in_ECX[0xe7], in_ECX[0x2ee] = (int)fVar18,
       fVar18 <= 0.0)) {
      local_120 = (float)FUN_006be840(uVar4);
      local_130 = 0.0;
      do {
        local_128 = *(byte **)((int)local_120 + 0x360);
        local_104 = *(byte **)((int)local_120 + 0x364);
        fVar18 = (float)local_128 * (float)local_128 + (float)local_104 * (float)local_104;
        FUN_00435a50();
        if (0.001 <= fVar18) {
          if (0.0 < fVar18) {
            local_128 = (byte *)((1.0 / fVar18) * (float)local_128);
            local_104 = (byte *)((float)local_104 * (1.0 / fVar18));
          }
          iVar12 = FUN_006eef60();
          pbVar13 = (byte *)(((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                              2.3283064e-10 * 160.0 - 80.0) * 0.017453292);
          local_10c = pbVar13;
          FUN_0041d540();
          local_fc[0] = pbVar13;
          FUN_0041d520();
          fVar18 = (float)local_104 * (float)local_fc[0];
          local_fc[0] = (byte *)((float)local_128 * (float)local_fc[0] -
                                (float)local_10c * (float)local_104);
          local_104 = (byte *)(fVar18 + (float)local_10c * (float)local_128);
        }
        else {
          iVar12 = FUN_006eef60();
          fVar18 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          pbVar13 = (byte *)(fVar18 + fVar18);
          local_10c = pbVar13;
          FUN_0041d540();
          local_fc[0] = pbVar13;
          FUN_0041d520();
          local_104 = local_10c;
        }
        local_10c = *(byte **)((int)local_120 + 0x33c);
        local_128 = *(byte **)((int)local_120 + 0x340);
        iVar12 = FUN_006eef60();
        fVar18 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                 2.3283064e-10 * 40.0 + 50.0;
        local_138 = fVar18 * (float)local_104 + (float)local_128;
        local_13c = fVar18 * (float)local_fc[0] + (float)local_10c;
        FUN_00813520(&local_11c,&local_13c,0,1,0,0);
        if ((local_105 != '\0') ||
           (iVar12 = FUN_00703950(&local_11c),
           fVar18 = (float)local_118 - *(float *)(iVar12 + 0x340),
           fVar20 = (float)local_11c - *(float *)(iVar12 + 0x33c),
           1600.0 < fVar18 * fVar18 + fVar20 * fVar20)) {
          uVar7 = FUN_006eef60();
          piVar8 = (int *)FUN_00428b20(0x375,10,&local_11c,&DAT_00c7b640,in_ECX,0,uVar7);
          FUN_006a92a0(in_ECX);
          (**(code **)(*piVar8 + 0xc))();
          break;
        }
        local_130 = (float)((int)local_130 + 1);
      } while ((uint)local_130 < 10);
      in_ECX[0x2ee] = 0x41000000;
    }
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) break;
    in_ECX[0x2d9] = 3;
    in_ECX[0x2f0] = 0;
    if (in_ECX[0xb] != 1) {
      in_ECX[0x2e8] = 0x5a;
      break;
    }
LAB_004ef500:
    uVar4 = FUN_006eef60();
    in_ECX[0x2e8] = uVar4 % 0x3c + 0x3c;
  }
  iVar12 = in_ECX[0x2e8];
  if (0 < iVar12) {
    iVar14 = iVar12 - (int)local_114;
    iVar12 = 0;
    if (0 < iVar14) {
      iVar12 = iVar14;
    }
    in_ECX[0x2e8] = iVar12;
  }
  if (in_ECX[0xb] != 1) {
    ExceptionList = local_1c;
    return;
  }
  iVar14 = (int)((float)iVar12 - (float)in_ECX[5] * 5.0);
  iVar12 = 0;
  if (0 < iVar14) {
    iVar12 = iVar14;
  }
  in_ECX[0x2e8] = iVar12;
  ExceptionList = local_1c;
  return;
  while( true ) {
    bVar1 = pbVar5[1];
    bVar15 = bVar1 < pbVar9[1];
    if (bVar1 != pbVar9[1]) goto LAB_004eda22;
    pbVar5 = pbVar5 + 2;
    pbVar9 = pbVar9 + 2;
    if (bVar1 == 0) break;
LAB_004eda02:
    bVar1 = *pbVar5;
    bVar15 = bVar1 < *pbVar9;
    if (bVar1 != *pbVar9) {
LAB_004eda22:
      uVar4 = -(uint)bVar15 | 1;
      goto LAB_004eda27;
    }
    if (bVar1 == 0) break;
  }
  uVar4 = 0;
LAB_004eda27:
  if ((uVar4 != 0) || ((pbVar13[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) {
LAB_004eda40:
    cVar3 = FUN_0040a5d0(&DAT_00b60954,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
LAB_004eda5e:
  local_14 = 0xffffffff;
  if (local_144[0] == '\0') {
    local_14 = 1;
LAB_004eda79:
    FUN_00a648b0(0,0);
    local_14 = 0xffffffff;
  }
switchD_004ed8e5_caseD_1:
  if ((in_ECX[0x2d9] == 5) || (in_ECX[0x104] = in_ECX[0x104] - (int)local_114, 0 < in_ECX[0x104]))
  goto LAB_004edd36;
  pbVar13 = (byte *)(in_ECX + 0x2fb);
  if (in_ECX[0x2fb] != 0) {
    local_fc[0] = pbVar13;
    FUN_004cf210(local_fc);
  }
  pbVar13[0] = 0;
  pbVar13[1] = 0;
  pbVar13[2] = 0;
  pbVar13[3] = 0;
  pbVar13 = (byte *)in_ECX[0x1f];
  if (pbVar13 == (byte *)0x0) {
LAB_004edd0e:
    cVar3 = FUN_0040a5d0("Disappear",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  else {
    pbVar5 = pbVar13;
    if (0xf < *(uint *)(pbVar13 + 0x14)) {
      pbVar5 = *(byte **)pbVar13;
    }
    pcVar10 = "Disappear";
    do {
      bVar1 = *pbVar5;
      bVar15 = bVar1 < (byte)*pcVar10;
      if (bVar1 != *pcVar10) {
LAB_004edcf0:
        uVar4 = -(uint)bVar15 | 1;
        goto LAB_004edcf5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar15 = bVar1 < (byte)pcVar10[1];
      if (bVar1 != pcVar10[1]) goto LAB_004edcf0;
      pbVar5 = pbVar5 + 2;
      pcVar10 = pcVar10 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_004edcf5:
    if ((uVar4 != 0) || ((pbVar13[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_004edd0e;
  }
  in_ECX[0x2d9] = 5;
LAB_004edd36:
  fVar18 = (float)in_ECX[0xdb] * 0.7;
  in_ECX[0xdb] = (int)fVar18;
  in_ECX[0xd9] = (int)(((float)in_ECX[0xce] - (float)in_ECX[0xd0]) / fVar18);
  in_ECX[0xd8] = (int)(((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) / fVar18);
  iVar14 = (int)(((float)in_ECX[0xcd] - 40.0) / 40.0 + 0.5);
  iVar12 = (int)(((float)in_ECX[0xce] - 120.0) / 40.0 + 0.5);
  if ((((-1 < iVar14) && (iVar14 < *(int *)(local_104 + 0xc))) && (-1 < iVar12)) &&
     ((iVar12 < *(int *)(local_104 + 0x10) &&
      (local_130 = (float)(*(int *)(local_104 + 0xc) * iVar12 + iVar14), (uint)local_130 < 0x1c0))))
  {
    iVar12 = *(int *)(local_104 + ((int)local_130 + 0x1dbU) * 4) % 1000;
    if (iVar12 < 900) {
      *(int *)(local_104 + ((int)local_130 + 0x1dbU) * 4) =
           (*(int *)(local_104 + ((int)local_130 + 0x1dbU) * 4) - iVar12) + 900;
    }
  }
  iVar12 = in_ECX[0x2fb];
  pbVar13 = (byte *)(in_ECX + 0x2fb);
  if (iVar12 != 0) {
    fVar18 = (float)in_ECX[0xcf] - *(float *)(iVar12 + 0x33c);
    fVar20 = (float)in_ECX[0xd0] - *(float *)(iVar12 + 0x340);
    if (fVar20 * fVar20 + fVar18 * fVar18 <= (float)in_ECX[0xdc] * (float)in_ECX[0xdc] * 4.0) {
      fVar17 = (float)in_ECX[0xe7];
      in_ECX[0xd6] = 0x41a00000;
      fVar19 = 0.8;
      fVar21 = 0.8;
      if (fVar17 != 1.0) {
        fVar21 = 0.8 / ((fVar17 + 0.8) - fVar17 * 0.8);
      }
      *(float *)(iVar12 + 0x360) = fVar18 * 0.2 * fVar17 + *(float *)(iVar12 + 0x360) * fVar21;
      *(float *)(iVar12 + 0x364) = fVar20 * 0.2 * fVar17 + *(float *)(iVar12 + 0x364) * fVar21;
      fVar17 = (float)in_ECX[0xe7];
      if (fVar17 != 1.0) {
        fVar19 = 0.8 / ((fVar17 + 0.8) - fVar17 * 0.8);
      }
      in_ECX[0xd8] = (int)(fVar19 * (float)in_ECX[0xd8] - fVar17 * fVar18 * 0.2);
      in_ECX[0xd9] = (int)(fVar19 * (float)in_ECX[0xd9] - fVar17 * fVar20 * 0.2);
    }
    else {
      local_fc[0] = pbVar13;
      FUN_004cf210(local_fc);
      pbVar13[0] = 0;
      pbVar13[1] = 0;
      pbVar13[2] = 0;
      pbVar13[3] = 0;
    }
  }
  ExceptionList = local_1c;
  return;
}

