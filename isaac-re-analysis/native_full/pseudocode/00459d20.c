/* Static decompiler output; not original source. Address 0x00459d20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00459d20(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  byte *pbVar6;
  float *pfVar7;
  float *pfVar8;
  int *in_ECX;
  byte *pbVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int local_b0 [8];
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  float local_84;
  float *local_80;
  float local_7c;
  int *local_78;
  float local_74;
  float local_70;
  float *local_6c;
  char local_65;
  uint local_64;
  undefined1 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  undefined1 local_4c [8];
  float local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af25d5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_78 = in_ECX;
  iVar3 = FUN_006be840();
  pfVar7 = (float *)(in_ECX + 0xcf);
  local_84 = *(float *)(iVar3 + 0x33c) - *pfVar7;
  local_80 = (float *)(*(float *)(iVar3 + 0x340) - (float)in_ECX[0xd0]);
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x61] = 3;
    local_90 = 0x3dcccccd;
    uStack_8c = 0x3dcccccd;
    local_88 = 0x3dcccccd;
    if (in_ECX + 0x79 != local_b0) {
      in_ECX[0x7d] = 0;
      in_ECX[0x7e] = 0;
      in_ECX[0x7f] = 0;
      in_ECX[0x80] = 0;
      in_ECX[0x81] = 0x3dcccccd;
      in_ECX[0x82] = 0x3dcccccd;
      in_ECX[0x79] = 0x3e19999a;
      in_ECX[0x7a] = 0;
      in_ECX[0x7b] = 0;
      in_ECX[0x7c] = 0x3f800000;
      in_ECX[0x83] = 0x3dcccccd;
    }
  }
  iVar3 = in_ECX[0xb];
  local_74 = local_84;
  local_6c = local_80;
  if (iVar3 == 0) {
    fVar16 = (float)in_ECX[0x2d9];
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    if (fVar16 == 0.0) {
      in_ECX[0x2d9] = 4;
      ExceptionList = local_1c;
      return;
    }
    if (0.5 <= (float)in_ECX[0xe0] / (float)in_ECX[0xe1]) {
      if (fVar16 == 5.60519e-45) {
        local_28 = 0xf;
        local_3c = 0x6b6c6157;
        local_38 = local_38 & 0xffffff00;
        local_50 = 2.10195e-44;
        local_64 = 0x6b6c6157;
        local_60 = 0;
        local_14._0_1_ = 1;
        local_14._1_3_ = 0;
        local_54 = fVar16;
        local_2c = fVar16;
        FUN_006c1330();
        local_14 = (uint)local_14._1_3_ << 8;
        if (0xf < (uint)local_50) {
          if ((0xfff < (int)local_50 + 1U) && (0x1f < (local_64 - *(int *)(local_64 - 4)) - 4))
          goto LAB_00459f91;
          FUN_00aef15c();
        }
        local_14 = -1;
        local_54 = 0.0;
        local_50 = 2.10195e-44;
        local_64 = local_64 & 0xffffff00;
        if (0xf < local_28) {
          if ((0xfff < local_28 + 1) && (0x1f < (local_3c - *(int *)(local_3c + -4)) - 4U)) {
LAB_00459f91:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          FUN_00aef15c();
        }
        FUN_007e6650();
        uVar5 = FUN_006eef60();
        if (uVar5 % 0x5a == 0) {
          iVar3 = *(int *)(DAT_00c71678 + 0x18300);
          iVar11 = *(int *)(iVar3 + 0x12c4) + *(int *)(iVar3 + 0x12c0);
          iVar12 = *(int *)(iVar3 + 0x12cc) + *(int *)(iVar3 + 0x12c8);
          uVar5 = FUN_006eef60();
          iVar3 = 0;
          if (0 < iVar11) {
            iVar3 = iVar11;
          }
          iVar11 = 0;
          if (0 < iVar12) {
            iVar11 = iVar12;
          }
          in_ECX = local_78;
          if (iVar3 - iVar11 < (int)((uVar5 & 1) + 1)) {
            local_78[0x2d9] = 0xd;
            local_78[0x104] = 0;
            goto LAB_0045ab9f;
          }
        }
        uVar5 = FUN_006eef60();
        if (((uVar5 % 0xb4 == 0) && (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x722c) < 1)) &&
           (in_ECX[0xc] == 0)) {
          in_ECX[0x2d9] = 8;
          in_ECX[0x104] = 0;
        }
        else {
          uVar5 = FUN_006eef60();
          if (uVar5 % 100 == 0) {
            iVar3 = *(int *)(DAT_00c71678 + 0x18300);
            iVar11 = *(int *)(iVar3 + 0x12c8) + *(int *)(iVar3 + 0x12cc);
            iVar12 = *(int *)(iVar3 + 0x12c4) + *(int *)(iVar3 + 0x12c0);
            iVar3 = 0;
            if (0 < iVar11) {
              iVar3 = iVar11;
            }
            iVar11 = 0;
            if (0 < iVar12) {
              iVar11 = iVar12;
            }
            if (iVar11 - iVar3 < 4) {
              in_ECX[0x2d9] = 0xe;
              in_ECX[0x104] = 0;
            }
          }
        }
      }
      else {
        if (fVar16 == 1.82169e-44) {
          cVar2 = FUN_0040a4d0();
          if (cVar2 == '\0') {
            if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] == '\0')) {
              pbVar6 = (byte *)in_ECX[0x1f];
              if (0xf < *(uint *)(pbVar6 + 0x14)) {
                pbVar6 = *(byte **)pbVar6;
              }
              pbVar9 = &DAT_00b1d53c;
              do {
                bVar1 = *pbVar6;
                bVar13 = bVar1 < *pbVar9;
                if (bVar1 != *pbVar9) {
LAB_0045a120:
                  uVar5 = -(uint)bVar13 | 1;
                  goto LAB_0045a125;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar6[1];
                bVar13 = bVar1 < pbVar9[1];
                if (bVar1 != pbVar9[1]) goto LAB_0045a120;
                pbVar6 = pbVar6 + 2;
                pbVar9 = pbVar9 + 2;
              } while (bVar1 != 0);
              uVar5 = 0;
LAB_0045a125:
              if (uVar5 == 0) goto LAB_0045a17f;
            }
            FUN_0040a380();
            local_78 = (int *)0x3a1;
            FUN_00956780();
            FUN_0092dc30();
          }
LAB_0045a17f:
          iVar3 = in_ECX[0x104] + 1;
          in_ECX[0x104] = iVar3;
          if (iVar3 == 0x14) {
            FUN_006d6ba0();
            FUN_006d6ba0();
            if (in_ECX[0xc] != 1) {
              local_78 = (int *)0x0;
              local_74 = 0.0;
              do {
                if (0x13 < (int)local_74) break;
                FUN_006eef60();
                FUN_00813520();
                iVar3 = FUN_006be840();
                fVar16 = *(float *)(iVar3 + 0x340) - (float)local_80;
                fVar15 = *(float *)(iVar3 + 0x33c) - local_84;
                fVar16 = fVar16 * fVar16 + fVar15 * fVar15;
                FUN_00435a50();
                if (150.0 < fVar16) {
                  FUN_006eef60();
                  FUN_00428b20();
                  iVar3 = __RTDynamicCast();
                  if (*(int *)(iVar3 + 0x3bc) != 0) {
                    local_6c = (float *)(iVar3 + 0x3bc);
                    FUN_004cf210();
                  }
                  *(int **)(iVar3 + 0x3bc) = in_ECX;
                  FUN_004cdcf0();
                  FUN_006d0300();
                  if ((in_ECX[0x5b] & 0x10000000U) != 0) {
                    *(uint *)(iVar3 + 0x16c) = *(uint *)(iVar3 + 0x16c) & 0xffffffdf;
                    *(undefined4 *)(iVar3 + 0x168) = *(undefined4 *)(iVar3 + 0x168);
                  }
                  local_78 = (int *)((int)local_78 + 1);
                }
                local_74 = (float)((int)local_74 + 1);
              } while ((int)local_78 < 2);
              goto LAB_0045ab9f;
            }
            pfVar7 = (float *)FUN_0067f070();
            local_78 = (int *)0x2;
            local_74 = *pfVar7 * 50.0;
            local_80 = (float *)(pfVar7[1] * 50.0);
            cVar2 = FUN_00417430();
            if (cVar2 == '\0') {
LAB_0045a240:
              FUN_006eef60();
              local_54 = local_74 + (float)in_ECX[0xcf];
              local_50 = (float)local_80 + (float)in_ECX[0xd0];
              FUN_00428b20();
            }
            else {
              iVar3 = FUN_006ac7e0();
              local_78 = (int *)(3 - iVar3);
              if (0 < (int)local_78) goto LAB_0045a240;
            }
            if (1 < (int)local_78) {
              FUN_006eef60();
              local_7c = (float)in_ECX[0xcf] - local_74;
              local_78 = (int *)((float)in_ECX[0xd0] - (float)local_80);
              FUN_00428b20();
            }
            goto LAB_0045ab9f;
          }
LAB_0045a729:
          bVar14 = SBORROW4(iVar3,0x30);
          iVar11 = iVar3 + -0x30;
          bVar13 = iVar3 == 0x30;
        }
        else {
          if (fVar16 == 1.96182e-44) {
            cVar2 = FUN_0040a4d0();
            if (cVar2 == '\0') {
              if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] == '\0')) {
                pbVar6 = (byte *)in_ECX[0x1f];
                if (0xf < *(uint *)(pbVar6 + 0x14)) {
                  pbVar6 = *(byte **)pbVar6;
                }
                pbVar9 = &DAT_00b1d568;
                do {
                  bVar1 = *pbVar6;
                  bVar13 = bVar1 < *pbVar9;
                  if (bVar1 != *pbVar9) {
LAB_0045a4a0:
                    uVar5 = -(uint)bVar13 | 1;
                    goto LAB_0045a4a5;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar6[1];
                  bVar13 = bVar1 < pbVar9[1];
                  if (bVar1 != pbVar9[1]) goto LAB_0045a4a0;
                  pbVar6 = pbVar6 + 2;
                  pbVar9 = pbVar9 + 2;
                } while (bVar1 != 0);
                uVar5 = 0;
LAB_0045a4a5:
                if (uVar5 == 0) goto LAB_0045a4ff;
              }
              FUN_0040a380();
              local_78 = (int *)0x3a1;
              FUN_00956780();
              FUN_0092dc30();
            }
LAB_0045a4ff:
            iVar3 = in_ECX[0x104] + 1;
            in_ECX[0x104] = iVar3;
            if (iVar3 == 0x12) {
              FUN_006d6ba0();
              FUN_006d6ba0();
              local_6c = (float *)0x4;
              iVar3 = *(int *)(DAT_00c71678 + 0x18300);
              local_44 = *(float *)(iVar3 + 0x14);
              local_30 = *(undefined4 *)(iVar3 + 0x18);
              local_3c = *(int *)(iVar3 + 0x1c);
              local_28 = *(uint *)(iVar3 + 0x20);
              local_40 = in_ECX[0xd0];
              local_34 = (float)in_ECX[0xcf];
              pfVar7 = &local_44;
              local_38 = local_40;
              local_2c = local_34;
              do {
                local_80 = pfVar7;
                iVar3 = FUN_006be840();
                fVar16 = *(float *)(iVar3 + 0x340) - pfVar7[1];
                fVar15 = *(float *)(iVar3 + 0x33c) - *pfVar7;
                fVar16 = fVar16 * fVar16 + fVar15 * fVar15;
                FUN_00435a50();
                if (80.0 < fVar16) {
                  local_78 = (int *)0x3f800000;
                  if (in_ECX[0x319] == 0x12) {
                    local_78 = (int *)0x3fc00000;
                  }
                  else if (in_ECX[0x319] == 0x13) {
                    local_78 = (int *)0x3f000000;
                  }
                  local_74 = 1.45735e-43;
                  FUN_00956780();
                  FUN_0092dc30();
                  FUN_006eef60();
                  FUN_00428b20();
                  iVar3 = __RTDynamicCast();
                  *(undefined4 *)(iVar3 + 0xbc0) = 1;
                  if (*(int *)(iVar3 + 0x3bc) != 0) {
                    local_78 = (int *)(iVar3 + 0x3bc);
                    FUN_004cf210();
                  }
                  *(int **)(iVar3 + 0x3bc) = in_ECX;
                  FUN_004cdcf0();
                  FUN_006d0300();
                  pfVar7 = local_80;
                  if ((in_ECX[0x5b] & 0x10000000U) != 0) {
                    *(uint *)(iVar3 + 0x16c) = *(uint *)(iVar3 + 0x16c) & 0xffffffdf;
                    *(undefined4 *)(iVar3 + 0x168) = *(undefined4 *)(iVar3 + 0x168);
                  }
                }
                pfVar7 = pfVar7 + 2;
                local_6c = (float *)((int)local_6c + -1);
              } while (local_6c != (float *)0x0);
              local_6c = (float *)0x0;
              local_80 = pfVar7;
              goto LAB_0045ab9f;
            }
            goto LAB_0045a729;
          }
          if (fVar16 != 1.12104e-44) {
            if (fVar16 != 8.40779e-45) goto LAB_0045ab9f;
            goto LAB_0045a994;
          }
          cVar2 = FUN_0040a4d0();
          if (cVar2 == '\0') {
            if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] == '\0')) {
              pbVar6 = (byte *)in_ECX[0x1f];
              if (0xf < *(uint *)(pbVar6 + 0x14)) {
                pbVar6 = *(byte **)pbVar6;
              }
              pbVar9 = &DAT_00b1d554;
              do {
                bVar1 = *pbVar6;
                bVar13 = bVar1 < *pbVar9;
                if (bVar1 != *pbVar9) {
LAB_0045a790:
                  uVar5 = -(uint)bVar13 | 1;
                  goto LAB_0045a795;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar6[1];
                bVar13 = bVar1 < pbVar9[1];
                if (bVar1 != pbVar9[1]) goto LAB_0045a790;
                pbVar6 = pbVar6 + 2;
                pbVar9 = pbVar9 + 2;
              } while (bVar1 != 0);
              uVar5 = 0;
LAB_0045a795:
              if (uVar5 == 0) goto LAB_0045a7e9;
            }
            FUN_0040a380();
            local_6c = (float *)0x39f;
            FUN_00956780();
            FUN_0092dc30();
          }
LAB_0045a7e9:
          iVar11 = in_ECX[0x104];
          iVar3 = iVar11 + 1;
          in_ECX[0x104] = iVar3;
          if (iVar3 == 0x16) {
            cVar2 = FUN_00417430();
            if (cVar2 == '\0') {
              local_6c = (float *)0x0;
              if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
                do {
                  FUN_00417870();
                  FUN_00431310();
                  FUN_006ad750(local_4c,0xa0,0x3f666666);
                  local_6c = (float *)((int)local_6c + 1);
                } while (local_6c <
                         (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                               >> 2));
              }
              FUN_009ad210();
              local_6c = (float *)0x39d;
              iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x722c);
              if (iVar3 < 0xa0) {
                iVar3 = 0xa0;
              }
              *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x722c) = iVar3;
              goto LAB_0045ab65;
            }
            if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                     0xfffffffcU) < 0x109) {
              local_5c = 0;
            }
            else {
              local_5c = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x108);
            }
            local_58 = 0;
            local_50 = 0.0;
            local_54 = 2.24208e-43;
            FUN_00930220();
            goto LAB_0045ab9f;
          }
          bVar14 = SBORROW4(iVar3,0x34);
          iVar11 = iVar11 + -0x33;
          bVar13 = iVar3 == 0x34;
        }
        if (!bVar13 && bVar14 == iVar11 < 0) {
          in_ECX[0x2d9] = 4;
        }
      }
    }
    else {
      iVar3 = *(int *)(DAT_00c71678 + 0x18300);
      local_7c = *(float *)(iVar3 + 0x1c);
      local_6c = *(float **)(iVar3 + 0x18);
      local_78 = *(int **)(iVar3 + 0x20);
      local_70 = *(float *)(iVar3 + 0x14);
      pfVar8 = &local_70;
      if (*(float *)(iVar3 + 0x14) < *pfVar7) {
        pfVar8 = pfVar7;
      }
      pfVar4 = &local_7c;
      if (*pfVar8 <= local_7c && local_7c != *pfVar8) {
        pfVar4 = pfVar8;
      }
      *pfVar7 = *pfVar4;
      *(bool *)(in_ECX + 0x52) = local_84 < 0.0;
      in_ECX[0x2d9] = 6;
LAB_0045a994:
      FUN_0040a380();
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        FUN_006d6ba0();
        FUN_006d6ba0();
        FUN_006c0f30();
        in_ECX[0x2d9] = 0;
        FUN_0040a380();
        local_6c = (float *)0x41700000;
        if ((char)in_ECX[0x52] != '\0') {
          local_6c = (float *)0xc1700000;
        }
        FUN_006eef60();
        local_54 = (float)local_6c + *pfVar7;
        local_50 = (float)in_ECX[0xd0] - 8.0;
        FUN_00428b20();
        iVar3 = __RTDynamicCast();
        fVar16 = (float)in_ECX[0x30e];
        *(float *)(iVar3 + 0xc38) = fVar16;
        fVar16 = fVar16 * *(float *)(iVar3 + 0x3b4);
        fVar15 = fVar16 * DAT_00c3793c;
        *(float *)(iVar3 + 0xe8) = fVar16 * DAT_00c37940;
        *(float *)(iVar3 + 0xe4) = fVar15;
        if (*(int *)(iVar3 + 0x3bc) != 0) {
          local_6c = (float *)(iVar3 + 0x3bc);
          FUN_004cf210();
        }
        *(int **)(iVar3 + 0x3bc) = in_ECX;
        FUN_004cdcf0();
        FUN_006d0300();
        iVar11 = in_ECX[0x52];
        *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) & 0xfffffffb;
        *(char *)(iVar3 + 0x148) = (char)iVar11;
        *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
        cVar2 = FUN_00417430();
        if (cVar2 != '\0') {
          *(undefined4 *)(iVar3 + 0x380) = 0x41f00000;
          *(undefined4 *)(iVar3 + 900) = 0x41f00000;
        }
        *(undefined4 *)(iVar3 + 0x188) = 0;
        local_6c = (float *)0x3a2;
LAB_0045ab65:
        FUN_00956780();
        FUN_0092dc30();
      }
    }
LAB_0045ab9f:
    if (in_ECX[0x1f] == 0) goto LAB_0045b7cd;
    cVar2 = FUN_0040add0();
LAB_0045b780:
    if (cVar2 != '\0') {
      local_6c = (float *)0x3a0;
      FUN_00956780();
      FUN_0092dc30();
    }
    goto LAB_0045b7cd;
  }
  if (iVar3 == 10) {
    if (in_ECX[0xef] == 0) {
      FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))();
    }
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.975);
    if (in_ECX[0x2d9] == 0) {
      *(bool *)(in_ECX + 0x52) = local_74 < 0.0;
      fVar16 = (float)local_6c * (float)local_6c + local_74 * local_74;
      in_ECX[0x2d9] = 3;
      FUN_00435a50();
      in_ECX[0xe0] = 0x41700000;
      in_ECX[0x62] = 2;
      in_ECX[0x61] = 0;
      in_ECX[0x104] = 0x50 - (int)(fVar16 * 0.1);
      ExceptionList = local_1c;
      return;
    }
    if (in_ECX[0x2d9] == 3) {
      if (in_ECX[0x2f0] == 1) {
        in_ECX[0xd8] = DAT_00c7b640;
        in_ECX[0xd9] = DAT_00c7b644;
        FUN_0040a6e0();
        iVar3 = in_ECX[0x104];
        in_ECX[0x104] = iVar3 + -1;
        if (0 < iVar3 + -1) goto LAB_0045ad21;
      }
      else {
        in_ECX[0x104] = 0;
      }
      local_6c = (float *)0x39e;
      in_ECX[0x2d9] = 4;
      FUN_00956780();
      FUN_0092dc30();
    }
LAB_0045ad21:
    if (in_ECX[0x2d9] == 4) {
      in_ECX[0x104] = in_ECX[0x104] + 1;
      FUN_0040a380();
      if (in_ECX[0x2f0] == 1) {
        if (0xb4 < in_ECX[0x104]) {
          (**(code **)(*in_ECX + 0x28))();
        }
        cVar2 = FUN_00a10600();
        if (cVar2 != '\0') {
          pfVar7 = (float *)FUN_00a10030();
          fVar16 = pfVar7[1];
          in_ECX[0x2ec] = (int)(*pfVar7 * 0.75);
          in_ECX[0x2ed] = (int)(fVar16 * 0.75);
        }
      }
      else {
        pfVar7 = (float *)FUN_00a10030();
        fVar16 = pfVar7[1];
        in_ECX[0x2ec] = (int)(*pfVar7 * 0.5);
        in_ECX[0x2ed] = (int)(fVar16 * 0.5);
      }
      cVar2 = FUN_00417430();
      if (cVar2 == '\0') {
        cVar2 = FUN_00417430();
        pfVar7 = (float *)(in_ECX + 0x2ec);
        if (cVar2 != '\0') {
          *pfVar7 = -*pfVar7;
          in_ECX[0x2ed] = in_ECX[0x2ed] ^ 0x80000000;
        }
        fVar16 = (float)in_ECX[0xdb];
        if (fVar16 != 0.0) {
          in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * *pfVar7) / fVar16 + (float)in_ECX[0xd8]);
          in_ECX[0xd9] = (int)(((float)in_ECX[0x2ed] * (float)in_ECX[0xe7]) / fVar16 +
                              (float)in_ECX[0xd9]);
        }
      }
      else {
        FUN_007e6300();
      }
      FUN_00812f50();
      fVar16 = ((float)in_ECX[0xd0] - local_50) * ((float)in_ECX[0xd0] - local_50) +
               ((float)in_ECX[0xcf] - local_54) * ((float)in_ECX[0xcf] - local_54);
      FUN_00435a50();
      if (250.0 < fVar16) {
        (**(code **)(*in_ECX + 0x28))();
      }
    }
    goto LAB_0045b7cd;
  }
  if (iVar3 != 0x14) {
    if (iVar3 != 0x1e) goto LAB_0045b7cd;
    iVar3 = in_ECX[0x2d9];
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    if (iVar3 == 0) {
      in_ECX[0x2d9] = 7;
      in_ECX[0x104] = 0;
      ExceptionList = local_1c;
      return;
    }
    if (iVar3 == 7) {
      if (in_ECX[0x104] == 0) {
        FUN_0040a380();
        in_ECX[0x104] = in_ECX[0x104] + 1;
        iVar3 = in_ECX[0x2d9];
      }
      if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) goto LAB_0045b35a;
      in_ECX[0x2d9] = 4;
LAB_0045b363:
      local_28 = 0xf;
      local_2c = 5.60519e-45;
      local_3c = 0x6b6c6157;
      local_38 = local_38 & 0xffffff00;
      local_50 = 2.10195e-44;
      local_54 = 5.60519e-45;
      local_64 = 0x6b6c6157;
      local_60 = 0;
      local_14._0_1_ = 3;
      local_14._1_3_ = 0;
      FUN_006c1330();
      local_14 = CONCAT31(local_14._1_3_,2);
      if (0xf < (uint)local_50) {
        if ((0xfff < (int)local_50 + 1U) && (0x1f < (local_64 - *(int *)(local_64 - 4)) - 4))
        goto LAB_0045b42a;
        FUN_00aef15c();
      }
      local_14 = -1;
      local_54 = 0.0;
      local_50 = 2.10195e-44;
      local_64 = local_64 & 0xffffff00;
      if (0xf < local_28) {
        if ((0xfff < local_28 + 1) && (0x1f < (local_3c - *(int *)(local_3c + -4)) - 4U)) {
LAB_0045b42a:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        FUN_00aef15c();
      }
      FUN_007e6650();
      uVar5 = FUN_006eef60();
      if (uVar5 % 0x5a == 0) {
        iVar3 = *(int *)(DAT_00c71678 + 0x18300);
        iVar11 = *(int *)(iVar3 + 0x12c8) + *(int *)(iVar3 + 0x12cc);
        iVar12 = *(int *)(iVar3 + 0x12c4) + *(int *)(iVar3 + 0x12c0);
        iVar3 = 0;
        if (0 < iVar11) {
          iVar3 = iVar11;
        }
        iVar11 = 0;
        if (0 < iVar12) {
          iVar11 = iVar12;
        }
        if (iVar11 - iVar3 < 2) {
          in_ECX[0x2d9] = 0xd;
          in_ECX[0x104] = 0;
        }
      }
    }
    else {
LAB_0045b35a:
      if (iVar3 == 4) goto LAB_0045b363;
      if (iVar3 == 0xd) {
        cVar2 = FUN_0040a4d0();
        if (cVar2 == '\0') {
          if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] == '\0')) {
            pbVar6 = (byte *)in_ECX[0x1f];
            if (0xf < *(uint *)(pbVar6 + 0x14)) {
              pbVar6 = *(byte **)pbVar6;
            }
            pcVar10 = "Attack";
            do {
              bVar1 = *pbVar6;
              bVar13 = bVar1 < (byte)*pcVar10;
              if (bVar1 != *pcVar10) {
LAB_0045b510:
                uVar5 = -(uint)bVar13 | 1;
                goto LAB_0045b515;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar6[1];
              bVar13 = bVar1 < (byte)pcVar10[1];
              if (bVar1 != pcVar10[1]) goto LAB_0045b510;
              pbVar6 = pbVar6 + 2;
              pcVar10 = pcVar10 + 2;
            } while (bVar1 != 0);
            uVar5 = 0;
LAB_0045b515:
            if (uVar5 == 0) goto LAB_0045b56f;
          }
          FUN_0040a380();
          local_6c = (float *)0x3a1;
          FUN_00956780();
          FUN_0092dc30();
        }
LAB_0045b56f:
        pfVar7 = (float *)(in_ECX + 0xcf);
        iVar3 = in_ECX[0x104] + 1;
        in_ECX[0x104] = iVar3;
        if (iVar3 == 0x10) {
          FUN_006d6ba0();
          FUN_006d6ba0();
          pfVar8 = (float *)FUN_0067f070();
          local_80 = (float *)0x2;
          local_74 = *pfVar8 * 10.0;
          local_78 = (int *)(pfVar8[1] * 10.0);
          cVar2 = FUN_00417430();
          if (cVar2 == '\0') {
            pfVar8 = (float *)0x2;
          }
          else {
            iVar3 = FUN_006ac7e0();
            local_80 = (float *)(2 - iVar3);
            iVar3 = FUN_006ac7e0();
            pfVar8 = (float *)((int)local_80 - iVar3);
            local_80 = pfVar8;
          }
          if (in_ECX[0xc] == 1) {
            if (0 < (int)pfVar8) {
              FUN_006eef60();
              local_54 = local_74 + *pfVar7;
              local_50 = (float)local_78 + (float)in_ECX[0xd0];
              FUN_00428b20();
              pfVar8 = local_80;
            }
            if (1 < (int)pfVar8) {
              FUN_006eef60();
              local_54 = *pfVar7 - local_74;
              local_50 = (float)in_ECX[0xd0] - (float)local_78;
              FUN_00428b20();
            }
          }
          else {
            if (0 < (int)pfVar8) {
              FUN_006eef60();
              local_54 = local_74 + *pfVar7;
              local_50 = (float)local_78 + (float)in_ECX[0xd0];
              FUN_00428b20();
              pfVar8 = local_80;
            }
            if (1 < (int)pfVar8) {
              FUN_006eef60();
              local_54 = *pfVar7 - local_74;
              local_50 = (float)in_ECX[0xd0] - (float)local_78;
              FUN_00428b20();
            }
          }
        }
        else if (0x29 < iVar3) {
          in_ECX[0x2d9] = 4;
        }
      }
    }
    cVar2 = FUN_0040b030();
    goto LAB_0045b780;
  }
  if (((in_ECX[0x5b] & 0x10000000U) == 0) && (in_ECX[0xef] != 0)) {
    iVar3 = FUN_00447770();
    fVar16 = (float)in_ECX[0xe0] + 40.0;
    if (*(float *)(iVar3 + 0x380) <= fVar16 && fVar16 != *(float *)(iVar3 + 0x380)) {
      in_ECX[0xe0] = (int)((float)in_ECX[0xe0] - 1.0);
    }
  }
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  iVar3 = DAT_00c71678;
  if ((char)in_ECX[0x52] == '\0') {
    fVar16 = 18.0;
  }
  else {
    fVar16 = -18.0;
  }
  in_ECX[0xd8] = (int)fVar16;
  if ((*(int *)(iVar3 + 0x269c8) == 1) || (*(int *)(iVar3 + 0x269c8) == 3)) {
    in_ECX[0xd8] = (int)(fVar16 * 1.25);
  }
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x62] = 4;
    in_ECX[0x61] = 2;
    in_ECX[0x2d9] = 4;
    FUN_0040a380();
    in_ECX[0x2f1] = 0;
    ExceptionList = local_1c;
    return;
  }
  cVar2 = FUN_00417430();
  if (cVar2 != '\0') {
    FUN_007e6300();
  }
  cVar2 = FUN_00417430();
  if (cVar2 != '\0') {
    iVar3 = FUN_006be840();
    local_50 = -(*(float *)(iVar3 + 0x340) - (float)in_ECX[0xd0]);
    local_54 = -(*(float *)(iVar3 + 0x33c) - *pfVar7);
    FUN_00435a50();
    pfVar8 = (float *)FUN_00a10100();
    fVar16 = (float)in_ECX[0xdb];
    if (fVar16 != 0.0) {
      fVar15 = pfVar8[1];
      in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * *pfVar8) / fVar16 + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((fVar15 * (float)in_ECX[0xe7]) / fVar16 + (float)in_ECX[0xd9]);
    }
  }
  iVar3 = *(int *)(DAT_00c71678 + 0x18300);
  local_74 = *(float *)(iVar3 + 0x18);
  fVar16 = *(float *)(iVar3 + 0x14);
  local_78 = *(int **)(iVar3 + 0x20);
  if (in_ECX[0x2d9] != 4) goto LAB_0045b7cd;
  fVar15 = *(float *)(iVar3 + 0x1c) + 200.0;
  local_65 = '\0';
  if ((float)in_ECX[0xd8] <= 0.0) {
    fVar17 = (float)in_ECX[0xcf];
LAB_0045b17e:
    if (((float)in_ECX[0xd8] < 0.0) && (fVar17 < fVar16 - 200.0)) {
      *pfVar7 = fVar15;
      fVar17 = fVar15;
      goto LAB_0045b19c;
    }
  }
  else {
    fVar17 = *pfVar7;
    if (fVar17 <= fVar15) goto LAB_0045b17e;
    *pfVar7 = fVar16 - 200.0;
    fVar17 = fVar16 - 200.0;
LAB_0045b19c:
    local_65 = '\x01';
  }
  if (fVar17 <= fVar15) {
    if (fVar17 < fVar16 - 200.0) {
      *pfVar7 = fVar15;
      goto LAB_0045b1bc;
    }
  }
  else {
    in_ECX[0xcf] = (int)(fVar16 - 200.0);
LAB_0045b1bc:
    local_65 = '\x01';
  }
  iVar3 = FUN_009b9380();
  if (((iVar3 != 0) && (ABS(*pfVar7 - *(float *)(iVar3 + 0x33c)) < 150.0)) && (in_ECX[0x2f1] != 1))
  {
    in_ECX[0x2f1] = 1;
    local_6c = (float *)0x3a3;
    FUN_00956780();
    FUN_0092dc30();
  }
  local_74 = (float)local_78 - local_74;
  if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bb0) == 0x37) {
    local_74 = (float)local_78 - 320.0;
  }
  if (local_65 != '\0') {
    in_ECX[0x2f1] = 0;
    fVar16 = local_74 * 0.3 + (float)in_ECX[0xd0];
    in_ECX[0xd0] = (int)fVar16;
    if ((float)local_78 - 40.0 < fVar16) {
      in_ECX[0xd0] = (int)(fVar16 - local_74 * 0.3 * 3.0);
    }
  }
LAB_0045b7cd:
  if ((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bb0) == 0x37) && ((float)in_ECX[0xd0] < 320.0)
     ) {
    in_ECX[0xd9] = (int)(((320.0 - (float)in_ECX[0xd0]) - (float)in_ECX[0xd9]) * 0.5 +
                        (float)in_ECX[0xd9]);
  }
  ExceptionList = local_1c;
  return;
}

