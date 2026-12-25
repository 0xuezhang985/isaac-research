/* Static decompiler output; not original source. Address 0x00533b80 */

void FUN_00533b80(void)

{
  int *piVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  float *pfVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int iVar11;
  int in_ECX;
  uint uVar12;
  undefined4 extraout_ECX;
  char *pcVar13;
  byte *pbVar14;
  int iVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  undefined4 local_4c;
  int *local_48;
  uint local_44;
  float local_3c;
  undefined1 local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  
  iVar15 = *(int *)(in_ECX + 0xb64);
  if (iVar15 == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x184) = 0;
    *(undefined4 *)(in_ECX + 0x188) = 0;
    uVar5 = FUN_006eef60();
    *(uint *)(in_ECX + 0x410) = -(uVar5 % 0x96);
    cVar4 = FUN_0040a5d0("JumpDown",1);
    if (((cVar4 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
       (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffb;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    *(undefined4 *)(in_ECX + 0x15c) = 0;
    local_4c = 0x3f800000;
    if (*(int *)(in_ECX + 0xc64) == 0x12) {
      local_4c = 0x3fc00000;
    }
    else if (*(int *)(in_ECX + 0xc64) == 0x13) {
      local_4c = 0x3f000000;
    }
    local_48 = (int *)0x54;
    FUN_00956780();
    FUN_0092dc30(local_48,0x3f800000,10,0,local_4c,0);
    FUN_00703670(10);
    return;
  }
  local_3c = 0.0;
  if ((0.0 < *(float *)(in_ECX + 0x14)) &&
     (puVar6 = *(undefined4 **)(in_ECX + 8), puVar6 != *(undefined4 **)(in_ECX + 0xc))) {
    do {
      if (((puVar6[2] & 4) != 0) && (puVar6[4] == 0x11f)) {
        *puVar6 = 0;
      }
      puVar6 = puVar6 + 0xe;
    } while (puVar6 != *(undefined4 **)(in_ECX + 0xc));
    iVar15 = *(int *)(in_ECX + 0xb64);
  }
  *(int *)(in_ECX + 0x410) =
       *(int *)(in_ECX + 0x410) +
       ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
  if (((iVar15 == 6) || (iVar15 == 4)) || (iVar15 == 7)) {
    uVar5 = *(uint *)(in_ECX + 0x168);
    local_44 = *(uint *)(in_ECX + 0x16c);
    if (((uVar5 & 0x100) != 0) && (*(int *)(in_ECX + 0x224) < 3)) {
      local_30 = *(undefined4 *)(in_ECX + 0x28);
      local_20 = *(undefined4 *)(in_ECX + 0x33c);
      local_1c = *(undefined4 *)(in_ECX + 0x340);
      local_10 = 3;
      local_2c = *(undefined4 *)(in_ECX + 0x2c);
      local_28 = *(undefined4 *)(in_ECX + 0x34);
      local_18 = *(undefined4 *)(in_ECX + 0x360);
      local_14 = *(undefined4 *)(in_ECX + 0x364);
      local_24 = *(undefined4 *)(in_ECX + 0x38);
      if ((uVar5 & 0x20000000) == 0) {
        local_10 = 1;
      }
      if ((local_44 & 0x400000) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 4;
      }
      local_10 = local_10 | uVar5;
      FUN_006ad870(&local_30,1,0,0);
      uVar5 = *(uint *)(in_ECX + 0x168);
      local_44 = *(uint *)(in_ECX + 0x16c);
    }
    if (((uVar5 & 0x200) != 0) && (*(int *)(in_ECX + 0x228) < 3)) {
      local_30 = *(undefined4 *)(in_ECX + 0x28);
      local_20 = *(undefined4 *)(in_ECX + 0x33c);
      local_1c = *(undefined4 *)(in_ECX + 0x340);
      local_2c = *(undefined4 *)(in_ECX + 0x2c);
      local_28 = *(undefined4 *)(in_ECX + 0x34);
      local_24 = *(undefined4 *)(in_ECX + 0x38);
      local_18 = *(undefined4 *)(in_ECX + 0x360);
      local_14 = *(undefined4 *)(in_ECX + 0x364);
      if ((uVar5 & 0x20000000) == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = 2;
      }
      if ((local_44 & 0x400000) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 4;
      }
      local_10 = uVar7 | uVar12 | (uint)((uVar5 & 0x100) != 0);
      FUN_006add70(&local_30,1,0);
      uVar5 = *(uint *)(in_ECX + 0x168);
      local_44 = *(uint *)(in_ECX + 0x16c);
    }
    if (((uVar5 & 0x800) != 0) && (*(int *)(in_ECX + 0x230) < 3)) {
      local_30 = *(undefined4 *)(in_ECX + 0x28);
      local_20 = *(undefined4 *)(in_ECX + 0x33c);
      local_1c = *(undefined4 *)(in_ECX + 0x340);
      local_2c = *(undefined4 *)(in_ECX + 0x2c);
      local_28 = *(undefined4 *)(in_ECX + 0x34);
      local_24 = *(undefined4 *)(in_ECX + 0x38);
      local_18 = *(undefined4 *)(in_ECX + 0x360);
      local_14 = *(undefined4 *)(in_ECX + 0x364);
      if ((uVar5 & 0x20000000) == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = 2;
      }
      if ((local_44 & 0x400000) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 4;
      }
      local_10 = uVar7 | uVar12 | (uint)((uVar5 & 0x100) != 0);
      FUN_006ae0a0(&local_30,1,0);
      uVar5 = *(uint *)(in_ECX + 0x168);
      local_44 = *(uint *)(in_ECX + 0x16c);
    }
    if (((uVar5 & 0x1000000) != 0) && (*(int *)(in_ECX + 0x23c) < 3)) {
      local_30 = *(undefined4 *)(in_ECX + 0x28);
      local_20 = *(undefined4 *)(in_ECX + 0x33c);
      local_1c = *(undefined4 *)(in_ECX + 0x340);
      local_2c = *(undefined4 *)(in_ECX + 0x2c);
      local_28 = *(undefined4 *)(in_ECX + 0x34);
      local_24 = *(undefined4 *)(in_ECX + 0x38);
      local_18 = *(undefined4 *)(in_ECX + 0x360);
      local_14 = *(undefined4 *)(in_ECX + 0x364);
      if ((uVar5 & 0x20000000) == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = 2;
      }
      if ((local_44 & 0x400000) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 4;
      }
      local_10 = uVar7 | uVar12 | (uint)((uVar5 & 0x100) != 0);
      FUN_006b5c10(&local_30,1,0,0);
    }
  }
  iVar15 = *(int *)(in_ECX + 0xb64);
  if (iVar15 == 4) {
    iVar15 = *(int *)(in_ECX + 0x410);
    fVar17 = ((float)iVar15 / 90.0) * 0.43333334;
    *(float *)(in_ECX + 0x15c) = fVar17;
    if (0.43333334 < fVar17) {
      *(undefined4 *)(in_ECX + 0x15c) = 0x3eddddde;
    }
    local_4c = 0x3f800000;
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      if (iVar15 < 0x4e) {
        if ((*(uint *)(in_ECX + 0x168) & 0x1000a00) == 0) {
          iVar15 = FUN_006be840();
          fVar18 = *(float *)(iVar15 + 0x33c) + 0.0;
          fVar17 = *(float *)(iVar15 + 0x340) + 1.0;
        }
        else {
          pfVar8 = (float *)FUN_006bec40(local_38,0);
          local_48 = (int *)(*pfVar8 - *(float *)(in_ECX + 0x33c));
          local_3c = pfVar8[1] - *(float *)(in_ECX + 0x340);
          fVar18 = (float)local_48 * (float)local_48 + local_3c * local_3c;
          if (fVar18 <= 0.0) goto LAB_00534257;
          FUN_00435a50();
          fVar17 = local_3c;
          piVar1 = local_48;
          if (0.0 < fVar18) {
            fVar17 = (1.0 / fVar18) * local_3c;
            piVar1 = (int *)((float)local_48 * (1.0 / fVar18));
          }
          fVar18 = (float)piVar1 + *(float *)(in_ECX + 0x33c);
          fVar17 = fVar17 + *(float *)(in_ECX + 0x340);
        }
        *(float *)(in_ECX + 0x340) = fVar17;
        *(float *)(in_ECX + 0x33c) = fVar18;
      }
    }
    else {
      if (iVar15 < 0x5a) {
        uVar9 = 0x3fcccccd;
      }
      else {
        uVar9 = 0x3dcccccd;
      }
      FUN_007e33c0(&DAT_00c7b640,uVar9,0,1);
      if ((*(int *)(in_ECX + 0xf1c) != -1) &&
         (cVar4 = FUN_00956110(9,*(int *)(in_ECX + 0xf1c),in_ECX,extraout_ECX), cVar4 != '\0')) {
        *(int *)(in_ECX + 0x410) =
             *(int *)(in_ECX + 0x410) +
             ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0)) * 2;
      }
    }
LAB_00534257:
    if (0x59 < *(int *)(in_ECX + 0x410)) {
      if (*(int *)(in_ECX + 0xc64) == 0x12) {
        local_4c = 0x3fc00000;
      }
      else if (*(int *)(in_ECX + 0xc64) == 0x13) {
        local_4c = 0x3f000000;
      }
      local_3c = 2.8026e-45;
      FUN_00956780();
      FUN_0092dc30(local_3c,0x3f800000,2,0,local_4c,0);
      *(undefined4 *)(in_ECX + 0xb64) = 7;
      *(undefined4 *)(in_ECX + 0x410) = 0;
      cVar4 = FUN_0040a5d0("JumpDown",1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      *(undefined4 *)(in_ECX + 0xb64) = 7;
    }
    goto LAB_0053479c;
  }
  if (iVar15 == 7) {
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar4 = FUN_0040add0(&DAT_00b1d574);
      if ((cVar4 != '\0') &&
         (FUN_006d6ba0(0x30,0x3f800000,2,0,0x3f800000), *(int *)(in_ECX + 0x28) == 0x11f)) {
        uVar5 = FUN_006eef60();
        do {
          uVar9 = FUN_006eef60();
          uVar9 = FUN_006fe410(1000,0x48,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar9,0);
          iVar15 = __RTDynamicCast(uVar9,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                   &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
          piVar1 = (int *)(iVar15 + 0x3bc);
          if (*(int *)(iVar15 + 0x3bc) != 0) {
            local_48 = piVar1;
            FUN_004cf210(&local_48);
          }
          *piVar1 = in_ECX;
          FUN_004cdcf0(piVar1);
          *(float *)(iVar15 + 0x474) = local_3c;
          local_3c = local_3c + 360.0 / ((float)((uVar5 & 1) + 3) + 0.0);
        } while (local_3c < 360.0);
      }
      if (*(int *)(in_ECX + 0x7c) != 0) {
        cVar4 = FUN_0040ae70(&DAT_00b1d574);
        if (cVar4 != '\0') {
          *(undefined4 *)(in_ECX + 0x188) = 4;
        }
        if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0053479c;
      }
    }
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 != (byte *)0x0) {
      pbVar10 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar10 = *(byte **)pbVar3;
      }
      pcVar13 = "Stunned";
      do {
        bVar2 = *pbVar10;
        bVar16 = bVar2 < (byte)*pcVar13;
        if (bVar2 != *pcVar13) {
LAB_005344c0:
          uVar5 = -(uint)bVar16 | 1;
          goto LAB_005344c5;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar10[1];
        bVar16 = bVar2 < (byte)pcVar13[1];
        if (bVar2 != pcVar13[1]) goto LAB_005344c0;
        pbVar10 = pbVar10 + 2;
        pcVar13 = pcVar13 + 2;
      } while (bVar2 != 0);
      uVar5 = 0;
LAB_005344c5:
      if ((uVar5 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_0053479c;
    }
    pcVar13 = "Stunned";
  }
  else {
    if (iVar15 != 3) {
      if (iVar15 == 6) {
        if ((*(int *)(in_ECX + 0x7c) != 0) && (cVar4 = FUN_0040ae70(&DAT_00b1d560), cVar4 != '\0'))
        {
          *(undefined4 *)(in_ECX + 0x188) = 0;
          *(float *)(in_ECX + 0x15c) = *(float *)(in_ECX + 0x15c) * 0.7;
        }
        if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0053479c;
      }
      else {
        if (iVar15 != 0x10) goto LAB_0053479c;
        *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 1;
        *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
        *(undefined1 *)(in_ECX + 0x3b0) = 1;
        *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(in_ECX + 900);
        pbVar3 = *(byte **)(in_ECX + 0x7c);
        if (pbVar3 == (byte *)0x0) {
LAB_00534676:
          cVar4 = FUN_0040a5d0(&DAT_00b60954,1);
          if (cVar4 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x8c) = 1;
          }
        }
        else {
          pbVar10 = pbVar3;
          if (0xf < *(uint *)(pbVar3 + 0x14)) {
            pbVar10 = *(byte **)pbVar3;
          }
          pbVar14 = &DAT_00b60954;
          do {
            bVar2 = *pbVar10;
            bVar16 = bVar2 < *pbVar14;
            if (bVar2 != *pbVar14) {
LAB_00534660:
              uVar5 = -(uint)bVar16 | 1;
              goto LAB_00534665;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar10[1];
            bVar16 = bVar2 < pbVar14[1];
            if (bVar2 != pbVar14[1]) goto LAB_00534660;
            pbVar10 = pbVar10 + 2;
            pbVar14 = pbVar14 + 2;
          } while (bVar2 != 0);
          uVar5 = 0;
LAB_00534665:
          if ((uVar5 != 0) || ((pbVar3[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
          goto LAB_00534676;
        }
        if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0053479c;
        *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffe;
        *(undefined1 *)(in_ECX + 0x3b0) = 0;
        *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
        if ((*(int *)(in_ECX + 0xbc0) == 1) && (*(int *)(in_ECX + 0xbc4) == 0)) {
          uVar5 = 0;
          if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
            do {
              iVar15 = FUN_00417870(uVar5);
              if (0 < *(int *)(iVar15 + 0x189c)) {
                *(undefined1 *)(iVar15 + 0x410) = 1;
                *(undefined4 *)(iVar15 + 0x188) = 4;
                *(undefined4 *)(iVar15 + 0x189c) = 0;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) -
                                    *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
          }
          puVar6 = (undefined4 *)(DAT_00c71678 + 0x182d0);
          *(undefined4 *)(DAT_00c71678 + 0x18318) = 0xffffffff;
          FUN_006fd7c0(*puVar6,0xffffffff,1,0,0xffffffff);
        }
        *(undefined4 *)(in_ECX + 0x188) = 0;
        *(float *)(in_ECX + 0x15c) = *(float *)(in_ECX + 0x15c) * 0.7;
      }
      *(undefined4 *)(in_ECX + 0xb64) = 4;
      *(undefined4 *)(in_ECX + 0x410) = 0;
      FUN_0040a6e0("JumpDown",0);
      goto LAB_0053479c;
    }
    if (*(int *)(in_ECX + 0x410) < 0x33) goto LAB_0053479c;
    *(undefined4 *)(in_ECX + 0xb64) = 6;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 != (byte *)0x0) {
      pbVar10 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar10 = *(byte **)pbVar3;
      }
      pbVar14 = &DAT_00b1e0e4;
      do {
        bVar2 = *pbVar10;
        bVar16 = bVar2 < *pbVar14;
        if (bVar2 != *pbVar14) {
LAB_00534550:
          uVar5 = -(uint)bVar16 | 1;
          goto LAB_00534555;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar10[1];
        bVar16 = bVar2 < pbVar14[1];
        if (bVar2 != pbVar14[1]) goto LAB_00534550;
        pbVar10 = pbVar10 + 2;
        pbVar14 = pbVar14 + 2;
      } while (bVar2 != 0);
      uVar5 = 0;
LAB_00534555:
      if ((uVar5 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_0053479c;
    }
    pcVar13 = "JumpUp";
  }
  cVar4 = FUN_0040a5d0(pcVar13,1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
LAB_0053479c:
  if ((*(char *)(in_ECX + 0x173) != '\0') && (*(int *)(in_ECX + 0x28) == 0x11f)) {
    uVar5 = FUN_006eef60();
    iVar15 = (uVar5 & 1) + 2;
    do {
      iVar11 = FUN_006eef60();
      FUN_00813520(local_38,in_ECX + 0x33c,
                   (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                   2.3283064e-10 * 80.0,0,0,0);
      FUN_006c2750(in_ECX + 0x33c);
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  return;
}

