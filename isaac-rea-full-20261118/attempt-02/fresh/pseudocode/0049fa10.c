/* Static decompiler output; not original source. Address 0x0049fa10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_0049fa10(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  int *in_ECX;
  float *extraout_ECX;
  int extraout_EDX;
  float fVar13;
  int *piVar14;
  float fVar15;
  undefined1 auStack_178 [4];
  float fStack_174;
  float fStack_170;
  int *piStack_16c;
  float local_168 [2];
  int *local_160;
  float fStack_15c;
  char local_155;
  float local_154;
  int *apiStack_150 [2];
  int local_148;
  float *pfStack_144;
  int *piStack_140;
  float fStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 local_e0 [12];
  undefined4 uStack_d4;
  undefined4 uStack_cc;
  undefined4 uStack_b8;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_178;
  local_148 = 0x40c00000;
  switch(in_ECX[0x2d9]) {
  case 0:
    in_ECX[0x2ee] = 0;
    *(undefined2 *)(in_ECX + 0x2ef) = 0;
    in_ECX[0x2d9] = 7;
    cVar2 = FUN_0040a5d0(&DAT_00b1e7b0,1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
    break;
  case 3:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    FUN_0040a380(&DAT_00b1bc54,0);
    in_ECX[0x104] = in_ECX[0x104] + ((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
    if (8 < in_ECX[0x104]) {
      iVar8 = FUN_006be840();
      fStack_174 = *(float *)(iVar8 + 0x33c);
      pfVar5 = (float *)(in_ECX + 0xcf);
      fStack_170 = *(float *)(iVar8 + 0x340);
      cVar2 = FUN_007f0df0(pfVar5,&fStack_174,3,0,0,0,0);
      if ((((cVar2 == '\0') || (uVar9 = FUN_006eef60(), (uVar9 & 3) != 0)) ||
          (((char)in_ECX[0x2ee] != '\0' ||
           ((in_ECX[0xef] != 0 && (*(int *)(in_ECX[0xef] + 0xb64) != 3)))))) && (in_ECX[0xef] != 0))
      {
        uVar9 = FUN_006eef60();
        if (((uVar9 % 10 == 0) || ((1 < in_ECX[0x2f1] && (uVar9 = FUN_006eef60(), uVar9 % 3 == 0))))
           || ((3 < in_ECX[0x2f1] && (uVar9 = FUN_006eef60(), (uVar9 & 1) == 0)))) {
          local_154 = *pfVar5;
          fVar13 = ((float)in_ECX[0xd0] - fStack_170) * ((float)in_ECX[0xd0] - fStack_170) +
                   (local_154 - fStack_174) * (local_154 - fStack_174);
          FUN_00435a50();
          if ((fVar13 < 420.0) && ((in_ECX[0xef] == 0 || (*(int *)(in_ECX[0xef] + 0xb64) == 3)))) {
            *(bool *)(in_ECX + 0x52) = 0.0 < fStack_174 - local_154;
            FUN_0040a380("Shoot",0);
            in_ECX[0x2d9] = 8;
            in_ECX[0x2f1] = 0;
            in_ECX[0x104] = -1;
            in_ECX[0x2e8] = 0;
            break;
          }
        }
        cVar2 = FUN_00417430(0x1000a00,0);
        if ((cVar2 == '\0') && (cVar2 = FUN_007f0df0(pfVar5,&fStack_174,0,0,0,0,0), cVar2 == '\0'))
        {
          local_154 = *pfVar5;
          pfStack_144 = (float *)in_ECX[0xd0];
          piStack_140 = (int *)in_ECX[0xd8];
          apiStack_150[0] = (int *)in_ECX[0xd9];
          local_160 = (int *)in_ECX[0xdb];
          FUN_007e3260();
          FUN_007e33c0(&fStack_174,0x3f800000,0,1);
          cVar2 = FUN_00a10630(&DAT_00c7b640);
          if (cVar2 == '\0') {
            puVar4 = (undefined4 *)FUN_006bec40(local_168,0);
            pfVar5 = (float *)(in_ECX + 0xd8);
            piStack_16c = (int *)*puVar4;
            local_168[0] = (float)puVar4[1];
          }
          else {
            piStack_16c = (int *)(*extraout_ECX * 300.0 + (float)in_ECX[0xcf]);
            local_168[0] = extraout_ECX[1] * 300.0 + (float)in_ECX[0xd0];
            pfVar5 = extraout_ECX;
          }
          in_ECX[0xcf] = (int)local_154;
          in_ECX[0xd0] = (int)pfStack_144;
          *pfVar5 = (float)piStack_140;
          pfVar5[1] = (float)apiStack_150[0];
          in_ECX[0xdb] = (int)local_160;
        }
        else {
          puVar4 = (undefined4 *)FUN_006bec40(&local_160,0);
          piStack_16c = (int *)*puVar4;
          local_168[0] = (float)puVar4[1];
        }
        if (((float)piStack_16c == fStack_174) && (local_168[0] == fStack_170)) {
          iVar8 = FUN_006be840();
          fVar13 = ((float)in_ECX[0xd0] - fStack_170) * ((float)in_ECX[0xd0] - fStack_170) +
                   ((float)in_ECX[0xcf] - fStack_174) * ((float)in_ECX[0xcf] - fStack_174);
          FUN_00435a50();
          local_160 = (int *)(*(float *)(iVar8 + 0x360) * 0.1 * fVar13 + (float)piStack_16c);
          fStack_15c = *(float *)(iVar8 + 0x364) * 0.1 * fVar13 + local_168[0];
          iVar8 = FUN_007f0780(local_160,fStack_15c);
          if (iVar8 == 0) {
            piStack_16c = local_160;
            local_168[0] = fStack_15c;
          }
        }
        in_ECX[0x104] = -1;
        FUN_0040a380(&DAT_00b1d560,0);
        in_ECX[0x2f1] = in_ECX[0x2f1] + 1;
        in_ECX[0x2ec] = (int)piStack_16c;
        in_ECX[0x2ed] = (int)local_168[0];
        in_ECX[0x2d9] = 6;
      }
      else {
        *(bool *)(in_ECX + 0x52) = 0.0 < fStack_174 - *pfVar5;
        FUN_0040a380("ChargeAnnounce",0);
        in_ECX[0x2d9] = 9;
        in_ECX[0x2f1] = 0;
        in_ECX[0x104] = -1;
      }
    }
    break;
  case 6:
    if (((in_ECX[0x1f] == 0) || (cVar2 = FUN_0040ae70(&DAT_00b1d560), cVar2 == '\0')) ||
       (cVar2 = FUN_0040b090("Shoot"), cVar2 != '\0')) {
      in_ECX[0x62] = 4;
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    }
    else {
      in_ECX[0x62] = 0;
      fStack_174 = (float)in_ECX[0x2ec] - (float)in_ECX[0xcf];
      fStack_170 = (float)in_ECX[0x2ed] - (float)in_ECX[0xd0];
      pfVar5 = (float *)FUN_00a10030(apiStack_150);
      fVar13 = (float)in_ECX[0xdb];
      if (fVar13 == 0.0) {
        fVar15 = (float)in_ECX[0xd8];
      }
      else {
        fVar15 = ((float)in_ECX[0xe7] * *pfVar5 * 1.5) / fVar13 + (float)in_ECX[0xd8];
        in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * pfVar5[1] * 1.5) / fVar13 + (float)in_ECX[0xd9])
        ;
        in_ECX[0xd8] = (int)fVar15;
        fVar13 = (float)in_ECX[0xdb];
      }
      in_ECX[0xdb] = (int)(fVar13 * 0.9);
      *(bool *)(in_ECX + 0x52) = 0.0 < fVar15;
    }
    if (in_ECX[0x1f] != 0) {
      cVar2 = FUN_0040add0("Shoot");
      if (cVar2 != '\0') {
        FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
        in_ECX[0x104] = 0;
        in_ECX[0xcd] = (int)((float)in_ECX[0xd8] * 0.05);
        in_ECX[0xce] = (int)((float)in_ECX[0xd9] * 0.05);
      }
      if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) break;
    }
    in_ECX[0x62] = 4;
    in_ECX[0x2d9] = 3;
    in_ECX[0x104] = 0;
    break;
  case 7:
    FUN_0040a380(&DAT_00b1e7b0,0);
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.93);
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 3;
    }
    break;
  case 8:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    if ((in_ECX[0x1f] != 0) && (cVar2 = FUN_0040add0("Shoot"), cVar2 != '\0')) {
      FUN_006d6ba0(0xb,0x3f800000,2,0,0x3f800000);
      in_ECX[0x104] = 0;
      iVar6 = FUN_006be840();
      iVar8 = *(int *)(iVar6 + 0x340);
      in_ECX[0x2ec] = *(int *)(iVar6 + 0x33c);
      in_ECX[0x2ed] = iVar8;
    }
    if (-1 < in_ECX[0x104]) {
      iVar8 = in_ECX[0x2e8];
      if (iVar8 == 2) {
        iVar6 = FUN_006be840();
        iVar8 = in_ECX[0x2e8];
        fStack_174 = *(float *)(iVar6 + 0x33c);
        fStack_170 = *(float *)(iVar6 + 0x340);
      }
      else {
        fStack_174 = (float)in_ECX[0x2ec];
        fStack_170 = (float)in_ECX[0x2ed];
      }
      pfStack_144 = &fStack_174;
      local_154 = 0.0;
      local_160 = (int *)((uint)(iVar8 < 1) * 2 + 10);
      if ((int)(float)in_ECX[0xe9] != (int)(float)in_ECX[0xe8] &&
          -1 < (int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]) {
        iVar8 = in_ECX[0x104];
        do {
          if ((iVar8 % 3 == 0) && (iVar8 < (int)local_160)) {
            pfVar5 = (float *)(in_ECX + 0xcf);
            local_168[0] = *pfStack_144 - *pfVar5;
            piStack_16c = (int *)(pfStack_144[1] - (float)in_ECX[0xd0]);
            fVar13 = local_168[0] * local_168[0] + (float)piStack_16c * (float)piStack_16c;
            FUN_00435a50();
            if (0.0 < fVar13) {
              local_168[0] = local_168[0] * (1.0 / fVar13);
              piStack_16c = (int *)((float)piStack_16c * (1.0 / fVar13));
            }
            uStack_138 = 0x3f800000;
            uStack_134 = 0x3f800000;
            uStack_130 = 0x3f800000;
            uStack_12c = 0x3f800000;
            uStack_118 = 0;
            uStack_114 = 0;
            uStack_128 = 0;
            uStack_124 = 0;
            uStack_120 = 0;
            uStack_11c = 0;
            uStack_110 = 0;
            if (in_ECX[0x2e8] == 0) {
              FUN_0043ef30();
              uStack_b8 = 0x3fc00000;
              uStack_cc = 0x3fb33333;
              if (in_ECX[0x104] != 0) {
                uStack_cc = 0x3f800000;
              }
              piStack_140 = (int *)(local_168[0] * 8.0);
              uStack_d4 = 0xbd4ccccd;
              fStack_13c = (float)piStack_16c * 8.0;
              FUN_006cb2e0(pfVar5,&piStack_140,5,local_e0);
            }
            if ((char)in_ECX[0x52] == '\0') {
              local_168[0] = -6.0;
            }
            else {
              local_168[0] = 6.0;
            }
            uVar10 = FUN_006eef60();
            piVar11 = (int *)FUN_00428b20(1000,2,pfVar5,&DAT_00c7b640,0,3,uVar10);
            (**(code **)(*piVar11 + 0x3c))(&uStack_138,0xffffffff,0xff,0,1);
            piVar11[0x37] = (int)local_168[0];
            piVar11[0x38] = -0x3ee00000;
            piVar11[0xd6] = 0x41200000;
            if (piVar11[0xef] != 0) {
              apiStack_150[0] = piVar11 + 0xef;
              FUN_004cf210(apiStack_150);
            }
            piVar11[0xef] = (int)in_ECX;
            FUN_004cdcf0(piVar11 + 0xef);
            fVar13 = (float)in_ECX[0xcf];
            fVar15 = (float)in_ECX[0xd0];
            *(undefined1 *)(piVar11 + 0x119) = 1;
            piVar11[0x11a] = (int)((float)piVar11[0xcf] - fVar13);
            piVar11[0x11b] = (int)((float)piVar11[0xd0] - fVar15);
          }
          in_ECX[0x104] = in_ECX[0x104] + 1;
          iVar8 = in_ECX[0x104];
          local_154 = (float)((int)local_154 + 1);
        } while ((int)local_154 < (int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
      }
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 3;
      in_ECX[0x104] = 0;
    }
    break;
  case 9:
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_006d6ba0(0x73,0x3f800000,2,0,0x3f800000);
      iVar8 = FUN_006be840();
      local_160 = *(int **)(iVar8 + 0x33c);
      apiStack_150[0] = *(int **)(iVar8 + 0x340);
      fVar13 = ((float)in_ECX[0xd0] - (float)apiStack_150[0]) *
               ((float)in_ECX[0xd0] - (float)apiStack_150[0]) +
               ((float)in_ECX[0xcf] - (float)local_160) * ((float)in_ECX[0xcf] - (float)local_160);
      FUN_00435a50();
      fStack_174 = *(float *)(iVar8 + 0x360) * fVar13 * 0.05 + (float)local_160;
      fStack_170 = *(float *)(iVar8 + 0x364) * fVar13 * 0.05 + (float)apiStack_150[0];
      FUN_0049f870(&fStack_174);
      in_ECX[0x2e9] = 1;
    }
    break;
  case 10:
    if (((float)in_ECX[0xcd] == DAT_00c7b640) && ((float)in_ECX[0xce] == DAT_00c7b644)) {
      in_ECX[0xdb] = 0x3f59999a;
      if ((in_ECX[0x2e9] < 3) || (pcVar7 = "ChargeEnd", in_ECX[0xef] == 0)) {
        pcVar7 = "ChargeEndShort";
      }
      FUN_0040a380(pcVar7,0);
      *(undefined2 *)(in_ECX + 0x2f0) = 0;
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        if ((in_ECX[0x2e9] < 3) || (in_ECX[0xef] == 0)) {
          iVar8 = in_ECX[0xef];
          if (((iVar8 == 0) || (cVar2 = FUN_0049d100(), cVar2 == '\0')) || (extraout_EDX != 2)) {
            iVar8 = FUN_006be840();
            local_160 = *(int **)(iVar8 + 0x33c);
            apiStack_150[0] = *(int **)(iVar8 + 0x340);
            fVar13 = ((float)in_ECX[0xd0] - (float)apiStack_150[0]) *
                     ((float)in_ECX[0xd0] - (float)apiStack_150[0]) +
                     ((float)in_ECX[0xcf] - (float)local_160) *
                     ((float)in_ECX[0xcf] - (float)local_160);
            FUN_00435a50();
            fStack_174 = *(float *)(iVar8 + 0x360) * fVar13 * 0.05 + (float)local_160;
            fStack_170 = *(float *)(iVar8 + 0x364) * fVar13 * 0.05 + (float)apiStack_150[0];
            FUN_0049f870(&fStack_174);
            in_ECX[0x2e9] = in_ECX[0x2e9] + 1;
          }
          else {
            local_160 = *(int **)(iVar8 + 0x33c);
            apiStack_150[0] = *(int **)(iVar8 + 0x340);
            fVar13 = ((float)in_ECX[0xd0] - (float)apiStack_150[0]) *
                     ((float)in_ECX[0xd0] - (float)apiStack_150[0]) +
                     ((float)in_ECX[0xcf] - (float)local_160) *
                     ((float)in_ECX[0xcf] - (float)local_160);
            FUN_00435a50();
            fStack_174 = *(float *)(iVar8 + 0x360) * fVar13 * 0.1 + (float)local_160;
            fStack_170 = *(float *)(iVar8 + 0x364) * fVar13 * 0.1 + (float)apiStack_150[0];
            FUN_0049f870(&fStack_174);
            *(undefined1 *)(in_ECX + 0x2f0) = 1;
            in_ECX[0x2e9] = in_ECX[0x2e9] + 1;
          }
        }
        else {
          in_ECX[0x2d9] = 3;
          in_ECX[0x104] = 0;
        }
      }
    }
    else {
      *(bool *)(in_ECX + 0x52) = 0.0 < (float)in_ECX[0xcd];
      in_ECX[0xdb] = 0x3f6e147b;
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        FUN_0040a380("ChargeLoop",0);
      }
    }
    break;
  case 0x10:
    if ((in_ECX[0xef] == 0) || (*(int *)(in_ECX[0xef] + 0xb64) != 0x10)) {
      in_ECX[0x62] = 4;
      in_ECX[0x2d9] = 7;
      FUN_0040a380(&DAT_00b1e7b0,0);
      in_ECX[0xd8] = (int)DAT_00c7b640;
      in_ECX[0xd9] = (int)DAT_00c7b644;
      in_ECX[0xd4] = 0;
      *(undefined1 *)((int)in_ECX + 0x171) = 1;
    }
  }
  if (in_ECX[0x2d9] != 0x10) {
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
  }
  fVar13 = (float)in_ECX[0x30d];
  fVar15 = (float)in_ECX[0xd4];
  in_ECX[0xd4] = (int)(fVar13 + fVar15);
  if (0.0 <= fVar13 + fVar15) {
    in_ECX[0xd4] = 0;
    if (fVar13 <= 1.5) {
      fVar13 = 0.0;
    }
    else {
      fVar13 = fVar13 * -0.2;
    }
  }
  uVar9 = in_ECX[0x5a] & 0x4000;
  in_ECX[0x30d] = (int)(fVar13 + 1.1);
  if (((uVar9 == 0) && (uVar9 = FUN_006fd350(), (char)uVar9 == '\0')) &&
     (uVar9 = 0,
     (int)(((float)in_ECX[0xe8] + 0.0) / -10.0) != (int)(((float)in_ECX[0xe9] + 0.0) / -10.0))) {
    if ((char)in_ECX[0x2ee] != '\0') {
      *(char *)(in_ECX + 0x2ee) = (char)in_ECX[0x2ee] + -1;
    }
    if (*(char *)((int)in_ECX + 0xbb9) != '\0') {
      *(char *)((int)in_ECX + 0xbb9) = *(char *)((int)in_ECX + 0xbb9) + -1;
    }
    if (*(char *)((int)in_ECX + 0xbba) != '\0') {
      *(char *)((int)in_ECX + 0xbba) = *(char *)((int)in_ECX + 0xbba) + -1;
    }
    if (*(char *)((int)in_ECX + 0xbbb) != '\0') {
      *(char *)((int)in_ECX + 0xbbb) = *(char *)((int)in_ECX + 0xbbb) + -1;
    }
    if ((char)in_ECX[0x2ef] != '\0') {
      *(char *)(in_ECX + 0x2ef) = (char)in_ECX[0x2ef] + -1;
    }
    bVar1 = *(byte *)((int)in_ECX + 0xbbd);
    uVar9 = (uint)bVar1;
    if (bVar1 != 0) {
      uVar9 = (uint)(byte)(bVar1 - 1);
      *(byte *)((int)in_ECX + 0xbbd) = bVar1 - 1;
    }
  }
  if ((float)in_ECX[0xcd] == DAT_00c7b640) {
    fVar13 = (float)in_ECX[0xce];
    if (fVar13 == DAT_00c7b644) {
      return (uint)CONCAT11((fVar13 == DAT_00c7b644) << 6 | (NAN(fVar13) || NAN(DAT_00c7b644)) << 2
                            | 2U | fVar13 < DAT_00c7b644,(char)uVar9);
    }
  }
  fVar13 = (float)in_ECX[0xdb];
  if (fVar13 < 0.93) {
    fVar13 = 0.93;
  }
  in_ECX[0xdb] = (int)fVar13;
  local_155 = *(char *)((int)in_ECX + 0xbc1);
  cVar2 = local_155;
  if (((local_155 != '\0') && ((in_ECX[0x5a] & 0x4000U) == 0)) &&
     ((cVar3 = FUN_006fd350(), cVar2 = local_155, cVar3 == '\0' &&
      ((int)(((float)in_ECX[0xe8] + 0.0) / -5.0) != (int)(((float)in_ECX[0xe9] + 0.0) / -5.0))))) {
    local_10c = 0x3f800000;
    uStack_108 = 0x3f800000;
    uStack_104 = 0x3f800000;
    uStack_100 = 0x3f800000;
    local_ec = 0x3f400000;
    local_e8 = 0;
    local_e4 = 0;
    local_fc = 0;
    uStack_f8 = 0;
    uStack_f4 = 0;
    uStack_f0 = 0;
    (**(code **)(*in_ECX + 0x3c))(&local_10c,4,0xff,1,1);
    cVar2 = *(char *)((int)in_ECX + 0xbc1);
  }
  if ((char)in_ECX[100] != '\0') {
    if (cVar2 != '\0') {
      FUN_00703670(10);
      uVar10 = FUN_0043ef30();
      FUN_006ccdd0(0x14,&DAT_00c7b640,0,uVar10);
      local_168[0] = 1.0;
      if (in_ECX[0x319] == 0x12) {
        local_168[0] = 1.5;
      }
      else if (in_ECX[0x319] == 0x13) {
        local_168[0] = 0.5;
      }
      local_154 = 6.72623e-44;
      FUN_00956780();
      FUN_0092dc30(local_154,0x3f800000,2,0,local_168[0],0);
      local_160 = (int *)FUN_00407170();
      if ((char)in_ECX[0x52] == '\0') {
        local_148 = -0x3f400000;
      }
      uVar10 = FUN_006eef60();
      piVar11 = (int *)FUN_00428b20(1000,2,in_ECX + 0xcf,&DAT_00c7b640,0,4,uVar10);
      (**(code **)(*piVar11 + 0x3c))(local_160,0xffffffff,0xff,0,1);
      piVar11[0x37] = local_148;
      piVar11[0x38] = -0x3ee00000;
      piVar11[0xd6] = 0x41200000;
      if (piVar11[0xef] != 0) {
        local_160 = piVar11 + 0xef;
        FUN_004cf210(&local_160);
      }
      piVar11[0xef] = (int)in_ECX;
      FUN_004cdcf0(piVar11 + 0xef);
      fVar13 = (float)in_ECX[0xcf];
      fVar15 = (float)in_ECX[0xd0];
      *(undefined1 *)(piVar11 + 0x119) = 1;
      piVar11[0x11a] = (int)((float)piVar11[0xcf] - fVar13);
      piVar11[0x11b] = (int)((float)piVar11[0xd0] - fVar15);
      in_ECX[0x2ec] = -0x3f000000;
    }
    local_168[0] = 1.0;
    if (in_ECX[0x319] == 0x12) {
      local_168[0] = 1.5;
    }
    else if (in_ECX[0x319] == 0x13) {
      local_168[0] = 0.5;
    }
    local_148 = 0x48;
    FUN_00956780();
    FUN_0092dc30(local_148,0x3f800000,2,0,local_168[0],0);
    local_168[0] = (float)in_ECX[0xd8];
    piStack_16c = (int *)in_ECX[0xd9];
    fVar13 = local_168[0] * local_168[0] + (float)piStack_16c * (float)piStack_16c;
    FUN_00435a50();
    if (0.0 < fVar13) {
      local_168[0] = local_168[0] * (1.0 / fVar13);
      piStack_16c = (int *)((float)piStack_16c * (1.0 / fVar13));
    }
    fVar13 = (float)in_ECX[0xcd] * (float)in_ECX[0xcd] + (float)in_ECX[0xce] * (float)in_ECX[0xce];
    FUN_00435a50();
    in_ECX[0xcd] = (int)(local_168[0] * fVar13 * 0.5);
    in_ECX[0xce] = (int)((float)piStack_16c * fVar13 * 0.5);
    *(undefined1 *)((int)in_ECX + 0xbc1) = 0;
  }
  fVar15 = (float)in_ECX[0xd8] + (float)in_ECX[0xcd];
  local_160 = (int *)((float)in_ECX[0xcd] * 0.95);
  piVar11 = (int *)((float)in_ECX[0xce] * 0.95);
  in_ECX[0xd8] = (int)fVar15;
  fVar13 = (float)in_ECX[0xce] + (float)in_ECX[0xd9];
  in_ECX[0xcd] = (int)local_160;
  in_ECX[0xce] = (int)piVar11;
  in_ECX[0xd9] = (int)fVar13;
  piVar14 = local_160;
  if (in_ECX[0x2d9] == 10) {
    fVar13 = fVar13 * fVar13 + fVar15 * fVar15;
    apiStack_150[0] = piVar11;
    piStack_140 = local_160;
    FUN_00435a50();
    piVar11 = apiStack_150[0];
    piVar14 = piStack_140;
    if (fVar13 < 8.0) {
      in_ECX[0xcd] = (int)((float)local_160 * 0.95);
      fVar13 = (float)in_ECX[0xce];
      in_ECX[0xce] = (int)(fVar13 * 0.95);
      piVar11 = (int *)(fVar13 * 0.95);
      piVar14 = (int *)in_ECX[0xcd];
    }
  }
  fVar13 = (float)piVar11 * (float)piVar11 + (float)piVar14 * (float)piVar14;
  FUN_00435a50();
  if (fVar13 < 0.1) {
    in_ECX[0xcd] = (int)DAT_00c7b640;
    in_ECX[0xce] = (int)DAT_00c7b644;
  }
  if ((*(char *)((int)in_ECX + 0xbc1) != '\0') && (uVar9 = FUN_006eef60(), (uVar9 & 3) == 0)) {
    uVar10 = FUN_0043ef30();
    fStack_174 = (float)in_ECX[0xcf] - (float)in_ECX[0xd8] * 4.0;
    fStack_170 = (float)in_ECX[0xd0] - (float)in_ECX[0xd9] * 4.0;
    uVar9 = FUN_006eef60();
    FUN_006ccdd0((uVar9 & 1) + 1,&fStack_174,0,uVar10);
  }
  uVar9 = FUN_006eef60();
  uVar12 = uVar9 / 3;
  if (uVar9 % 3 == 0) {
    uVar10 = FUN_006eef60();
    piVar11 = (int *)FUN_006fe410(1000,0x16,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar10,0);
    piVar11[0x117] = 0x1e;
    piVar11[0x118] = 0x1e;
    uVar12 = (**(code **)(*piVar11 + 0xc))();
  }
  return uVar12;
}

