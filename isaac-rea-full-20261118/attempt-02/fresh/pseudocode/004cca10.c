/* Static decompiler output; not original source. Address 0x004cca10 */

void FUN_004cca10(void)

{
  float *pfVar1;
  byte bVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined4 uVar10;
  int iVar11;
  int in_ECX;
  char *pcVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  int *piVar18;
  double dVar19;
  undefined8 uVar20;
  undefined1 local_88 [40];
  char local_60 [16];
  undefined1 local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  int local_44;
  int *local_40;
  int *local_3c;
  float local_38;
  float local_34;
  float *local_30;
  float local_2c;
  int *local_28;
  byte local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00af371d;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_28 = (int *)0x0;
  local_40 = (int *)0x0;
  local_50 = 0;
  local_4c = (undefined4 *)0x0;
  local_48 = 0;
  local_44 = 0;
  local_14 = 0;
  iVar6 = FUN_0041af60(local_60,0x112,0,0xffffffff,0,0);
  local_50 = 1;
  local_4c = *(undefined4 **)(iVar6 + 4);
  local_48 = *(undefined4 *)(iVar6 + 8);
  iVar6 = *(int *)(iVar6 + 0xc);
  local_44 = iVar6;
  local_3c = local_4c;
  if (local_60[0] == '\0') {
    local_14._0_1_ = 1;
    FUN_00a648b0(0,0,uVar5);
    local_14 = (uint)local_14._1_3_ << 8;
  }
  if (iVar6 != 0) {
    local_28 = (int *)__RTDynamicCast(*local_3c,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor
                                      ,&IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
  }
  iVar6 = FUN_0041af60(local_60,0x112,3 - *(int *)(in_ECX + 0x2c),0xffffffff,0,0);
  local_50 = 1;
  local_4c = *(undefined4 **)(iVar6 + 4);
  local_48 = *(undefined4 *)(iVar6 + 8);
  iVar6 = *(int *)(iVar6 + 0xc);
  local_44 = iVar6;
  local_3c = local_4c;
  if (local_60[0] == '\0') {
    local_14._0_1_ = 2;
    FUN_00a648b0(0,0,uVar5);
    local_14 = (uint)local_14._1_3_ << 8;
  }
  if (iVar6 != 0) {
    local_40 = (int *)__RTDynamicCast(*local_3c,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor
                                      ,&IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
  }
  local_14 = 0xffffffff;
  if ((*(char *)(in_ECX + 0x173) != '\0') && (*(int *)(in_ECX + 0x410) != -0x3039)) {
    local_30 = (float *)0x3f800000;
    if (*(int *)(in_ECX + 0xc64) == 0x12) {
      local_30 = (float *)0x3fc00000;
    }
    else if (*(int *)(in_ECX + 0xc64) == 0x13) {
      local_30 = (float *)0x3f000000;
    }
    local_3c = (undefined4 *)0xf2;
    FUN_00956780();
    FUN_0092dc30(local_3c,0x3f800000,2,0,local_30,0);
    if (local_28 != (int *)0x0) {
      pcVar3 = *(code **)(*local_28 + 0x20);
      FUN_00431310();
      (*pcVar3)(0x42c80000,0,0,local_88,0x1e);
    }
    *(undefined4 *)(in_ECX + 0x410) = 0xffffcfc7;
  }
  piVar18 = local_28;
  puVar8 = *(undefined4 **)(in_ECX + 0xb64);
  if (puVar8 == (undefined4 *)0x0) {
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x40000;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    *(undefined4 *)(in_ECX + 0x354) = 0xfffffb50;
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    *(undefined4 *)(in_ECX + 0x184) = 3;
    if (*(int *)(in_ECX + 0x2c) == 2) {
      *(undefined1 *)(in_ECX + 0x148) = 1;
    }
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffb;
    *(undefined1 *)(in_ECX + 0x171) = 0;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    *(undefined4 *)(in_ECX + 0xb64) = 2;
    puVar14 = (undefined4 *)0x2;
LAB_004ccce6:
    *(undefined1 *)(in_ECX + 0x3b0) = 1;
    *(undefined4 *)(in_ECX + 0x188) = 0;
    puVar8 = puVar14;
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) == '\0')) {
      pbVar7 = *(byte **)(in_ECX + 0x7c);
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar7 = *(byte **)pbVar7;
      }
      pcVar12 = "Appear";
      do {
        local_21 = *pbVar7;
        bVar15 = local_21 < (byte)*pcVar12;
        if (local_21 != *pcVar12) {
LAB_004ccd50:
          uVar5 = -(uint)bVar15 | 1;
          goto LAB_004ccd55;
        }
        if (local_21 == 0) break;
        local_21 = pbVar7[1];
        bVar15 = local_21 < (byte)pcVar12[1];
        if (local_21 != pcVar12[1]) goto LAB_004ccd50;
        pbVar7 = pbVar7 + 2;
        pcVar12 = pcVar12 + 2;
      } while (local_21 != 0);
      uVar5 = 0;
LAB_004ccd55:
      if (uVar5 == 0) {
        *(undefined4 *)(in_ECX + 0xb64) = 3;
        puVar8 = (undefined4 *)0x3;
        *(undefined1 *)(in_ECX + 0x3b0) = 0;
        *(undefined4 *)(in_ECX + 0x188) = 4;
      }
    }
    local_3c = puVar14;
    if (local_28 != (int *)0x0) {
      if ((local_28[0x2d9] == 1) || (*(char *)((int)local_28 + 0x171) == '\0')) goto LAB_004ccdb0;
      *(undefined1 *)(in_ECX + 0x171) = 1;
      FUN_0040a380("Appear",0);
      puVar8 = *(undefined4 **)(in_ECX + 0xb64);
      goto LAB_004ccdb6;
    }
LAB_004ccdf5:
    local_30 = (float *)(in_ECX + 0x36c);
    if (puVar8 == (undefined4 *)0x3) {
      if (piVar18 != (int *)0x0) {
        local_3c = (undefined4 *)0x0;
        local_34 = 0.0;
        local_38 = 0.0;
        local_2c = 0.0;
        if (*(int *)(in_ECX + 0x2c) == 1) {
          local_34 = -120.0;
          local_2c = -35.0;
          local_38 = 120.0;
LAB_004cce96:
          local_3c = (undefined4 *)0x42c80000;
        }
        else if (*(int *)(in_ECX + 0x2c) == 2) {
          local_34 = 120.0;
          local_2c = 35.0;
          local_38 = 110.0;
          goto LAB_004cce96;
        }
        if (local_40 == (int *)0x0) {
          local_2c = 0.0;
        }
        iVar6 = FUN_006be840();
        fVar16 = ((*(float *)(iVar6 + 0x340) - (float)piVar18[0xd0]) - 260.0) / 70.0;
        if (fVar16 <= 0.0) {
          fVar16 = 0.0;
        }
        if (1.0 <= fVar16) {
          fVar16 = 1.0;
        }
        *(float *)(in_ECX + 0x334) = (local_2c - local_34) * fVar16 + local_34;
        *(float *)(in_ECX + 0x338) = (local_38 - (float)local_3c) * fVar16 + (float)local_3c;
        if (piVar18[0x2d9] == 8) {
          *(float *)(in_ECX + 0x334) = local_34;
          *(int **)(in_ECX + 0x338) = local_3c;
        }
        fVar16 = (float)piVar18[0xd0];
        *(float *)(in_ECX + 0x334) = (float)piVar18[0xcf] + *(float *)(in_ECX + 0x334);
        *(float *)(in_ECX + 0x338) = fVar16 + *(float *)(in_ECX + 0x338);
      }
      pbVar7 = *(byte **)(in_ECX + 0x7c);
      if (pbVar7 != (byte *)0x0) {
        pbVar9 = pbVar7;
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar9 = *(byte **)pbVar7;
        }
        pbVar13 = &DAT_00b1bc54;
        do {
          bVar2 = *pbVar9;
          bVar15 = bVar2 < *pbVar13;
          if (bVar2 != *pbVar13) {
LAB_004ccfa0:
            uVar5 = -(uint)bVar15 | 1;
            goto LAB_004ccfa5;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar9[1];
          bVar15 = bVar2 < pbVar13[1];
          if (bVar2 != pbVar13[1]) goto LAB_004ccfa0;
          pbVar9 = pbVar9 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar2 != 0);
        uVar5 = 0;
LAB_004ccfa5:
        if ((uVar5 == 0) && ((pbVar7[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
        goto LAB_004ccfdc;
      }
      cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
  }
  else {
    puVar14 = puVar8;
    if (puVar8 == (undefined4 *)0x2) goto LAB_004ccce6;
LAB_004ccdb0:
    if (local_28 == (int *)0x0) goto LAB_004ccdf5;
LAB_004ccdb6:
    if (((piVar18[0x2d9] != 0xd) ||
        (puVar8 = *(undefined4 **)(in_ECX + 0xb64), puVar8 == (undefined4 *)&DAT_0000000d)) ||
       (puVar8 == (undefined4 *)0x2)) goto LAB_004ccdf5;
    local_30 = (float *)(in_ECX + 0x36c);
    *(undefined4 *)(in_ECX + 0xb64) = 0xd;
    *(undefined4 *)(in_ECX + 0x410) = 0;
  }
LAB_004ccfdc:
  if (*(int *)(in_ECX + 0xb64) == 8) {
    pbVar7 = *(byte **)(in_ECX + 0x7c);
    if (pbVar7 == (byte *)0x0) {
LAB_004cd03e:
      cVar4 = FUN_0040a5d0("SmashHand1",1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar9 = pbVar7;
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar9 = *(byte **)pbVar7;
      }
      pcVar12 = "SmashHand1";
      do {
        bVar2 = *pbVar9;
        bVar15 = bVar2 < (byte)*pcVar12;
        if (bVar2 != *pcVar12) {
LAB_004cd020:
          uVar5 = -(uint)bVar15 | 1;
          goto LAB_004cd025;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar9[1];
        bVar15 = bVar2 < (byte)pcVar12[1];
        if (bVar2 != pcVar12[1]) goto LAB_004cd020;
        pbVar9 = pbVar9 + 2;
        pcVar12 = pcVar12 + 2;
      } while (bVar2 != 0);
      uVar5 = 0;
LAB_004cd025:
      if ((uVar5 != 0) || ((pbVar7[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
      goto LAB_004cd03e;
    }
    if (*(int *)(in_ECX + 0x410) == 0) {
      iVar6 = FUN_006be840();
      uVar10 = *(undefined4 *)(iVar6 + 0x340);
      *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(iVar6 + 0x33c);
      *(undefined4 *)(in_ECX + 0x338) = uVar10;
    }
    *(undefined4 *)(in_ECX + 0x188) = 0;
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar4 = FUN_0040ae70();
      if (cVar4 != '\0') {
        *(undefined4 *)(in_ECX + 0x188) = 4;
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (cVar4 = FUN_0040add0(), cVar4 != '\0')) {
        *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
        *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
        *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.1;
        FUN_00703670();
        uVar10 = FUN_006eef60();
        iVar6 = FUN_00428b20(1000,0x3d,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar10);
        if (*(int *)(iVar6 + 0x3bc) != 0) {
          local_40 = (int *)(iVar6 + 0x3bc);
          FUN_004cf210();
        }
        *(int *)(iVar6 + 0x3bc) = in_ECX;
        FUN_004cdcf0();
        *(undefined4 *)(iVar6 + 0x454) = *(undefined4 *)(in_ECX + 0x370);
        *(undefined4 *)(iVar6 + 0x458) = 0x42f00000;
        *(undefined4 *)(iVar6 + 0x45c) = 0x14;
        *(undefined4 *)(iVar6 + 0x460) = 0x14;
        local_3c = (int *)0x3f800000;
        if (*(int *)(in_ECX + 0xc64) == 0x12) {
          local_3c = (int *)0x3fc00000;
        }
        else if (*(int *)(in_ECX + 0xc64) == 0x13) {
          local_3c = (int *)0x3f000000;
        }
        local_40 = (int *)0x34;
        FUN_00956780();
        FUN_0092dc30(local_40,0x3f800000,2,0,local_3c,0);
        FUN_006ff2a0((float *)(in_ECX + 0x33c),0x42480000,*(undefined4 *)(in_ECX + 0x370),0,in_ECX,
                     DAT_00c79100,DAT_00c79104,DAT_00c79108,DAT_00c7910c,4,0,0);
        local_40 = *(int **)(in_ECX + 0x33c);
        local_3c = *(int **)(in_ECX + 0x340);
        iVar6 = *(int *)(DAT_00c71678 + 0x18300);
        *(int *)(iVar6 + 0x70fc) = *(int *)(iVar6 + 0x70fc) + 1;
        local_38 = (float)(*(uint *)(iVar6 + 0x70fc) & 0x80000001);
        if ((int)local_38 < 0) {
          local_38 = (float)(((int)local_38 - 1U | 0xfffffffe) + 1);
        }
        if (1 < (uint)local_38) {
          FUN_00a112c0(0x10,"Shockwave id is too large!");
        }
        iVar11 = (int)local_38 + 0x407;
        *(int **)(iVar6 + iVar11 * 0x1c) = local_40;
        *(int **)(iVar6 + 4 + iVar11 * 0x1c) = local_3c;
        *(undefined4 *)(iVar6 + 8 + iVar11 * 0x1c) = 0;
        *(undefined4 *)(iVar6 + 0xc + iVar11 * 0x1c) = 0x3d4ccccd;
        *(undefined4 *)(iVar6 + 0x10 + iVar11 * 0x1c) = 0x3ccccccd;
        *(undefined4 *)(iVar6 + 0x14 + iVar11 * 0x1c) = 0;
        *(undefined4 *)(iVar6 + 0x18 + iVar11 * 0x1c) = 0x19;
      }
    }
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      *(undefined4 *)(in_ECX + 0xb64) = 3;
      if (local_28 != (int *)0x0) {
        local_28[0x104] = 0;
      }
      *(undefined4 *)(in_ECX + 0x410) = 0;
    }
  }
  if (*(int *)(in_ECX + 0xb64) == 9) {
    if (local_28 == (int *)0x0) {
LAB_004cd43b:
      if (-1 < *(int *)(in_ECX + 0x410)) {
        pbVar7 = *(byte **)(in_ECX + 0x7c);
        if (pbVar7 == (byte *)0x0) {
LAB_004cd49e:
          cVar4 = FUN_0040a5d0("SmashQuake",1);
          if (cVar4 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x8c) = 1;
          }
        }
        else {
          pbVar9 = pbVar7;
          if (0xf < *(uint *)(pbVar7 + 0x14)) {
            pbVar9 = *(byte **)pbVar7;
          }
          pcVar12 = "SmashQuake";
          do {
            bVar2 = *pbVar9;
            bVar15 = bVar2 < (byte)*pcVar12;
            if (bVar2 != *pcVar12) {
LAB_004cd480:
              uVar5 = -(uint)bVar15 | 1;
              goto LAB_004cd485;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar9[1];
            bVar15 = bVar2 < (byte)pcVar12[1];
            if (bVar2 != pcVar12[1]) goto LAB_004cd480;
            pbVar9 = pbVar9 + 2;
            pcVar12 = pcVar12 + 2;
          } while (bVar2 != 0);
          uVar5 = 0;
LAB_004cd485:
          if ((uVar5 != 0) || ((pbVar7[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
          goto LAB_004cd49e;
        }
        if (((*(int *)(in_ECX + 0x7c) == 0) || (cVar4 = FUN_0040ae70(), cVar4 == '\0')) &&
           (-1 < *(int *)(in_ECX + 0x410))) {
          *(undefined4 *)(in_ECX + 0x188) = 0;
        }
        else {
          *(undefined4 *)(in_ECX + 0x188) = 4;
        }
      }
    }
    else {
      iVar6 = *(int *)(in_ECX + 0x2c);
      if (iVar6 == 1) {
        *(undefined4 *)(in_ECX + 0x334) = 0xc2f00000;
        *(undefined4 *)(in_ECX + 0x338) = 0x42c80000;
        iVar6 = *(int *)(in_ECX + 0x2c);
      }
      if (iVar6 == 2) {
        *(undefined4 *)(in_ECX + 0x334) = 0x42f00000;
        *(undefined4 *)(in_ECX + 0x338) = 0x42c80000;
      }
      fVar16 = (float)local_28[0xd0];
      *(float *)(in_ECX + 0x334) = (float)local_28[0xcf] + *(float *)(in_ECX + 0x334);
      *(float *)(in_ECX + 0x338) = fVar16 + *(float *)(in_ECX + 0x338);
      iVar6 = FUN_006be840();
      fVar16 = *(float *)(iVar6 + 0x340) - *(float *)(in_ECX + 0x338);
      fVar17 = *(float *)(iVar6 + 0x33c) - *(float *)(in_ECX + 0x334);
      fVar16 = fVar16 * fVar16 + fVar17 * fVar17;
      FUN_00435a50();
      if ((150.0 <= fVar16) ||
         ((*(int *)(in_ECX + 0x7c) != 0 && (cVar4 = FUN_0040ae70(), cVar4 != '\0'))))
      goto LAB_004cd43b;
      if (-1 < *(int *)(in_ECX + 0x410)) {
        iVar6 = FUN_006be840();
        uVar10 = *(undefined4 *)(iVar6 + 0x340);
        *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(iVar6 + 0x33c);
        *(undefined4 *)(in_ECX + 0x338) = uVar10;
        goto LAB_004cd43b;
      }
    }
    if ((*(int *)(in_ECX + 0x7c) != 0) && (cVar4 = FUN_0040add0(), cVar4 != '\0')) {
      pfVar1 = (float *)(in_ECX + 0x33c);
      *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
      *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.1;
      FUN_00703670();
      uVar10 = FUN_006eef60();
      local_38 = (float)FUN_00428b20(1000,0x43,pfVar1,&DAT_00c7b640,in_ECX,0,uVar10);
      local_3c = (int *)((int)local_38 + 0x3bc);
      if (*(int *)((int)local_38 + 0x3bc) != 0) {
        local_40 = local_3c;
        FUN_004cf210();
      }
      *local_3c = in_ECX;
      FUN_004cdcf0();
      uVar20 = 0x3f80000000000000;
      uVar10 = 2;
      *(undefined4 *)((int)local_38 + 0x454) = *(undefined4 *)(in_ECX + 0x370);
      *(undefined4 *)((int)local_38 + 0x458) = 0x43a00000;
      *(undefined4 *)((int)local_38 + 0x45c) = 0x32;
      *(undefined4 *)((int)local_38 + 0x460) = 0x32;
      iVar6 = FUN_006eef60(2,0,0x3f800000);
      FUN_006d6ba0(0x34,(float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                        2.3283064e-10 * 0.4 + 0.5,uVar10,uVar20);
      FUN_006ff2a0(pfVar1,0x42480000,*(undefined4 *)(in_ECX + 0x370),0,in_ECX,DAT_00c79100,
                   DAT_00c79104,DAT_00c79108,DAT_00c7910c,4,0,0);
      local_40 = (int *)*pfVar1;
      local_3c = *(int **)(in_ECX + 0x340);
      iVar6 = *(int *)(DAT_00c71678 + 0x18300);
      *(int *)(iVar6 + 0x70fc) = *(int *)(iVar6 + 0x70fc) + 1;
      local_38 = (float)(*(uint *)(iVar6 + 0x70fc) & 0x80000001);
      if ((int)local_38 < 0) {
        local_38 = (float)(((int)local_38 - 1U | 0xfffffffe) + 1);
      }
      if (1 < (uint)local_38) {
        FUN_00a112c0(0x10,"Shockwave id is too large!");
      }
      iVar11 = (int)local_38 + 0x407;
      *(int **)(iVar6 + iVar11 * 0x1c) = local_40;
      *(int **)(iVar6 + 4 + iVar11 * 0x1c) = local_3c;
      *(undefined4 *)(iVar6 + 8 + iVar11 * 0x1c) = 0;
      *(undefined4 *)(iVar6 + 0xc + iVar11 * 0x1c) = 0x3d4ccccd;
      *(undefined4 *)(iVar6 + 0x10 + iVar11 * 0x1c) = 0x3ccccccd;
      *(undefined4 *)(iVar6 + 0x14 + iVar11 * 0x1c) = 0;
      *(undefined4 *)(iVar6 + 0x18 + iVar11 * 0x1c) = 0x19;
    }
    iVar6 = *(int *)(in_ECX + 0x7c);
    if (iVar6 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = *(int *)(iVar6 + 0x30);
    }
    if (iVar11 * 3 + -3 <= *(int *)(in_ECX + 0x410)) {
      if (iVar6 != 0) {
        iVar6 = *(int *)(iVar6 + 0x30);
        dVar19 = floor((double)*(float *)(in_ECX + 0x88));
        local_40 = (int *)(float)dVar19;
        local_30 = (float *)(in_ECX + 0x36c);
        if ((int)dVar19 != iVar6 + -1) goto LAB_004cd7fc;
      }
      local_30 = (float *)(in_ECX + 0x36c);
      *(undefined4 *)(in_ECX + 0xb64) = 3;
      *(undefined4 *)(in_ECX + 0x410) = 0;
      if (local_28 != (int *)0x0) {
        local_28[0x104] = 0;
      }
      pbVar7 = *(byte **)(in_ECX + 0x7c);
      if (pbVar7 != (byte *)0x0) {
        pbVar9 = pbVar7;
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar9 = *(byte **)pbVar7;
        }
        pbVar13 = &DAT_00b1bc54;
        do {
          bVar2 = *pbVar9;
          bVar15 = bVar2 < *pbVar13;
          if (bVar2 != *pbVar13) {
LAB_004cd7c0:
            uVar5 = -(uint)bVar15 | 1;
            goto LAB_004cd7c5;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar9[1];
          bVar15 = bVar2 < pbVar13[1];
          if (bVar2 != pbVar13[1]) goto LAB_004cd7c0;
          pbVar9 = pbVar9 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar2 != 0);
        uVar5 = 0;
LAB_004cd7c5:
        if ((uVar5 == 0) && ((pbVar7[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
        goto LAB_004cd7fc;
      }
      cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
LAB_004cd7fc:
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
  }
  if (*(int *)(in_ECX + 0xb64) == 0xd) {
    *(undefined1 *)(in_ECX + 0x3b0) = 1;
    *(undefined4 *)(in_ECX + 0x188) = 0;
    if (local_28 != (int *)0x0) {
      iVar6 = *(int *)(in_ECX + 0x2c);
      if (iVar6 == 1) {
        *(undefined4 *)(in_ECX + 0x334) = 0xc20c0000;
        *(undefined4 *)(in_ECX + 0x338) = 0x42f00000;
        iVar6 = *(int *)(in_ECX + 0x2c);
      }
      if (iVar6 == 2) {
        *(undefined4 *)(in_ECX + 0x334) = 0x420c0000;
        *(undefined4 *)(in_ECX + 0x338) = 0x42dc0000;
      }
      fVar16 = (float)local_28[0xd0];
      *(float *)(in_ECX + 0x334) = (float)local_28[0xcf] + *(float *)(in_ECX + 0x334);
      *(float *)(in_ECX + 0x338) = fVar16 + *(float *)(in_ECX + 0x338);
    }
    if (*(int *)(in_ECX + 0x410) == 0) {
      pbVar7 = *(byte **)(in_ECX + 0x7c);
      if (pbVar7 == (byte *)0x0) {
LAB_004cd8f0:
        cVar4 = FUN_0040a5d0(&DAT_00b1d5b0,1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar9 = pbVar7;
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar9 = *(byte **)pbVar7;
        }
        pbVar13 = &DAT_00b1d5b0;
        do {
          bVar2 = *pbVar9;
          bVar15 = bVar2 < *pbVar13;
          if (bVar2 != *pbVar13) {
LAB_004cd8d2:
            uVar5 = -(uint)bVar15 | 1;
            goto LAB_004cd8d7;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar9[1];
          bVar15 = bVar2 < pbVar13[1];
          if (bVar2 != pbVar13[1]) goto LAB_004cd8d2;
          pbVar9 = pbVar9 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar2 != 0);
        uVar5 = 0;
LAB_004cd8d7:
        if ((uVar5 != 0) || ((pbVar7[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
        goto LAB_004cd8f0;
      }
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        *(undefined4 *)(in_ECX + 0x410) = 1;
      }
    }
    if (*(int *)(in_ECX + 0x410) == 1) {
      pbVar7 = *(byte **)(in_ECX + 0x7c);
      if (pbVar7 == (byte *)0x0) {
LAB_004cd98e:
        cVar4 = FUN_0040a5d0("Hiding",1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar9 = pbVar7;
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar9 = *(byte **)pbVar7;
        }
        pcVar12 = "Hiding";
        do {
          bVar2 = *pbVar9;
          bVar15 = bVar2 < (byte)*pcVar12;
          if (bVar2 != *pcVar12) {
LAB_004cd970:
            uVar5 = -(uint)bVar15 | 1;
            goto LAB_004cd975;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar9[1];
          bVar15 = bVar2 < (byte)pcVar12[1];
          if (bVar2 != pcVar12[1]) goto LAB_004cd970;
          pbVar9 = pbVar9 + 2;
          pcVar12 = pcVar12 + 2;
        } while (bVar2 != 0);
        uVar5 = 0;
LAB_004cd975:
        if ((uVar5 != 0) || ((pbVar7[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
        goto LAB_004cd98e;
      }
      if ((local_28 != (int *)0x0) && (local_28[0x2d9] != 0xd)) {
        *(undefined4 *)(in_ECX + 0x410) = 2;
      }
    }
    if (*(int *)(in_ECX + 0x410) == 2) {
      pbVar7 = *(byte **)(in_ECX + 0x7c);
      if (pbVar7 == (byte *)0x0) {
LAB_004cda2e:
        cVar4 = FUN_0040a5d0("Reveal",1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar9 = pbVar7;
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar9 = *(byte **)pbVar7;
        }
        pcVar12 = "Reveal";
        do {
          bVar2 = *pbVar9;
          bVar15 = bVar2 < (byte)*pcVar12;
          if (bVar2 != *pcVar12) {
LAB_004cda10:
            uVar5 = -(uint)bVar15 | 1;
            goto LAB_004cda15;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar9[1];
          bVar15 = bVar2 < (byte)pcVar12[1];
          if (bVar2 != pcVar12[1]) goto LAB_004cda10;
          pbVar9 = pbVar9 + 2;
          pcVar12 = pcVar12 + 2;
        } while (bVar2 != 0);
        uVar5 = 0;
LAB_004cda15:
        if ((uVar5 != 0) || ((pbVar7[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
        goto LAB_004cda2e;
      }
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        *(undefined4 *)(in_ECX + 0xb64) = 3;
        *(undefined1 *)(in_ECX + 0x3b0) = 0;
        *(undefined4 *)(in_ECX + 0x188) = 4;
      }
    }
  }
  if (*(int *)(in_ECX + 0xb64) != 0xe) goto LAB_004cdb1f;
  pbVar7 = *(byte **)(in_ECX + 0x7c);
  if (pbVar7 == (byte *)0x0) {
LAB_004cdade:
    cVar4 = FUN_0040a5d0("Summon",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
  else {
    pbVar9 = pbVar7;
    if (0xf < *(uint *)(pbVar7 + 0x14)) {
      pbVar9 = *(byte **)pbVar7;
    }
    pcVar12 = "Summon";
    do {
      bVar2 = *pbVar9;
      bVar15 = bVar2 < (byte)*pcVar12;
      if (bVar2 != *pcVar12) {
LAB_004cdac0:
        uVar5 = -(uint)bVar15 | 1;
        goto LAB_004cdac5;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar9[1];
      bVar15 = bVar2 < (byte)pcVar12[1];
      if (bVar2 != pcVar12[1]) goto LAB_004cdac0;
      pbVar9 = pbVar9 + 2;
      pcVar12 = pcVar12 + 2;
    } while (bVar2 != 0);
    uVar5 = 0;
LAB_004cdac5:
    if ((uVar5 != 0) || ((pbVar7[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
    goto LAB_004cdade;
  }
  if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
    *(undefined4 *)(in_ECX + 0xb64) = 3;
  }
  *(undefined4 *)(in_ECX + 0x188) = 4;
LAB_004cdb1f:
  if ((*(float *)(in_ECX + 0x334) != DAT_00c7b640) || (*(float *)(in_ECX + 0x338) != DAT_00c7b644))
  {
    local_3c = (int *)(*(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340));
    local_38 = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
    fVar16 = (float)local_3c * (float)local_3c + local_38 * local_38;
    local_40 = (int *)fVar16;
    FUN_00435a50();
    fVar16 = (fVar16 - 5.0) / 25.0;
    if (fVar16 <= 0.0) {
      fVar16 = 0.0;
    }
    if (1.0 <= fVar16) {
      fVar16 = 1.0;
    }
    local_34 = fVar16 * 0.5 + 0.5;
    *local_30 = local_34;
    FUN_00435a50();
    fVar16 = local_38;
    piVar18 = local_3c;
    if ((0.5 < (float)local_40) && (0.0 < (float)local_40)) {
      fVar16 = (0.5 / (float)local_40) * local_38;
      piVar18 = (int *)((float)local_3c * (0.5 / (float)local_40));
    }
    if (local_34 != 0.0) {
      *(float *)(in_ECX + 0x360) =
           (fVar16 * *(float *)(in_ECX + 0x39c)) / local_34 + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           (*(float *)(in_ECX + 0x39c) * (float)piVar18) / local_34 + *(float *)(in_ECX + 0x364);
    }
    local_40 = *(int **)(in_ECX + 0x364);
    fVar16 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
             (float)local_40 * (float)local_40;
    FUN_00435a50();
    if ((5.0 < fVar16) && (0.0 < fVar16)) {
      *(float *)(in_ECX + 0x360) = (5.0 / fVar16) * *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) = (float)local_40 * (5.0 / fVar16);
    }
  }
  ExceptionList = local_1c;
  return;
}

