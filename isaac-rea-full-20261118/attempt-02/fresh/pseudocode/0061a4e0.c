/* Static decompiler output; not original source. Address 0x0061a4e0 */

void FUN_0061a4e0(void)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  byte *pbVar11;
  int in_ECX;
  char *pcVar12;
  byte *pbVar13;
  uint *puVar14;
  int iVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  int *piVar19;
  undefined1 local_a8 [8];
  undefined1 local_a0 [8];
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  char local_80 [4];
  int local_7c;
  uint local_74;
  char local_70 [4];
  int local_6c;
  int *local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [4];
  float local_2c;
  float local_28;
  int *local_20;
  float local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6b95;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar15 = *(int *)(in_ECX + 0x3c4);
  piVar9 = (int *)(in_ECX + 0x3c4);
  if ((iVar15 == 0) || (*(char *)(iVar15 + 0x173) != '\0')) {
    local_18 = *(int **)(*(int *)(in_ECX + 0x410) + 0x33c);
    local_14 = *(int **)(*(int *)(in_ECX + 0x410) + 0x340);
    local_1c = 80.0;
    FUN_0041af60(local_80,3,0xffffffff,0xffffffff,1,0);
    local_8 = 0;
    uVar7 = 0;
    if (local_74 != 0) {
      do {
        iVar15 = *(int *)(local_7c + uVar7 * 4);
        if (*(char *)(iVar15 + 0x172) != '\0') {
          iVar5 = *(int *)(iVar15 + 0x2c);
          if ((((iVar5 == 0x18) || (iVar5 == 0x40)) || (iVar5 == 0x5a)) ||
             ((iVar5 == 0x66 || (iVar5 == 0x58)))) {
            if (iVar15 == in_ECX) break;
            local_18 = *(int **)(iVar15 + 0x33c);
            local_14 = *(int **)(iVar15 + 0x340);
            local_1c = 50.0;
          }
          else if (iVar15 == in_ECX) break;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < local_74);
    }
    local_14 = (int *)((float)local_14 - *(float *)(in_ECX + 0x340));
    local_18 = (int *)((float)local_18 - *(float *)(in_ECX + 0x33c));
    local_28 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340) - *(float *)(in_ECX + 0x340);
    local_2c = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c) - *(float *)(in_ECX + 0x33c);
    piVar9 = (int *)((float)local_14 * (float)local_14 + (float)local_18 * (float)local_18);
    FUN_00435a50();
    fVar18 = local_28 * local_28 + local_2c * local_2c;
    local_20 = piVar9;
    FUN_00435a50();
    if (80.0 <= fVar18) {
      if (local_1c < (float)local_20) {
        *(float *)(in_ECX + 0x360) =
             ((float)local_18 / (float)local_20) * 0.8 + *(float *)(in_ECX + 0x360);
        *(float *)(in_ECX + 0x364) =
             ((float)local_14 / (float)local_20) * 0.8 + *(float *)(in_ECX + 0x364);
      }
    }
    else if ((((5 < *(int *)(in_ECX + 0xd7c)) || (2 < *(int *)(in_ECX + 0xd80))) ||
             (*(int *)(in_ECX + 0xd88) < *(int *)(in_ECX + 0xd84))) &&
            ((*(int *)(in_ECX + 0x7c) != 0 && (*(char *)(in_ECX + 0x8c) != '\0')))) {
      pbVar6 = *(byte **)(in_ECX + 0x7c);
      if (0xf < *(uint *)(pbVar6 + 0x14)) {
        pbVar6 = *(byte **)pbVar6;
      }
      pcVar12 = "FloatDown";
      do {
        bVar1 = *pbVar6;
        bVar16 = bVar1 < (byte)*pcVar12;
        if (bVar1 != *pcVar12) {
LAB_0061a861:
          uVar7 = -(uint)bVar16 | 1;
          goto LAB_0061a866;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar16 = bVar1 < (byte)pcVar12[1];
        if (bVar1 != pcVar12[1]) goto LAB_0061a861;
        pbVar6 = pbVar6 + 2;
        pcVar12 = pcVar12 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_0061a866:
      if ((uVar7 == 0) && (cVar4 = FUN_0040a5d0("PreSpawn",1), cVar4 != '\0')) {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    local_8 = 0xffffffff;
    if (local_80[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar14 = &DAT_00c7f618;
      }
      else {
        puVar14 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_7c != 0) {
        uVar10 = *(uint *)(local_7c + -4);
        uVar7 = *puVar14;
        *puVar14 = *puVar14 - uVar10;
        puVar14[1] = puVar14[1] - (uint)(uVar7 < uVar10);
        free((uint *)(local_7c + -4));
      }
      local_8 = 0xffffffff;
    }
LAB_0061a925:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    cVar4 = FUN_006ac710(5,0);
    if (cVar4 != '\0') goto LAB_0061a950;
  }
  else {
    local_18 = (int *)(*(float *)(iVar15 + 0x340) - *(float *)(in_ECX + 0x340));
    local_14 = (int *)(*(float *)(iVar15 + 0x33c) - *(float *)(in_ECX + 0x33c));
    fVar18 = (float)local_18 * (float)local_18 + (float)local_14 * (float)local_14;
    if (100.0 <= fVar18) {
      FUN_00435a50(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      piVar9 = local_14;
      piVar19 = local_18;
      if (0.0 < fVar18) {
        piVar19 = (int *)((float)local_18 * (1.0 / fVar18));
        piVar9 = (int *)((float)local_14 * (1.0 / fVar18));
      }
      *(float *)(in_ECX + 0x360) = (float)piVar9 * 1.1 + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) = (float)piVar19 * 1.1 + *(float *)(in_ECX + 0x364);
      goto LAB_0061a925;
    }
    FUN_006b2ee0();
    iVar15 = *piVar9;
    if (*(char *)(iVar15 + 0x173) == '\0') {
      if ((((iVar15 != 0) && (*(int *)(iVar15 + 0x28) == 5)) && (*(int *)(iVar15 + 0x2c) == 0x14))
         && (*(int *)(iVar15 + 0x30) == 6)) {
        uVar8 = FUN_006b62b0();
        FUN_00431570(uVar8);
        if (*piVar9 != 0) {
          local_18 = piVar9;
          FUN_004cf210(&local_18);
        }
        *piVar9 = 0;
      }
      goto LAB_0061a925;
    }
    if (iVar15 != 0) {
      local_14 = piVar9;
      FUN_004cf210(&local_14);
    }
    *piVar9 = 0;
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
LAB_0061a950:
    if (*(int *)(in_ECX + 0x3c4) == 0) {
      local_1c = 40000.0;
      FUN_0041a790(local_70,in_ECX + 0x33c,0x10);
      local_8 = 2;
      local_14 = (int *)0x0;
      if (local_64 != (int *)0x0) {
        do {
          iVar15 = *(int *)(local_6c + (int)local_14 * 4);
          if (*(int *)(iVar15 + 0x28) == 5) {
            iVar5 = __RTDynamicCast(iVar15,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor,0);
            iVar15 = *(int *)(in_ECX + 0x2c);
            if (((((iVar15 == 0x18) || (iVar15 == 0x66)) && (*(int *)(iVar5 + 0x2c) == 0x14)) ||
                (((((iVar15 == 0x40 || (iVar15 == 0x66)) && (*(int *)(iVar5 + 0x2c) == 10)) &&
                  ((((iVar2 = *(int *)(iVar5 + 0x30), iVar2 == 1 || (iVar2 == 2)) || (iVar2 == 5))
                   || (iVar2 == 9)))) ||
                 (((iVar15 == 0x5a || (iVar15 == 0x66)) &&
                  ((*(int *)(iVar5 + 0x2c) == 0x1e && (*(int *)(iVar5 + 0x30) != 2)))))))) &&
               (((*(char *)(iVar5 + 0x173) == '\0' && (*(int *)(iVar5 + 0x534) == 0)) &&
                (((cVar4 = FUN_00431640(iVar5), cVar4 == '\0' ||
                  ((*(int *)(iVar5 + 0x2c) == 0x14 && (*(int *)(iVar5 + 0x30) == 2)))) &&
                 (fVar18 = *(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c),
                 fVar17 = *(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340),
                 local_2c = fVar17 * fVar17 + fVar18 * fVar18, local_2c < local_1c)))))) {
              piVar9 = (int *)(in_ECX + 0x3c4);
              if (*(int *)(in_ECX + 0x3c4) != 0) {
                local_20 = piVar9;
                FUN_004cf210(&local_20);
              }
              *piVar9 = iVar5;
              FUN_004cdcf0(piVar9);
              local_1c = local_2c;
            }
          }
          local_14 = (int *)((int)local_14 + 1);
        } while (local_14 < local_64);
      }
      local_8 = 0xffffffff;
      if (local_70[0] == '\0') {
        if (DAT_00c7de78 == 0) {
          puVar14 = &DAT_00c7f618;
        }
        else {
          puVar14 = (uint *)(DAT_00c7de78 + 0x30);
        }
        if (local_6c != 0) {
          uVar10 = *(uint *)(local_6c + -4);
          uVar7 = *puVar14;
          *puVar14 = *puVar14 - uVar10;
          puVar14[1] = puVar14[1] - (uint)(uVar7 < uVar10);
          free((void *)(local_6c + -4));
        }
        local_8 = 0xffffffff;
      }
    }
  }
  if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) != '\0')) {
LAB_0061b7e0:
    pbVar6 = *(byte **)(in_ECX + 0x7c);
    if ((pbVar6 != (byte *)0x0) && (*(char *)(in_ECX + 0x8c) == '\0')) {
      pbVar11 = pbVar6;
      if (0xf < *(uint *)(pbVar6 + 0x14)) {
        pbVar11 = *(byte **)pbVar6;
      }
      pbVar13 = &DAT_00b1de50;
      do {
        bVar1 = *pbVar11;
        bVar16 = bVar1 < *pbVar13;
        if (bVar1 != *pbVar13) {
LAB_0061b827:
          uVar7 = -(uint)bVar16 | 1;
          goto LAB_0061b82c;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar11[1];
        bVar16 = bVar1 < pbVar13[1];
        if (bVar1 != pbVar13[1]) goto LAB_0061b827;
        pbVar11 = pbVar11 + 2;
        pbVar13 = pbVar13 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_0061b82c:
      if (uVar7 == 0) {
        pbVar11 = pbVar6;
        if (0xf < *(uint *)(pbVar6 + 0x14)) {
          pbVar11 = *(byte **)pbVar6;
        }
        pcVar12 = "FloatDown";
        do {
          bVar1 = *pbVar11;
          bVar16 = bVar1 < (byte)*pcVar12;
          if (bVar1 != *pcVar12) {
LAB_0061b860:
            uVar7 = -(uint)bVar16 | 1;
            goto LAB_0061b865;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar11[1];
          bVar16 = bVar1 < (byte)pcVar12[1];
          if (bVar1 != pcVar12[1]) goto LAB_0061b860;
          pbVar11 = pbVar11 + 2;
          pcVar12 = pcVar12 + 2;
        } while (bVar1 != 0);
        uVar7 = 0;
LAB_0061b865:
        if (((uVar7 != 0) || (pbVar6[0x34] != 0)) &&
           (cVar4 = FUN_0040a5d0("FloatDown",1), cVar4 != '\0')) {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
    }
    ExceptionList = local_10;
    return;
  }
  pbVar6 = *(byte **)(in_ECX + 0x7c);
  if (0xf < *(uint *)(pbVar6 + 0x14)) {
    pbVar6 = *(byte **)pbVar6;
  }
  pcVar12 = "PreSpawn";
  do {
    bVar1 = *pbVar6;
    bVar16 = bVar1 < (byte)*pcVar12;
    if (bVar1 != *pcVar12) {
LAB_0061ab77:
      uVar7 = -(uint)bVar16 | 1;
      goto LAB_0061ab7c;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar16 = bVar1 < (byte)pcVar12[1];
    if (bVar1 != pcVar12[1]) goto LAB_0061ab77;
    pbVar6 = pbVar6 + 2;
    pcVar12 = pcVar12 + 2;
  } while (bVar1 != 0);
  uVar7 = 0;
LAB_0061ab7c:
  if (uVar7 != 0) goto LAB_0061b7e0;
  cVar4 = FUN_0040a5d0(&DAT_00b1de50,1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
  local_28 = 0.0;
  iVar15 = *(int *)(in_ECX + 0x2c);
  if (iVar15 == 0x66) {
    if (*(int *)(in_ECX + 0xd7c) < 6) {
      if (*(int *)(in_ECX + 0xd80) < 3) {
LAB_0061b57f:
        cVar4 = FUN_007706e0(0xf7,0);
        uVar7 = *(uint *)(in_ECX + 0x3dc);
        if (cVar4 == '\0') {
          if (uVar7 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar7 = *(uint *)(in_ECX + 0x3dc);
            if (uVar7 == 0) {
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
          }
          uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar7;
          uVar7 = uVar7 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar7;
          uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar7;
          *(uint *)(in_ECX + 0x3dc) = uVar7;
          iVar5 = *(int *)(in_ECX + 0xd84) + -4;
          iVar15 = 0;
          if (0 < iVar5) {
            iVar15 = iVar5;
          }
          uVar7 = uVar7 & 3;
        }
        else {
          if (uVar7 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar7 = *(uint *)(in_ECX + 0x3dc);
            if (uVar7 == 0) {
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
          }
          uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar7;
          uVar7 = uVar7 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar7;
          uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar7;
          *(uint *)(in_ECX + 0x3dc) = uVar7;
          iVar5 = *(int *)(in_ECX + 0xd84) + -3;
          iVar15 = 0;
          if (0 < iVar5) {
            iVar15 = iVar5;
          }
          uVar7 = uVar7 % 3;
        }
        *(uint *)(in_ECX + 0xd88) = uVar7 + 2;
        *(int *)(in_ECX + 0xd84) = iVar15;
        iVar15 = (*(int *)(in_ECX + 0x2c) == 0x66) + 1;
        while( true ) {
          local_60 = *(float *)(in_ECX + 0x33c) * 0.5 +
                     *(float *)(*(int *)(in_ECX + 0x410) + 0x33c) * 0.5;
          local_5c = *(float *)(*(int *)(in_ECX + 0x410) + 0x340) * 0.5 +
                     *(float *)(in_ECX + 0x340) * 0.5;
          FUN_00813520(local_a8,&local_60,0,0,0,0);
          uVar7 = *(uint *)(in_ECX + 0x3dc);
          if (uVar7 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar7 = *(uint *)(in_ECX + 0x3dc);
            if (uVar7 == 0) {
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
          }
          uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar7;
          uVar7 = uVar7 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar7;
          uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar7;
          *(uint *)(in_ECX + 0x3dc) = uVar7;
          uVar10 = uVar7;
          if (uVar7 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar10 = *(uint *)(in_ECX + 0x3dc);
          }
          if (uVar10 == 0) break;
          uVar10 = uVar10 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar10;
          uVar10 = uVar10 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar10;
          uVar10 = uVar10 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar10;
          *(uint *)(in_ECX + 0x3dc) = uVar10;
          FUN_00428b20(5,*(undefined4 *)(&DAT_00b62fd0 + (uVar10 % 3) * 4),local_a8,&DAT_00c7b640,0,
                       0,uVar7);
          iVar15 = iVar15 + -1;
          if (iVar15 == 0) {
            ExceptionList = local_10;
            return;
          }
        }
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
LAB_0061b0d0:
      *(int *)(in_ECX + 0xd80) = *(int *)(in_ECX + 0xd80) + -3;
      puVar14 = (uint *)(in_ECX + 0x3dc);
      uVar7 = *puVar14;
      if (uVar7 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar7 = *puVar14;
        if (uVar7 == 0) {
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar7;
      uVar7 = uVar7 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar7;
      uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar7;
      *puVar14 = uVar7;
      if ((uVar7 % 10 == 0) && (cVar4 = FUN_007706e0(0xf7,0), cVar4 == '\0')) {
        *(int *)(in_ECX + 0xd80) = *(int *)(in_ECX + 0xd80) + -1;
      }
      local_28 = 1.19531e-42;
      FUN_00956780();
      FUN_0092dc30(local_28,0x3f800000,2,0,0x3f800000,0);
      uVar7 = *puVar14;
      if (uVar7 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar7 = *puVar14;
        if (uVar7 == 0) {
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar7;
      uVar7 = uVar7 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar7;
      local_20 = (int *)(uVar7 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f));
      uVar7 = (uint)local_20 ^ uVar7;
      *puVar14 = uVar7;
      uVar7 = uVar7 % 5;
      if (uVar7 != 0) {
        if (uVar7 == 1) {
          local_48 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c) * 0.5 +
                     *(float *)(in_ECX + 0x33c) * 0.5;
          local_44 = *(float *)(in_ECX + 0x340) * 0.5 +
                     *(float *)(*(int *)(in_ECX + 0x410) + 0x340) * 0.5;
          FUN_00813520(local_90,&local_48,0,0,0,0);
          uVar8 = FUN_007e90f0();
          FUN_00428b20(5,0x46,local_90,&DAT_00c7b640,in_ECX,0,uVar8);
          ExceptionList = local_10;
          return;
        }
        if (uVar7 == 2) {
          local_50 = *(float *)(in_ECX + 0x33c) * 0.5 +
                     *(float *)(*(int *)(in_ECX + 0x410) + 0x33c) * 0.5;
          local_4c = *(float *)(in_ECX + 0x340) * 0.5 +
                     *(float *)(*(int *)(in_ECX + 0x410) + 0x340) * 0.5;
          FUN_00813520(local_98,&local_50,0,0,0,0);
          uVar8 = FUN_007e90f0();
          FUN_00428b20(5,300,local_98,&DAT_00c7b640,in_ECX,0,uVar8);
          ExceptionList = local_10;
          return;
        }
        piVar9 = (int *)((*(int *)(in_ECX + 0x2c) == 0x66) + 1);
        local_20 = piVar9;
        do {
          local_58 = *(float *)(in_ECX + 0x33c) * 0.5 +
                     *(float *)(*(int *)(in_ECX + 0x410) + 0x33c) * 0.5;
          local_54 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340) * 0.5 +
                     *(float *)(in_ECX + 0x340) * 0.5;
          FUN_00813520(local_a0,&local_58,0,0,0,0);
          uVar7 = *puVar14;
          if (uVar7 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar7 = *puVar14;
            if (uVar7 == 0) {
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
          }
          uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar7;
          uVar7 = uVar7 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar7;
          uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar7;
          *puVar14 = uVar7;
          FUN_00428b20(5,10,local_a0,&DAT_00c7b640,in_ECX,6,uVar7);
          piVar9 = (int *)((int)piVar9 + -1);
        } while (piVar9 != (int *)0x0);
        ExceptionList = local_10;
        return;
      }
      local_40 = *(float *)(in_ECX + 0x33c) * 0.5 +
                 *(float *)(*(int *)(in_ECX + 0x410) + 0x33c) * 0.5;
      local_3c = *(float *)(in_ECX + 0x340) * 0.5 +
                 *(float *)(*(int *)(in_ECX + 0x410) + 0x340) * 0.5;
      FUN_00813520(local_30,&local_40,0,0,0,0);
      uVar7 = *puVar14;
      if (uVar7 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar7 = *puVar14;
        if (uVar7 == 0) {
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar7;
      uVar7 = uVar7 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar7;
      uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar7;
      *puVar14 = uVar7;
      if ((uVar7 & 1) == 0) {
        piVar9 = (int *)(*(int *)(in_ECX + 0x410) + 0x1370);
        *piVar9 = *piVar9 + 1;
        uVar8 = FUN_00638e30(&DAT_00c7b640);
        FUN_0064bb70(uVar8);
        ExceptionList = local_10;
        return;
      }
      FUN_006c2750((float *)(in_ECX + 0x33c));
      ExceptionList = local_10;
      return;
    }
  }
  else if (iVar15 != 0x18) {
    if (iVar15 != 0x40) {
      if (iVar15 != 0x5a) {
        ExceptionList = local_10;
        return;
      }
      goto LAB_0061b57f;
    }
    goto LAB_0061b0d0;
  }
  cVar4 = FUN_007706e0(0xf7,0);
  if (cVar4 == '\0') {
    uVar7 = *(uint *)(in_ECX + 0x3dc);
    if (uVar7 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar7 = *(uint *)(in_ECX + 0x3dc);
      if (uVar7 == 0) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar7;
    uVar7 = uVar7 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar7;
    uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar7;
    *(uint *)(in_ECX + 0x3dc) = uVar7;
    local_18 = (int *)((uVar7 & 1) + 3);
  }
  else {
    local_18 = (int *)0x3;
  }
  if ((*(int *)(in_ECX + 0xd7c) < 10) || (*(int *)(in_ECX + 0x30) != 0)) {
LAB_0061acb1:
    uVar7 = *(uint *)(in_ECX + 0x3dc);
    puVar14 = (uint *)(in_ECX + 0x3dc);
    if (uVar7 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar7 = *puVar14;
      if (uVar7 == 0) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar7;
    uVar7 = uVar7 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar7;
    uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar7;
    *puVar14 = uVar7;
    if (uVar7 != (uVar7 / 100) * 100) {
      if (uVar7 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar7 = *puVar14;
        if (uVar7 == 0) {
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar7;
      uVar7 = uVar7 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar7;
      piVar9 = (int *)(uVar7 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar7);
      *puVar14 = (uint)piVar9;
      local_14 = piVar9;
      if (((uint)piVar9 & 1) == 0) {
        if (piVar9 == (int *)0x0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          piVar9 = (int *)*puVar14;
          if (piVar9 == (int *)0x0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        uVar7 = (uint)piVar9 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ (uint)piVar9;
        uVar7 = uVar7 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar7;
        uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar7;
        *puVar14 = uVar7;
        local_14 = (int *)(uVar7 % 3);
        piVar9 = local_14;
        if (((local_14 == (int *)0x0) &&
            (cVar4 = FUN_00771550(0x16,0), piVar9 = local_14, cVar4 != '\0')) &&
           (uVar7 = FUN_006eef60(), piVar9 = local_14, uVar7 % 5 != 0)) {
          iVar15 = FUN_007e9020(2);
          piVar9 = (int *)(iVar15 + 1);
        }
        if (piVar9 == (int *)0x0) {
          fVar18 = 1.4013e-44;
        }
        else if (piVar9 == (int *)0x1) {
          fVar18 = 4.2039e-44;
        }
        else if (piVar9 == (int *)0x2) {
          fVar18 = 5.60519e-44;
        }
        else {
          fVar18 = 0.0;
        }
      }
      else {
        if (piVar9 == (int *)0x0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          piVar9 = (int *)*puVar14;
          if (piVar9 == (int *)0x0) {
            pcVar3 = (code *)swi(3);
            local_14 = piVar9;
            (*pcVar3)();
            return;
          }
        }
        uVar7 = (uint)piVar9 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ (uint)piVar9;
        uVar7 = uVar7 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar7;
        uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar7;
        *puVar14 = uVar7;
        local_14 = piVar9;
        if (uVar7 == (uVar7 / 3) * 3) {
          fVar18 = 4.90454e-43;
        }
        else {
          if (uVar7 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar7 = *puVar14;
            if (uVar7 == 0) {
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
          }
          uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar7;
          uVar7 = uVar7 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar7;
          uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar7;
          *puVar14 = uVar7;
          switch(uVar7 & 3) {
          case 0:
            fVar18 = 9.80909e-44;
            break;
          case 1:
            fVar18 = 4.2039e-43;
            break;
          default:
            fVar18 = 1.26117e-43;
          }
        }
      }
      goto LAB_0061af9a;
    }
  }
  else {
    uVar7 = *(uint *)(in_ECX + 0x3dc);
    if (uVar7 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar7 = *(uint *)(in_ECX + 0x3dc);
      if (uVar7 == 0) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar7;
    uVar7 = uVar7 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar7;
    uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar7;
    *(uint *)(in_ECX + 0x3dc) = uVar7;
    if (uVar7 != (uVar7 / 3) * 3) goto LAB_0061acb1;
  }
  local_20 = (int *)(DAT_00c71678 + 0x1a740);
  local_2c = 1.4013e-43;
  if (uVar7 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar7 = *(uint *)(in_ECX + 0x3dc);
  }
  if (uVar7 == 0) {
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar7;
  uVar7 = uVar7 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar7;
  uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar7;
  *(uint *)(in_ECX + 0x3dc) = uVar7;
  local_28 = (float)FUN_00733610(10,uVar7,0,0,0);
  local_18 = (int *)0xa;
  *(undefined4 *)(in_ECX + 0x30) = 1;
  local_1c = 3.75548e-43;
  FUN_00956780();
  FUN_0092dc30(local_1c,0x3f800000,2,0,0x3f800000,0);
  fVar18 = local_2c;
LAB_0061af9a:
  puVar14 = (uint *)(in_ECX + 0x3dc);
  iVar5 = *(int *)(in_ECX + 0xd7c) - (int)local_18;
  iVar15 = 0;
  if (0 < iVar5) {
    iVar15 = iVar5;
  }
  *(int *)(in_ECX + 0xd7c) = iVar15;
  local_1c = (float)((*(int *)(in_ECX + 0x2c) == 0x66) + 1);
  do {
    local_38 = *(float *)(in_ECX + 0x33c) * 0.5 + *(float *)(*(int *)(in_ECX + 0x410) + 0x33c) * 0.5
    ;
    local_34 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340) * 0.5 + *(float *)(in_ECX + 0x340) * 0.5
    ;
    FUN_00813520(local_88,&local_38,0,0,0,0);
    uVar7 = *puVar14;
    if (uVar7 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar7 = *puVar14;
      if (uVar7 == 0) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar7;
    uVar7 = uVar7 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar7;
    uVar7 = uVar7 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar7;
    *puVar14 = uVar7;
    FUN_00428b20(5,fVar18,local_88,&DAT_00c7b640,in_ECX,local_28,uVar7);
    local_1c = (float)((int)local_1c + -1);
  } while (local_1c != 0.0);
  ExceptionList = local_10;
  return;
}

