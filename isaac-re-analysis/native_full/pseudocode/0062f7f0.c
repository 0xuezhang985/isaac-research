/* Static decompiler output; not original source. Address 0x0062f7f0 */

void FUN_0062f7f0(void)

{
  int *piVar1;
  byte bVar2;
  byte *pbVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  float *pfVar12;
  byte *pbVar13;
  int iVar14;
  int in_ECX;
  uint *puVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  int *piVar19;
  char *pcVar20;
  char local_58 [4];
  int local_54;
  uint local_4c;
  char local_48 [4];
  int local_44;
  uint local_3c;
  undefined1 local_38 [8];
  float local_30;
  float local_2c;
  float local_28;
  int *local_24;
  float local_20;
  int *local_1c;
  float local_18;
  char local_12;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6de5;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar14 = *(int *)(in_ECX + 0x410);
  bVar16 = false;
  local_11 = '\0';
  fVar17 = *(float *)(iVar14 + 0x33c) - *(float *)(in_ECX + 0x33c);
  fVar18 = *(float *)(iVar14 + 0x340) - *(float *)(in_ECX + 0x340);
  if (((fVar18 * fVar18 + fVar17 * fVar17 < 6400.0) && (0 < *(int *)(in_ECX + 0xda8))) &&
     ((*(int *)(in_ECX + 0xd88) == 1 || (*(int *)(in_ECX + 0xd88) == 3)))) {
    bVar16 = true;
    local_11 = '\x01';
  }
  if (*(int *)(in_ECX + 0xd88) == 3) {
    local_30 = *(float *)(iVar14 + 0x33c);
    iVar7 = *(int *)(in_ECX + 0x3c4);
    local_2c = *(float *)(iVar14 + 0x340);
    if (iVar7 == 0) {
      FUN_00615030(0x43960000,0xd,0,&DAT_00c7b640,0x41700000);
      iVar7 = *(int *)(in_ECX + 0x3c4);
      if (iVar7 != 0) goto LAB_0062f8e5;
      fVar17 = 6400.0;
    }
    else {
LAB_0062f8e5:
      local_30 = *(float *)(iVar7 + 0x33c);
      local_2c = *(float *)(iVar7 + 0x340);
      fVar17 = 400.0;
      if (*(int *)(iVar7 + 0x28) == 5) {
        fVar17 = 16.0;
      }
    }
    local_20 = local_30 - *(float *)(in_ECX + 0x33c);
    local_1c = (int *)(local_2c - *(float *)(in_ECX + 0x340));
    local_24 = (int *)(local_20 * local_20 + (float)local_1c * (float)local_1c);
    if (fVar17 < (float)local_24) {
      FUN_007e33c0(&local_30,0x3f400000,0,1);
      iVar7 = *(int *)(in_ECX + 0x3c4);
    }
    if ((((iVar7 != 0) && (cVar5 = FUN_006ac710(0x3c,*(undefined4 *)(in_ECX + 0x20)), cVar5 != '\0')
         ) && (uVar8 = FUN_006eef60(), (uVar8 & 3) == 0)) && ((float)local_24 < 2500.0)) {
      uVar9 = FUN_006eef60();
      uVar10 = FUN_00a10100(local_38,0x40a00000);
      FUN_00428b20(4,0,in_ECX + 0x33c,uVar10,in_ECX,0,uVar9);
    }
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.85;
    if (!bVar16) {
      fVar17 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
               *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
      FUN_00435a50(uVar6);
      if (2.0 <= fVar17) {
        FUN_0040a380("Level4Walking",0);
        *(bool *)(in_ECX + 0x148) =
             *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
      }
      else {
        FUN_0040a380("Level4Idle",0);
      }
    }
  }
  iVar14 = *(int *)(in_ECX + 0xd7c);
  if (iVar14 < 0x18) {
    if (iVar14 < 0xc) {
      if (5 < iVar14) {
        if (*(int *)(in_ECX + 0xd88) == 0) {
          local_1c = (int *)0x34b;
          FUN_00956780();
          FUN_0092dc30(local_1c,0x3f800000,2,0,0x3f800000,0);
        }
        *(undefined4 *)(in_ECX + 0xd88) = 1;
      }
    }
    else {
      if (*(int *)(in_ECX + 0xd88) == 1) {
        local_1c = (int *)0x34c;
        FUN_00956780();
        FUN_0092dc30(local_1c,0x3f800000,2,0,0x3f800000,0);
      }
      *(undefined4 *)(in_ECX + 0xd88) = 2;
    }
  }
  else {
    if (*(int *)(in_ECX + 0xd88) == 2) {
      puVar11 = (undefined4 *)FUN_00813520(&local_28,in_ECX + 0x33c,0,0,0,0);
      local_1c = (int *)0x34d;
      *(undefined4 *)(in_ECX + 0x33c) = *puVar11;
      *(undefined4 *)(in_ECX + 0x340) = puVar11[1];
      *(undefined4 *)(in_ECX + 0x184) = 5;
      *(undefined4 *)(in_ECX + 0x188) = 4;
      FUN_00956780();
      FUN_0092dc30(local_1c,0x3f800000,2,0,0x3f800000,0);
    }
    *(undefined4 *)(in_ECX + 0x388) = 0x40200000;
    *(undefined4 *)(in_ECX + 0xd88) = 3;
  }
  iVar14 = *(int *)(in_ECX + 0x3c4);
  piVar1 = (int *)(in_ECX + 0x3c4);
  local_12 = '\0';
  if (((iVar14 == 0) || (*(char *)(iVar14 + 0x173) != '\0')) || (*(int *)(iVar14 + 0x28) != 5)) {
    if (*(int *)(in_ECX + 0xd88) != 3) {
      local_18 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
      local_1c = *(int **)(*(int *)(in_ECX + 0x410) + 0x340);
      local_24 = (int *)0x42a00000;
      FUN_0041af60(local_58,3,0xffffffff,0xffffffff,1,0);
      local_8 = 0;
      uVar6 = 0;
      if (local_4c != 0) {
        do {
          iVar14 = *(int *)(local_54 + uVar6 * 4);
          iVar7 = *(int *)(iVar14 + 0x2c);
          if (((iVar7 == 0x18) || (iVar7 == 0x40)) ||
             ((iVar7 == 0x5a || ((iVar7 == 0x58 || (iVar7 == 0x66)))))) {
            if (iVar14 == in_ECX) break;
            local_18 = *(float *)(iVar14 + 0x33c);
            local_1c = *(int **)(iVar14 + 0x340);
            local_24 = (int *)0x42480000;
          }
          else if (iVar14 == in_ECX) break;
          uVar6 = uVar6 + 1;
        } while (uVar6 < local_4c);
      }
      local_1c = (int *)((float)local_1c - *(float *)(in_ECX + 0x340));
      local_18 = local_18 - *(float *)(in_ECX + 0x33c);
      fVar17 = (float)local_1c * (float)local_1c + local_18 * local_18;
      FUN_00435a50();
      if ((float)local_24 < fVar17) {
        *(float *)(in_ECX + 0x360) = (local_18 / fVar17) * 0.8 + *(float *)(in_ECX + 0x360);
        *(float *)(in_ECX + 0x364) = ((float)local_1c / fVar17) * 0.8 + *(float *)(in_ECX + 0x364);
      }
      if ((*(int *)(in_ECX + 0xd88) == 2) && (FUN_00614b10(), 0 < *(int *)(in_ECX + 0xd50))) {
        *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.2;
      }
      local_8 = 0xffffffff;
      if (local_58[0] == '\0') {
        if (DAT_00c7de78 == 0) {
          puVar15 = &DAT_00c7f618;
        }
        else {
          puVar15 = (uint *)(DAT_00c7de78 + 0x30);
        }
        if (local_54 != 0) {
          uVar8 = *(uint *)(local_54 + -4);
          uVar6 = *puVar15;
          *puVar15 = *puVar15 - uVar8;
          puVar15[1] = puVar15[1] - (uint)(uVar6 < uVar8);
          free((void *)(local_54 + -4));
        }
        local_8 = 0xffffffff;
      }
    }
  }
  else {
    fVar17 = *(float *)(iVar14 + 0x33c) - *(float *)(in_ECX + 0x33c);
    piVar19 = (int *)(*(float *)(iVar14 + 0x340) - *(float *)(in_ECX + 0x340));
    if (100.0 <= (float)piVar19 * (float)piVar19 + fVar17 * fVar17) {
      if (*(int *)(in_ECX + 0xd88) != 3) {
        local_28 = fVar17;
        local_24 = piVar19;
        pfVar12 = (float *)FUN_00a10030(&local_20);
        fVar17 = pfVar12[1];
        *(float *)(in_ECX + 0x360) = *pfVar12 * 1.1 + *(float *)(in_ECX + 0x360);
        *(float *)(in_ECX + 0x364) = fVar17 * 1.1 + *(float *)(in_ECX + 0x364);
      }
    }
    else {
      FUN_006b2ee0();
      if (*(char *)(*piVar1 + 0x173) != '\0') {
        local_12 = '\x01';
        if (*piVar1 != 0) {
          local_24 = piVar1;
          FUN_004cf210(&local_24);
        }
        *piVar1 = 0;
      }
    }
  }
  if ((local_11 != '\0') &&
     (((*(int *)(in_ECX + 0x7c) == 0 || (*(char *)(in_ECX + 0x8c) == '\0')) ||
      (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0')))) {
    if (*(int *)(in_ECX + 0xd88) == 1) {
      pcVar20 = "Level2Spawn";
    }
    else {
      if (*(int *)(in_ECX + 0xd88) != 3) goto LAB_0062fedd;
      pcVar20 = "Level4Spawn";
    }
    cVar5 = FUN_0040a5d0(pcVar20,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
LAB_0062fedd:
  if ((*(int *)(in_ECX + 0x7c) != 0) && (cVar5 = FUN_0040add0(&DAT_00b1de50), cVar5 != '\0')) {
    uVar6 = *(uint *)(in_ECX + 0x3dc);
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar6 = *(uint *)(in_ECX + 0x3dc);
      if (uVar6 == 0) {
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    uVar6 = uVar6 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar6;
    *(uint *)(in_ECX + 0x3dc) = uVar6;
    FUN_00428b20(5,0,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar6);
    *(int *)(in_ECX + 0xda8) = *(int *)(in_ECX + 0xda8) + -1;
  }
  if (local_11 != '\0') goto LAB_0063023d;
  iVar14 = *(int *)(in_ECX + 0xd88);
  if (iVar14 == 0) {
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0063023d;
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 != (byte *)0x0) {
      pbVar13 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar13 = *(byte **)pbVar3;
      }
      pcVar20 = "Level1Float";
      do {
        bVar2 = *pbVar13;
        bVar16 = bVar2 < (byte)*pcVar20;
        if (bVar2 != *pcVar20) {
LAB_00630201:
          uVar6 = -(uint)bVar16 | 1;
          goto LAB_00630206;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar13[1];
        bVar16 = bVar2 < (byte)pcVar20[1];
        if (bVar2 != pcVar20[1]) goto LAB_00630201;
        pbVar13 = pbVar13 + 2;
        pcVar20 = pcVar20 + 2;
      } while (bVar2 != 0);
      uVar6 = 0;
LAB_00630206:
      if ((uVar6 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_0063023d;
    }
    pcVar20 = "Level1Float";
  }
  else if (iVar14 == 1) {
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (*(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
        *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364) <= 1.0) {
      if (pbVar3 != (byte *)0x0) {
        pbVar13 = pbVar3;
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar13 = *(byte **)pbVar3;
        }
        pcVar20 = "Level2Idle";
        do {
          bVar2 = *pbVar13;
          bVar16 = bVar2 < (byte)*pcVar20;
          if (bVar2 != *pcVar20) {
LAB_00630186:
            uVar6 = -(uint)bVar16 | 1;
            goto LAB_0063018b;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar13[1];
          bVar16 = bVar2 < (byte)pcVar20[1];
          if (bVar2 != pcVar20[1]) goto LAB_00630186;
          pbVar13 = pbVar13 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar2 != 0);
        uVar6 = 0;
LAB_0063018b:
        if (uVar6 == 0) {
          if ((pbVar3[0x34] == 0) || (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0063023d;
          pcVar20 = "Level2Idle";
          goto LAB_00630226;
        }
      }
      pcVar20 = "Level2Idle";
    }
    else {
      if (pbVar3 != (byte *)0x0) {
        pbVar13 = pbVar3;
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar13 = *(byte **)pbVar3;
        }
        pcVar20 = "Level2Walking";
        do {
          bVar2 = *pbVar13;
          bVar16 = bVar2 < (byte)*pcVar20;
          if (bVar2 != *pcVar20) {
LAB_00630117:
            uVar6 = -(uint)bVar16 | 1;
            goto LAB_0063011c;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar13[1];
          bVar16 = bVar2 < (byte)pcVar20[1];
          if (bVar2 != pcVar20[1]) goto LAB_00630117;
          pbVar13 = pbVar13 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar2 != 0);
        uVar6 = 0;
LAB_0063011c:
        if (uVar6 == 0) {
          if ((pbVar3[0x34] == 0) || (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0063023d;
          pcVar20 = "Level2Walking";
          goto LAB_00630226;
        }
      }
      pcVar20 = "Level2Walking";
    }
  }
  else {
    if ((iVar14 != 2) ||
       (((*(int *)(in_ECX + 0x7c) != 0 && (*(char *)(in_ECX + 0x8c) != '\0')) &&
        (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0')))) goto LAB_0063023d;
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (*(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
        *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364) <= 1.0) {
      if (pbVar3 != (byte *)0x0) {
        pbVar13 = pbVar3;
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar13 = *(byte **)pbVar3;
        }
        pcVar20 = "Level3Idle";
        do {
          bVar2 = *pbVar13;
          bVar16 = bVar2 < (byte)*pcVar20;
          if (bVar2 != *pcVar20) {
LAB_00630080:
            uVar6 = -(uint)bVar16 | 1;
            goto LAB_00630085;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar13[1];
          bVar16 = bVar2 < (byte)pcVar20[1];
          if (bVar2 != pcVar20[1]) goto LAB_00630080;
          pbVar13 = pbVar13 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar2 != 0);
        uVar6 = 0;
LAB_00630085:
        if (uVar6 == 0) {
          if ((pbVar3[0x34] == 0) || (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0063023d;
          pcVar20 = "Level3Idle";
          goto LAB_00630226;
        }
      }
      pcVar20 = "Level3Idle";
    }
    else {
      if (pbVar3 != (byte *)0x0) {
        pbVar13 = pbVar3;
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar13 = *(byte **)pbVar3;
        }
        pcVar20 = "Level3Walking";
        do {
          bVar2 = *pbVar13;
          bVar16 = bVar2 < (byte)*pcVar20;
          if (bVar2 != *pcVar20) {
LAB_00630010:
            uVar6 = -(uint)bVar16 | 1;
            goto LAB_00630015;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar13[1];
          bVar16 = bVar2 < (byte)pcVar20[1];
          if (bVar2 != pcVar20[1]) goto LAB_00630010;
          pbVar13 = pbVar13 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar2 != 0);
        uVar6 = 0;
LAB_00630015:
        if (uVar6 == 0) {
          if ((pbVar3[0x34] == 0) || (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0063023d;
          pcVar20 = "Level3Walking";
          goto LAB_00630226;
        }
      }
      pcVar20 = "Level3Walking";
    }
  }
LAB_00630226:
  cVar5 = FUN_0040a5d0(pcVar20,1);
  if (cVar5 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
LAB_0063023d:
  if (*(int *)(in_ECX + 0xd88) != 3) {
    if ((*(int *)(in_ECX + 0xd88) != 2) || (*(int *)(in_ECX + 0xd50) < 1)) {
      *(bool *)(in_ECX + 0x148) =
           *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
    }
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  }
  if (((local_12 != '\0') || (cVar5 = FUN_006ac710(5,0), cVar5 != '\0')) && (*piVar1 == 0)) {
    local_24 = (int *)0x471c4000;
    FUN_0041a790(local_48,in_ECX + 0x33c,0x10);
    uVar6 = 0;
    local_8 = 2;
    if (local_3c != 0) {
      do {
        iVar14 = *(int *)(local_44 + uVar6 * 4);
        if (((*(int *)(iVar14 + 0x28) == 5) &&
            (iVar14 = __RTDynamicCast(iVar14,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor,0),
            *(int *)(iVar14 + 0x2c) == 0x14)) &&
           ((*(char *)(iVar14 + 0x173) == '\0' &&
            ((*(int *)(iVar14 + 0x534) == 0 &&
             (fVar17 = *(float *)(iVar14 + 0x33c) - *(float *)(in_ECX + 0x33c),
             fVar18 = *(float *)(iVar14 + 0x340) - *(float *)(in_ECX + 0x340),
             local_1c = (int *)(fVar18 * fVar18 + fVar17 * fVar17),
             (float)local_1c < (float)local_24)))))) {
          if (*(int *)(in_ECX + 0x184) == 5) {
            local_30 = *(float *)(iVar14 + 0x33c);
            local_2c = *(float *)(iVar14 + 0x340);
            cVar5 = FUN_007e7070(&local_30,0);
            if (cVar5 == '\0') goto LAB_006303e4;
          }
          if (*(int *)(in_ECX + 0x3c4) != 0) {
            local_24 = (int *)(in_ECX + 0x3c4);
            FUN_004cf210(&local_24);
          }
          *(int *)(in_ECX + 0x3c4) = iVar14;
          FUN_004cdcf0((int *)(in_ECX + 0x3c4));
          local_24 = local_1c;
        }
LAB_006303e4:
        uVar6 = uVar6 + 1;
      } while (uVar6 < local_3c);
    }
    if (local_48[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar15 = &DAT_00c7f618;
      }
      else {
        puVar15 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_44 != 0) {
        uVar8 = *(uint *)(local_44 + -4);
        uVar6 = *puVar15;
        *puVar15 = *puVar15 - uVar8;
        puVar15[1] = puVar15[1] - (uint)(uVar6 < uVar8);
        free((void *)(local_44 + -4));
      }
    }
  }
  ExceptionList = local_10;
  return;
}

