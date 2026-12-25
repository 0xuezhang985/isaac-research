/* Static decompiler output; not original source. Address 0x006414c0 */

void FUN_006414c0(void)

{
  byte bVar1;
  byte bVar2;
  float *pfVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  float *pfVar11;
  int *piVar12;
  int *in_ECX;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  int *piVar19;
  int *piVar20;
  int *local_4c;
  int *local_48;
  int local_44;
  float local_40;
  int *local_3c;
  int *local_38;
  int local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_40 = 1.0;
  in_ECX[0x61] = 5;
  in_ECX[0x62] = 4;
  if (0.0 < (float)in_ECX[5]) {
    in_ECX[5] = 0;
    pfVar3 = (float *)in_ECX[3];
    for (pfVar11 = (float *)in_ECX[2]; pfVar11 != pfVar3; pfVar11 = pfVar11 + 0xe) {
      fVar17 = *pfVar11;
      if (((uint)pfVar11[2] & 4) != 0) {
        if (3.5 < fVar17) {
          fVar17 = 3.5;
        }
        *pfVar11 = fVar17;
      }
      in_ECX[5] = (int)(fVar17 + (float)in_ECX[5]);
    }
  }
  iVar8 = DAT_00c71678;
  switch(in_ECX[0xc]) {
  case 1:
    uVar6 = FUN_006eef60();
    if (uVar6 % 3 == 0) {
      FUN_00615030(0x43700000,4,0,&DAT_00c7b640,0x41700000);
    }
    break;
  case 3:
    local_40 = 0.8;
    break;
  case 4:
    if ((((in_ECX[0x5a] & 0x4000U) == 0) && (cVar5 = FUN_006fd350(), cVar5 == '\0')) &&
       ((~*(byte *)(iVar8 + 0x264f8) & 1) != 0)) {
      uVar6 = FUN_006eef60();
      uVar6 = uVar6 % 6;
      bVar2 = (&DAT_00b64475)[uVar6 * 3];
      bVar1 = (&DAT_00b64476)[uVar6 * 3];
      in_ECX[0x81] = (int)((float)(byte)(&DAT_00b64474)[uVar6 * 3] * 0.003921569);
      in_ECX[0x82] = (int)((float)bVar2 * 0.003921569);
      in_ECX[0x83] = (int)((float)bVar1 * 0.003921569);
    }
    break;
  case 6:
    piVar12 = local_48;
    if ((((in_ECX[0x5a] & 0x4000U) == 0) &&
        (cVar5 = FUN_006fd350(), piVar12 = local_48, cVar5 == '\0')) &&
       (*(int *)(iVar8 + 0x264f8) % 3 == 0)) {
      local_48 = (int *)0x0;
      piVar12 = (int *)0x0;
      if (*(int *)(iVar8 + 0x1baac) - *(int *)(iVar8 + 0x1baa8) >> 2 != 0) {
        do {
          iVar8 = FUN_00417870(local_48);
          if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (cVar5 = FUN_006a8fa0(iVar8), cVar5 != '\0')
             ) {
            fVar17 = (float)in_ECX[0xd0] - *(float *)(iVar8 + 0x340);
            fVar18 = (float)in_ECX[0xcf] - *(float *)(iVar8 + 0x33c);
            fVar17 = fVar17 * fVar17 + fVar18 * fVar18;
            FUN_00435a50();
            if (fVar17 < *(float *)(iVar8 + 0x370) + 23.33) {
              iVar4 = *(int *)(iVar8 + 0x1d90);
              iVar15 = iVar4 + 4;
              if (4 < iVar15) {
                iVar15 = 4;
              }
              *(int *)(iVar8 + 0x1d90) = iVar15;
              if (0 < iVar4 != 0 < iVar15) {
                *(uint *)(iVar8 + 0x1574) = *(uint *)(iVar8 + 0x1574) | 99;
                FUN_00763570();
              }
            }
          }
          local_48 = (int *)((int)local_48 + 1);
          piVar12 = local_48;
        } while (local_48 <
                 (int *)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
      }
    }
    local_48 = piVar12;
    piVar12 = in_ECX + 0xf0;
    if (in_ECX[0xf0] == 0) {
      uVar9 = FUN_006eef60();
      local_48 = (int *)FUN_006fe410(1000,0x70,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar9,0);
      local_3c = local_48 + 0xef;
      if (local_48[0xef] != 0) {
        local_4c = local_3c;
        FUN_004cf210(&local_4c);
      }
      *local_3c = (int)in_ECX;
      FUN_004cdcf0(local_3c);
      fVar17 = (float)in_ECX[0xcf];
      fVar18 = (float)in_ECX[0xd0];
      *(undefined1 *)(local_48 + 0x119) = 1;
      local_48[0x37] = 0;
      local_48[0x11a] = (int)((float)local_48[0xcf] - fVar17);
      local_48[0x11b] = (int)((float)local_48[0xd0] - fVar18);
      local_48[0x38] = -0x3f000000;
      fVar17 = DAT_00c37940;
      fVar18 = DAT_00c3793c * 0.33;
      local_48[0xd5] = 10000;
      local_48[0x39] = (int)fVar18;
      local_48[0x3a] = (int)(fVar17 * 0.33);
      (**(code **)(*local_48 + 0xc))();
      if (*piVar12 != 0) {
        local_3c = piVar12;
        FUN_004cf210(&local_3c);
      }
      *piVar12 = (int)local_48;
      FUN_004cdcf0(piVar12);
    }
  }
  if ((in_ECX[0xc] != 1) && (uVar6 = FUN_006eef60(), uVar6 % 10 == 0)) {
    FUN_00615030(0x42200000,4,0,&DAT_00c7b640,0x41700000);
  }
  if (in_ECX[0xf1] == 0) {
    in_ECX[0x354] = 0;
  }
  iVar8 = in_ECX[0x362];
  if (iVar8 == 0) {
    pbVar7 = (byte *)in_ECX[0x1f];
    if (pbVar7 == (byte *)0x0) {
LAB_00641d0e:
      cVar5 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar13 = pbVar7;
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar13 = *(byte **)pbVar7;
      }
      pbVar14 = &DAT_00b1bc54;
      do {
        bVar2 = *pbVar13;
        bVar16 = bVar2 < *pbVar14;
        if (bVar2 != *pbVar14) {
LAB_00641cf0:
          uVar6 = -(uint)bVar16 | 1;
          goto LAB_00641cf5;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar13[1];
        bVar16 = bVar2 < pbVar14[1];
        if (bVar2 != pbVar14[1]) goto LAB_00641cf0;
        pbVar13 = pbVar13 + 2;
        pbVar14 = pbVar14 + 2;
      } while (bVar2 != 0);
      uVar6 = 0;
LAB_00641cf5:
      if ((uVar6 != 0) || ((pbVar7[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_00641d0e;
    }
    uVar6 = 10;
    if (in_ECX[0xc] == 0xc) {
      uVar6 = 0x14;
    }
    else if (in_ECX[0xc] == 0xd) {
      uVar6 = 3;
    }
    uVar10 = FUN_006eef60();
    if (((int)((ulonglong)uVar10 % (ulonglong)uVar6) == 0) &&
       (*(char *)((int)in_ECX + 0x171) != (char)((ulonglong)uVar10 % (ulonglong)uVar6))) {
      piVar12 = in_ECX + 0xf1;
      if ((in_ECX[0xc] != 1) &&
         (((*piVar12 != 0 && (in_ECX[0x354] == 0)) && (uVar6 = FUN_006eef60(), (uVar6 & 3) == 0))))
      {
        if (*piVar12 != 0) {
          local_3c = piVar12;
          FUN_004cf210(&local_3c);
        }
        *piVar12 = 0;
      }
      piVar12 = (int *)*piVar12;
      if (piVar12 == (int *)0x0) {
        piVar12 = (int *)in_ECX[0x104];
      }
      local_34 = piVar12[0xd0];
      local_38 = (int *)piVar12[0xcf];
      local_48 = piVar12;
      cVar5 = FUN_007f0df0(in_ECX + 0xcf,&local_38,1,999,0,0,0);
      if (cVar5 == '\0') {
        local_38 = (int *)in_ECX[0xdb];
        local_3c = (int *)in_ECX[0xd8];
        local_4c = (int *)in_ECX[0xd9];
        FUN_007e3260();
        local_44 = local_48[0xd0];
        local_48 = (int *)local_48[0xcf];
        FUN_007e33c0(&local_48,0x3f800000,0,1);
        fVar17 = (float)in_ECX[0xd8];
        piVar19 = (int *)((float)in_ECX[0xd0] + (float)in_ECX[0xd9]);
        in_ECX[0xd8] = (int)local_3c;
        in_ECX[0xd9] = (int)local_4c;
        in_ECX[0xdb] = (int)local_38;
        piVar20 = (int *)(fVar17 + (float)in_ECX[0xcf]);
      }
      else {
        piVar20 = (int *)piVar12[0xcf];
        piVar19 = (int *)piVar12[0xd0];
        local_4c = piVar20;
        local_48 = piVar19;
        if (piVar12 == (int *)in_ECX[0x104]) {
          pfVar11 = (float *)FUN_0067f070(&local_38);
          iVar8 = FUN_006eef60();
          fVar17 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 80.0;
          piVar19 = (int *)((float)local_48 + fVar17 * pfVar11[1]);
          piVar20 = (int *)((float)local_4c + fVar17 * *pfVar11);
        }
        else if (in_ECX[0xc] == 1) {
          local_40 = 2.0;
        }
      }
      if (((float)in_ECX[0xcf] == (float)piVar20) && ((float)in_ECX[0xd0] == (float)piVar19)) {
        iVar8 = FUN_006eef60();
        fVar17 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        piVar20 = (int *)(fVar17 + fVar17);
        local_38 = piVar20;
        FUN_0041d520();
        piVar12 = local_38;
        local_48 = piVar20;
        FUN_0041d540();
        local_4c = piVar12;
      }
      else {
        local_48 = (int *)((float)piVar19 - (float)in_ECX[0xd0]);
        local_4c = (int *)((float)piVar20 - (float)in_ECX[0xcf]);
        fVar17 = (float)local_4c * (float)local_4c + (float)local_48 * (float)local_48;
        FUN_00435a50();
        if (0.0 < fVar17) {
          local_4c = (int *)((float)local_4c * (1.0 / fVar17));
          local_48 = (int *)((float)local_48 * (1.0 / fVar17));
        }
      }
      iVar8 = FUN_006eef60();
      fVar17 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
               5.0 + 5.0;
      in_ECX[0xd9] = (int)((fVar17 * (float)local_48 * local_40) / (float)in_ECX[0xdb] +
                          (float)in_ECX[0xd9]);
      in_ECX[0xd8] = (int)((fVar17 * (float)local_4c * local_40) / (float)in_ECX[0xdb] +
                          (float)in_ECX[0xd8]);
      in_ECX[0x362] = 1;
    }
    fVar17 = (float)in_ECX[0xdb] * 0.8;
LAB_006420cf:
    in_ECX[0xdb] = (int)fVar17;
  }
  else {
    if (iVar8 == 1) {
      pbVar7 = (byte *)in_ECX[0x1f];
      if (pbVar7 == (byte *)0x0) {
LAB_00641c4e:
        cVar5 = FUN_0040a5d0(&DAT_00b1d6fc,1);
        if (cVar5 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
      else {
        pbVar13 = pbVar7;
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar13 = *(byte **)pbVar7;
        }
        pbVar14 = &DAT_00b1d6fc;
        do {
          bVar2 = *pbVar13;
          bVar16 = bVar2 < *pbVar14;
          if (bVar2 != *pbVar14) {
LAB_00641c30:
            uVar6 = -(uint)bVar16 | 1;
            goto LAB_00641c35;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar13[1];
          bVar16 = bVar2 < pbVar14[1];
          if (bVar2 != pbVar14[1]) goto LAB_00641c30;
          pbVar13 = pbVar13 + 2;
          pbVar14 = pbVar14 + 2;
        } while (bVar2 != 0);
        uVar6 = 0;
LAB_00641c35:
        if ((uVar6 != 0) || ((pbVar7[0x34] != 0 && ((char)in_ECX[0x23] == '\0'))))
        goto LAB_00641c4e;
      }
      if ((float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9] <
          1.0) {
        in_ECX[0x362] = 0;
      }
      fVar17 = (float)in_ECX[0xdb] * 0.95;
      goto LAB_006420cf;
    }
    if (iVar8 == 2) {
      pbVar7 = (byte *)in_ECX[0x1f];
      if (pbVar7 == (byte *)0x0) {
LAB_00641976:
        cVar5 = FUN_0040a5d0(&DAT_00b1d6fc,1);
        if (cVar5 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
      else {
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar7 = *(byte **)pbVar7;
        }
        pbVar13 = &DAT_00b1d6fc;
        do {
          bVar2 = *pbVar7;
          bVar16 = bVar2 < *pbVar13;
          if (bVar2 != *pbVar13) {
LAB_00641956:
            uVar6 = -(uint)bVar16 | 1;
            goto LAB_0064195b;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar7[1];
          bVar16 = bVar2 < pbVar13[1];
          if (bVar2 != pbVar13[1]) goto LAB_00641956;
          pbVar7 = pbVar7 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar2 != 0);
        uVar6 = 0;
LAB_0064195b:
        if ((uVar6 != 0) ||
           ((*(char *)(in_ECX[0x1f] + 0x34) != '\0' && ((char)in_ECX[0x23] == '\0'))))
        goto LAB_00641976;
      }
      if (((float)in_ECX[0xcd] == DAT_00c7b640) && ((float)in_ECX[0xce] == DAT_00c7b644)) {
        fVar17 = (float)in_ECX[0x35b] + 0.7;
        in_ECX[0x35b] = (int)fVar17;
        fVar18 = fVar17 + (float)in_ECX[0xd4];
        in_ECX[0xd4] = (int)fVar18;
        if (-26.0 <= fVar18) {
          in_ECX[0x61] = (fVar18 < -3.0) + 5;
        }
        else {
          in_ECX[0x61] = 3;
        }
      }
      else {
        in_ECX[0x61] = 3;
        in_ECX[0x62] = 0;
        in_ECX[0xd8] = in_ECX[0x359];
        in_ECX[0xd9] = in_ECX[0x35a];
        fVar17 = (float)in_ECX[0x35b] + 0.7;
        in_ECX[0x35b] = (int)fVar17;
        fVar18 = fVar17 + (float)in_ECX[0xd4];
        in_ECX[0xd4] = (int)fVar18;
      }
      if (-fVar17 < fVar18) {
        if (((float)in_ECX[0xcd] == DAT_00c7b640) && ((float)in_ECX[0xce] == DAT_00c7b644)) {
          local_38 = (int *)in_ECX[0xcf];
          local_34 = in_ECX[0xd0];
          iVar8 = FUN_007f0780(local_38,local_34);
          if (iVar8 == 1) {
            uVar9 = FUN_006eef60();
            FUN_006fe410(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,1,uVar9,0);
            (**(code **)(*in_ECX + 0x28))();
            return;
          }
          if ((in_ECX[0xf1] != 0) ||
             (FUN_00615030(0x42a00000,1,0,&DAT_00c7b640,0x41700000), in_ECX[0xf1] != 0)) {
            in_ECX[0x354] = 1;
          }
        }
        in_ECX[0xd4] = 0;
        in_ECX[0x35b] = 0;
        in_ECX[0xcd] = (int)DAT_00c7b640;
        in_ECX[0xce] = (int)DAT_00c7b644;
        in_ECX[0x362] = 0;
        if (in_ECX[0xc] == 0xc) {
          local_40 = 6.82432e-43;
        }
        else {
          local_40 = 3.61535e-43;
        }
        FUN_00956780();
        FUN_0092dc30(local_40,0x3f800000,2,0,0x3f800000,0);
      }
    }
  }
  uVar6 = FUN_006eef60();
  if ((uVar6 % 0x14 == 0) && (in_ECX[0xc] != 0xc)) {
    iVar8 = FUN_006eef60();
    piVar12 = (int *)FUN_006b64d0((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)])
                                  * 2.3283064e-10 * 0.5 + 0.2);
    (**(code **)(*piVar12 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
  }
  iVar8 = DAT_00c71678;
  if (*(char *)((int)in_ECX + 0x173) == '\0') {
    iVar15 = in_ECX[0xc];
    if (iVar15 == 1) {
      if (*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca] < 0x1c2) {
        fVar17 = (float)in_ECX[0xe1];
        if ((float)in_ECX[0xe0] + 0.03 <= fVar17) {
          fVar17 = (float)in_ECX[0xe0] + 0.03;
        }
        in_ECX[0xe0] = (int)fVar17;
      }
      else {
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        fStack_20 = DAT_00c7b640;
        fStack_1c = DAT_00c7b644;
        fStack_18 = DAT_00c7b640;
        fStack_14 = DAT_00c7b644;
        uStack_10 = 0;
        uStack_c = 0;
        (**(code **)(*in_ECX + 0x24))(&uStack_30);
      }
    }
    else {
      if (iVar15 == 5) {
        if (((in_ECX[0x5a] & 0x4000U) != 0) || (cVar5 = FUN_006fd350(), cVar5 != '\0'))
        goto LAB_0064243e;
        uVar6 = *(int *)(iVar8 + 0x264f8) + in_ECX[8] & 0x80000003;
        bVar16 = uVar6 == 0;
        if ((int)uVar6 < 0) {
          bVar16 = (uVar6 - 1 | 0xfffffffc) == 0xffffffff;
        }
        if ((!bVar16) || (uVar6 = FUN_006eef60(), (uVar6 & 1) != 0)) goto LAB_0064243e;
        uVar9 = FUN_006eef60();
        piVar12 = (int *)FUN_006fe410(1000,0x2d,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar9,0);
        iVar8 = FUN_006eef60();
        fVar17 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 0.2 + 0.4;
        fVar18 = fVar17 * DAT_00c37940;
        fVar17 = fVar17 * DAT_00c3793c;
        piVar12[0x117] = 0x5a;
        piVar12[0x3a] = (int)fVar18;
        piVar12[0x118] = 0x5a;
        piVar12[0x39] = (int)fVar17;
      }
      else {
        if (((iVar15 != 0xe) || ((in_ECX[0x5a] & 0x4000U) != 0)) ||
           (cVar5 = FUN_006fd350(), cVar5 != '\0')) goto LAB_0064243e;
        uVar6 = *(int *)(iVar8 + 0x264f8) + in_ECX[8] & 0x80000007;
        bVar16 = uVar6 == 0;
        if ((int)uVar6 < 0) {
          bVar16 = (uVar6 - 1 | 0xfffffff8) == 0xffffffff;
        }
        if ((!bVar16) || (uVar6 = FUN_006eef60(), uVar6 % 3 != 0)) goto LAB_0064243e;
        uVar9 = FUN_006eef60();
        piVar12 = (int *)FUN_006fe410(1000,0x8d,in_ECX + 0xcf,&DAT_00c7b640,in_ECX[0x104],0,uVar9,0)
        ;
        iVar8 = FUN_006eef60();
        fVar17 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 0.2 + 0.5;
        fVar18 = fVar17 * DAT_00c37940;
        fVar17 = fVar17 * DAT_00c3793c;
        piVar12[0x117] = 0x3c;
        piVar12[0x3a] = (int)fVar18;
        piVar12[0x118] = 0x3c;
        piVar12[0x39] = (int)fVar17;
        (**(code **)(*piVar12 + 0x40))(*(float *)(in_ECX[0x104] + 0x157c) * 0.5);
      }
      (**(code **)(*piVar12 + 0xc))();
    }
  }
LAB_0064243e:
  if ((0.0 < (float)in_ECX[5]) && (cVar5 = FUN_007706e0(0xf7,0), cVar5 != '\0')) {
    in_ECX[5] = 0;
    pfVar3 = (float *)in_ECX[3];
    for (pfVar11 = (float *)in_ECX[2]; pfVar11 != pfVar3; pfVar11 = pfVar11 + 0xe) {
      fVar17 = *pfVar11;
      *pfVar11 = fVar17 * 0.5;
      in_ECX[5] = (int)(fVar17 * 0.5 + (float)in_ECX[5]);
    }
  }
  *(bool *)(in_ECX + 0x52) = (float)in_ECX[0xd8] <= 0.0 && (float)in_ECX[0xd8] != 0.0;
  return;
}

