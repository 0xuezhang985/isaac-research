/* Static decompiler output; not original source. Address 0x006431d0 */

uint FUN_006431d0(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  byte *in_ECX;
  char *pcVar7;
  byte *pbVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_3c;
  int *local_34;
  float local_30;
  float local_2c;
  uint uStack_28;
  byte *local_14 [4];
  
  pcVar7 = (char *)in_ECX;
  if ((*(int *)(in_ECX + 0x7c) != 0) && (in_ECX[0x8c] != 0)) {
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 == (byte *)0x0) {
      pbVar3 = &DAT_00b1a4ec;
    }
    else if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar3 = *(byte **)pbVar3;
    }
    pcVar7 = "Attack";
    do {
      bVar1 = *pbVar3;
      bVar9 = bVar1 < (byte)*pcVar7;
      if (bVar1 != *pcVar7) {
LAB_00643230:
        uVar4 = -(uint)bVar9 | 1;
        goto LAB_00643235;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar9 = bVar1 < (byte)pcVar7[1];
      if (bVar1 != pcVar7[1]) goto LAB_00643230;
      pbVar3 = pbVar3 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_00643235:
    if (uVar4 == 0) {
      FUN_00615870(pcVar7,1);
      iVar2 = *(int *)(in_ECX + 0x3c4);
      pbVar3 = in_ECX + 0x3c4;
      uVar4 = 0;
      if (iVar2 != 0) {
        bVar9 = *(float *)(iVar2 + 0x33c) <= *(float *)(in_ECX + 0x33c) &&
                *(float *)(in_ECX + 0x33c) != *(float *)(iVar2 + 0x33c);
        uVar4 = CONCAT31((int3)((uint)iVar2 >> 8),bVar9);
        in_ECX[0x148] = bVar9;
      }
      if (*(int *)(in_ECX + 0x7c) == 0) {
        return uVar4;
      }
      local_14[0] = pbVar3;
      uVar4 = FUN_0040add0("Shoot");
      if ((char)uVar4 == '\0') {
        return uVar4;
      }
      if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
        uVar4 = FUN_006eef60();
        if (uVar4 % 3 != 0) {
          return uVar4 / 3;
        }
      }
      iVar2 = *(int *)pbVar3;
      if (iVar2 == 0) {
        if (in_ECX[0x148] == 0) {
          fVar10 = 15.0;
        }
        else {
          fVar10 = -15.0;
        }
        local_30 = *(float *)(*(int *)(in_ECX + 0x410) + 0x360) * 0.6;
        fVar13 = *(float *)(*(int *)(in_ECX + 0x410) + 0x364) * 0.6;
        local_30 = local_30 + local_30;
        local_34 = (int *)(fVar13 + fVar13);
        fVar11 = fVar10 * fVar10 + 0.0;
        FUN_00435a50();
        fVar13 = 0.0;
        fVar14 = fVar10;
        if (0.0 < fVar11) {
          fVar13 = (1.0 / fVar11) * 0.0;
          fVar14 = (1.0 / fVar11) * fVar10;
        }
        fVar12 = 0.0;
        local_3c = fVar10;
        if (0.0 < fVar11) {
          fVar12 = (1.0 / fVar11) * 0.0;
          local_3c = (1.0 / fVar11) * fVar10;
        }
        fVar11 = (float)local_34 * fVar12 + local_30 * local_3c;
        fVar13 = fVar13 * fVar11;
        fVar14 = fVar14 * fVar11;
        piVar6 = local_34;
        if (fVar14 * fVar10 + fVar13 * 0.0 < 0.0) {
          local_30 = local_30 - fVar14;
          piVar6 = (int *)((float)local_34 - fVar13);
        }
        fVar10 = local_30 + fVar10;
        local_2c = (float)piVar6 + 0.0;
      }
      else {
        fVar10 = *(float *)(in_ECX + 0x340) - *(float *)(iVar2 + 0x340);
        fVar13 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar2 + 0x33c);
        fVar10 = fVar10 * fVar10 + fVar13 * fVar13;
        FUN_00435a50();
        iVar2 = *(int *)pbVar3;
        fVar14 = (fVar10 * 0.05 * *(float *)(iVar2 + 0x364) + *(float *)(iVar2 + 0x340)) -
                 *(float *)(in_ECX + 0x340);
        fVar10 = (fVar10 * 0.05 * *(float *)(iVar2 + 0x360) + *(float *)(iVar2 + 0x33c)) -
                 *(float *)(in_ECX + 0x33c);
        fVar13 = fVar14 * fVar14 + fVar10 * fVar10;
        FUN_00435a50();
        local_2c = fVar14;
        if (0.0 < fVar13) {
          fVar10 = fVar10 * (15.0 / fVar13);
          local_2c = fVar14 * (15.0 / fVar13);
        }
      }
      local_30 = fVar10;
      if ((*(uint *)(in_ECX + 0x168) & 0x100) == 0) {
        uVar5 = FUN_006eef60();
        piVar6 = (int *)FUN_006fe410(2,10,in_ECX + 0x33c,&local_30,in_ECX,0,uVar5,0);
        (**(code **)(*piVar6 + 0x40))(0x40400000);
        local_30 = (float)(DAT_00c34c64 | DAT_00c34bb4 | DAT_00c34ba4);
        uStack_28 = DAT_00c34c6c | DAT_00c34bbc | DAT_00c34bac;
        local_34 = (int *)(DAT_00c34c60 | DAT_00c34bb0 | DAT_00c34ba0);
        local_2c = (float)(DAT_00c34c68 | DAT_00c34bb8 | DAT_00c34ba8);
        FUN_00676150(local_34,local_30,local_2c,uStack_28);
        piVar6[0x109] = 0x3f4ccccd;
        piVar6[0x108] = 0x3f4ccccd;
        FUN_00677780();
        piVar6[0x106] = 0x3e4ccccd;
        iVar2 = *(int *)(in_ECX + 0x3c4);
        if (iVar2 != 0) {
          if (piVar6[0xf1] != 0) {
            local_34 = piVar6 + 0xf1;
            FUN_004cf210(&local_34);
          }
          piVar6[0xf1] = iVar2;
          FUN_004cdcf0(piVar6 + 0xf1);
        }
        (**(code **)(*piVar6 + 0xc))();
        uVar4 = FUN_0064bb70(piVar6);
        pbVar3 = local_14[0];
      }
      else {
        uVar5 = FUN_006eef60();
        piVar6 = (int *)FUN_006fe410(9,0,in_ECX + 0x33c,&local_30,in_ECX,0,uVar5,0);
        piVar6[0x10e] = 0x2000;
        piVar6[0x10f] = 0x1000;
        piVar6[0x106] = 0x3f4ccccd;
        uVar4 = (**(code **)(*piVar6 + 0xc))();
      }
      iVar2 = *(int *)pbVar3;
      if (iVar2 == 0) {
        return uVar4;
      }
      uVar4 = *(uint *)(iVar2 + 0x16c);
      *(uint *)(iVar2 + 0x168) = *(uint *)(iVar2 + 0x168) | 0x10;
      *(uint *)(iVar2 + 0x16c) = uVar4;
      if (*(int *)pbVar3 != 0) {
        local_14[0] = pbVar3;
        uVar4 = FUN_004cf210(local_14);
      }
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      return uVar4;
    }
  }
  FUN_00615870(pcVar7,0);
  pbVar3 = *(byte **)(in_ECX + 0x7c);
  if (pbVar3 != (byte *)0x0) {
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar3 = *(byte **)pbVar3;
    }
    pbVar8 = &DAT_00b1de04;
    do {
      bVar1 = *pbVar3;
      bVar9 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_006436f0:
        uVar4 = -(uint)bVar9 | 1;
        goto LAB_006436f5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar9 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_006436f0;
      pbVar3 = pbVar3 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_006436f5:
    if ((uVar4 == 0) &&
       ((uVar4 = *(uint *)(in_ECX + 0x7c), *(char *)(uVar4 + 0x34) == '\0' || (in_ECX[0x8c] != 0))))
    goto LAB_00643729;
  }
  uVar4 = FUN_0040a5d0(&DAT_00b1de04,1);
  if ((char)uVar4 != '\0') {
    uVar4 = FUN_0040a1b0();
    in_ECX[0x8c] = 1;
  }
LAB_00643729:
  if (*(int *)(in_ECX + 0x3c4) != 0) {
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 != (byte *)0x0) {
      pbVar8 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar8 = *(byte **)pbVar3;
      }
      pcVar7 = "Attack";
      do {
        bVar1 = *pbVar8;
        bVar9 = bVar1 < (byte)*pcVar7;
        if (bVar1 != *pcVar7) {
LAB_00643768:
          uVar4 = -(uint)bVar9 | 1;
          goto LAB_0064376d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar9 = bVar1 < (byte)pcVar7[1];
        if (bVar1 != pcVar7[1]) goto LAB_00643768;
        pbVar8 = pbVar8 + 2;
        pcVar7 = pcVar7 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_0064376d:
      if (uVar4 == 0) {
        if (pbVar3[0x34] == 0) {
          return 0;
        }
        if (in_ECX[0x8c] != 0) {
          return 0;
        }
      }
    }
    uVar4 = FUN_0040a5d0("Attack",1);
    if ((char)uVar4 != '\0') {
      uVar4 = FUN_0040a1b0();
      in_ECX[0x8c] = 1;
    }
  }
  return uVar4;
}

