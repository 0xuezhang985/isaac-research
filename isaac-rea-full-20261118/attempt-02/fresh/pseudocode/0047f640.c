/* Static decompiler output; not original source. Address 0x0047f640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_0047f640(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int **ppiVar5;
  float *pfVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  float *pfVar10;
  int *in_ECX;
  char *pcVar11;
  int *piVar12;
  int iVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined1 *puVar18;
  int *local_168;
  float fStack_164;
  int *local_160;
  undefined4 uStack_15c;
  int *piStack_158;
  float fStack_154;
  int *local_150;
  float fStack_14c;
  int *local_148;
  int *piStack_144;
  char cStack_13d;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  int iStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_11c;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [4];
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_cc;
  undefined4 uStack_b8;
  int *piStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_168;
  if ((0.0 < (float)in_ECX[5]) && (pfVar6 = (float *)in_ECX[2], pfVar6 != (float *)in_ECX[3])) {
    do {
      if ((((uint)pfVar6[2] & 0x1000004) != 0) &&
         (((pfVar6[4] != 1.4013e-45 && (pfVar6[6] != 1.4013e-45)) && (pfVar6[6] != 4.2039e-45)))) {
        in_ECX[5] = (int)((float)in_ECX[5] - *pfVar6);
        *pfVar6 = 0.0;
      }
      pfVar6 = pfVar6 + 0xe;
    } while (pfVar6 != (float *)in_ECX[3]);
  }
  local_150 = (int *)0x3f800000;
  if ((in_ECX[0x2f0] == 2) && ((float)in_ECX[0xe0] - (float)in_ECX[5] < 0.0)) {
    in_ECX[3] = in_ECX[2];
    in_ECX[5] = 0;
    in_ECX[6] = 0;
    in_ECX[7] = 0;
    in_ECX[0x104] = 0;
    in_ECX[0xe0] = 0;
    in_ECX[0x2d9] = 4;
    *(undefined1 *)((int)in_ECX + 0x173) = 0;
    in_ECX[0x2f0] = 3;
    local_160 = (int *)0x3f800000;
    if (in_ECX[0x319] == 0x12) {
      local_160 = (int *)0x3fc00000;
    }
    else if (in_ECX[0x319] == 0x13) {
      local_160 = (int *)0x3f000000;
    }
    local_148 = (int *)0xf2;
    FUN_00956780();
    FUN_0092dc30(local_148,0x3f800000,2,0,local_160,0);
    cVar1 = FUN_0040a5d0("Death",1);
    if (cVar1 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
    FUN_006ae630();
  }
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2d9] = 3;
    in_ECX[0x62] = 0;
    if (in_ECX[0xb] == 10) {
      if (in_ECX[0x319] == 0x12) {
        local_150 = (int *)0x3fc00000;
      }
      else if (in_ECX[0x319] == 0x13) {
        local_150 = (int *)0x3f000000;
      }
      local_160 = (int *)0xf6;
      FUN_00956780();
      uVar3 = FUN_0092dc30(local_160,0x3f800000,4,0,local_150,0);
      in_ECX[0x2f0] = 4;
      in_ECX[0x104] = 0;
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      in_ECX[0x57] = 0;
      return uVar3;
    }
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
    in_ECX[0x5b] = in_ECX[0x5b];
    in_ECX[0xe1] = 0;
    in_ECX[0xe0] = 0;
    in_ECX[3] = in_ECX[2];
    in_ECX[5] = 0;
    in_ECX[6] = 0;
    in_ECX[7] = 0;
    in_ECX[0x57] = 0;
    in_ECX[0xd0] = (int)((float)in_ECX[0xd0] + 80.0);
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    return in_ECX[0xd0];
  }
  pfVar6 = (float *)(in_ECX + 0xcf);
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  local_148 = (int *)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  piVar7 = *(int **)(DAT_00c71678 + 0x18300);
  local_160 = (int *)(int)((((float)in_ECX[0xd3] + *pfVar6) - 40.0) / 40.0 + 0.5);
  if (((int)local_160 < 0) || (piVar7[3] <= (int)local_160)) {
LAB_0047f9ed:
    local_168 = (int *)0xffffffff;
  }
  else {
    fVar16 = (((float)in_ECX[0xd0] + (float)in_ECX[0xd4]) - 120.0) / 40.0 + 0.5;
    iVar13 = (int)fVar16;
    if ((iVar13 < 0) || (piVar7[4] <= (int)fVar16)) goto LAB_0047f9ed;
    local_168 = (int *)(piVar7[3] * iVar13 + (int)local_160);
  }
  switch(in_ECX[0x2f0]) {
  case 0:
    in_ECX[0x61] = 0;
    if (local_168 < (int *)0x1c0) {
      *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + (int)local_168 * 4) = 2000;
    }
    if (0 < (int)local_148) {
      do {
        in_ECX[0x104] = in_ECX[0x104] + 1;
        if (in_ECX[0x104] == 2) {
          if (in_ECX[0x319] == 0x12) {
            local_160 = (int *)0x3fc00000;
          }
          else {
            local_160 = local_150;
            if (in_ECX[0x319] == 0x13) {
              local_160 = (int *)0x3f000000;
            }
          }
          piStack_158 = (int *)0xee;
          FUN_00956780();
          FUN_0092dc30(piStack_158,0x3f800000,2,0,local_160,0);
        }
        local_148 = (int *)((int)local_148 + -1);
      } while (local_148 != (int *)0x0);
      local_148 = (int *)0x0;
    }
    if (0x82 < in_ECX[0x104]) {
      local_160 = local_150;
      if (in_ECX[0x319] == 0x12) {
        local_160 = (int *)0x3fc00000;
      }
      else if (in_ECX[0x319] == 0x13) {
        local_160 = (int *)0x3f000000;
      }
      piStack_158 = (int *)0xef;
      FUN_00956780();
      FUN_0092dc30(piStack_158,0x3f800000,2,0,local_160,0);
      if (in_ECX[0x319] == 0x12) {
        local_150 = (int *)0x3fc00000;
      }
      else if (in_ECX[0x319] == 0x13) {
        local_150 = (int *)0x3f000000;
      }
      piStack_158 = (int *)0x109;
      FUN_00956780();
      FUN_0092dc30(piStack_158,0x40000000,2,0,local_150,0);
      in_ECX[0x104] = 0;
      in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
      uVar9 = FUN_006eef60();
      local_168 = (int *)((float)in_ECX[0xcf] + 0.0);
      fStack_164 = (float)in_ECX[0xd0] + 30.0;
      piVar7 = (int *)FUN_006fe410(0x51,0,&local_168,&DAT_00c7b640,in_ECX,0,uVar9,0);
      (**(code **)(*piVar7 + 0xc))();
      uVar9 = FUN_006eef60();
      local_168 = (int *)((float)in_ECX[0xcf] + 50.0);
      fStack_164 = (float)in_ECX[0xd0] + 30.0;
      piVar7 = (int *)FUN_006fe410(0x37,1,&local_168,&DAT_00c7b640,in_ECX,0,uVar9,0);
      (**(code **)(*piVar7 + 0xc))();
      uVar9 = FUN_006eef60();
      local_168 = (int *)((float)in_ECX[0xcf] - 50.0);
      fStack_164 = (float)in_ECX[0xd0] + 30.0;
      piVar7 = (int *)FUN_006fe410(0x37,1,&local_168,&DAT_00c7b640,in_ECX,0,uVar9,0);
      (**(code **)(*piVar7 + 0xc))();
      FUN_007ebc40();
    }
    pbVar4 = (byte *)in_ECX[0x1f];
    if (pbVar4 != (byte *)0x0) {
      if ((char)in_ECX[0x23] != '\0') goto code_r0x0047fd9b;
      if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar4 = *(byte **)pbVar4;
      }
      pcVar11 = "SmallIdle";
      do {
        bVar2 = *pbVar4;
        bVar14 = bVar2 < (byte)*pcVar11;
        if (bVar2 != *pcVar11) {
code_r0x0047fd55:
          uVar3 = -(uint)bVar14 | 1;
          goto code_r0x0047fd5a;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar4[1];
        bVar14 = bVar2 < (byte)pcVar11[1];
        if (bVar2 != pcVar11[1]) goto code_r0x0047fd55;
        pbVar4 = pbVar4 + 2;
        pcVar11 = pcVar11 + 2;
      } while (bVar2 != 0);
      uVar3 = 0;
code_r0x0047fd5a:
      if ((uVar3 == 0) && (*(char *)(in_ECX[0x1f] + 0x34) == '\0')) goto code_r0x0047fd9b;
    }
    local_160 = in_ECX + 0x12;
    cVar1 = FUN_0040a5d0("SmallIdle",1);
    piVar7 = local_160;
    if (cVar1 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(piVar7 + 0x11) = 1;
    }
code_r0x0047fd9b:
    in_ECX[0xcf] = in_ECX[0xcd];
    in_ECX[0xd0] = in_ECX[0xce];
    uVar3 = in_ECX[0x5b];
    in_ECX[0x5a] = in_ECX[0x5a] | 0x40000000;
    in_ECX[0x5b] = uVar3;
    return uVar3;
  case 1:
    if (local_168 < (int *)0x1c0) {
      piVar7[(int)local_168 + 0x1db] = 1000;
      piVar7 = *(int **)(DAT_00c71678 + 0x18300);
    }
    iVar13 = 0;
    if (0 < piVar7[0x4b3] + piVar7[0x4b2]) {
      iVar13 = piVar7[0x4b3] + piVar7[0x4b2];
    }
    if (iVar13 == 1) {
      if (0 < (int)local_148) {
        do {
          in_ECX[0x104] = in_ECX[0x104] + 1;
          if (in_ECX[0x104] == 0x19) {
            *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12d0) = 0;
            iVar13 = *(int *)(in_ECX[0xcc] + 0x50);
            in_ECX[0xe1] = iVar13;
            in_ECX[0xe0] = iVar13;
            if (in_ECX[0x319] == 0x12) {
              local_160 = (int *)0x3fc00000;
            }
            else {
              local_160 = local_150;
              if (in_ECX[0x319] == 0x13) {
                local_160 = (int *)0x3f000000;
              }
            }
            piStack_158 = (int *)0xf3;
            FUN_00956780();
            FUN_0092dc30(piStack_158,0x3f800000,2,0,local_160,0);
            cVar1 = FUN_0040a5d0("Change",1);
            if (cVar1 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(in_ECX + 0x23) = 1;
            }
            in_ECX[0x57] = *(int *)(in_ECX[0xcc] + 0x24);
            FUN_007e1e70(0x17,0x3da3d70a);
          }
          local_148 = (int *)((int)local_148 + -1);
        } while (local_148 != (int *)0x0);
        local_148 = (int *)0x0;
      }
      if ((in_ECX[0x1f] != 0) && (cVar1 = FUN_0040add0("Shoot"), cVar1 != '\0')) {
        FUN_006d6ba0(0xef,0x3f800000,2,0,0x3f800000);
      }
      if ((0x19 < in_ECX[0x104]) && ((in_ECX[0x1f] == 0 || ((char)in_ECX[0x23] == '\0')))) {
        in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
        in_ECX[0x2d9] = 4;
        in_ECX[0x104] = 0;
        if (local_168 < (int *)0x1c0) {
          *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + (int)local_168 * 4) = 0;
        }
        in_ECX[0x5a] = in_ECX[0x5a] & 0xbfffffff;
        in_ECX[0x5b] = in_ECX[0x5b];
      }
    }
    in_ECX[0xcf] = in_ECX[0xcd];
    in_ECX[0xd0] = in_ECX[0xce];
    return in_ECX[0xce];
  case 2:
    in_ECX[0xd5] = 0;
    in_ECX[0x62] = 4;
    in_ECX[0x61] = 1;
    fVar16 = (float)in_ECX[0xd0];
    if (fVar16 <= 245.0) {
      fVar16 = 245.0;
    }
    in_ECX[0xd0] = (int)fVar16;
    iVar13 = FUN_006be840();
    local_168 = *(int **)(iVar13 + 0x33c);
    local_150 = *(int **)(iVar13 + 0x340);
    iVar13 = FUN_006be840();
    local_160 = (int *)(*(float *)(iVar13 + 0x360) + *(float *)(iVar13 + 0x360));
    piVar7 = (int *)(in_ECX[0x2d9] - 4);
    switch(piVar7) {
    case (int *)0x0:
      FUN_0040a380(&DAT_00b1dce4,0);
      fVar15 = (float)local_150 * 0.93;
      fVar16 = (float)local_160 * 25.0 + (float)local_168;
      if (fVar15 <= 305.0) {
        fVar15 = 305.0;
      }
      local_168 = (int *)((float)local_168 - *pfVar6);
      local_160 = (int *)(fVar16 - *pfVar6);
      local_150 = (int *)((fVar15 - (float)in_ECX[0xd0]) - 60.0);
      local_148 = local_168;
      piStack_144 = local_150;
      if (((((float)local_160 * (float)local_168 < 0.0) && (-70.0 < (float)local_150)) &&
          ((in_ECX[0x2f1] != 9 || (uVar3 = FUN_006eef60(), uVar3 % 10 == 0)))) ||
         (((in_ECX[0x2f1] == 10 && (ABS((float)local_168) < 40.0)) &&
          (uVar3 = FUN_006eef60(), uVar3 % 3 == 0)))) {
        FUN_006d6ba0(0xf0,0x3f800000,2,0,0x3f800000);
        in_ECX[0x104] = 0;
        in_ECX[0x2d9] = 9;
        in_ECX[0x2f1] = 9;
        puVar18 = &DAT_00b1d554;
      }
      else {
        uVar3 = FUN_006eef60();
        if ((uVar3 % 0xf == 0) ||
           (((uVar3 = FUN_006eef60(), piVar7 = local_168, uVar3 % 3 == 0 && (in_ECX[0x2f1] != 8)) &&
            (in_ECX[0x2f1] != 0xb)))) {
          in_ECX[0x104] = 0;
          uVar3 = FUN_006eef60();
          if (uVar3 % 10 < 3) {
            in_ECX[0x2d9] = 8;
            in_ECX[0x2f1] = 8;
            puVar18 = &DAT_00b1d53c;
            goto LAB_004803f2;
          }
          in_ECX[0x2d9] = 0xb;
          in_ECX[0x2f1] = 0xb;
        }
        else {
          if ((100.0 < ABS((float)local_168)) || ((float)local_150 < 0.0)) {
            local_168 = (int *)0x41700000;
            piStack_158 = (int *)0x40e00000;
            ppiVar5 = &local_148;
            if (15.0 <= (float)piVar7) {
              ppiVar5 = &local_168;
            }
            piVar7 = *ppiVar5;
            if ((float)piVar7 <= -15.0) {
              piVar7 = (int *)0xc1700000;
            }
            ppiVar5 = &piStack_144;
            if (7.0 <= (float)local_150) {
              ppiVar5 = &piStack_158;
            }
            piVar12 = *ppiVar5;
            if ((float)piVar12 <= -7.0) {
              piVar12 = (int *)0xc0e00000;
            }
            fVar16 = (float)in_ECX[0xdb];
            if (fVar16 != 0.0) {
              in_ECX[0xd8] = (int)(((float)piVar7 * 0.1 * (float)in_ECX[0xe7]) / fVar16 +
                                  (float)in_ECX[0xd8]);
              in_ECX[0xd9] = (int)(((float)piVar12 * 0.1 * (float)in_ECX[0xe7]) / fVar16 +
                                  (float)in_ECX[0xd9]);
            }
            goto LAB_00480413;
          }
          if (((ABS((float)local_168) <= 40.0) || (200.0 <= ABS((float)local_160))) ||
             ((float)local_150 < 0.0)) goto LAB_00480413;
          FUN_006d6ba0(0xf0,0x3f800000,2,0,0x3f800000);
          in_ECX[0x104] = 0;
          in_ECX[0x2d9] = 10;
          in_ECX[0x2f1] = 10;
        }
        puVar18 = &DAT_00b1d548;
      }
LAB_004803f2:
      cVar1 = FUN_0040a5d0(puVar18,1);
      if (cVar1 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
LAB_00480413:
      local_168 = (int *)((float)in_ECX[0xcf] + (float)in_ECX[0xd8]);
      fStack_164 = (float)in_ECX[0xd9] + (float)in_ECX[0xd0];
      uVar3 = FUN_00812f50(&piStack_158,&local_168,0,0x42f00000,0);
      in_ECX[0xd8] = (int)((float)piStack_158 - (float)in_ECX[0xcf]);
      in_ECX[0xd9] = (int)(fStack_154 - (float)in_ECX[0xd0]);
      return uVar3;
    default:
      goto LAB_004813c2;
    case (int *)0x4:
      local_160 = (int *)(((float)local_160 * 5.0 + (float)local_168) - *pfVar6);
      piStack_158 = (int *)(((*(float *)(iVar13 + 0x364) + *(float *)(iVar13 + 0x364)) * 5.0 +
                            (float)local_150) - (float)in_ECX[0xd0]);
      local_148 = local_160;
      piStack_144 = piStack_158;
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        fVar16 = (float)local_160 * (float)local_160 + (float)piStack_158 * (float)piStack_158;
        FUN_00435a50();
        if ((300.0 <= fVar16) || (uVar3 = FUN_006eef60(), uVar3 % 3 == 0)) {
          in_ECX[0x2d9] = 4;
        }
        else {
          cVar1 = FUN_0040a5d0(&DAT_00b1d53c,1);
          if (cVar1 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
          if (in_ECX[0x1f] != 0) {
            FUN_00408e00();
          }
        }
      }
      cStack_13d = FUN_0040b030("Shoot2");
      uVar3 = FUN_0040b030("Shoot");
      if (((char)uVar3 == '\0') && (cStack_13d == '\0')) {
        return uVar3;
      }
      FUN_0043ef30();
      uStack_cc = 0x3fb33333;
      uStack_b8 = 0x3f933333;
      uStack_d4 = 0xbd8f5c29;
      local_168 = (int *)0x5;
      FUN_006d6ba0(0xf5,0x3f800000,2,0,0x3f800000);
      if (cStack_13d == '\0') {
        uStack_dc = 0xc2200000;
        uStack_d8 = 0x40b00000;
      }
      else {
        local_168 = (int *)0x4;
      }
      fVar16 = (float)piStack_158 * (float)piStack_158 + (float)local_160 * (float)local_160;
      FUN_00435a50();
      if (fVar16 <= 300.0) {
        fVar16 = 8.2;
      }
      else {
        fVar16 = 10.0;
      }
      piStack_158 = (int *)(fVar16 * 0.85);
      pfVar6 = (float *)FUN_00a10030(&fStack_13c);
      fStack_154 = (float)piStack_158 * pfVar6[1];
      piStack_158 = (int *)((float)piStack_158 * *pfVar6);
      uVar3 = FUN_006cb2e0(in_ECX + 0xcf,&piStack_158,local_168,auStack_e0);
      return uVar3;
    case (int *)0x5:
      cVar1 = FUN_0040b030("Shoot");
      if (cVar1 != '\0') {
        local_168 = (int *)(*pfVar6 + 0.0);
        fStack_164 = (float)in_ECX[0xd0] - 60.0;
        piVar7 = (int *)FUN_0096f310(1,&local_168,0x42b40000,0x10,&DAT_00c7b640);
        piVar7[0xd6] = 0x453b8000;
        piVar7[0x138] = 0x3f99999a;
        FUN_0097fc10();
        (**(code **)(*piVar7 + 0xc))();
        in_ECX[0xcf] = (int)((float)in_ECX[0xcf] - 5.0);
      }
      piVar7 = (int *)FUN_0040b090("Shoot");
      if ((((char)piVar7 != '\0') && (piVar7 = (int *)FUN_0040b090("Shoot2"), (char)piVar7 == '\0'))
         && (0 < (int)local_148)) {
        piVar7 = (int *)((int)(float)in_ECX[0xe9] & 0x80000001);
        if ((int)piVar7 < 0) {
          piVar7 = (int *)(((int)piVar7 - 1U | 0xfffffffe) + 1);
        }
        if (piVar7 == (int *)0x1) {
          fVar16 = (float)in_ECX[0xcf] + 10.0;
        }
        else {
          fVar16 = (float)in_ECX[0xcf] - 10.0;
        }
LAB_00480ab0:
        in_ECX[0xcf] = (int)fVar16;
      }
      break;
    case (int *)0x6:
      cVar1 = FUN_0040b030("Shoot");
      if (cVar1 == '\0') {
LAB_00480a54:
        piVar7 = (int *)FUN_0040b090("Shoot");
        if ((((char)piVar7 != '\0') &&
            (piVar7 = (int *)FUN_0040b090("Shoot2"), (char)piVar7 == '\0')) && (0 < (int)local_148))
        {
          piVar7 = (int *)((int)(float)in_ECX[0xe9] & 0x80000001);
          if ((int)piVar7 < 0) {
            piVar7 = (int *)(((int)piVar7 - 1U | 0xfffffffe) + 1);
          }
          if (piVar7 == (int *)0x1) {
            fVar16 = (float)in_ECX[0xcf] + 5.0;
          }
          else {
            fVar16 = (float)in_ECX[0xcf] - 5.0;
          }
          goto LAB_00480ab0;
        }
      }
      else {
        fVar16 = (float)in_ECX[0xcf];
        local_160 = (int *)0x0;
        do {
          if (local_160 == (int *)0x0) {
            uVar9 = 0x42f00000;
            local_168 = (int *)0xc2200000;
            piStack_158 = (int *)0xbfc00000;
            fVar15 = -100.0;
          }
          else {
            fVar15 = 100.0;
            uVar9 = 0x42700000;
            local_168 = (int *)0x42200000;
            piStack_158 = (int *)0x3fc00000;
          }
          fStack_14c = (float)in_ECX[0xd0] + -60.0;
          local_150 = (int *)(fVar15 + fVar16);
          piVar7 = (int *)FUN_0096f310(1,&local_150,uVar9,0xe,&DAT_00c7b640);
          piVar7[0x132] = (int)local_168;
          piVar7[0xd6] = 0x453b8000;
          *(undefined1 *)(piVar7 + 0x130) = 1;
          piVar7[0x131] = 0;
          piVar7[0x133] = (int)piStack_158;
          (**(code **)(*piVar7 + 0xc))();
          fVar16 = *pfVar6 - 2.5;
          piVar7 = (int *)((int)local_160 + 1);
          *pfVar6 = fVar16;
          local_160 = piVar7;
        } while ((int)piVar7 < 2);
      }
      break;
    case (int *)0x7:
      cVar1 = FUN_0040b030("Shoot");
      if (cVar1 == '\0') goto LAB_00480a54;
      FUN_006d6ba0(0xf5,0x3f800000,2,0,0x3f800000);
      piStack_158 = (int *)0x0;
      do {
        ppiVar5 = &local_150;
        if (piStack_158 == (int *)0x0) {
          local_168 = (int *)0xc2c80000;
          local_150 = (int *)&DAT_bf800000;
          fStack_14c = 0.0;
        }
        else {
          local_168 = (int *)0x42c80000;
          local_160 = (int *)0x3f800000;
          uStack_15c = 0;
          ppiVar5 = &local_160;
        }
        FUN_0043ef30();
        piStack_70 = *ppiVar5;
        piStack_6c = ppiVar5[1];
        fStack_13c = (float)local_168 + (float)in_ECX[0xcf];
        uStack_cc = 0x3fb33333;
        uStack_dc = 0xc2200000;
        fStack_138 = (float)in_ECX[0xd0] + 0.0;
        uStack_d8 = 0x40200000;
        uStack_68 = 0xbec28f5c;
        local_148 = (int *)0x40f00000;
        piStack_144 = (int *)0x41600000;
        FUN_006cb2e0(&fStack_13c,&local_148,9,auStack_e0);
        piVar7 = (int *)((int)piStack_158 + 1);
        in_ECX[0xcf] = (int)((float)in_ECX[0xcf] - 2.5);
        piStack_158 = piVar7;
      } while ((int)piVar7 < 2);
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 4;
      return (uint)piVar7;
    }
    break;
  case 3:
    in_ECX[0x104] = in_ECX[0x104] + 1;
    in_ECX[0x62] = 0;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    FUN_006d7520(0);
    if (in_ECX[0x1f] == 0) {
      local_160 = in_ECX + 0x1e;
    }
    else {
      local_160 = in_ECX + 0x1e;
      cVar1 = FUN_0040add0("Sound");
      if (cVar1 != '\0') {
        FUN_006d6ba0(0xf1,0x3f800000,2,0,0x3f800000);
        local_160 = in_ECX + 0x1e;
      }
    }
    if (in_ECX[0x1f] != 0) {
      cVar1 = FUN_0040add0("Shoot");
      if (cVar1 != '\0') {
        uStack_ec = 0;
        uStack_fc = 0;
        uStack_f8 = 0;
        uStack_f4 = 0;
        uStack_f0 = 0;
        uStack_e8 = 0;
        uStack_e4 = 0;
        uStack_10c = 0x3f051eb8;
        uStack_108 = 0x3f051eb8;
        uStack_104 = 0x3f051eb8;
        uStack_100 = 0x3f4ccccd;
        FUN_006b6550(pfVar6,&uStack_10c);
        FUN_00703670(0xc);
      }
      if (in_ECX[0x1f] != 0) {
        uVar3 = FUN_0040add0("Shoot2");
        if ((char)uVar3 != '\0') {
          piStack_158 = (int *)0x0;
          do {
            piVar7 = piStack_158;
            iVar13 = FUN_006eef60();
            fVar16 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            local_168 = (int *)(fVar16 + fVar16);
            local_160 = *(int **)((int)&DAT_00c5c5cc + (int)piVar7);
            local_150 = *(int **)((int)&DAT_00c5c5d0 + (int)piVar7);
            uVar9 = FUN_006eef60();
            piVar7 = local_168;
            FUN_0041d540();
            fStack_13c = (float)piVar7 * 10.0 + (float)local_160 + (float)in_ECX[0xcf];
            piVar7 = local_168;
            FUN_0041d520();
            fStack_138 = (float)piVar7 * 10.0 + (float)local_150 + (float)in_ECX[0xd0];
            piVar7 = (int *)FUN_006fe410(1000,0x10,&fStack_13c,&DAT_00c7b640,in_ECX,2,uVar9,0);
            uStack_ec = 0;
            uStack_e8 = 0;
            uStack_fc = 0;
            uStack_f8 = 0;
            uStack_f4 = 0;
            uStack_f0 = 0;
            uStack_e4 = 0;
            uStack_10c = 0x3f800000;
            uStack_108 = 0x3d4ccccd;
            uStack_104 = 0x3d4ccccd;
            uStack_100 = 0x3f4ccccd;
            (**(code **)(*piVar7 + 0x3c))(&uStack_10c,0xffffffff,0xff,0,1);
            bVar2 = FUN_006eef60();
            *(byte *)(piVar7 + 0x52) = ~bVar2 & 1;
            uVar3 = (**(code **)(*piVar7 + 0xc))();
            piStack_158 = piStack_158 + 2;
          } while (piStack_158 < (int *)0x18);
        }
        if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) {
          return uVar3;
        }
      }
    }
    uVar9 = FUN_006eef60();
    uVar9 = FUN_006fe410(in_ECX[10],in_ECX[0xb] + 10,&DAT_00c7b640,&DAT_00c7b640,in_ECX,0,uVar9,0);
    piVar7 = (int *)__RTDynamicCast(uVar9,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
    uVar9 = FUN_006eef60();
    uVar9 = FUN_006fe410(in_ECX[10],in_ECX[0xb] + 10,&DAT_00c7b640,&DAT_00c7b640,in_ECX,0,uVar9,0);
    local_160 = (int *)__RTDynamicCast(uVar9,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                       &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
    piStack_158 = local_160 + 0xef;
    if (local_160[0xef] != 0) {
      local_168 = piStack_158;
      FUN_004cf210(&local_168);
    }
    *piStack_158 = (int)piVar7;
    if (piVar7 != (int *)0x0) {
      FUN_004cdcf0(piStack_158);
    }
    if (piVar7[0xf0] != 0) {
      local_168 = piVar7 + 0xf0;
      FUN_004cf210(&local_168);
    }
    piVar7[0xf0] = (int)local_160;
    FUN_004cdcf0(piVar7 + 0xf0);
    local_160[0x2d9] = 0;
    piVar7[0x2d9] = 0;
    (**(code **)(*piVar7 + 0xc))();
    (**(code **)(*local_160 + 0xc))();
    uVar3 = (**(code **)(*in_ECX + 0x28))();
    return uVar3;
  case 4:
    piVar7 = (int *)in_ECX[0x2d9];
    if (piVar7 == (int *)0x3) {
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      in_ECX[0x62] = 0;
      in_ECX[0x61] = 5;
      uVar3 = FUN_006eef60();
      piVar7 = (int *)(uVar3 / 9);
      if ((uVar3 % 9 == 0) &&
         ((((in_ECX[0xef] == 0 || (in_ECX[0x104] == 0)) ||
           (piVar7 = (int *)FUN_00447770(), 0x14 < piVar7[0x104])) &&
          ((in_ECX[0xf0] == 0 || (piVar7 = (int *)FUN_004567e0(), 0x14 < piVar7[0x104])))))) {
        in_ECX[0x2d9] = 7;
        in_ECX[0x104] = 0;
        cVar1 = FUN_0040a5d0("Stomp",1);
        if (cVar1 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
        pfVar6 = (float *)(in_ECX + 0xcf);
        *(undefined1 *)((int)in_ECX + 0x171) = 1;
        iVar8 = FUN_006be840();
        iVar13 = *(int *)(iVar8 + 0x340);
        *pfVar6 = *(float *)(iVar8 + 0x33c);
        in_ECX[0xd0] = iVar13;
        if (in_ECX[0xef] != 0) {
          iVar13 = FUN_00447770();
          piStack_158 = (int *)*pfVar6;
          local_160 = (int *)(*(float *)(iVar13 + 0x340) - (float)in_ECX[0xd0]);
          local_168 = (int *)(*(float *)(iVar13 + 0x33c) - (float)piStack_158);
          fVar16 = (float)local_160 * (float)local_160 + (float)local_168 * (float)local_168;
          FUN_00435a50();
          if ((fVar16 < 111.0) && (0.0 < fVar16)) {
            fVar16 = (111.0 - fVar16) / fVar16;
            *pfVar6 = (float)piStack_158 - fVar16 * (float)local_168;
            in_ECX[0xd0] = (int)((float)in_ECX[0xd0] - (float)local_160 * fVar16);
          }
        }
        if (in_ECX[0xf0] != 0) {
          iVar13 = FUN_004567e0();
          piStack_158 = (int *)*pfVar6;
          local_160 = (int *)(*(float *)(iVar13 + 0x340) - (float)in_ECX[0xd0]);
          local_168 = (int *)(*(float *)(iVar13 + 0x33c) - (float)piStack_158);
          fVar16 = (float)local_160 * (float)local_160 + (float)local_168 * (float)local_168;
          FUN_00435a50();
          if ((fVar16 < 111.0) && (0.0 < fVar16)) {
            fVar16 = (111.0 - fVar16) / fVar16;
            *pfVar6 = (float)piStack_158 - fVar16 * (float)local_168;
            in_ECX[0xd0] = (int)((float)in_ECX[0xd0] - (float)local_160 * fVar16);
          }
        }
        piVar12 = (int *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
                         *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0));
        piVar7 = (int *)0x0;
        if (0 < (int)piVar12) {
          piVar7 = piVar12;
        }
        if (((int)piVar7 < 4) && (piVar7 = (int *)FUN_006eef60(), ((uint)piVar7 & 1) == 0)) {
          iVar13 = FUN_006be840();
          fStack_13c = *(float *)(iVar13 + 0x33c);
          fStack_138 = *(float *)(iVar13 + 0x340);
          FUN_00813520(&local_168,&fStack_13c,0x43480000,1,0,0);
          uVar9 = FUN_006eef60();
          uVar3 = FUN_006fe410(0x37,1,&local_168,&DAT_00c7b640,in_ECX,0,uVar9,0);
          return uVar3;
        }
      }
    }
    else {
      if (piVar7 == (int *)0x7) {
        in_ECX[0x104] = in_ECX[0x104] + 1;
        cVar1 = FUN_0040b090("Stomp");
        if ((cVar1 == '\0') || (cVar1 = FUN_0040b090(&DAT_00b1e554), cVar1 != '\0')) {
          iVar13 = 0;
        }
        else {
          iVar13 = 4;
        }
        in_ECX[0x62] = iVar13;
        piVar7 = (int *)FUN_0040b030("Stomp");
        if ((char)piVar7 != '\0') {
          FUN_006d6ba0(0x34,0x3f800000,2,0,0x3f800000);
          FUN_006ff2a0(pfVar6,0x43960000,0x428c0000,0,in_ECX,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                       DAT_00c7910c,0x1000000,0,0);
          FUN_00456570();
          fStack_134 = *pfVar6;
          iStack_130 = in_ECX[0xd0];
          iVar13 = *(int *)(DAT_00c71678 + 0x18300);
          uStack_11c = 0xd;
          uStack_124 = 0x3ccccccd;
          uStack_128 = 0x3d23d70a;
          piVar7 = (int *)(iVar13 + 0x70fc);
          *piVar7 = *piVar7 + 1;
          uVar3 = *(uint *)(iVar13 + 0x70fc) & 0x80000001;
          if ((int)uVar3 < 0) {
            uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
          }
          FUN_0081df10(uVar3,&fStack_134);
          uVar9 = FUN_004238f0(0x3f4ccccd);
          piVar7 = (int *)FUN_006b66a0(uVar9);
        }
        if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
          *(undefined1 *)((int)in_ECX + 0x171) = 0;
          in_ECX[0x2d9] = 3;
        }
      }
      if (in_ECX[0xef] != 0) {
        iVar13 = FUN_00447770();
        pfVar10 = (float *)(iVar13 + 0x380);
        pfVar6 = (float *)(in_ECX + 0xe0);
        if (*pfVar10 <= (float)in_ECX[0xe0] && (float)in_ECX[0xe0] != *pfVar10) {
          pfVar6 = pfVar10;
        }
        local_168 = (int *)*pfVar6;
        piVar7 = (int *)FUN_00447770();
        piVar7[0xe0] = (int)local_168;
        in_ECX[0xe0] = (int)local_168;
      }
      if (*(char *)((int)in_ECX + 0x173) != '\0') {
        if (in_ECX[0xf0] != 0) {
          uVar17 = FUN_00435c70();
          (*(code *)((ulonglong)uVar17 >> 0x20))((int)uVar17);
        }
        if (in_ECX[0xef] != 0) {
          uVar17 = FUN_00435c70();
          (*(code *)((ulonglong)uVar17 >> 0x20))((int)uVar17);
        }
        uVar3 = 0;
        local_168 = *(int **)(DAT_00c71678 + 0x18300);
        piVar7 = local_168;
        if (local_168[0x499] != 0) {
          do {
            piVar7 = *(int **)(local_168[0x497] + uVar3 * 4);
            cVar1 = (**(code **)(*piVar7 + 0x48))();
            if (cVar1 != '\0') {
              uVar9 = FUN_00435c70();
              (**(code **)(*piVar7 + 0x20))(0x42c80000,0,0,uVar9,0x1e);
            }
            uVar3 = uVar3 + 1;
            piVar7 = local_168;
          } while (uVar3 < (uint)local_168[0x499]);
        }
      }
    }
  }
LAB_004813c2:
  return (uint)piVar7;
}

