/* Static decompiler output; not original source. Address 0x00529da0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00529da0(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  float *pfVar10;
  float *pfVar11;
  int *in_ECX;
  byte *pbVar12;
  byte *pbVar13;
  float fVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  undefined1 local_80 [8];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined1 local_68 [4];
  float local_64;
  undefined1 local_60 [4];
  float local_5c;
  float local_58;
  float local_54;
  byte local_4e;
  byte local_4d;
  int local_3c;
  undefined2 local_38;
  undefined1 local_36;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af462d;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar3;
  iVar4 = FUN_009be080(0x179,DAT_00c71678 + 0x1baa8,1);
  if ((iVar4 == 0) || ((in_ECX[0x5a] & 0x20000000U) != 0)) {
    local_4e = 0;
    uVar5 = (uint)(float)in_ECX[0xe8];
    local_5c = (float)((int)(float)in_ECX[0xe9] - uVar5);
  }
  else {
    local_4d = 1;
    fVar14 = (float)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
    if (in_ECX[0x2d9] != 0) {
      local_4e = 1;
      uVar5 = *(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca];
      local_5c = fVar14;
      if (uVar5 != 1) goto LAB_00529ef5;
    }
    local_3c._0_1_ = '_';
    local_3c._1_1_ = 'i';
    local_3c._2_1_ = 'n';
    local_3c._3_1_ = 'e';
    local_28 = 0xf;
    local_2c = 6;
    local_38 = 0x7472;
    local_36 = 0;
    local_14 = 0;
    FUN_006baa70(&local_3c);
    uVar5 = (uint)local_4d;
    local_14 = 0xffffffff;
    local_4e = local_4d;
    local_5c = fVar14;
    if (0xf < local_28) {
      uVar5 = local_28 + 1;
      iVar4 = local_3c;
      if (0xfff < uVar5) {
        iVar4 = *(int *)(local_3c + -4);
        uVar5 = local_28 + 0x24;
        if (0x1f < (local_3c - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar4,uVar5,uVar3);
      uVar5 = (uint)local_4d;
      local_4e = local_4d;
      local_5c = fVar14;
    }
  }
LAB_00529ef5:
  iVar4 = in_ECX[0x2d9];
  if (iVar4 == 0) {
    in_ECX[0x2d9] = 4;
    in_ECX[0x104] = 0;
    ExceptionList = local_1c;
    return uVar5;
  }
  if (((in_ECX[0x5a] & 0x20000000U) == 0) || (in_ECX[0x3c7] == -1)) {
    piVar6 = (int *)FUN_00812f50(local_80,in_ECX + 0xcf,0x41a00000,0,0x41200000);
    in_ECX[0xcf] = *piVar6;
    in_ECX[0xd0] = piVar6[1];
    iVar4 = in_ECX[0x2d9];
  }
  iVar7 = 4;
  if (iVar4 == 6) {
    iVar7 = 0;
  }
  in_ECX[0x62] = iVar7;
  if ((((in_ECX[10] == 0xfa) || (in_ECX[10] == 0x365)) && (in_ECX[0x3c7] != -1)) &&
     (cVar2 = FUN_00956110(9,in_ECX[0x3c7],in_ECX,iVar4), cVar2 != '\0')) {
    uVar8 = FUN_00435c70();
    (**(code **)(*in_ECX + 0x24))(uVar8);
  }
  uVar3 = in_ECX[0x2d9];
  if (uVar3 != 6) {
    if (((*(char *)((int)in_ECX + 0x173) == '\0') || (in_ECX[10] != 0x5e)) ||
       ((float)in_ECX[0xe0] <= -20.0)) {
      if (uVar3 == 4) {
        FUN_006bec40(&local_58,0x42700000);
        pfVar10 = (float *)(in_ECX + 0xcf);
        local_64 = local_58 - *pfVar10;
        iVar4 = in_ECX[10];
        local_74 = local_54 - (float)in_ECX[0xd0];
        if (((iVar4 == 0xd7) || (iVar4 == 0xfa)) || (iVar4 == 0x365)) {
          local_4d = 1;
          FUN_006d8b20(0);
        }
        else {
          local_4d = 0;
        }
        if (((float)in_ECX[0xcd] == DAT_00c7b640) && ((float)in_ECX[0xce] == DAT_00c7b644)) {
          FUN_0040a380(&DAT_00b1bc54,0);
          iVar4 = in_ECX[0x104];
          uVar3 = (int)local_5c + iVar4;
          in_ECX[0x104] = uVar3;
          if (0xd < iVar4) {
            if (in_ECX[0x3c7] == -1) {
              if (local_4e == 0) {
                fVar14 = local_64 * local_64 + local_74 * local_74;
                FUN_00435a50();
                local_74 = fVar14;
                iVar4 = FUN_006eef60();
                if ((((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                      2.3283064e-10 * 100.0 + 100.0 <= local_74) && (in_ECX[0x3ce] == 0)) ||
                   ((cVar2 = FUN_007f0df0(pfVar10,&local_58,1,0,0,0,0), cVar2 == '\0' &&
                    (in_ECX[0x61] != 3)))) goto LAB_0052a81b;
                iVar7 = FUN_006be840();
                iVar4 = in_ECX[0xdc];
                local_58 = *(float *)(iVar7 + 0x360) * 10.0 + local_58;
                local_54 = *(float *)(iVar7 + 0x364) * 10.0 + local_54;
                FUN_00812f50(&local_70,&local_58,iVar4,iVar4,iVar4);
                local_5c = local_70;
                local_58 = local_70;
                local_64 = local_6c;
                local_54 = local_6c;
                in_ECX[0xcd] = (int)local_70;
                in_ECX[0xce] = (int)local_6c;
              }
              else {
LAB_0052a81b:
                pfVar10 = (float *)FUN_0067f070(&local_70);
                iVar7 = FUN_006eef60();
                iVar4 = DAT_00c71678;
                fVar14 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                         2.3283064e-10 * 40.0 + 70.0;
                local_54 = fVar14 * pfVar10[1] + (float)in_ECX[0xd0];
                local_58 = fVar14 * *pfVar10 + (float)in_ECX[0xcf];
                pfVar10 = (float *)FUN_00812f50(&local_78,&local_58,0x428c0000,0x42200000,0x42700000
                                               );
                local_5c = *pfVar10;
                local_64 = pfVar10[1];
                local_74 = *(float *)(iVar4 + 0x18300);
                local_58 = local_5c;
                local_54 = local_64;
                iVar4 = FUN_007f0780(local_5c,local_64);
                if (iVar4 == 0) {
                  cVar2 = FUN_007f0df0(&local_58,in_ECX + 0xcf,0,0,0,0,0);
                  local_64 = local_54;
                  local_5c = local_58;
                  if (cVar2 == '\0') {
                    uVar3 = FUN_006eef60();
                    if (uVar3 % 0x14 == 0) {
                      fVar14 = (float)in_ECX[0xcf];
                      local_70 = local_5c * 0.1 + fVar14 * 0.9;
                      local_6c = local_64 * 0.1 + (float)in_ECX[0xd0] * 0.9;
                      local_78 = local_5c * 0.9 + fVar14 * 0.1;
                      local_74 = local_64 * 0.9 + (float)in_ECX[0xd0] * 0.1;
                      cVar2 = FUN_007f0df0(&local_78,&local_70,1,0,0,0,0);
                      if (cVar2 != '\0') goto LAB_0052a9e7;
                    }
                  }
                  else {
LAB_0052a9e7:
                    in_ECX[0xcd] = (int)local_5c;
                    in_ECX[0xce] = (int)local_64;
                    in_ECX[0x104] = 0xf;
                  }
                }
              }
              uVar3 = in_ECX[10];
              if (((uVar3 == 0xd7) || (uVar3 == 0xfa)) || (uVar3 == 0x365)) {
                uVar5 = FUN_006eef60();
                uVar3 = uVar5 / 3;
                if ((uVar5 % 3 == 0) && (uVar3 = FUN_007f0780(local_58,local_54), uVar3 == 0)) {
                  in_ECX[0xcd] = (int)local_5c;
                  in_ECX[0xce] = (int)local_64;
                  in_ECX[0x2d9] = 6;
                  uVar3 = FUN_0040a5d0(&DAT_00b1d560,1);
                  if ((char)uVar3 != '\0') {
                    uVar3 = FUN_0040a1b0();
                    *(undefined1 *)(in_ECX + 0x23) = 1;
                  }
                }
              }
            }
            else {
              if ((local_4d != 0) && (cVar2 = FUN_006d8d80(), cVar2 != '\0')) {
                pfVar11 = (float *)FUN_006d8d30(&local_70);
                local_58 = *pfVar11;
                local_54 = pfVar11[1];
                iVar4 = FUN_007f0780(local_58,local_54);
                if (iVar4 == 0) {
                  piVar6 = (int *)FUN_006d8d30(&local_58);
                  in_ECX[0xcd] = *piVar6;
                  in_ECX[0xce] = piVar6[1];
                  in_ECX[0x2d9] = 6;
                  uVar3 = FUN_0040a5d0(&DAT_00b1d560,1);
                  if ((char)uVar3 != '\0') {
                    uVar3 = FUN_0040a1b0();
                    *(undefined1 *)(in_ECX + 0x23) = 1;
                  }
                  goto LAB_0052abef;
                }
              }
              FUN_006d82d0(&local_78);
              uVar3 = FUN_00a10630(&DAT_00c7b640);
              if ((char)uVar3 != '\0') {
                in_ECX[0xcd] = (int)*pfVar10;
                uVar3 = in_ECX[0xd0];
                in_ECX[0xce] = uVar3;
                in_ECX[0x104] = 8;
              }
            }
          }
        }
        else {
          in_ECX[0x104] = in_ECX[0x104] - (int)local_5c;
          pbVar9 = (byte *)in_ECX[0x1f];
          if (pbVar9 == (byte *)0x0) {
LAB_0052aafe:
            cVar2 = FUN_0040a5d0(&DAT_00b1dce4,1);
            if (cVar2 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(in_ECX + 0x23) = 1;
            }
          }
          else {
            pbVar12 = pbVar9;
            if (0xf < *(uint *)(pbVar9 + 0x14)) {
              pbVar12 = *(byte **)pbVar9;
            }
            pbVar13 = &DAT_00b1dce4;
            do {
              bVar1 = *pbVar12;
              bVar15 = bVar1 < *pbVar13;
              if (bVar1 != *pbVar13) {
LAB_0052aae0:
                uVar3 = -(uint)bVar15 | 1;
                goto LAB_0052aae5;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar12[1];
              bVar15 = bVar1 < pbVar13[1];
              if (bVar1 != pbVar13[1]) goto LAB_0052aae0;
              pbVar12 = pbVar12 + 2;
              pbVar13 = pbVar13 + 2;
            } while (bVar1 != 0);
            uVar3 = 0;
LAB_0052aae5:
            if ((uVar3 != 0) || ((pbVar9[0x34] != 0 && ((char)in_ECX[0x23] == '\0'))))
            goto LAB_0052aafe;
          }
          fVar14 = 6.0;
          local_5c = 6.0;
          if (in_ECX[10] == 0x365) {
            fVar14 = 4.5;
            local_5c = 4.5;
          }
          if (in_ECX[0x3c7] == -1) {
            local_70 = (float)in_ECX[0xcd] - (float)in_ECX[0xcf];
            local_6c = (float)in_ECX[0xce] - (float)in_ECX[0xd0];
            fVar14 = local_6c * local_6c + local_70 * local_70;
            FUN_00435a50();
            if (fVar14 < 14.0) {
LAB_0052ad2c:
              in_ECX[0xcd] = (int)DAT_00c7b640;
              in_ECX[0xce] = (int)DAT_00c7b644;
              in_ECX[0x104] = 0;
            }
            else {
              fVar14 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                       (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
              FUN_00435a50();
              if ((fVar14 < 3.0) && (in_ECX[0x104] < 0)) goto LAB_0052ad2c;
            }
            pfVar10 = (float *)FUN_00a10030(local_68);
            fVar14 = (float)in_ECX[0xdb];
            fVar16 = *pfVar10;
            if (fVar14 != 0.0) {
              in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * local_5c * pfVar10[1]) / fVar14 +
                                  (float)in_ECX[0xd9]);
              in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * local_5c * fVar16) / fVar14 +
                                  (float)in_ECX[0xd8]);
            }
          }
          else {
            FUN_007e33c0(&DAT_00c7b640,fVar14 * 0.8,0,1);
            in_ECX[0xcd] = in_ECX[0xcf];
            in_ECX[0xce] = in_ECX[0xd0];
            if (-1 < in_ECX[0x104]) {
              FUN_006d82d0(local_60);
              cVar2 = FUN_00a10600(&DAT_00c7b640);
              if (cVar2 == '\0') goto LAB_0052abdf;
            }
            in_ECX[0xcd] = (int)DAT_00c7b640;
            in_ECX[0xce] = (int)DAT_00c7b644;
            in_ECX[0x104] = 0;
          }
LAB_0052abdf:
          bVar15 = (float)in_ECX[0xd8] <= 0.0 && (float)in_ECX[0xd8] != 0.0;
          uVar3 = (uint)bVar15;
          *(bool *)(in_ECX + 0x52) = bVar15;
        }
      }
    }
    else {
      FUN_006bec40(&local_58,0);
      local_64 = local_54 - (float)in_ECX[0xd0];
      local_5c = local_58 - (float)in_ECX[0xcf];
      fVar14 = local_64 * local_64 + local_5c * local_5c;
      FUN_00435a50();
      if (fVar14 <= 0.0) {
        pfVar10 = (float *)FUN_0067f070(&local_70);
        local_58 = *pfVar10 * 10.0;
        local_5c = pfVar10[1];
      }
      else {
        local_5c = local_5c / fVar14;
        local_58 = -((local_64 / fVar14) * 10.0);
      }
      local_54 = local_5c * 10.0;
      local_64 = local_58;
      local_5c = local_54;
      uVar8 = FUN_006eef60();
      local_78 = local_64 + (float)in_ECX[0xcf];
      local_74 = local_5c + (float)in_ECX[0xd0];
      iVar4 = FUN_00428b20(0x55,0,&local_78,&local_58,in_ECX,0,uVar8);
      uVar8 = FUN_006eef60();
      local_58 = DAT_00c7b640 - local_64;
      local_54 = DAT_00c7b644 - local_5c;
      local_70 = (float)in_ECX[0xcf] - local_64;
      local_6c = (float)in_ECX[0xd0] - local_5c;
      uVar3 = FUN_00428b20(0x55,0,&local_70,&local_58,in_ECX,0,uVar8);
      *(uint *)(iVar4 + 0x168) = *(uint *)(iVar4 + 0x168) & 0xfffffffb;
      *(undefined4 *)(iVar4 + 0x16c) = *(undefined4 *)(iVar4 + 0x16c);
      *(uint *)(uVar3 + 0x168) = *(uint *)(uVar3 + 0x168) & 0xfffffffb;
      *(undefined4 *)(uVar3 + 0x16c) = *(undefined4 *)(uVar3 + 0x16c);
    }
LAB_0052abef:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.6);
    goto LAB_0052ac07;
  }
  iVar4 = in_ECX[10];
  if (((iVar4 != 0xd7) && (iVar4 != 0xfa)) && (iVar4 != 0x365)) {
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] == '\0')) {
      pbVar9 = (byte *)in_ECX[0x1f];
      if (0xf < *(uint *)(pbVar9 + 0x14)) {
        pbVar9 = *(byte **)pbVar9;
      }
      pbVar12 = &DAT_00b1d560;
      do {
        bVar1 = *pbVar9;
        bVar15 = bVar1 < *pbVar12;
        if (bVar1 != *pbVar12) {
LAB_0052a034:
          uVar3 = -(uint)bVar15 | 1;
          goto LAB_0052a039;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar15 = bVar1 < pbVar12[1];
        if (bVar1 != pbVar12[1]) goto LAB_0052a034;
        pbVar9 = pbVar9 + 2;
        pbVar12 = pbVar12 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_0052a039:
      if (uVar3 == 0) {
        FUN_0040a380("InAir",0);
      }
    }
    in_ECX[0xd8] = in_ECX[0x2ec];
    uVar3 = in_ECX[0x2ed];
    in_ECX[0xd9] = uVar3;
    fVar14 = (float)in_ECX[0xe7];
    fVar17 = fVar14 * 0.7 + (float)in_ECX[0x2ef];
    in_ECX[0x2ef] = (int)fVar17;
    fVar16 = fVar14 * fVar17 + (float)in_ECX[0xd4];
    in_ECX[0xd4] = (int)fVar16;
    if (-fVar17 * fVar14 < fVar16) {
      in_ECX[0xd4] = 0;
      in_ECX[0xcd] = (int)DAT_00c7b640;
      in_ECX[0xce] = (int)DAT_00c7b644;
      in_ECX[0x104] = in_ECX[0x104] + 1;
      in_ECX[0x2d9] = 4;
    }
    goto LAB_0052ac07;
  }
  if (in_ECX[0x1f] == 0) {
LAB_0052a20f:
    uVar5 = 5;
    iVar4 = 4;
  }
  else {
    cVar2 = FUN_0040add0(&DAT_00b1d560);
    if (cVar2 != '\0') {
      fVar16 = ((float)in_ECX[0xce] - (float)in_ECX[0xd0]) * 0.08;
      fVar14 = ((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) * 0.08;
      in_ECX[0xd9] = (int)fVar16;
      in_ECX[0x2ed] = (int)fVar16;
      in_ECX[0xd8] = (int)fVar14;
      in_ECX[0x2ec] = (int)fVar14;
      in_ECX[0x2ef] = -0x3f800000;
      in_ECX[0x104] = 0;
    }
    if (in_ECX[0x1f] == 0) goto LAB_0052a20f;
    cVar2 = FUN_0040ae70(&DAT_00b1d560);
    if (cVar2 != '\0') {
      fVar14 = (float)in_ECX[0xe7] * 0.7 + (float)in_ECX[0x2ef];
      in_ECX[0x2ef] = (int)fVar14;
      in_ECX[0xd4] = (int)((float)in_ECX[0xe7] * fVar14 + (float)in_ECX[0xd4]);
    }
    if (((in_ECX[0x1f] == 0) || (cVar2 = FUN_0040ae70(&DAT_00b1d560), cVar2 == '\0')) ||
       ((in_ECX[0x1f] != 0 && (cVar2 = FUN_0040ae70(&DAT_00b1d574), cVar2 != '\0'))))
    goto LAB_0052a20f;
    iVar4 = 0;
    in_ECX[0xd8] = in_ECX[0x2ec];
    in_ECX[0xd9] = in_ECX[0x2ed];
    uVar5 = 3;
  }
  in_ECX[0x62] = iVar4;
  in_ECX[0x61] = uVar5;
  if (((in_ECX[0x1f] != 0) && (uVar5 = FUN_0040ae70(&DAT_00b1d574), (char)uVar5 != '\0')) &&
     (-(float)in_ECX[0x2ef] * (float)in_ECX[0xe7] < (float)in_ECX[0xd4])) {
    in_ECX[0xd4] = 0;
    in_ECX[0xcd] = (int)DAT_00c7b640;
    in_ECX[0xce] = (int)DAT_00c7b644;
    in_ECX[0x104] = in_ECX[0x104] + 1;
  }
  uVar3 = uVar5 & 0xff;
  if (((((float)in_ECX[0xcd] == DAT_00c7b640) &&
       (uVar3 = uVar5 & 0xff, (float)in_ECX[0xce] == DAT_00c7b644)) &&
      (in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8), in_ECX[0x1f] != 0)) &&
     ((char)in_ECX[0x23] == '\0')) {
    pbVar9 = (byte *)in_ECX[0x1f];
    if (0xf < *(uint *)(pbVar9 + 0x14)) {
      pbVar9 = *(byte **)pbVar9;
    }
    pbVar12 = &DAT_00b1d560;
    do {
      bVar1 = *pbVar9;
      bVar15 = bVar1 < *pbVar12;
      if (bVar1 != *pbVar12) {
LAB_0052a320:
        uVar3 = -(uint)bVar15 | 1;
        goto LAB_0052a325;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar9[1];
      bVar15 = bVar1 < pbVar12[1];
      if (bVar1 != pbVar12[1]) goto LAB_0052a320;
      pbVar9 = pbVar9 + 2;
      pbVar12 = pbVar12 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_0052a325:
    if (uVar3 == 0) {
      in_ECX[0x2d9] = 4;
    }
  }
LAB_0052ac07:
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    uVar3 = in_ECX[10];
    if (uVar3 == 0xfa) {
      uVar3 = in_ECX[0x5a] & 0x1000000;
      if (uVar3 == 0) {
        piVar6 = in_ECX + 0xcf;
        FUN_006ff2a0(piVar6,0x42200000,0x42700000,1,in_ECX,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                     DAT_00c7910c,4,0,0);
        FUN_00703190(piVar6,0);
        uVar8 = FUN_006eef60();
        uVar3 = FUN_00428b20(1000,1,piVar6,&DAT_00c7b640,0,0,uVar8);
      }
    }
    else if (uVar3 == 0x365) {
      piVar6 = (int *)FUN_0060af00(3,0);
      piVar6[0xcf] = in_ECX[0xcf];
      piVar6[0xd0] = in_ECX[0xd0];
      uVar3 = (**(code **)(*piVar6 + 0xc))();
    }
  }
  ExceptionList = local_1c;
  return uVar3;
}

