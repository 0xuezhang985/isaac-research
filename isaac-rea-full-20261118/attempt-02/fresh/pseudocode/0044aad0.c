/* Static decompiler output; not original source. Address 0x0044aad0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044aad0(void)

{
  code *pcVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  float *pfVar12;
  int **ppiVar13;
  byte *pbVar14;
  int *in_ECX;
  int *piVar15;
  byte *pbVar16;
  bool bVar17;
  float fVar18;
  int *piVar19;
  float fVar20;
  double dVar21;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  uint local_54;
  int *local_50;
  undefined1 local_4c [4];
  int *local_48;
  float local_44;
  int *local_40;
  char local_3c [4];
  int local_38;
  float local_34;
  code *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar11 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af23f0;
  local_1c = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (in_ECX[0x2dd] == 1) {
    ExceptionList = &local_1c;
    local_48 = in_ECX;
    puStack_20 = &stack0xfffffffc;
    if (*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x20) - 30.0 < (float)in_ECX[0xd0]) {
      in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.9);
      in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.9);
      pcVar3 = *(char **)(iVar11 + 0x18300);
      puStack_20 = &stack0xfffffffc;
      if (*pcVar3 != '\0') {
        uVar9 = *(int *)(iVar11 + 0x264f8) - *(int *)(pcVar3 + 0x11f0) & 0x80000007;
        bVar17 = uVar9 == 0;
        if ((int)uVar9 < 0) {
          bVar17 = (uVar9 - 1 | 0xfffffff8) == 0xffffffff;
        }
        puStack_20 = &stack0xfffffffc;
        if (bVar17) {
          puStack_20 = &stack0xfffffffc;
          uVar10 = FUN_00435c70(uVar8);
          (**(code **)(*in_ECX + 0x20))(0x41200000,2,0,uVar10,0x1e);
          local_74 = 0;
          local_70 = 0;
          local_6c = 0;
          local_68 = 0;
          local_64 = DAT_00c7b640;
          local_60 = DAT_00c7b644;
          local_5c = DAT_00c7b640;
          local_58 = DAT_00c7b644;
          local_54 = 0;
          local_50 = (int *)0x0;
          FUN_006ae280(&local_74,0x5a,0,0);
        }
      }
    }
    local_30 = (code *)in_ECX[0xe0];
    local_2c = (int *)in_ECX[0xe1];
    local_28 = (int *)(((float)local_30 * 6.0) / (float)local_2c + 0.5);
    dVar21 = floor((double)(float)local_28);
    local_28 = (int *)(float)dVar21;
    piVar15 = (int *)0x0;
    if (0 < (int)dVar21) {
      piVar15 = (int *)(int)dVar21;
    }
    piVar19 = local_2c;
    pcVar1 = local_30;
    local_40 = piVar15;
    if ((int)piVar15 < in_ECX[0x300]) {
      do {
        local_2c = *(int **)(*(int *)(in_ECX[0x2fd] +
                                     (in_ECX[0x2fe] - 1U & (uint)(in_ECX[0x2ff] + (int)piVar15) >> 2
                                     ) * 4) + (in_ECX[0x2ff] + (int)piVar15 & 3U) * 4);
        local_24 = piVar15;
        if (local_2c != (int *)0x0) {
          local_64 = (float)in_ECX[0xcf];
          local_60 = (float)in_ECX[0xd0];
          local_30 = *(code **)(*local_2c + 0x24);
          local_74 = in_ECX[10];
          local_70 = in_ECX[0xb];
          local_6c = in_ECX[0xd];
          local_68 = in_ECX[0xe];
          local_5c = (float)in_ECX[0xd8];
          local_58 = (float)in_ECX[0xd9];
          local_28 = (int *)(uint)((in_ECX[0x5a] & 0x100U) != 0);
          if ((in_ECX[0x5a] & 0x20000000U) == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = 2;
          }
          if ((in_ECX[0x5b] & 0x400000U) == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = 4;
          }
          local_54 = uVar9 | uVar8 | (uint)local_28;
          local_50 = in_ECX;
          (*local_30)();
        }
        uVar8 = (int)local_24 + in_ECX[0x2ff];
        uVar9 = uVar8 & 3;
        iVar11 = *(int *)(in_ECX[0x2fd] + (in_ECX[0x2fe] - 1U & uVar8 >> 2) * 4);
        local_30 = (code *)(iVar11 + uVar9 * 4);
        pcVar1 = (code *)in_ECX[0x2ff];
        local_2c = (int *)local_30;
        if (*(int *)(iVar11 + uVar9 * 4) != 0) {
          FUN_004cf210();
          pcVar1 = local_30;
        }
        local_30 = pcVar1;
        piVar15 = (int *)((int)local_24 + 1);
        *local_2c = 0;
      } while ((int)piVar15 < in_ECX[0x300]);
      local_24 = piVar15;
      FUN_0044bd80();
      piVar19 = (undefined4 *)in_ECX[0xe1];
      pcVar1 = (code *)in_ECX[0xe0];
    }
    local_40 = (int *)(((float)pcVar1 * 14.0) / (float)piVar19);
    dVar21 = ceil((double)(float)local_40);
    local_40 = (int *)(float)dVar21;
    iVar11 = 0;
    if (0 < (int)dVar21) {
      iVar11 = (int)dVar21;
    }
    if (in_ECX[0x2f0] <= iVar11) {
      ExceptionList = local_1c;
      return;
    }
    in_ECX[0x2f0] = in_ECX[0x2f0] + -1;
    iVar11 = FUN_006eef60();
    fVar18 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    piVar19 = (int *)(fVar18 + fVar18);
    local_40 = piVar19;
    FUN_0041d540();
    piVar15 = local_40;
    local_28 = piVar19;
    FUN_0041d520();
    local_24 = piVar15;
    uVar10 = FUN_006eef60();
    uVar8 = FUN_006eef60();
    iVar11 = FUN_006eef60();
    local_44 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10
               * 5.0 + 5.0;
    local_40 = (int *)(local_44 * (float)local_24);
    local_44 = local_44 * (float)local_28;
    iVar11 = FUN_006eef60();
    fVar18 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10 *
             10.0 + 10.0;
    local_30 = (code *)(fVar18 * (float)local_24 + (float)local_48[0xd0]);
    local_34 = fVar18 * (float)local_28 + (float)local_48[0xcf];
    piVar15 = (int *)FUN_006fe410(0x3b7,0x15,&local_34,&local_44,local_48,uVar8 % 3,uVar10,0);
    piVar15[0xe0] = 0x42480000;
    (**(code **)(*piVar15 + 0xc))();
    ExceptionList = local_1c;
    return;
  }
  if (in_ECX[0x2d9] != 0) {
    if (in_ECX[0x2d9] != 3) {
      return;
    }
    ExceptionList = &local_1c;
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    puStack_20 = &stack0xfffffffc;
    pfVar12 = (float *)FUN_006bec40(local_4c,0);
    fVar18 = (float)in_ECX[0xe7];
    local_28 = (int *)(*pfVar12 - (float)in_ECX[0xcf]);
    local_24 = (int *)(pfVar12[1] - (float)in_ECX[0xd0]);
    fVar20 = 1.1764705;
    if (fVar18 != 1.0) {
      fVar20 = 1.1764705 / ((fVar18 + 1.1764705) - fVar18 * 1.1764705);
    }
    local_48 = (int *)(fVar20 * (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)(fVar20 * (float)in_ECX[0xd9]);
    in_ECX[0xd8] = (int)local_48;
    fVar18 = (float)local_28 * (float)local_28 + (float)local_24 * (float)local_24;
    FUN_00435a50();
    piVar15 = local_28;
    piVar19 = local_24;
    if (0.0 < fVar18) {
      piVar19 = (int *)((float)local_24 * (1.0 / fVar18));
      piVar15 = (int *)((float)local_28 * (1.0 / fVar18));
    }
    fVar18 = (float)in_ECX[0xdb];
    if (fVar18 != 0.0) {
      in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * (float)piVar19 * 0.5 * (float)in_ECX[0x30e]) /
                           fVar18 + (float)in_ECX[0xd9]);
      in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * (float)piVar15 * 0.5 * (float)in_ECX[0x30e]) /
                           fVar18 + (float)local_48);
    }
    in_ECX[0xdf] = 0x41000000;
    FUN_0041af60(local_3c,in_ECX[10],in_ECX[0xb],0xffffffff,1,0);
    uVar8 = 0;
    if (local_30 != (code *)0x0) {
      do {
        piVar15 = *(int **)(local_38 + uVar8 * 4);
        if (piVar15 != in_ECX) {
          fVar20 = (float)piVar15[0xcf] - (float)in_ECX[0xcf];
          fVar18 = (float)piVar15[0xd0] - (float)in_ECX[0xd0];
          if (fVar18 * fVar18 + fVar20 * fVar20 < 10000.0) {
            local_28 = (int *)((float)in_ECX[0xcf] - (float)piVar15[0xcf]);
            local_24 = (int *)((float)in_ECX[0xd0] - (float)piVar15[0xd0]);
            fVar18 = (float)local_28 * (float)local_28 + (float)local_24 * (float)local_24;
            FUN_00435a50();
            piVar15 = local_28;
            piVar19 = local_24;
            if (0.0 < fVar18) {
              fVar18 = (100.0 - fVar18) / fVar18;
              piVar15 = (int *)((float)local_28 * fVar18);
              piVar19 = (int *)((float)local_24 * fVar18);
            }
            fVar18 = (float)in_ECX[0xdb];
            if (fVar18 != 0.0) {
              in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * (float)piVar19 * 0.003) / fVar18 +
                                  (float)in_ECX[0xd9]);
              in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * (float)piVar15 * 0.003) / fVar18 +
                                  (float)in_ECX[0xd8]);
            }
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < local_30);
    }
    fVar18 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x20) - 30.0;
    if (fVar18 - 80.0 < (float)in_ECX[0xd0]) {
      local_40 = (int *)(fVar18 - (float)in_ECX[0xd0]);
      fVar18 = (float)in_ECX[0xdb];
      local_48 = (int *)0x41200000;
      ppiVar13 = &local_48;
      if (10.0 <= (float)local_40) {
        ppiVar13 = &local_40;
      }
      if (fVar18 != 0.0) {
        in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * (-10.0 / (float)*ppiVar13)) / fVar18 +
                            (float)in_ECX[0xd9]);
        in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * 0.0) / fVar18 + (float)in_ECX[0xd8]);
      }
    }
    if (local_3c[0] != '\0') {
      ExceptionList = local_1c;
      return;
    }
    local_14 = 0;
    FUN_00a648b0(0,0);
    ExceptionList = local_1c;
    return;
  }
  local_48 = (int *)0x0;
  ExceptionList = &local_1c;
  FUN_0044bcc0(6,&local_48);
  local_24 = (int *)0x0;
  do {
    uVar10 = FUN_006eef60();
    uVar8 = FUN_006eef60();
    piVar15 = (int *)FUN_006fe410(0x3b7,0x15,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,uVar8 % 3,uVar10,0);
    iVar11 = FUN_006eef60();
    fVar18 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10 *
             0.1 + (float)((double)(int)local_24 + (double)(&DAT_00bacb00)[-((int)local_24 >> 0x1f)]
                          ) * 0.05 + 0.2;
    piVar15[0x2ed] = (int)(fVar18 * 8.0);
    piVar15[0x2ec] = (int)(fVar18 * 40.0);
    iVar11 = FUN_006eef60();
    piVar15[0x2ee] =
         (int)((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10
              * 360.0);
    uVar8 = FUN_006eef60();
    piVar15[0x5a] = piVar15[0x5a] & 0xfffffffb;
    piVar15[0x5b] = piVar15[0x5b];
    piVar15[0x104] = uVar8 % 0x1e;
    if (piVar15[0xef] != 0) {
      local_48 = piVar15 + 0xef;
      FUN_004cf210();
    }
    piVar15[0xef] = (int)in_ECX;
    FUN_004cdcf0();
    uVar8 = (int)local_24 + in_ECX[0x2ff];
    uVar9 = uVar8 & 3;
    iVar11 = *(int *)(in_ECX[0x2fd] + (in_ECX[0x2fe] - 1U & uVar8 >> 2) * 4);
    local_48 = (int *)(iVar11 + uVar9 * 4);
    piVar19 = (int *)in_ECX[0x2ff];
    local_40 = local_48;
    if (*(int *)(iVar11 + uVar9 * 4) != 0) {
      FUN_004cf210();
      piVar19 = local_48;
    }
    local_48 = piVar19;
    *local_40 = (int)piVar15;
    FUN_004cdcf0();
    (**(code **)(*piVar15 + 0xc))();
    iVar6 = iRam00c34e8c;
    iVar5 = iRam00c34e88;
    iVar11 = iRam00c34e84;
    local_24 = (int *)((int)local_24 + 1);
  } while (local_24 < 6);
  if (in_ECX + 0x79 != (int *)&DAT_00c34e80) {
    in_ECX[0x79] = _DAT_00c34e80;
    in_ECX[0x7a] = iVar11;
    in_ECX[0x7b] = iVar5;
    in_ECX[0x7c] = iVar6;
    iVar6 = iRam00c34e9c;
    iVar5 = iRam00c34e98;
    iVar11 = iRam00c34e94;
    in_ECX[0x7d] = _DAT_00c34e90;
    in_ECX[0x7e] = iVar11;
    in_ECX[0x7f] = iVar5;
    in_ECX[0x80] = iVar6;
    *(undefined8 *)(in_ECX + 0x81) = DAT_00c34ea0;
    in_ECX[0x83] = DAT_00c34ea8;
  }
  pbVar4 = (byte *)in_ECX[0x1f];
  if (pbVar4 != (byte *)0x0) {
    pbVar14 = pbVar4;
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar14 = *(byte **)pbVar4;
    }
    pbVar16 = &DAT_00b1bc54;
    do {
      bVar2 = *pbVar14;
      bVar17 = bVar2 < *pbVar16;
      if (bVar2 != *pbVar16) {
LAB_0044b580:
        uVar8 = -(uint)bVar17 | 1;
        goto LAB_0044b585;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar14[1];
      bVar17 = bVar2 < pbVar16[1];
      if (bVar2 != pbVar16[1]) goto LAB_0044b580;
      pbVar14 = pbVar14 + 2;
      pbVar16 = pbVar16 + 2;
    } while (bVar2 != 0);
    uVar8 = 0;
LAB_0044b585:
    if ((uVar8 == 0) && ((pbVar4[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_0044b5bc;
  }
  cVar7 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar7 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
  }
LAB_0044b5bc:
  in_ECX[0x3c6] = 1;
  in_ECX[0x62] = 2;
  in_ECX[0x2d9] = 3;
  local_28 = (int *)in_ECX[0xd8];
  if (((float)local_28 == DAT_00c7b640) && ((float)in_ECX[0xd9] == DAT_00c7b644)) {
    iVar11 = FUN_006eef60();
    fVar18 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    piVar19 = (int *)(fVar18 + fVar18);
    local_48 = piVar19;
    FUN_0041d520();
    piVar15 = local_48;
    local_24 = piVar19;
    FUN_0041d540();
    local_28 = piVar15;
  }
  else {
    local_24 = (int *)in_ECX[0xd9];
    fVar18 = (float)local_28 * (float)local_28 + (float)local_24 * (float)local_24;
    FUN_00435a50();
    if (0.0 < fVar18) {
      local_28 = (int *)((float)local_28 * (1.0 / fVar18));
      local_24 = (int *)((float)local_24 * (1.0 / fVar18));
    }
  }
  in_ECX[0x2ec] = (int)local_28;
  in_ECX[0x2ed] = (int)local_24;
  in_ECX[0x2f0] = 0xe;
  ExceptionList = local_1c;
  return;
}

