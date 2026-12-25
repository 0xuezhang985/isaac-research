/* Static decompiler output; not original source. Address 0x0064bfa0 */

int FUN_0064bfa0(void)

{
  code *pcVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  int *piVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int in_ECX;
  undefined4 extraout_ECX;
  char *pcVar12;
  float *pfVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  code *local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  
  if ((*(int *)(in_ECX + 0xd4c) == 0) && (*(char *)(in_ECX + 0x171) == '\0')) {
    FUN_00615030(0x43b68000,0xd,4,&DAT_00c7b640,0x41700000);
  }
  if ((*(float *)(in_ECX + 0x334) == DAT_00c7b640) && (*(float *)(in_ECX + 0x338) == DAT_00c7b644))
  {
    iVar11 = *(int *)(in_ECX + 0x3c4);
    pfVar13 = (float *)(in_ECX + 0x33c);
    if (iVar11 == 0) {
      fVar15 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c) - *pfVar13;
      fVar17 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340) - *(float *)(in_ECX + 0x340);
      fVar16 = fVar15 * fVar15 + fVar17 * fVar17;
      if (6400.0 < fVar16) {
        FUN_00435a50();
        if (0.0 < fVar16) {
          fVar17 = fVar17 * (1.0 / fVar16);
          fVar15 = fVar15 * (1.0 / fVar16);
        }
        *(float *)(in_ECX + 0x364) =
             *(float *)(in_ECX + 0x39c) * fVar17 + *(float *)(in_ECX + 0x364);
        *(float *)(in_ECX + 0x360) =
             *(float *)(in_ECX + 0x39c) * fVar15 + *(float *)(in_ECX + 0x360);
      }
    }
    else {
      fVar15 = *(float *)(in_ECX + 0x340) - *(float *)(iVar11 + 0x340);
      fVar16 = *pfVar13 - *(float *)(iVar11 + 0x33c);
      fVar15 = fVar15 * fVar15 + fVar16 * fVar16;
      FUN_00435a50();
      fVar17 = (fVar15 * 0.1 * *(float *)(iVar11 + 0x364) + *(float *)(iVar11 + 0x340)) -
               *(float *)(in_ECX + 0x340);
      fVar16 = (fVar15 * 0.1 * *(float *)(iVar11 + 0x360) + *(float *)(iVar11 + 0x33c)) - *pfVar13;
      local_34 = (code *)(fVar17 * fVar17 + fVar16 * fVar16);
      fVar16 = (*(float *)(iVar11 + 0x360) * 5.0 - *(float *)(in_ECX + 0x360) * 5.0) + fVar16;
      fVar17 = (*(float *)(iVar11 + 0x364) * 5.0 - *(float *)(in_ECX + 0x364) * 5.0) + fVar17;
      fVar15 = fVar16 * fVar16 + fVar17 * fVar17;
      FUN_00435a50();
      if (0.0 < fVar15) {
        fVar17 = fVar17 * (1.0 / fVar15);
        fVar16 = fVar16 * (1.0 / fVar15);
      }
      *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x39c) * fVar17 + *(float *)(in_ECX + 0x364);
      *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x39c) * fVar16 + *(float *)(in_ECX + 0x360);
      if ((*(char *)(in_ECX + 0x171) == '\0') && ((float)local_34 < 900.0)) {
        pcVar1 = (code *)(in_ECX + 0x3c0);
        uVar6 = 0;
        if (*(int **)(in_ECX + 0x3c0) != (int *)0x0) {
          (**(code **)(**(int **)(in_ECX + 0x3c0) + 0x28))();
          uVar6 = 0;
          if (*(int *)pcVar1 != 0) {
            local_34 = pcVar1;
            FUN_004cf210(&local_34);
            uVar6 = extraout_ECX;
          }
          *(int *)pcVar1 = 0;
        }
        FUN_0064ca30(uVar6);
        cVar5 = FUN_0040a5d0(&DAT_00b60954,1);
        if (cVar5 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
        *(undefined1 *)(in_ECX + 0x171) = 1;
        FUN_00956780();
        FUN_0092dc30(0x48,0x3f800000,2,0,0x3f800000,0);
        if ((*(int *)(DAT_00c71678 + 0x26614) < 2) ||
           (*(int *)(*(int *)(in_ECX + 0x3c4) + 0x28) != 1)) {
          *(undefined4 *)(in_ECX + 0xd4c) = 0x96;
        }
        else {
          *(undefined4 *)(in_ECX + 0xd4c) = 0x2d;
        }
      }
    }
  }
  else {
    *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
    *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
  }
  pfVar13 = (float *)(in_ECX + 0x33c);
  if ((*(int *)(in_ECX + 0x7c) != 0) && (cVar5 = FUN_0040add0("Shoot"), cVar5 != '\0')) {
    if (*(int *)(in_ECX + 0xd88) == 0) {
      iVar11 = *(int *)(in_ECX + 0x3c4);
      if ((iVar11 != 0) &&
         (fVar16 = *pfVar13 - *(float *)(iVar11 + 0x33c),
         fVar15 = *(float *)(in_ECX + 0x340) - *(float *)(iVar11 + 0x340),
         fVar15 * fVar15 + fVar16 * fVar16 < 900.0)) {
        uVar6 = FUN_006eef60();
        piVar7 = (int *)FUN_006fe410(1000,0xb8,pfVar13,&DAT_00c7b640,in_ECX,0,uVar6,0);
        if (piVar7[0xef] != 0) {
          local_34 = (code *)(piVar7 + 0xef);
          FUN_004cf210(&local_34);
        }
        piVar7[0xef] = in_ECX;
        FUN_004cdcf0(piVar7 + 0xef);
        piVar7[0x114] = 2;
        piVar7[0xd5] = 200;
        if (*(int *)(in_ECX + 0x3c0) != 0) {
          local_34 = (code *)(in_ECX + 0x3c0);
          FUN_004cf210(&local_34);
        }
        *(undefined4 *)(in_ECX + 0x3c0) = piVar7;
        FUN_004cdcf0((undefined4 *)(in_ECX + 0x3c0));
        (**(code **)(*piVar7 + 0xc))();
        *(undefined4 *)(in_ECX + 0xd88) = 1;
        *(float *)(in_ECX + 0x334) = *pfVar13;
        *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
        goto LAB_0064c5a7;
      }
      pcVar1 = (code *)(in_ECX + 0x3c0);
      if (*(int **)(in_ECX + 0x3c0) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 0x3c0) + 0x28))();
        if (*(int *)pcVar1 != 0) {
          local_34 = pcVar1;
          FUN_004cf210(&local_34);
        }
        *(int *)pcVar1 = 0;
      }
      pbVar3 = *(byte **)(in_ECX + 0x7c);
      if (pbVar3 == (byte *)0x0) {
LAB_0064c4fe:
        cVar5 = FUN_0040a5d0("GrabEnd",1);
        if (cVar5 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar8 = pbVar3;
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar8 = *(byte **)pbVar3;
        }
        pcVar12 = "GrabEnd";
        do {
          bVar2 = *pbVar8;
          bVar14 = bVar2 < (byte)*pcVar12;
          if (bVar2 != *pcVar12) {
LAB_0064c4e0:
            uVar9 = -(uint)bVar14 | 1;
            goto LAB_0064c4e5;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar8[1];
          bVar14 = bVar2 < (byte)pcVar12[1];
          if (bVar2 != pcVar12[1]) goto LAB_0064c4e0;
          pbVar8 = pbVar8 + 2;
          pcVar12 = pcVar12 + 2;
        } while (bVar2 != 0);
        uVar9 = 0;
LAB_0064c4e5:
        if ((uVar9 != 0) || ((pbVar3[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
        goto LAB_0064c4fe;
      }
      if (*(int *)(in_ECX + 0x7c) != 0) {
        FUN_00408e00();
      }
      *(float *)(in_ECX + 0x334) = DAT_00c7b640;
      *(float *)(in_ECX + 0x338) = DAT_00c7b644;
    }
    else {
      if (*(int *)(in_ECX + 0xd88) != 1) goto LAB_0064c5a7;
      *(undefined4 *)(in_ECX + 0xd88) = 2;
    }
    FUN_00956780();
    FUN_0092dc30(0x42,0x3f800000,2,0,0x3f800000,0);
  }
LAB_0064c5a7:
  if ((*(int *)(in_ECX + 0xd88) == 1) &&
     (((*(int *)(in_ECX + 0x3c4) == 0 || (*(int *)(*(int *)(in_ECX + 0x3c4) + 0x188) == 0)) ||
      (*(int *)(in_ECX + 0xd4c) < 1)))) {
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 != (byte *)0x0) {
      pbVar8 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar8 = *(byte **)pbVar3;
      }
      pcVar12 = "GrabEnd";
      do {
        bVar2 = *pbVar8;
        bVar14 = bVar2 < (byte)*pcVar12;
        if (bVar2 != *pcVar12) {
LAB_0064c606:
          uVar9 = -(uint)bVar14 | 1;
          goto LAB_0064c60b;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar8[1];
        bVar14 = bVar2 < (byte)pcVar12[1];
        if (bVar2 != pcVar12[1]) goto LAB_0064c606;
        pbVar8 = pbVar8 + 2;
        pcVar12 = pcVar12 + 2;
      } while (bVar2 != 0);
      uVar9 = 0;
LAB_0064c60b:
      if ((uVar9 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_0064c642;
    }
    cVar5 = FUN_0040a5d0("GrabEnd",1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
LAB_0064c642:
  if ((*(char *)(in_ECX + 0x171) != '\0') &&
     ((*(int *)(in_ECX + 0x7c) == 0 || (*(char *)(in_ECX + 0x8c) == '\0')))) {
    if (*(int *)(in_ECX + 0xd88) == 1) {
      pbVar3 = *(byte **)(in_ECX + 0x7c);
      if (pbVar3 != (byte *)0x0) {
        pbVar8 = pbVar3;
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar8 = *(byte **)pbVar3;
        }
        pcVar12 = "GrabLoop";
        do {
          bVar2 = *pbVar8;
          bVar14 = bVar2 < (byte)*pcVar12;
          if (bVar2 != *pcVar12) {
LAB_0064c6a1:
            uVar9 = -(uint)bVar14 | 1;
            goto LAB_0064c6a6;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar8[1];
          bVar14 = bVar2 < (byte)pcVar12[1];
          if (bVar2 != pcVar12[1]) goto LAB_0064c6a1;
          pbVar8 = pbVar8 + 2;
          pcVar12 = pcVar12 + 2;
        } while (bVar2 != 0);
        uVar9 = 0;
LAB_0064c6a6:
        if ((uVar9 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
        goto LAB_0064c748;
      }
      cVar5 = FUN_0040a5d0("GrabLoop",1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0xd4c) = 0x5a;
      pcVar1 = (code *)(in_ECX + 0x3c4);
      *(undefined4 *)(in_ECX + 0xd88) = 0;
      *(undefined1 *)(in_ECX + 0x171) = 0;
      *(float *)(in_ECX + 0x334) = DAT_00c7b640;
      *(float *)(in_ECX + 0x338) = DAT_00c7b644;
      if (*(int *)pcVar1 != 0) {
        local_34 = pcVar1;
        FUN_004cf210(&local_34);
      }
      *(int *)pcVar1 = 0;
    }
  }
LAB_0064c748:
  if (0 < *(int *)(in_ECX + 0xd4c)) {
    *(int *)(in_ECX + 0xd4c) = *(int *)(in_ECX + 0xd4c) + -1;
  }
  iVar11 = *(int *)(in_ECX + 0xd88);
  *(undefined4 *)(in_ECX + 0x188) = 0;
  if (iVar11 == 0) {
    *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) * 0.9;
    *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) * 0.9;
    return 0;
  }
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) * 0.5;
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) * 0.5;
  if (iVar11 == 1) {
    iVar4 = *(int *)(in_ECX + 0x3c4);
    iVar11 = 0;
    if (iVar4 != 0) {
      fVar15 = *(float *)(in_ECX + 0x340);
      *(float *)(iVar4 + 0x360) = *pfVar13 - *(float *)(iVar4 + 0x33c);
      *(float *)(iVar4 + 0x364) = fVar15 - *(float *)(iVar4 + 0x340);
      local_34 = *(code **)(in_ECX + 0x3c4);
      fStack_20 = *pfVar13;
      uStack_1c = *(undefined4 *)(in_ECX + 0x340);
      uStack_30 = *(undefined4 *)(in_ECX + 0x28);
      uStack_2c = *(undefined4 *)(in_ECX + 0x2c);
      uStack_28 = *(undefined4 *)(in_ECX + 0x34);
      uStack_24 = *(undefined4 *)(in_ECX + 0x38);
      fVar15 = *(float *)(in_ECX + 0x360);
      uStack_14 = *(undefined4 *)(in_ECX + 0x364);
      if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 2;
      }
      if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = 4;
      }
      uStack_10 = uVar10 | uVar9 | (uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
      fStack_18 = fVar15;
      FUN_006ad750(&uStack_30,0xffffffff,0x3f666666,0x3f800000,0x3f800000,0x3fa66666,0x3f800000,0,0,
                   0,0,0x3e20a0a1,0x3e20a0a1,0x3e20a0a1,0);
      iVar4 = *(int *)(in_ECX + 0xd4c);
      iVar11 = iVar4;
      if ((0 < iVar4) && (iVar11 = iVar4 / 0xf, iVar4 % 0xf == 0)) {
        FUN_0060dc40();
        fStack_20 = *pfVar13;
        uStack_1c = *(undefined4 *)(in_ECX + 0x340);
        local_34 = *(code **)(**(int **)(in_ECX + 0x3c4) + 0x20);
        fStack_18 = *(float *)(in_ECX + 0x360);
        uStack_30 = *(undefined4 *)(in_ECX + 0x28);
        uStack_2c = *(undefined4 *)(in_ECX + 0x2c);
        uStack_28 = *(undefined4 *)(in_ECX + 0x34);
        uStack_24 = *(undefined4 *)(in_ECX + 0x38);
        uStack_14 = *(undefined4 *)(in_ECX + 0x364);
        if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = 2;
        }
        if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = 4;
        }
        uStack_10 = uVar10 | uVar9 | (uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
        iVar11 = (*local_34)(fVar15 * *(float *)(in_ECX + 0x388),0,0,&uStack_30,0x1e);
      }
    }
  }
  return iVar11;
}

