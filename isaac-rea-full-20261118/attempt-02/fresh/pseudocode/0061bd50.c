/* Static decompiler output; not original source. Address 0x0061bd50 */

void FUN_0061bd50(void)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  
  if (*(int *)(in_ECX + 0xd4c) == 0) {
    FUN_00615030(0x43b68000,0xd,0,&DAT_00c7b640,0x41700000);
    iVar7 = *(int *)(in_ECX + 0x3c4);
    if (iVar7 != 0) {
      fVar13 = *(float *)(iVar7 + 0x33c) - *(float *)(in_ECX + 0x33c);
      fVar15 = *(float *)(iVar7 + 0x340) - *(float *)(in_ECX + 0x340);
      fVar14 = *(float *)(in_ECX + 0x360);
      fVar17 = (*(float *)(iVar7 + 0x360) * 5.0 - fVar14 * 5.0) + fVar13;
      fVar16 = (*(float *)(iVar7 + 0x364) * 5.0 - *(float *)(in_ECX + 0x364) * 5.0) + fVar15;
      fVar12 = fVar17 * fVar17 + fVar16 * fVar16;
      FUN_00435a50();
      if (0.0 < fVar12) {
        fVar17 = fVar17 * (1.0 / fVar12);
        fVar16 = fVar16 * (1.0 / fVar12);
      }
      *(float *)(in_ECX + 0x364) = fVar16 + *(float *)(in_ECX + 0x364);
      *(float *)(in_ECX + 0x360) = fVar14 + fVar17;
      if (((fVar15 * fVar15 + fVar13 * fVar13 < 900.0) && (*(int *)(in_ECX + 0x7c) != 0)) &&
         (*(char *)(in_ECX + 0x8c) != '\0')) {
        pbVar3 = *(byte **)(in_ECX + 0x7c);
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar3 = *(byte **)pbVar3;
        }
        pbVar9 = &DAT_00b1bc54;
        do {
          bVar1 = *pbVar3;
          bVar11 = bVar1 < *pbVar9;
          if (bVar1 != *pbVar9) {
LAB_0061bee3:
            uVar4 = -(uint)bVar11 | 1;
            goto LAB_0061bee8;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar11 = bVar1 < pbVar9[1];
          if (bVar1 != pbVar9[1]) goto LAB_0061bee3;
          pbVar3 = pbVar3 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_0061bee8:
        if (uVar4 == 0) {
          uVar5 = FUN_006eef60();
          pcVar6 = "StompArm";
          if ((uVar5 & 1) == 0) {
            pcVar6 = "StompLeg";
          }
          FUN_0040a380(pcVar6,uVar4);
          bVar1 = FUN_006eef60();
          *(byte *)(in_ECX + 0x148) = ~bVar1 & 1;
        }
      }
    }
  }
  if ((*(int *)(in_ECX + 0x3c4) == 0) || (*(int *)(in_ECX + 0xd4c) - 1U < 0x62)) {
    fVar12 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340) - *(float *)(in_ECX + 0x340);
    fVar16 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c) - *(float *)(in_ECX + 0x33c);
    fVar14 = fVar12 * fVar12 + fVar16 * fVar16;
    if (6400.0 < fVar14) {
      FUN_00435a50();
      if (0.0 < fVar14) {
        fVar16 = fVar16 * (1.0 / fVar14);
        fVar12 = fVar12 * (1.0 / fVar14);
      }
      *(float *)(in_ECX + 0x360) = fVar16 + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) = fVar12 + *(float *)(in_ECX + 0x364);
    }
  }
  if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 != (byte *)0x0) {
      pbVar9 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar9 = *(byte **)pbVar3;
      }
      pbVar10 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar9;
        bVar11 = bVar1 < *pbVar10;
        if (bVar1 != *pbVar10) {
LAB_0061c020:
          uVar4 = -(uint)bVar11 | 1;
          goto LAB_0061c025;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar11 = bVar1 < pbVar10[1];
        if (bVar1 != pbVar10[1]) goto LAB_0061c020;
        pbVar9 = pbVar9 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_0061c025:
      if ((uVar4 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_0061c058;
    }
    cVar2 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
LAB_0061c058:
  if (0 < *(int *)(in_ECX + 0xd4c)) {
    *(int *)(in_ECX + 0xd4c) = *(int *)(in_ECX + 0xd4c) + -1;
  }
  if (*(int *)(in_ECX + 0x7c) != 0) {
    dVar18 = floor((double)*(float *)(in_ECX + 0x88));
    if ((9 < (int)dVar18) && ((int)dVar18 < 0x20)) {
      if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (iVar7 = FUN_0040a780(), iVar7 < 0x11)) {
        uVar8 = 3;
      }
      else {
        uVar8 = 0;
      }
      *(undefined4 *)(in_ECX + 0x188) = uVar8;
      *(undefined4 *)(in_ECX + 0xd4c) = 100;
      *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) * 0.5;
      *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) * 0.5;
      return;
    }
  }
  *(undefined4 *)(in_ECX + 0x188) = 0;
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) * 0.9;
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) * 0.9;
  return;
}

