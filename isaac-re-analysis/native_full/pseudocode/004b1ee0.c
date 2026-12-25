/* Static decompiler output; not original source. Address 0x004b1ee0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b1ee0(void)

{
  double dVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  byte *pbVar12;
  int *in_ECX;
  int iVar13;
  char *pcVar14;
  int iVar15;
  float *pfVar16;
  bool bVar17;
  int *piVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_1e8;
  float local_1e4;
  char local_1e0 [4];
  int local_1dc;
  undefined1 local_1d8 [4];
  uint local_1d4;
  float local_1d0;
  float local_1cc;
  undefined4 local_1c8;
  int *local_1c4;
  float local_1c0;
  int *local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  int *local_1ac;
  int *local_1a8;
  int local_1a4;
  undefined1 local_1a0 [88];
  undefined4 local_148;
  undefined4 local_144;
  undefined1 local_f8 [36];
  undefined4 local_d4;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined8 local_ac;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_50;
  undefined4 uStack_4c;
  float afStack_48 [9];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar9 = DAT_00c71678;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af32b0;
  local_1c = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_24 = uVar4;
  ExceptionList = &local_1c;
  iVar7 = *(int *)(DAT_00c71678 + 0x18300);
  local_1ac = (int *)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  iVar15 = in_ECX[0x2d9];
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.4);
  local_1a4 = iVar7;
  if (in_ECX[0x2dd] == 1) {
    if ((((iVar15 != 0) && (iVar15 != 1)) && (iVar15 = in_ECX[0xef], iVar15 != 0)) &&
       (*(int *)(iVar15 + 0x28) == in_ECX[10])) {
      if (*(int *)(iVar15 + 0xb64) != 0x12) {
        in_ECX[0x104] = *(int *)(iVar15 + 0x410);
        *(undefined1 *)(in_ECX + 0x2f0) = *(undefined1 *)(iVar15 + 0xbc0);
        in_ECX[0xe0] = *(int *)(iVar15 + 0x380);
      }
      if ((in_ECX[0xc] == 0) && (*(int *)(iVar15 + 0x30) == 1)) {
        in_ECX[0xc] = 1;
        in_ECX[0x2d9] = 0x10;
        FUN_0040a380("ClosedEyes",0);
        in_ECX[0x5b] = in_ECX[0x5b];
        in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x100000;
      }
    }
    iVar15 = in_ECX[0x2e9];
    if (iVar15 < 0) {
      ExceptionList = local_1c;
      return;
    }
    iVar9 = *(int *)(iVar7 + 0xc);
    uVar4 = 0;
    do {
      iVar5 = *(int *)((int)&DAT_00b1ee44 + uVar4) + iVar15 / iVar9;
      iVar13 = *(int *)((int)&DAT_00b1ee40 + uVar4) + iVar15 % iVar9;
      if (((-1 < iVar13) && (iVar13 < *(int *)(iVar7 + 0xc))) &&
         ((-1 < iVar5 &&
          (((iVar5 < *(int *)(iVar7 + 0x10) &&
            (uVar6 = iVar5 * *(int *)(iVar7 + 0xc) + iVar13, uVar6 < 0x1c0)) &&
           (*(int *)(iVar7 + 0x76c + uVar6 * 4) < 0x3b7)))))) {
        *(undefined4 *)(iVar7 + 0x76c + uVar6 * 4) = 3999;
      }
      uVar4 = uVar4 + 8;
    } while (uVar4 < 0x30);
    ExceptionList = local_1c;
    return;
  }
  local_1c8 = 0x3f800000;
  local_1c4 = in_ECX;
  switch(iVar15) {
  case 0:
    local_1ac = (int *)0x3ee66666;
    local_1b0 = 1.0;
    FUN_006ac2a0(0x42500000,0x3f800000,0x3ee66666,8);
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    in_ECX[0x5a] = in_ECX[0x5a] | 0x11;
    in_ECX[0x2d9] = 3;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0x3c6] = 1;
    in_ECX[0x5b] = in_ECX[0x5b];
    *(undefined1 *)(in_ECX + 0x2f0) = 1;
    iVar7 = FUN_00812c90(in_ECX + 0xcf);
    in_ECX[0x2e9] = iVar7;
    in_ECX[0x2db] = 0;
    in_ECX[0x2e8] = 0;
    in_ECX[0x104] = 0;
    *(undefined1 *)((int)in_ECX + 0xbc1) = 0;
    in_ECX[0x2f1] = 0;
    if (in_ECX[0xc] == 1) {
      in_ECX[0x2d9] = 0x10;
      FUN_0040a380("ClosedEyes",0);
      in_ECX[0x5b] = in_ECX[0x5b];
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x100000;
    }
    FUN_006d0c60(local_1e0,in_ECX[10],0xffffffff);
    local_14 = 0;
    uVar4 = 0;
    if (local_1d4 != 0) {
LAB_004b21f0:
      if (*(int **)(local_1dc + uVar4 * 4) == in_ECX) goto code_r0x004b21f5;
      iVar7 = *(int *)(local_1dc + uVar4 * 4);
      for (iVar15 = *(int *)(iVar7 + 0x3c0); iVar15 != 0; iVar15 = *(int *)(iVar15 + 0x3c0)) {
        iVar7 = iVar15;
      }
      if (in_ECX[0xef] != 0) {
        local_1ac = in_ECX + 0xef;
        FUN_004cf210(&local_1ac);
      }
      in_ECX[0xef] = iVar7;
      FUN_004cdcf0(in_ECX + 0xef);
      piVar10 = (int *)(iVar7 + 0x3c0);
      if (*(int *)(iVar7 + 0x3c0) != 0) {
        local_1ac = piVar10;
        FUN_004cf210(&local_1ac);
      }
      *piVar10 = (int)in_ECX;
      FUN_004cdcf0(piVar10);
    }
LAB_004b228c:
    if (in_ECX[0xef] != 0) {
      in_ECX[0x5a] = in_ECX[0x5a] | 0x80100000;
      in_ECX[0x5b] = in_ECX[0x5b];
      FUN_00436220(0);
    }
    if (local_1e0[0] == '\0') {
      local_14 = 1;
      FUN_00a648b0(0,0);
    }
    iVar7 = DAT_00c71678;
    local_14 = 0xffffffff;
    if (in_ECX[0xef] == 0) {
      fVar19 = (float)in_ECX[0xe1];
      *(short *)(DAT_00c71678 + 0x22ebc) = (short)(int)((fVar19 - (float)in_ECX[0xe0]) + 1.0);
      *(short *)(iVar7 + 0x22ebe) = (short)(int)fVar19;
    }
    break;
  case 3:
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_0040a380(&DAT_00b1bc54,0);
    }
    iVar7 = in_ECX[0x2db] + 1;
    in_ECX[0x2db] = iVar7;
    if (((iVar7 < 0x1f) || ((char)in_ECX[0x2f0] == '\0')) || (in_ECX[0xef] != 0)) {
      if ((0x5a < iVar7) && (uVar4 = FUN_006eef60(), uVar4 % 0xf == 0)) {
        FUN_004b1210();
      }
    }
    else {
      uVar4 = FUN_006eef60();
      if ((uVar4 & 7) == 0) {
        FUN_006d6ba0(0x7a,0x3f800000,2,0,0x3f666666);
        in_ECX[0x2d9] = 0xd;
      }
    }
    break;
  case 6:
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_0040a380("Attack2Loop",0);
    }
    FUN_0043ef30();
    local_50 = 0x3f800000;
    uStack_4c = 0x3f800000;
    afStack_48[0] = 1.0;
    afStack_48[1] = 1.0;
    afStack_48[6] = 1.0;
    afStack_48[7] = 0.3;
    afStack_48[2] = 0.0;
    afStack_48[3] = 0.0;
    afStack_48[4] = 0.0;
    afStack_48[5] = 0.0;
    afStack_48[8] = 0.0;
    FUN_004071f0(&local_50);
    local_148 = 0;
    local_144 = 0x80;
    iVar7 = FUN_006ccdd0(1,&DAT_00c7b640,0,local_1a0);
    FUN_0067f070(&local_1c0);
    iVar15 = FUN_006eef60();
    local_1ac = (int *)((float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                       2.3283064e-10);
    iVar15 = FUN_006eef60();
    dVar1 = (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)];
    *(float *)(iVar7 + 0x364) = (float)local_1ac * 4.0 + 16.0;
    fVar19 = (float)((double)iVar15 + dVar1) * 2.3283064e-10 * local_1c0;
    *(float *)(iVar7 + 0x360) = fVar19 + fVar19;
    fVar19 = (float)in_ECX[0xd0];
    *(float *)(iVar7 + 0x33c) = local_1c0 * 30.0 + (float)in_ECX[0xcf];
    *(float *)(iVar7 + 0x340) = (float)local_1bc * 10.0 + fVar19;
    iVar15 = FUN_006eef60();
    *(undefined4 *)(iVar7 + 0x418) = 0x40000000;
    *(float *)(iVar7 + 0x420) =
         (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) * 2.3283064e-10 + 1.0;
    iVar15 = FUN_006eef60();
    *(float *)(iVar7 + 0x414) =
         (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) * 2.3283064e-10 * 53.0
         - 48.0;
    in_ECX[0x2e8] = in_ECX[0x2e8] + -1;
    if (0 < in_ECX[0x2e8]) break;
    FUN_0040a380("Attack2End",0);
    goto LAB_004b2651;
  case 7:
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_0040a380("Attack4Loop",0);
      (**(code **)(*in_ECX + 0x40))(0x3f800000);
      iVar9 = DAT_00c71678;
    }
    local_1bc = (int *)0x0;
    if (*(int *)(iVar7 + 0x1264) != 0) {
      do {
        local_1a8 = *(int **)(*(int *)(iVar7 + 0x125c) + (int)local_1bc * 4);
        if (local_1a8 != in_ECX) {
          iVar7 = local_1a4;
          if ((*(int *)(iVar9 + 0x26614) < 2) || (local_1a8[10] != 1)) {
            iVar15 = local_1a8[10];
            if ((iVar15 - 10U < 0x3de) &&
               (((iVar15 != 0x21 && (iVar15 != 0x11)) && (iVar15 != 0x124)))) {
              if (iVar15 == 0x375) {
                if (local_1a8[0xb] == 10) goto LAB_004b2bef;
              }
              else if (((iVar15 == 0x3c0) || (iVar15 == 0x3c5)) || (iVar15 == 0xf5))
              goto LAB_004b2f20;
              goto LAB_004b2f17;
            }
LAB_004b2f20:
            if (((iVar15 != 1) && (iVar15 != 2)) &&
               ((iVar15 != 4 && ((iVar15 != 9 && (iVar15 != 5)))))) goto LAB_004b2bef;
          }
          else {
            iVar15 = 1;
LAB_004b2f17:
            if (*(char *)((int)local_1a8 + 0x173) != '\0') goto LAB_004b2f20;
          }
          local_1cc = (float)in_ECX[0xd0] - (float)local_1a8[0xd0];
          local_1b8 = (float)in_ECX[0xcf] - (float)local_1a8[0xcf];
          fVar20 = local_1cc * local_1cc + local_1b8 * local_1b8;
          local_1b4 = 2.0 / (fVar20 * 0.0001 + 1.0);
          FUN_00435a50(uVar4);
          fVar19 = local_1b8;
          fVar22 = local_1cc;
          if (0.0 < fVar20) {
            fVar22 = local_1cc * (1.0 / fVar20);
            fVar19 = local_1b8 * (1.0 / fVar20);
          }
          if (iVar15 == 1) {
            fVar20 = 0.8;
            if (local_1b4 * 1.4 <= 0.8) {
              fVar20 = local_1b4 * 1.4;
            }
            fVar21 = (float)local_1a8[0xdf];
            if (1.0 <= fVar21) {
              fVar21 = 1.0;
            }
            fVar20 = fVar20 / fVar21;
          }
          else if (iVar15 == 2) {
            fVar20 = local_1b4 * 0.7;
          }
          else {
            fVar20 = local_1b4;
            if (((iVar15 == 9) && (local_1a8[0xb] == 9)) && (local_1a8[0xd] == in_ECX[10])) {
              fVar20 = 0.6;
              if (0.6 <= local_1b4) {
                fVar20 = local_1b4;
              }
              if (0.4 <= fVar20) {
                fVar20 = 0.4;
              }
            }
          }
          fVar21 = (float)local_1a8[0xdb];
          iVar7 = local_1a4;
          if (fVar21 != 0.0) {
            local_1a8[0xd8] =
                 (int)((fVar20 * fVar19 * (float)local_1a8[0xe7]) / fVar21 + (float)local_1a8[0xd8])
            ;
            local_1a8[0xd9] =
                 (int)((fVar20 * fVar22 * (float)local_1a8[0xe7]) / fVar21 + (float)local_1a8[0xd9])
            ;
          }
        }
LAB_004b2bef:
        local_1bc = (int *)((int)local_1bc + 1);
        iVar9 = DAT_00c71678;
      } while (local_1bc < *(uint *)(iVar7 + 0x1264));
    }
    local_1bc = (int *)0x0;
    if (0 < (int)local_1ac) {
      piVar10 = (int *)in_ECX[0x2e8];
      local_1cc = 8.40779e-45;
      local_1b4 = 4.2039e-45;
      do {
        local_1a8 = piVar10;
        if (((0x2d < (int)piVar10) && ((int)piVar10 < 0x56)) &&
           (local_1b8 = (float)((int)piVar10 / (int)local_1cc), (int)piVar10 % (int)local_1cc == 0))
        {
          afStack_48[0] = -48.0;
          afStack_48[1] = -24.0;
          afStack_48[2] = 0.0;
          afStack_48[3] = 24.0;
          afStack_48[4] = 48.0;
          afStack_48[5] = 36.0;
          afStack_48[6] = 12.0;
          afStack_48[7] = -12.0;
          afStack_48[8] = -36.0;
          fVar22 = (afStack_48[(uint)local_1b8 % 9] + 90.0) * 0.017453292;
          local_1b8 = fVar22;
          FUN_0041d540();
          fVar19 = local_1b8;
          local_1e8 = fVar22;
          FUN_0041d520();
          local_1e4 = fVar19;
          FUN_0096fd60(local_1d8,in_ECX + 0xcf,&local_1e8,&DAT_00c7b640,0,0x41a00000);
          uVar11 = FUN_006eef60();
          local_1a8 = (int *)FUN_00428b20(9,9,local_1d8,&DAT_00c7b640,in_ECX,0,uVar11);
          iVar15 = FUN_006eef60();
          dVar1 = (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)];
          local_1a8[0x105] = 0;
          local_1a8[0x104] = (int)(-22.0 - (float)((double)iVar15 + dVar1) * 2.3283064e-10 * 8.0);
          iVar15 = FUN_006eef60();
          local_1a8[0x106] =
               (int)(-0.06 - (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                             2.3283064e-10 * 0.030000005);
          iVar15 = FUN_006eef60();
          local_1a8[0x10e] = 0x2000;
          local_1a8[0x108] =
               (int)((float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                     2.3283064e-10 * 1.1999999 + 0.6);
          local_1a8[0x10f] = 0;
          if ((in_ECX[0x5a] & 0x80U) != 0) {
            local_1a8[0x10e] = 0x1002000;
            local_1a8[0x10f] = 0;
          }
          afStack_48[6] = 0.0;
          afStack_48[2] = 0.0;
          afStack_48[3] = 0.0;
          afStack_48[4] = 0.0;
          afStack_48[5] = 0.0;
          afStack_48[7] = 0.0;
          afStack_48[8] = 0.0;
          local_50 = 0x3f800000;
          uStack_4c = 0x3f800000;
          afStack_48[0] = 1.0;
          afStack_48[1] = 0.0;
          (**(code **)(*local_1a8 + 0x3c))(&local_50,10,0xff,1,1);
          local_1a8 = (int *)in_ECX[0x2e8];
        }
        piVar10 = local_1a8;
        if ((int)local_1a8 % 6 == 0) {
          uVar11 = FUN_006eef60();
          piVar10 = (int *)FUN_00428b20(1000,0x97,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar11);
          piVar10[0xd3] = 0;
          piVar10[0xd4] = -0x3e400000;
          (**(code **)(*piVar10 + 0xc))();
          piVar10 = (int *)in_ECX[0x2e8];
        }
        if ((int)piVar10 % (int)local_1b4 == 0) {
          uVar11 = FUN_006eef60();
          piVar10 = (int *)FUN_00428b20(1000,0x97,in_ECX + 0xcf,&DAT_00c7b640,0,1,uVar11);
          piVar10[0xd3] = 0;
          piVar10[0xd4] = -0x3e400000;
          (**(code **)(*piVar10 + 0xc))();
          piVar10 = (int *)in_ECX[0x2e8];
        }
        piVar10 = (int *)((int)piVar10 + -1);
        in_ECX[0x2e8] = (int)piVar10;
        if ((int)piVar10 < 1) {
          (**(code **)(*in_ECX + 0x40))(0);
          FUN_0040a380("Attack4End",0);
          uVar4 = 0;
          in_ECX[0x2d9] = 3;
          in_ECX[0x2db] = 0;
          if (*(int *)(iVar7 + 0x1264) != 0) {
            do {
              iVar15 = *(int *)(*(int *)(iVar7 + 0x125c) + uVar4 * 4);
              if (((*(int *)(iVar15 + 0x28) == 9) && (*(int *)(iVar15 + 0x2c) == 9)) &&
                 (*(int *)(iVar15 + 0x34) == in_ECX[10])) {
                *(undefined4 *)(iVar15 + 0x418) = 0x3e4ccccd;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < *(uint *)(iVar7 + 0x1264));
          }
          break;
        }
        local_1bc = (int *)((int)local_1bc + 1);
      } while ((int)local_1bc < (int)local_1ac);
    }
    break;
  case 8:
    cVar3 = FUN_0040b030("Shoot");
    if (cVar3 != '\0') {
      FUN_006d6ba0(0x6c,0x3f800000,2,0,0x3f666666);
      iVar7 = FUN_006be840();
      local_1b0 = *(float *)(iVar7 + 0x33c) - (float)in_ECX[0xcf];
      local_1ac = (int *)(*(float *)(iVar7 + 0x340) - (float)in_ECX[0xd0]);
      pfVar8 = (float *)FUN_00a10030(local_1d8);
      local_1b8 = -NAN;
      local_1a8 = (int *)(*pfVar8 * 10.0);
      local_1b4 = pfVar8[1] * 10.0;
      do {
        fVar19 = local_1b8;
        FUN_0043ef30();
        if (fVar19 == 0.0) {
          local_cc = 0x3f800000;
          uStack_c8 = 0x3f800000;
          uStack_c4 = 0x3f800000;
          uStack_c0 = 0x3f800000;
          local_9c = 0x60;
          local_d4 = 0x3f70a3d7;
          local_bc = 0;
          uStack_b8 = 0;
          uStack_b4 = 0;
          uStack_b0 = 0;
          local_ac = 0x3e4ccccd;
          local_a4 = fVar19;
          local_a0 = fVar19;
          iVar7 = FUN_006ccdd0(1,&DAT_00c7b640,0,local_f8);
          piVar10 = (int *)0x0;
          FUN_0041d540();
          fVar19 = 0.0;
          local_1ac = piVar10;
          FUN_0041d520();
          *(undefined4 *)(iVar7 + 0x410) = 0xc1b80000;
          *(undefined4 *)(iVar7 + 0x418) = 0;
          *(undefined4 *)(iVar7 + 0x414) = 0;
          *(undefined4 *)(iVar7 + 0x420) = 0x40000000;
          *(float *)(iVar7 + 0x360) = (float)local_1ac * (float)local_1a8 - fVar19 * local_1b4;
          *(float *)(iVar7 + 0x364) = fVar19 * (float)local_1a8 + (float)local_1ac * local_1b4;
          fVar19 = local_1b8;
        }
        else {
          piVar18 = (int *)((float)(int)fVar19 * 20.0 * 0.017453292);
          local_1ac = piVar18;
          FUN_0041d540();
          piVar10 = local_1ac;
          local_1bc = piVar18;
          FUN_0041d520();
          local_1d0 = (float)local_1bc * (float)local_1a8 - (float)piVar10 * local_1b4;
          local_1cc = (float)local_1bc * local_1b4 + (float)piVar10 * (float)local_1a8;
          FUN_006cb2e0(in_ECX + 0xcf,&local_1d0,0,local_f8);
        }
        local_1b8 = (float)((int)fVar19 + 1);
      } while ((int)local_1b8 < 3);
    }
    goto LAB_004b2642;
  case 9:
    cVar3 = FUN_0040b030("Shoot");
    if (cVar3 != '\0') {
      in_ECX[0x2d9] = 6;
      FUN_006d6ba0(0x131,0x3f800000,2,0,0x3f666666);
      FUN_006d6ba0(0x1e3,0x3fc00000,2,0,0x3f800000);
      in_ECX[0x2e8] = 0x32;
    }
    break;
  case 10:
    cVar3 = FUN_0040b030("Sound");
    if (cVar3 != '\0') {
      FUN_006d6ba0(0xcd,0x3f800000,2,0,0x3f800000);
    }
    cVar3 = FUN_0040b030("Shoot");
    if (cVar3 != '\0') {
      FUN_006d6ba0(0x34,0x3f800000,2,0,0x3f800000);
      local_1bc = (int *)FUN_00428b20(1000,0x96,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,in_ECX[0xfb]);
      piVar10 = local_1bc + 0xef;
      if (local_1bc[0xef] != 0) {
        local_1ac = piVar10;
        FUN_004cf210(&local_1ac);
      }
      *piVar10 = (int)in_ECX;
      FUN_004cdcf0(piVar10);
      local_1bc[0x11d] = 0x42b40000;
      FUN_00703670(0xe);
    }
LAB_004b2642:
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
LAB_004b2651:
      in_ECX[0x2d9] = 3;
LAB_004b265b:
      in_ECX[0x2db] = 0;
    }
    break;
  case 0xb:
    cVar3 = FUN_0040b030("Shoot");
    if (cVar3 != '\0') {
      FUN_006d6ba0(0x130,0x3f800000,2,0,0x3f800000);
      in_ECX[0x2d9] = 7;
      in_ECX[0x2e8] = 0x73;
    }
    break;
  case 0xd:
    FUN_0040a380("Summon",0);
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) break;
    in_ECX[0x104] = in_ECX[0x104] + 1;
    in_ECX[0x2d9] = 3;
    FUN_004b1910();
    *(undefined1 *)(in_ECX + 0x2f0) = 0;
    goto LAB_004b265b;
  case 0x10:
    if (((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) &&
       ((FUN_0040a380("ClosedEyes",0), in_ECX[0xef] != 0 || (in_ECX[0x3d5] != 0)))) {
      FUN_006d6ba0(0x89,0x3f800000,2,0,0x3f800000);
      uVar11 = FUN_00407170();
      uVar4 = FUN_006eef60();
      FUN_00703330(local_1c4 + 0xcf,4,uVar4 % 3 + 0xc,0x41100000,uVar11,0x47c35000,7);
      (**(code **)(*local_1c4 + 0x28))();
      ExceptionList = local_1c;
      return;
    }
  }
  iVar7 = local_1a4;
  if (in_ECX[0xef] == 0) {
    if ((1.0 <= (float)in_ECX[0xe0]) && ((char)in_ECX[0x2f0] == '\0')) {
      iVar9 = *(int *)(local_1a4 + 0x12c0) + *(int *)(local_1a4 + 0x12c4);
      iVar15 = 0;
      if (0 < iVar9) {
        iVar15 = iVar9;
      }
      if (iVar15 + -1 < 1) {
        fVar19 = (float)in_ECX[0xe0] - 1.0;
        *(undefined1 *)(in_ECX + 0x2f0) = 1;
        in_ECX[0xe0] = (int)fVar19;
        if (fVar19 <= 0.0) {
          if ((in_ECX[0x2d9] == 7) && (uVar4 = 0, *(int *)(local_1a4 + 0x1264) != 0)) {
            do {
              iVar15 = *(int *)(*(int *)(local_1a4 + 0x125c) + uVar4 * 4);
              if ((*(int *)(iVar15 + 0x28) == 9) &&
                 ((*(int *)(iVar15 + 0x2c) == 9 && (*(int *)(iVar15 + 0x34) == in_ECX[10])))) {
                *(undefined4 *)(iVar15 + 0x418) = 0x3e4ccccd;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < *(uint *)(local_1a4 + 0x1264));
          }
          (**(code **)(*in_ECX + 0x40))(0);
          in_ECX[0xe0] = 0x3f000000;
          FUN_007fec00(in_ECX);
          in_ECX[0x2d9] = 0x10;
          FUN_0040a380("CloseEyes",0);
          *(undefined1 *)(in_ECX + 0x30f) = 0;
          in_ECX[0xc] = 1;
        }
      }
    }
  }
  else if (*(int *)(in_ECX[0xef] + 0x30) == 1) {
    (**(code **)(*in_ECX + 0x40))(0);
    iVar7 = local_1a4;
    in_ECX[0xe0] = 0x3f000000;
    FUN_007fec00(in_ECX);
    in_ECX[0x2d9] = 0x10;
    pbVar12 = (byte *)in_ECX[0x1f];
    if (pbVar12 == (byte *)0x0) {
LAB_004b3350:
      cVar3 = FUN_0040a5d0("CloseEyes",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      if (0xf < *(uint *)(pbVar12 + 0x14)) {
        pbVar12 = *(byte **)pbVar12;
      }
      pcVar14 = "CloseEyes";
      do {
        bVar2 = *pbVar12;
        bVar17 = bVar2 < (byte)*pcVar14;
        if (bVar2 != *pcVar14) {
LAB_004b3330:
          uVar4 = -(uint)bVar17 | 1;
          goto LAB_004b3335;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar12[1];
        bVar17 = bVar2 < (byte)pcVar14[1];
        if (bVar2 != pcVar14[1]) goto LAB_004b3330;
        pbVar12 = pbVar12 + 2;
        pcVar14 = pcVar14 + 2;
      } while (bVar2 != 0);
      uVar4 = 0;
LAB_004b3335:
      if ((uVar4 != 0) || ((*(char *)(in_ECX[0x1f] + 0x34) != '\0' && ((char)in_ECX[0x23] == '\0')))
         ) goto LAB_004b3350;
    }
    *(undefined1 *)(in_ECX + 0x30f) = 0;
    in_ECX[0xc] = 1;
  }
  cVar3 = FUN_006ac710(2,in_ECX[8]);
  if (cVar3 == '\0') goto LAB_004b34bc;
  if (in_ECX[0x2d9] != 7) {
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) goto LAB_004b34bc;
    pbVar12 = (byte *)in_ECX[0x1f];
    if (0xf < *(uint *)(pbVar12 + 0x14)) {
      pbVar12 = *(byte **)pbVar12;
    }
    pcVar14 = "Attack4End";
    do {
      bVar2 = *pbVar12;
      bVar17 = bVar2 < (byte)*pcVar14;
      if (bVar2 != *pcVar14) {
LAB_004b33f0:
        uVar4 = -(uint)bVar17 | 1;
        goto LAB_004b33f5;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar12[1];
      bVar17 = bVar2 < (byte)pcVar14[1];
      if (bVar2 != pcVar14[1]) goto LAB_004b33f0;
      pbVar12 = pbVar12 + 2;
      pcVar14 = pcVar14 + 2;
    } while (bVar2 != 0);
    uVar4 = 0;
LAB_004b33f5:
    if (uVar4 != 0) goto LAB_004b34bc;
  }
  local_1ac = (int *)0x0;
  if (*(int *)(iVar7 + 0x1264) != 0) {
    do {
      local_1bc = *(int **)(*(int *)(iVar7 + 0x125c) + (int)local_1ac * 4);
      if (local_1bc[10] == 9) {
        pfVar8 = (float *)(local_1bc + 0xde);
        pfVar16 = (float *)(local_1bc + 0xdd);
        fVar22 = ((float)local_1c4[0xd0] - (float)local_1bc[0xd0]) *
                 ((float)local_1c4[0xd0] - (float)local_1bc[0xd0]) +
                 ((float)local_1c4[0xcf] - (float)local_1bc[0xcf]) *
                 ((float)local_1c4[0xcf] - (float)local_1bc[0xcf]);
        FUN_00435a50();
        in_ECX = local_1c4;
        fVar19 = *pfVar16;
        if (*pfVar8 <= fVar19 && fVar19 != *pfVar8) {
          pfVar16 = pfVar8;
        }
        iVar7 = local_1a4;
        if (fVar22 < *pfVar16 * (float)local_1c4[0xdc] + (float)local_1bc[0xdc]) {
          (**(code **)(*local_1bc + 0x28))();
          iVar7 = local_1a4;
        }
      }
      local_1ac = (int *)((int)local_1ac + 1);
    } while (local_1ac < *(int **)(iVar7 + 0x1264));
  }
LAB_004b34bc:
  if ((short)in_ECX[0x2f1] != 0) {
    *(short *)(in_ECX + 0x2f1) = (short)in_ECX[0x2f1] + -1;
  }
  if (*(short *)((int)in_ECX + 0xbc6) != 0) {
    *(short *)((int)in_ECX + 0xbc6) = *(short *)((int)in_ECX + 0xbc6) + -1;
  }
  in_ECX[0xd8] = (int)(((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) / (float)in_ECX[0xdb]);
  in_ECX[0xd9] = (int)(((float)in_ECX[0xce] - (float)in_ECX[0xd0]) / (float)in_ECX[0xdb]);
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    if (in_ECX[0x319] == 0x12) {
      local_1c8 = 0x3fc00000;
    }
    else if (in_ECX[0x319] == 0x13) {
      local_1c8 = 0x3f000000;
    }
    local_1ac = (int *)0x75;
    FUN_00956780();
    FUN_0092dc30(local_1ac,0x3f800000,2,0,local_1c8,0);
  }
  ExceptionList = local_1c;
  return;
code_r0x004b21f5:
  uVar4 = uVar4 + 1;
  if (local_1d4 <= uVar4) goto LAB_004b228c;
  goto LAB_004b21f0;
}

