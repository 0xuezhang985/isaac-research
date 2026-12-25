/* Static decompiler output; not original source. Address 0x00440630 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00440630(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  int *in_ECX;
  char *pcVar9;
  byte *pbVar10;
  int iVar11;
  float unaff_ESI;
  bool bVar12;
  float fVar13;
  double dVar14;
  float afStack_b4 [3];
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c [11];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint local_44;
  
  local_44 = DAT_00bf93b4 ^ (uint)afStack_b4;
  local_a0 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x14);
  local_a4 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1c);
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    *(undefined1 *)((int)in_ECX + 0x173) = 0;
  }
  iVar4 = in_ECX[0x2d9];
  if (iVar4 == 0) {
    in_ECX[0x5b] = in_ECX[0x5b] | 8;
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0xc4050001;
    pbVar2 = (byte *)in_ECX[0x1f];
    if (pbVar2 == (byte *)0x0) {
LAB_00440d16:
      cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar7 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar7 = *(byte **)pbVar2;
      }
      pbVar10 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar7;
        bVar12 = bVar1 < *pbVar10;
        if (bVar1 != *pbVar10) {
LAB_00440d00:
          uVar8 = -(uint)bVar12 | 1;
          goto LAB_00440d05;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar12 = bVar1 < pbVar10[1];
        if (bVar1 != pbVar10[1]) goto LAB_00440d00;
        pbVar7 = pbVar7 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bVar1 != 0);
      uVar8 = 0;
LAB_00440d05:
      if ((uVar8 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_00440d16;
    }
    in_ECX[0x62] = 0;
    in_ECX[0x61] = 0;
    in_ECX[0xd7] = 0;
    *(undefined1 *)(in_ECX + 0xec) = 1;
  }
  else {
    if (iVar4 == 4) {
      if (in_ECX[0xb] == 100) {
        if ((in_ECX[0x1f] != 0) && (cVar3 = FUN_0040add0(), cVar3 != '\0')) {
          local_a8 = 9.92119e-43;
          FUN_00956780();
          FUN_0092dc30(local_a8,0x3f800000,2,0,0x3f800000,0);
        }
        if (in_ECX[0x1f] != 0) {
          cVar3 = FUN_0040add0();
          if (cVar3 != '\0') {
            local_a8 = 9.79508e-43;
            FUN_00956780();
            FUN_0092dc30(local_a8,0x3f800000,2,0,0x3f800000,0);
          }
          if (in_ECX[0x1f] != 0) {
            cVar3 = FUN_0040ae70();
            if ((cVar3 != '\0') && ((in_ECX[0x1f] == 0 || (cVar3 = FUN_0040ae70(), cVar3 == '\0'))))
            {
              FUN_00703670();
              iVar4 = FUN_006ac760();
              if (iVar4 != 0) {
                dVar14 = ceil(17.77777862548828);
                local_a8 = (float)dVar14;
                uVar5 = FUN_006eef60();
                piVar6 = (int *)FUN_006fe410(1000,0x97,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,10,uVar5,0
                                            );
                piVar6[0xd3] = 0;
                piVar6[0xd4] = -0x3d600000;
                uVar5 = FUN_004238f0();
                (**(code **)(*piVar6 + 0x3c))(uVar5,0xffffffff,0xff,0,1);
                piVar6[0x115] = 0x41200000;
                piVar6[0x117] = (int)dVar14 * 2;
                piVar6[0x118] = (int)dVar14 * 2;
                piVar6[0x116] = 0x43160000;
                (**(code **)(*piVar6 + 0xc))();
                iVar4 = FUN_006eef60();
                iVar11 = 0;
                local_a4 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                           2.3283064e-10 * 360.0;
                do {
                  uVar5 = FUN_006eef60();
                  piVar6 = (int *)FUN_006fe410(1000,0x97,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0xb,
                                               uVar5,0);
                  iVar4 = FUN_006eef60();
                  piVar6[0xd3] = 0;
                  piVar6[0xd4] = -0x3d600000;
                  uStack_50 = 0;
                  uStack_4c = 0;
                  uStack_48 = 0;
                  uStack_60 = 0;
                  uStack_5c = 0;
                  uStack_58 = 0;
                  uStack_54 = 0;
                  local_70 = 0x3f800000;
                  uStack_6c = 0x3e4ccccd;
                  uStack_68 = 0x3e4ccccd;
                  uStack_64 = 0x3f800000;
                  piVar6[0x3b] = (int)(((float)((double)iVar4 +
                                               (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                                        2.3283064e-10 * 60.0 - 30.0) +
                                      (float)iVar11 * 120.0 + local_a4);
                  (**(code **)(*piVar6 + 0x3c))(&local_70,0xffffffff,0xff);
                  piVar6[0x117] = (int)unaff_ESI;
                  piVar6[0x118] = (int)unaff_ESI;
                  iVar4 = FUN_006eef60();
                  piVar6[0x115] = 0x41200000;
                  piVar6[0x116] =
                       (int)(((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                              2.3283064e-10 * 0.15 + 0.15) * 500.0);
                  iVar4 = FUN_006eef60();
                  afStack_b4[0] =
                       (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                       2.3283064e-10 * 0.4 + 0.6;
                  iVar4 = FUN_0040b220(0);
                  *(float *)(iVar4 + 0x38) = afStack_b4[0];
                  (**(code **)(*piVar6 + 0xc))();
                  iVar11 = iVar11 + 1;
                } while (iVar11 < 3);
              }
            }
            if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) goto LAB_00440d67;
          }
        }
        (**(code **)(*in_ECX + 0x28))();
        goto LAB_00440d67;
      }
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        pbVar2 = (byte *)in_ECX[0x1f];
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "Leave";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_00440b38:
              uVar8 = -(uint)bVar12 | 1;
              goto LAB_00440b3d;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_00440b38;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar8 = 0;
LAB_00440b3d:
          if ((uVar8 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0x23] != '\0'))))
          goto LAB_00440b70;
        }
        cVar3 = FUN_0040a5d0("Leave",1);
        if (cVar3 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
LAB_00440b70:
      if (((in_ECX[0x1f] != 0) && (cVar3 = FUN_0040ae70(), cVar3 != '\0')) ||
         ((in_ECX[0x1f] != 0 && (*(char *)(in_ECX[0x1f] + 0x34) != '\0')))) {
        in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * (float)in_ECX[0x2ec] + (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * 0.0 + (float)in_ECX[0xd9]);
        switch(in_ECX[0xb]) {
        case 0x65:
        case 0x67:
          fVar13 = (float)in_ECX[0x2ec] - (float)in_ECX[0xe7] * 0.8;
          if (fVar13 <= -8.0) {
            fVar13 = -8.0;
          }
          in_ECX[0x2ec] = (int)fVar13;
          break;
        case 0x66:
          fVar13 = (float)in_ECX[0x2ec] - (float)in_ECX[0xe7] * 0.4;
          if (fVar13 <= -5.0) {
            fVar13 = -5.0;
          }
          in_ECX[0x2ec] = (int)fVar13;
          break;
        case 0x68:
          fVar13 = (float)in_ECX[0xe7] * 0.3 + (float)in_ECX[0x2ec];
          if (5.0 <= fVar13) {
            fVar13 = 5.0;
          }
          in_ECX[0x2ec] = (int)fVar13;
        }
        if (((float)in_ECX[0xcf] < local_a0 - 200.0) || (local_a4 + 200.0 < (float)in_ECX[0xcf])) {
          (**(code **)(*in_ECX + 0x28))();
        }
      }
      goto LAB_00440d67;
    }
    if (iVar4 != 8) goto LAB_00440d67;
    if (0 < in_ECX[0x104]) {
      iVar4 = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + in_ECX[0x104];
      in_ECX[0x104] = iVar4;
      if (iVar4 < 1) {
        FUN_0040a380("Cheer",0);
        in_ECX[0x104] = 0;
      }
      goto LAB_00440d67;
    }
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) goto LAB_00440d67;
    FUN_0040a380(&DAT_00b1bc54,0);
  }
  in_ECX[0x2d9] = 3;
LAB_00440d67:
  iVar4 = DAT_00c71678;
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  fVar13 = 1.0 - *(float *)(iVar4 + 0x2651c) * *(float *)(iVar4 + 0x26518) * 0.96;
  if ((float *)(in_ECX + 0x3c) != local_9c) {
    in_ECX[0x40] = 0;
    in_ECX[0x41] = 0;
    in_ECX[0x42] = 0;
    in_ECX[0x43] = 0;
    in_ECX[0x3c] = (int)fVar13;
    in_ECX[0x3d] = (int)fVar13;
    in_ECX[0x3e] = (int)fVar13;
    in_ECX[0x3f] = 0x3f800000;
    in_ECX[0x44] = 0;
    in_ECX[0x45] = 0;
    in_ECX[0x46] = 0;
  }
  return;
}

