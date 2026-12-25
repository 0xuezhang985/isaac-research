/* Static decompiler output; not original source. Address 0x004dea40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dea40(void)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  char cVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  float *pfVar14;
  int in_ECX;
  byte *pbVar15;
  int iVar16;
  uint *puVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  char local_68 [4];
  int local_64;
  uint local_5c;
  undefined1 local_58 [8];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float *local_3c;
  int local_38;
  float local_34;
  int local_30;
  byte *local_2c;
  float local_28;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3aa0;
  local_1c = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_30 = *(int *)(DAT_00c71678 + 0x18300);
  local_28 = (float)((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
  if (*(int *)(in_ECX + 0xb64) != 0) {
    puStack_20 = &stack0xfffffffc;
    if (*(int *)(in_ECX + 0xb64) != 3) goto LAB_004ded67;
    if ((*(int *)(in_ECX + 0x7c) == 0) ||
       (puStack_20 = &stack0xfffffffc, *(char *)(in_ECX + 0x8c) == '\0')) {
      iVar11 = *(int *)(in_ECX + 0xbc0);
      if (iVar11 == 5) {
        *(undefined4 *)(in_ECX + 0xbc0) = 6;
        puStack_20 = &stack0xfffffffc;
        uVar21 = FUN_00435c70();
        (*(code *)((ulonglong)uVar21 >> 0x20))((int)uVar21);
        goto LAB_004ded67;
      }
      local_2c = (&PTR_DAT_00b606ac)[iVar11];
      *(int *)(in_ECX + 0xbc0) = iVar11 + 1;
      pbVar2 = *(byte **)(in_ECX + 0x7c);
      if (pbVar2 != (byte *)0x0) {
        pbVar9 = pbVar2;
        pbVar15 = local_2c;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar9 = *(byte **)pbVar2;
        }
        do {
          bVar1 = *pbVar9;
          bVar18 = bVar1 < *pbVar15;
          if (bVar1 != *pbVar15) {
LAB_004deb40:
            uVar10 = -(uint)bVar18 | 1;
            goto LAB_004deb45;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar9[1];
          bVar18 = bVar1 < pbVar15[1];
          if (bVar1 != pbVar15[1]) goto LAB_004deb40;
          pbVar9 = pbVar9 + 2;
          pbVar15 = pbVar15 + 2;
        } while (bVar1 != 0);
        uVar10 = 0;
LAB_004deb45:
        if ((uVar10 == 0) &&
           ((puStack_20 = &stack0xfffffffc, pbVar2[0x34] == 0 ||
            (puStack_20 = &stack0xfffffffc, *(char *)(in_ECX + 0x8c) != '\0')))) goto LAB_004deb7a;
      }
      puStack_20 = &stack0xfffffffc;
      cVar7 = FUN_0040a5d0(local_2c,1);
      if (cVar7 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
LAB_004deb7a:
    iVar11 = 0;
    if (0 < (int)local_28) {
      iVar16 = *(int *)(in_ECX + 0x410);
      do {
        *(int *)(in_ECX + 0x410) = iVar16 + 1;
        uVar10 = FUN_006eef60(uVar8);
        iVar16 = *(int *)(in_ECX + 0x410);
        if (uVar10 % 3 == 0) {
          iVar16 = iVar16 + 1;
          *(int *)(in_ECX + 0x410) = iVar16;
        }
        if ((0x23 < iVar16) && (*(int *)(in_ECX + 0xbc0) < 5)) {
          local_2c = (&PTR_s_Transition0_00b6065c)[*(int *)(in_ECX + 0xbc0)];
          *(undefined4 *)(in_ECX + 0x410) = 0;
          pbVar2 = *(byte **)(in_ECX + 0x7c);
          if (pbVar2 == (byte *)0x0) goto LAB_004dec44;
          pbVar9 = pbVar2;
          pbVar15 = local_2c;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar9 = *(byte **)pbVar2;
          }
          goto LAB_004dec00;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)local_28);
    }
    goto LAB_004ded67;
  }
  *(undefined4 *)(in_ECX + 0xbc0) = 0;
  *(undefined4 *)(in_ECX + 0x410) = 0;
  *(undefined4 *)(in_ECX + 0xb64) = 3;
  *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
  *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
  pbVar2 = *(byte **)(in_ECX + 0x7c);
  if (pbVar2 == (byte *)0x0) {
LAB_004decfe:
    cVar7 = FUN_0040a5d0(&DAT_00b604e8,1);
    puVar6 = puStack_20;
    if (cVar7 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
      puVar6 = puStack_20;
    }
  }
  else {
    pbVar9 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar9 = *(byte **)pbVar2;
    }
    pbVar15 = (byte *)&DAT_00b604e8;
    do {
      bVar1 = *pbVar9;
      bVar18 = bVar1 < *pbVar15;
      if (bVar1 != *pbVar15) {
LAB_004dece0:
        uVar10 = -(uint)bVar18 | 1;
        goto LAB_004dece5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar9[1];
      bVar18 = bVar1 < pbVar15[1];
      if (bVar1 != pbVar15[1]) goto LAB_004dece0;
      pbVar9 = pbVar9 + 2;
      pbVar15 = pbVar15 + 2;
    } while (bVar1 != 0);
    uVar10 = 0;
LAB_004dece5:
    if ((uVar10 != 0) ||
       ((puVar6 = &stack0xfffffffc, pbVar2[0x34] != 0 &&
        (puVar6 = &stack0xfffffffc, *(char *)(in_ECX + 0x8c) == '\0')))) goto LAB_004decfe;
  }
  puStack_20 = puVar6;
  uVar5 = uRam00c34e8c;
  uVar4 = uRam00c34e88;
  uVar12 = uRam00c34e84;
  if ((undefined4 *)(in_ECX + 0x1e4) != (undefined4 *)&DAT_00c34e80) {
    *(undefined4 *)(in_ECX + 0x1e4) = _DAT_00c34e80;
    *(undefined4 *)(in_ECX + 0x1e8) = uVar12;
    *(undefined4 *)(in_ECX + 0x1ec) = uVar4;
    *(undefined4 *)(in_ECX + 0x1f0) = uVar5;
    uVar5 = uRam00c34e9c;
    uVar4 = uRam00c34e98;
    uVar12 = uRam00c34e94;
    *(undefined4 *)(in_ECX + 500) = _DAT_00c34e90;
    *(undefined4 *)(in_ECX + 0x1f8) = uVar12;
    *(undefined4 *)(in_ECX + 0x1fc) = uVar4;
    *(undefined4 *)(in_ECX + 0x200) = uVar5;
    *(undefined8 *)(in_ECX + 0x204) = DAT_00c34ea0;
    *(undefined4 *)(in_ECX + 0x20c) = DAT_00c34ea8;
  }
  *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffb;
  *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
LAB_004ded67:
  pfVar14 = (float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *pfVar14;
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
  if (*(char *)(in_ECX + 0x173) != '\0') {
    iVar11 = *(int *)(in_ECX + 0xbc0);
    local_3c = pfVar14;
    if ((0.0 < *(float *)(&DAT_00b60640 + iVar11 * 4)) &&
       ((*(uint *)(in_ECX + 0x168) & 0x1000000) == 0)) {
      iVar11 = FUN_006eef60(uVar8);
      fVar19 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10
               * 0.3 + 1.4;
      local_28 = *(float *)(&DAT_00b60640 + *(int *)(in_ECX + 0xbc0) * 4) * fVar19 * DAT_00c37940;
      local_2c = (byte *)(*(float *)(&DAT_00b60640 + *(int *)(in_ECX + 0xbc0) * 4) *
                         fVar19 * DAT_00c3793c);
      uVar12 = FUN_006eef60();
      iVar11 = FUN_006fe410(1000,0x16,pfVar14,&DAT_00c7b640,in_ECX,0,uVar12,0);
      *(byte **)(iVar11 + 0xe4) = local_2c;
      *(float *)(iVar11 + 0xe8) = local_28;
      uVar12 = *(undefined4 *)(&UNK_00b6068c + *(int *)(in_ECX + 0xbc0) * 4);
      *(undefined4 *)(iVar11 + 0x45c) = uVar12;
      *(undefined4 *)(iVar11 + 0x460) = uVar12;
      uVar12 = FUN_006eef60();
      piVar13 = (int *)FUN_006fe410(1000,7,pfVar14,&DAT_00c7b640,0,0,uVar12,0);
      iVar11 = FUN_006eef60();
      fVar20 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10
               * 0.5 + 0.5;
      fVar19 = fVar20 * DAT_00c3793c;
      piVar13[0x3a] = (int)(fVar20 * DAT_00c37940 * local_28);
      piVar13[0x39] = (int)(fVar19 * (float)local_2c);
      (**(code **)(*piVar13 + 0xc))();
      iVar11 = *(int *)(in_ECX + 0xbc0);
    }
    pfVar14 = (float *)(in_ECX + 0x33c);
    local_38 = 0;
    if (0 < *(int *)(&UNK_00b60670 + iVar11 * 4)) {
      do {
        FUN_0041af60(local_68,0x355,0xffffffff,0xffffffff,0,0);
        local_21 = 0x1f < local_5c;
        if (local_68[0] == '\0') {
          if (DAT_00c7de78 == 0) {
            puVar17 = &DAT_00c7f618;
          }
          else {
            puVar17 = (uint *)(DAT_00c7de78 + 0x30);
          }
          if (local_64 != 0) {
            uVar3 = *(uint *)(local_64 + -4);
            uVar10 = *puVar17;
            *puVar17 = *puVar17 - uVar3;
            puVar17[1] = puVar17[1] - (uint)(uVar10 < uVar3);
            free((void *)(local_64 + -4));
          }
          local_14 = 0xffffffff;
        }
        if (local_21 != '\0') break;
        iVar11 = FUN_006eef60();
        local_28 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
        local_28 = local_28 + local_28;
        iVar11 = FUN_006eef60();
        local_34 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                   2.3283064e-10;
        fVar19 = local_28;
        FUN_0041d540();
        local_48 = fVar19 * local_34 * 80.0 + *pfVar14;
        local_40 = pfVar14[1];
        local_2c = (byte *)local_48;
        FUN_0041d520();
        local_44 = local_28 * local_34 * 80.0 + pfVar14[1];
        iVar11 = (int)(((float)local_2c - 40.0) / 40.0 + 0.5);
        iVar16 = (int)((local_44 - 120.0) / 40.0 + 0.5);
        if ((((iVar11 < 0) || (*(int *)(local_30 + 0xc) <= iVar11)) || (iVar16 < 0)) ||
           (pfVar14 = (float *)(in_ECX + 0x33c), *(int *)(local_30 + 0x10) <= iVar16)) {
          iVar11 = -1;
        }
        else {
          iVar11 = *(int *)(local_30 + 0xc) * iVar16 + iVar11;
        }
        local_28 = local_44;
        iVar11 = FUN_007f0800(iVar11);
        fVar19 = local_40;
        if (0 < iVar11) {
          pfVar14 = (float *)FUN_0081e520(local_58,&local_48,0x42800000);
          iVar11 = FUN_006eef60();
          local_28 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                     2.3283064e-10 * 38.0 - 19.0;
          iVar11 = FUN_006eef60();
          local_28 = local_28 + pfVar14[1];
          local_2c = (byte *)(((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)])
                               * 2.3283064e-10 * 38.0 - 19.0) + *pfVar14);
          pfVar14 = local_3c;
          fVar19 = local_3c[1];
          local_48 = (float)local_2c;
          local_44 = local_28;
        }
        local_2c = (byte *)((float)local_2c - *pfVar14);
        local_28 = local_28 - fVar19;
        fVar19 = (float)local_2c * (float)local_2c + local_28 * local_28;
        FUN_00435a50();
        if (0.0 < fVar19) {
          local_2c = (byte *)((1.0 / fVar19) * (float)local_2c);
          local_28 = local_28 * (1.0 / fVar19);
        }
        iVar11 = FUN_006eef60();
        local_40 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                   2.3283064e-10 * 15.0 - 30.0;
        iVar11 = FUN_006eef60();
        fVar19 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                 2.3283064e-10 * 15.0;
        local_4c = fVar19 * local_28 + pfVar14[1];
        local_50 = fVar19 * (float)local_2c + *pfVar14;
        FUN_004d8910(&local_48);
        local_38 = local_38 + 1;
      } while (local_38 < *(int *)(&UNK_00b60670 + *(int *)(in_ECX + 0xbc0) * 4));
    }
    if (3 < *(int *)(in_ECX + 0xbc0)) {
      iVar11 = FUN_006eef60(uVar8);
      local_40 = -10.0 - (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                         2.3283064e-10 * 60.0;
      uVar8 = FUN_006eef60();
      uVar12 = FUN_006eef60();
      piVar13 = (int *)FUN_00428b20(1000,2,in_ECX + 0x33c,&DAT_00c7b640,0,(uVar8 & 1 ^ 1) + 3,uVar12
                                   );
      (**(code **)(*piVar13 + 0x3c))(in_ECX + 0x1e4,0xffffffff,0xff,0,1);
      piVar13[0x37] = 0;
      piVar13[0x38] = (int)local_40;
      piVar13[0xd6] = 0x41200000;
      if (*(int *)(in_ECX + 0xbc0) == 6) {
        uVar12 = FUN_006eef60();
        piVar13 = (int *)FUN_006fe410(0x3d,6,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar12,0);
        piVar13[0x5a] = piVar13[0x5a] & 0xfffffffb;
        piVar13[0x5b] = piVar13[0x5b] | 0x400;
        (**(code **)(*piVar13 + 0xc))();
      }
    }
  }
  ExceptionList = local_1c;
  return;
  while( true ) {
    bVar1 = pbVar9[1];
    bVar18 = bVar1 < pbVar15[1];
    if (bVar1 != pbVar15[1]) goto LAB_004dec20;
    pbVar9 = pbVar9 + 2;
    pbVar15 = pbVar15 + 2;
    if (bVar1 == 0) break;
LAB_004dec00:
    bVar1 = *pbVar9;
    bVar18 = bVar1 < *pbVar15;
    if (bVar1 != *pbVar15) {
LAB_004dec20:
      uVar10 = -(uint)bVar18 | 1;
      goto LAB_004dec25;
    }
    if (bVar1 == 0) break;
  }
  uVar10 = 0;
LAB_004dec25:
  if ((uVar10 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0')))) {
LAB_004dec44:
    cVar7 = FUN_0040a5d0(local_2c,1);
    if (cVar7 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
  goto LAB_004ded67;
}

