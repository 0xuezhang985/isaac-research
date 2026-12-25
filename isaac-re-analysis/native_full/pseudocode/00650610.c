/* Static decompiler output; not original source. Address 0x00650610 */

void FUN_00650610(void)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  void *pvVar4;
  char cVar5;
  uint uVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  undefined4 uVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  float in_ECX;
  char *pcVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  float fVar19;
  float *pfVar20;
  float fVar21;
  float fVar22;
  int local_60;
  int *local_5c;
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [8];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float *local_38;
  float local_34;
  float *local_30;
  float local_2c;
  float *local_28;
  float *local_24;
  float local_20;
  float local_1c;
  float local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar4 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af745d;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)((int)in_ECX + 0x188) = 0;
  if (*(int *)((int)in_ECX + 0xd88) == 1) {
    *(undefined1 *)((int)in_ECX + 0x171) = 0;
    ExceptionList = pvVar4;
    return;
  }
  if (*(int *)((int)in_ECX + 0xd7c) == 0) {
    pbVar2 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar2 != (byte *)0x0) {
      pbVar8 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar8 = *(byte **)pbVar2;
      }
      pbVar15 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar8;
        bVar18 = bVar1 < *pbVar15;
        if (bVar1 != *pbVar15) {
LAB_00651780:
          uVar13 = -(uint)bVar18 | 1;
          goto LAB_00651785;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar18 = bVar1 < pbVar15[1];
        if (bVar1 != pbVar15[1]) goto LAB_00651780;
        pbVar8 = pbVar8 + 2;
        pbVar15 = pbVar15 + 2;
      } while (bVar1 != 0);
      uVar13 = 0;
LAB_00651785:
      if ((uVar13 == 0) && ((pbVar2[0x34] == 0 || (*(char *)((int)in_ECX + 0x8c) != '\0'))))
      goto LAB_006517bc;
    }
    cVar5 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)((int)in_ECX + 0x8c) = 1;
    }
LAB_006517bc:
    FUN_00612bb0(uVar6);
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    *(float *)((int)in_ECX + 0x334) = DAT_00c7b640;
    *(float *)((int)in_ECX + 0x338) = DAT_00c7b644;
    *(undefined4 *)((int)in_ECX + 0xd88) = 0;
    *(undefined4 *)((int)in_ECX + 0xd4c) = 0;
    ExceptionList = local_10;
    return;
  }
  local_2c = in_ECX;
  if ((*(float *)((int)in_ECX + 0x334) == DAT_00c7b640) &&
     (*(float *)((int)in_ECX + 0x338) == DAT_00c7b644)) {
    iVar12 = *(int *)(DAT_00c71678 + 0x18300);
    FUN_00812d00(&local_40);
    if (*(int *)((int)in_ECX + 0xd7c) == 0x38b) {
      local_3c = *(float *)(iVar12 + 0x18) + 100.0;
    }
    puVar7 = (undefined4 *)FUN_00813520(&local_48,&local_40,0,1,0,0);
    *(undefined4 *)((int)in_ECX + 0x334) = *puVar7;
    *(undefined4 *)((int)in_ECX + 0x338) = puVar7[1];
    FUN_0041af60(&local_60,*(undefined4 *)((int)in_ECX + 0x28),*(undefined4 *)((int)in_ECX + 0x2c),
                 0xffffffff,0,0);
    local_8 = 0;
    uVar6 = 0;
    if (local_54 != 0) {
      do {
        fVar19 = (float)local_5c[uVar6];
        if (((fVar19 != in_ECX) &&
            (*(float *)((int)fVar19 + 0x334) == *(float *)((int)in_ECX + 0x334))) &&
           (*(float *)((int)fVar19 + 0x338) == *(float *)((int)in_ECX + 0x338))) {
          iVar12 = FUN_006eef60();
          fVar19 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          pfVar10 = (float *)(fVar19 + fVar19);
          local_30 = pfVar10;
          FUN_0041d520();
          local_24 = pfVar10;
          iVar12 = FUN_006eef60();
          local_28 = (float *)((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)])
                               * 2.3283064e-10 * 15.0 + 15.0);
          pfVar10 = local_30;
          FUN_0041d540();
          *(float *)((int)in_ECX + 0x334) =
               (float)pfVar10 * (float)local_28 + *(float *)((int)in_ECX + 0x334);
          *(float *)((int)in_ECX + 0x338) =
               (float)local_28 * (float)local_24 + *(float *)((int)in_ECX + 0x338);
          break;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < local_54);
    }
    pbVar2 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar2 == (byte *)0x0) {
LAB_0065088e:
      cVar5 = FUN_0040a5d0("Transform",1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar8 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar8 = *(byte **)pbVar2;
      }
      pcVar14 = "Transform";
      do {
        bVar1 = *pbVar8;
        bVar18 = bVar1 < (byte)*pcVar14;
        if (bVar1 != *pcVar14) {
LAB_00650870:
          uVar6 = -(uint)bVar18 | 1;
          goto LAB_00650875;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar18 = bVar1 < (byte)pcVar14[1];
        if (bVar1 != pcVar14[1]) goto LAB_00650870;
        pbVar8 = pbVar8 + 2;
        pcVar14 = pcVar14 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_00650875:
      if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
      goto LAB_0065088e;
    }
    FUN_0062d7e0();
    if ((char)local_60 == '\0') {
      local_8 = 1;
      FUN_00a648b0(0,0);
    }
  }
  local_8 = 0xffffffff;
  if ((*(char *)((int)in_ECX + 0x171) != '\0') &&
     ((*(int *)((int)in_ECX + 0x7c) == 0 || (*(char *)((int)in_ECX + 0x8c) == '\0')))) {
    *(undefined1 *)((int)in_ECX + 0x171) = 0;
    uVar9 = FUN_007e90f0();
    pfVar10 = (float *)FUN_00428b20(*(undefined4 *)((int)in_ECX + 0xd7c),
                                    *(undefined4 *)((int)in_ECX + 0xd84),(int)in_ECX + 0x33c,
                                    &DAT_00c7b640,0,0,uVar9);
    local_28 = pfVar10;
    if (pfVar10[0x3d5] != in_ECX) {
      if (pfVar10[0x3d5] != 0.0) {
        local_30 = pfVar10 + 0x3d5;
        FUN_004cf210(&local_30);
      }
      pfVar10[0x3d5] = in_ECX;
      FUN_004cdcf0(pfVar10 + 0x3d5);
    }
    (**(code **)((int)*pfVar10 + 0xc))();
    if (*(int *)((int)in_ECX + 0x3c4) != 0) {
      local_30 = (float *)((int)in_ECX + 0x3c4);
      FUN_004cf210(&local_30);
    }
    *(undefined4 *)((int)in_ECX + 0x3c4) = pfVar10;
    FUN_004cdcf0((undefined4 *)((int)in_ECX + 0x3c4));
    fVar19 = pfVar10[10];
    if (fVar19 == 2.66247e-44) {
      local_18 = *(float *)((int)in_ECX + 0x33c) - *(float *)(*(int *)((int)in_ECX + 0x410) + 0x33c)
      ;
      local_20 = *(float *)((int)in_ECX + 0x340) - *(float *)(*(int *)((int)in_ECX + 0x410) + 0x340)
      ;
      fVar19 = local_18 * local_18 + local_20 * local_20;
      local_30 = pfVar10;
      FUN_00435a50();
      if (0.0 < fVar19) {
        local_18 = (1.0 / fVar19) * local_18;
        local_20 = local_20 * (1.0 / fVar19);
      }
      uVar6 = FUN_006eef60();
      pfVar20 = (float *)((float)(int)(uVar6 % 0x5a - 0x2d) * 0.017453292);
      local_38 = pfVar20;
      FUN_0041d540();
      pfVar10 = local_38;
      local_24 = pfVar20;
      FUN_0041d520();
      fVar21 = (float)pfVar10 * local_20;
      fVar22 = (float)local_24 * local_20;
      local_20 = 1.4013e-45;
      fVar19 = (float)pfVar10 * local_18;
      local_18 = (float)local_24 * local_18 - fVar21;
      local_24 = (float *)(fVar22 + fVar19);
      do {
        local_40 = local_18 * (float)(int)local_20 * 20.0 + *(float *)((int)in_ECX + 0x33c);
        local_3c = (float)(int)local_20 * 20.0 * (float)local_24 + *(float *)((int)in_ECX + 0x340);
        uVar9 = FUN_006eef60();
        pfVar20 = (float *)FUN_00428b20(local_28[10],local_28[0xb],&local_40,&DAT_00c7b640,in_ECX,0,
                                        uVar9);
        if (pfVar20[0x3d5] != in_ECX) {
          if (pfVar20[0x3d5] != 0.0) {
            local_38 = pfVar20 + 0x3d5;
            FUN_004cf210(&local_38);
          }
          pfVar20[0x3d5] = in_ECX;
          FUN_004cdcf0(pfVar20 + 0x3d5);
        }
        if (pfVar20[0xef] != 0.0) {
          local_38 = pfVar20 + 0xef;
          FUN_004cf210(&local_38);
        }
        pfVar20[0xef] = (float)local_30;
        if (local_30 != (float *)0x0) {
          FUN_004cdcf0(pfVar20 + 0xef);
        }
        (**(code **)((int)*pfVar20 + 0xc))();
        local_20 = (float)((int)local_20 + 1);
        pfVar10 = local_28;
        local_30 = pfVar20;
      } while ((int)local_20 < 5);
    }
    else if (fVar19 == 3.32108e-43) {
      uVar9 = FUN_006eef60();
      pfVar20 = (float *)FUN_0067f070(&local_48);
      pfVar10 = local_28;
      local_40 = *pfVar20 * 20.0 + *(float *)((int)in_ECX + 0x33c);
      local_3c = pfVar20[1] * 20.0 + *(float *)((int)in_ECX + 0x340);
      local_28 = (float *)FUN_00428b20(local_28[10],local_28[0xb],&local_40,&DAT_00c7b640,in_ECX,0,
                                       uVar9);
      local_30 = local_28 + 0x3d5;
      if (local_28[0x3d5] != in_ECX) {
        if (local_28[0x3d5] != 0.0) {
          local_38 = local_30;
          FUN_004cf210(&local_38);
        }
        *local_30 = in_ECX;
        FUN_004cdcf0(local_30);
      }
      (**(code **)((int)*local_28 + 0xc))();
    }
    else if (fVar19 == 1.27098e-42) {
      FUN_0041af60(&local_60,0x38b,0xffffffff,0xffffffff,0,0);
      if (local_54 < 2) {
        local_30 = (float *)(*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x18) + 60.0);
      }
      else {
        local_30 = *(float **)(*local_5c + 0x338);
      }
      pfVar20 = (float *)FUN_00812d00(&local_48);
      uVar6 = 0;
      fVar19 = *pfVar20 -
               ((float)((double)(int)local_54 + (double)(&DAT_00bacb00)[-((int)local_54 >> 0x1f)]) -
               1.0) * 40.0;
      if (local_54 != 0) {
        do {
          iVar12 = local_5c[uVar6];
          uVar6 = uVar6 + 1;
          *(float *)(iVar12 + 0x334) = fVar19;
          *(float **)(iVar12 + 0x338) = local_30;
          *(float *)(iVar12 + 0x33c) = fVar19;
          fVar19 = fVar19 + 80.0;
          *(undefined4 *)(iVar12 + 0x340) = *(undefined4 *)(iVar12 + 0x338);
          in_ECX = local_2c;
        } while (uVar6 < local_54);
      }
      if ((char)local_60 == '\0') {
        local_8 = 2;
        FUN_00a648b0(0,0);
        local_8 = 0xffffffff;
      }
    }
    if (((uint)pfVar10[0x5a] & 4) == 0) {
      uVar9 = FUN_006eef60();
      piVar11 = (int *)FUN_00428b20(1000,0xf,(int)in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar9);
      (**(code **)(*piVar11 + 0xc))();
    }
    local_30 = (float *)0x109;
    FUN_00956780();
    FUN_0092dc30(local_30,0x3f800000,2,0,0x3f800000,0);
    if ((0xae4 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                      0xfffffffcU)) &&
       (iVar12 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0xae4), iVar12 != 0)) {
      local_58 = *(undefined4 *)(iVar12 + 0x78);
      local_5c = (int *)0x0;
      local_54 = 0;
      local_60 = iVar12;
      FUN_00930220(&local_60,1,1);
    }
    local_30 = *(float **)(DAT_00c71678 + 0x18300);
    fVar19 = 0.0;
    if (local_30[0x499] != 0.0) {
      do {
        cVar5 = (**(code **)(**(int **)((int)local_30[0x497] + (int)fVar19 * 4) + 0x4c))();
        if (cVar5 != '\0') {
          iVar12 = *(int *)((int)local_30[0x497] + (int)fVar19 * 4);
          if (*(int *)(iVar12 + 0x28) == 0x38b) {
            if (*(int *)(iVar12 + 0x30) == 0) {
              *(float *)(iVar12 + 0x380) = *(float *)(iVar12 + 0x380) + 2.0;
              iVar12 = *(int *)((int)local_30[0x497] + (int)fVar19 * 4);
              *(float *)(iVar12 + 900) = *(float *)(iVar12 + 900) + 2.0;
              iVar17 = DAT_00c71678;
              iVar12 = *(int *)((int)local_30[0x497] + (int)fVar19 * 4);
              if (*(int *)(iVar12 + 0x3bc) == 0) {
                fVar21 = *(float *)(iVar12 + 900);
                *(short *)(DAT_00c71678 + 0x22ebc) =
                     (short)(int)((fVar21 - *(float *)(iVar12 + 0x380)) + 1.0);
                *(short *)(iVar17 + 0x22ebe) = (short)(int)fVar21;
              }
            }
          }
          else {
            *(float *)(iVar12 + 0x380) = *(float *)(iVar12 + 0x380) * 0.75;
          }
        }
        fVar19 = (float)((int)fVar19 + 1);
        in_ECX = local_2c;
      } while ((uint)fVar19 < (uint)local_30[0x499]);
    }
  }
  if (((*(int *)((int)in_ECX + 0xd4c) < 0) || (*(int *)((int)in_ECX + 0x3c4) != 0)) ||
     (*(char *)((int)in_ECX + 0x171) != '\0')) goto LAB_00651625;
  local_28 = (float *)0x0;
  if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264) != 0) {
    piVar11 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c);
    do {
      iVar12 = *piVar11;
      if ((iVar12 != 0) &&
         ((((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)(iVar12 + 0x28) == 1)) ||
           (*(int *)(iVar12 + 0x28) - 10U < 0x3de)) && (*(float *)(iVar12 + 0xf54) == in_ECX)))) {
        *(int *)((int)in_ECX + 0x3c4) = iVar12;
        FUN_004cdcf0((int *)((int)in_ECX + 0x3c4));
        break;
      }
      local_28 = (float *)((int)local_28 + 1);
      piVar11 = piVar11 + 1;
    } while (local_28 < *(float **)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264));
  }
  iVar12 = DAT_00c71678;
  if (*(int *)((int)in_ECX + 0x3c4) != 0) {
    *(undefined4 *)((int)in_ECX + 0xd4c) = 0;
    goto LAB_00651625;
  }
  *(int *)((int)in_ECX + 0xd4c) = *(int *)((int)in_ECX + 0xd4c) + 1;
  if (*(int *)((int)in_ECX + 0xd4c) < 4) goto LAB_00651625;
  *(undefined4 *)((int)in_ECX + 0xd4c) = 0xffffffff;
  *(undefined4 *)((int)in_ECX + 0xd88) = 1;
  if (((*(uint *)(iVar12 + 0x1839c) & 0x20000) == 0) ||
     (*(int *)(*(int *)(iVar12 + 0x18300) + 8) != 5)) {
    iVar12 = FUN_009be630(0x21);
    local_11 = '\0';
    if (iVar12 != 0) goto LAB_00651068;
  }
  else {
LAB_00651068:
    local_11 = '\x01';
  }
  local_38 = (float *)((int)in_ECX + 0x33c);
  FUN_00813520(&local_1c,local_38,0,1,0,0);
  pfVar10 = local_38;
  local_28 = (float *)0x0;
  while( true ) {
    local_30 = *(float **)(DAT_00c71678 + 0x18300);
    iVar17 = (int)((local_18 - 120.0) / 40.0 + 0.5);
    iVar12 = (int)((local_1c - 40.0) / 40.0 + 0.5);
    if ((((iVar12 < 0) || ((int)local_30[3] <= iVar12)) || (iVar17 < 0)) ||
       ((int)local_30[4] <= iVar17)) {
      iVar12 = -1;
    }
    else {
      iVar12 = iVar17 * (int)local_30[3] + iVar12;
    }
    pfVar20 = (float *)FUN_00812d00(&local_48);
    in_ECX = local_2c;
    iVar16 = (int)(((*pfVar20 + 0.0) - 40.0) / 40.0 + 0.5);
    iVar17 = (int)(((pfVar20[1] - 80.0) - 120.0) / 40.0 + 0.5);
    if (((iVar16 < 0) || ((int)local_30[3] <= iVar16)) ||
       ((iVar17 < 0 || ((int)local_30[4] <= iVar17)))) {
      iVar16 = -1;
    }
    else {
      iVar16 = iVar17 * (int)local_30[3] + iVar16;
    }
    if (iVar12 != iVar16) break;
    local_28 = (float *)((float)local_28 + 10.0);
    pfVar20 = (float *)FUN_00813520(&local_40,pfVar10,local_28,1,0,0);
    local_1c = *pfVar20;
    local_18 = pfVar20[1];
  }
  uVar6 = *(uint *)((int)local_2c + 0x3dc);
  iVar12 = *(int *)(DAT_00c71678 + 0x18300);
  if (uVar6 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar6 = *(uint *)((int)in_ECX + 0x3dc);
    if (uVar6 == 0) {
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  uVar6 = uVar6 >> ((byte)*(undefined4 *)((int)in_ECX + 0x3e0) & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)*(undefined4 *)((int)in_ECX + 0x3e4) & 0x1f) ^ uVar6;
  *(uint *)((int)in_ECX + 0x3dc) =
       uVar6 >> ((byte)*(undefined4 *)((int)in_ECX + 1000) & 0x1f) ^ uVar6;
  uVar9 = FUN_007ec0a0(*(undefined4 *)(iVar12 + 4));
  uVar6 = *(uint *)((int)in_ECX + 0x3dc);
  if (uVar6 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar6 = *(uint *)((int)in_ECX + 0x3dc);
    if (uVar6 == 0) {
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  uVar6 = uVar6 >> ((byte)*(undefined4 *)((int)in_ECX + 0x3e0) & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)*(undefined4 *)((int)in_ECX + 0x3e4) & 0x1f) ^ uVar6;
  uVar6 = uVar6 >> ((byte)*(undefined4 *)((int)in_ECX + 1000) & 0x1f) ^ uVar6;
  *(uint *)((int)in_ECX + 0x3dc) = uVar6;
  local_20 = (float)FUN_00428b20(5,100,&local_1c,&DAT_00c7b640,0,uVar9,uVar6);
  if (local_11 != '\0') {
    FUN_006eea30(0xffffffff);
  }
  iVar12 = FUN_009be080(0xf9,DAT_00c71678 + 0x1baa8,1);
  if (iVar12 != 0) {
    uVar6 = *(uint *)((int)in_ECX + 0x3dc);
    iVar12 = *(int *)(DAT_00c71678 + 0x18300);
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar6 = *(uint *)((int)in_ECX + 0x3dc);
      if (uVar6 == 0) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    uVar6 = uVar6 >> ((byte)*(undefined4 *)((int)in_ECX + 0x3e0) & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)*(undefined4 *)((int)in_ECX + 0x3e4) & 0x1f) ^ uVar6;
    *(uint *)((int)in_ECX + 0x3dc) =
         uVar6 >> ((byte)*(undefined4 *)((int)in_ECX + 1000) & 0x1f) ^ uVar6;
    local_24 = (float *)FUN_007ec0a0(*(undefined4 *)(iVar12 + 4));
    FUN_00733ff0(local_24,0,0);
    iVar12 = FUN_006eef60();
    fVar19 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    pfVar10 = (float *)(fVar19 + fVar19);
    local_38 = pfVar10;
    FUN_0041d540();
    local_34 = (float)pfVar10 * 24.0 + local_1c;
    pfVar10 = local_38;
    FUN_0041d520();
    local_30 = (float *)((float)pfVar10 * 24.0 + local_18);
    FUN_00813520(&local_40,&local_34,0,1,0,0);
    local_2c = 0.0;
    while( true ) {
      local_28 = *(float **)(DAT_00c71678 + 0x18300);
      iVar12 = (int)((local_3c - 120.0) / 40.0 + 0.5);
      iVar17 = (int)((local_40 - 40.0) / 40.0 + 0.5);
      if (((iVar17 < 0) || ((int)local_28[3] <= iVar17)) ||
         ((iVar12 < 0 || ((int)local_28[4] <= iVar12)))) {
        pfVar10 = (float *)0xffffffff;
      }
      else {
        pfVar10 = (float *)((int)local_28[3] * iVar12 + iVar17);
      }
      pfVar20 = (float *)FUN_00812d00(local_50);
      local_30 = (float *)(int)(((*pfVar20 + 0.0) - 40.0) / 40.0 + 0.5);
      iVar12 = (int)(((pfVar20[1] - 80.0) - 120.0) / 40.0 + 0.5);
      if (((((int)local_30 < 0) || ((int)local_28[3] <= (int)local_30)) || (iVar12 < 0)) ||
         ((int)local_28[4] <= iVar12)) {
        pfVar20 = (float *)0xffffffff;
      }
      else {
        pfVar20 = (float *)((int)local_28[3] * iVar12 + (int)local_30);
      }
      if (pfVar10 != pfVar20) break;
      local_2c = local_2c + 10.0;
      iVar12 = FUN_006eef60();
      fVar19 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) * 2.3283064e-10
               * 3.14;
      pfVar10 = (float *)(fVar19 + fVar19);
      local_38 = pfVar10;
      FUN_0041d540();
      local_48 = (float)pfVar10 * 24.0 + local_1c;
      pfVar10 = local_38;
      FUN_0041d520();
      local_44 = (float)pfVar10 * 24.0 + local_18;
      pfVar10 = (float *)FUN_00813520(&local_58,&local_48,local_2c,1,0,0);
      local_40 = *pfVar10;
      local_3c = pfVar10[1];
    }
    uVar6 = *(uint *)((int)in_ECX + 0x3dc);
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar6 = *(uint *)((int)in_ECX + 0x3dc);
      if (uVar6 == 0) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    uVar6 = uVar6 >> ((byte)*(undefined4 *)((int)in_ECX + 0x3e0) & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)*(undefined4 *)((int)in_ECX + 0x3e4) & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)*(undefined4 *)((int)in_ECX + 1000) & 0x1f) ^ uVar6;
    *(uint *)((int)in_ECX + 0x3dc) = uVar6;
    iVar12 = FUN_00428b20(5,100,&local_40,&DAT_00c7b640,0,local_24,uVar6);
    if (local_11 != '\0') {
      FUN_006eea30(0xffffffff);
    }
    uVar9 = FUN_006eed30();
    *(undefined4 *)(iVar12 + 0x528) = uVar9;
  }
LAB_00651625:
  iVar12 = *(int *)((int)in_ECX + 0x3c4);
  if (iVar12 != 0) {
    uVar9 = *(undefined4 *)(iVar12 + 0x340);
    *(undefined4 *)((int)in_ECX + 0x33c) = *(undefined4 *)(iVar12 + 0x33c);
    *(undefined4 *)((int)in_ECX + 0x340) = uVar9;
    ExceptionList = local_10;
    return;
  }
  if (*(char *)((int)in_ECX + 0x171) == '\0') {
    ExceptionList = local_10;
    return;
  }
  if ((*(float *)((int)in_ECX + 0x334) == DAT_00c7b640) &&
     (*(float *)((int)in_ECX + 0x338) == DAT_00c7b644)) {
    ExceptionList = local_10;
    return;
  }
  local_38 = (float *)((*(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c)) * 0.1);
  local_30 = (float *)((*(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340)) * 0.1);
  *(float **)((int)in_ECX + 0x360) = local_38;
  *(float **)((int)in_ECX + 0x364) = local_30;
  fVar19 = (float)local_38 * (float)local_38 + (float)local_30 * (float)local_30;
  FUN_00435a50();
  if (fVar19 <= 20.0) {
    ExceptionList = local_10;
    return;
  }
  if (fVar19 <= 0.0) {
    ExceptionList = local_10;
    return;
  }
  *(float *)((int)in_ECX + 0x360) = (float)local_38 * (20.0 / fVar19);
  *(float *)((int)in_ECX + 0x364) = (20.0 / fVar19) * (float)local_30;
  ExceptionList = local_10;
  return;
}

