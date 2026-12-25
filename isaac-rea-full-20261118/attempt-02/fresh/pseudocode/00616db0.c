/* Static decompiler output; not original source. Address 0x00616db0 */

void FUN_00616db0(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int in_ECX;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  TypeDescriptor *pTVar18;
  TypeDescriptor *pTVar19;
  undefined4 uVar20;
  char local_38 [4];
  int local_34;
  uint local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  byte *local_1c;
  byte *local_18;
  bool local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6a5d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_28 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
  local_24 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
  if (*(int *)(in_ECX + 0x2c) == 0x38) {
    iVar7 = *(int *)(in_ECX + 0x3bc);
    if (iVar7 == 0) {
      FUN_0041af60(local_38,*(undefined4 *)(in_ECX + 0x28),0x38,0xffffffff,0,0);
      local_8 = 0;
      uVar12 = 0;
      if (local_2c != 0) {
        do {
          pbVar9 = *(byte **)(local_34 + uVar12 * 4);
          if (((pbVar9[0x172] != 0) && (*(int *)(pbVar9 + 0x3bc) != 0)) &&
             (*(int *)(pbVar9 + 0x3c0) == 0)) {
            local_1c = pbVar9;
            if (*(int *)(in_ECX + 0x3bc) != 0) {
              local_18 = (byte *)(in_ECX + 0x3bc);
              FUN_004cf210(&local_18);
            }
            *(undefined4 *)(in_ECX + 0x3bc) = local_1c;
            if (local_1c != (byte *)0x0) {
              FUN_004cdcf0((undefined4 *)(in_ECX + 0x3bc));
            }
            local_18 = (byte *)(*(int *)(local_34 + uVar12 * 4) + 0x3c0);
            if (*(int *)local_18 != 0) {
              local_1c = local_18;
              FUN_004cf210(&local_1c);
            }
            *(int *)local_18 = in_ECX;
            FUN_004cdcf0(local_18);
            iVar7 = *(int *)(local_34 + uVar12 * 4);
            local_28 = *(float *)(iVar7 + 0x33c);
            local_24 = *(float *)(iVar7 + 0x340);
            break;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < local_2c);
      }
      if ((*(int *)(in_ECX + 0x3bc) == 0) &&
         (*(int *)(in_ECX + 0x3bc) = *(int *)(in_ECX + 0x410), *(int *)(in_ECX + 0x410) != 0)) {
        FUN_004cdcf0((int *)(in_ECX + 0x3bc));
      }
      if (local_38[0] == '\0') {
        local_8 = 1;
        FUN_00a648b0(0,0);
      }
    }
    else {
      local_28 = *(float *)(iVar7 + 0x33c);
      local_24 = *(float *)(iVar7 + 0x340);
    }
  }
  local_8 = 0xffffffff;
  if ((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)(in_ECX + 0x3c4) != 0)) {
    local_1c = *(byte **)(*(int *)(in_ECX + 0x3c4) + 0x20);
    piVar4 = (int *)FUN_00651990(&local_1c);
    if (0x1c1 < *piVar4) {
      local_20 = *(undefined4 *)(*(int *)(in_ECX + 0x3c4) + 0x20);
      puVar5 = (undefined4 *)FUN_00651990(&local_20);
      *puVar5 = 0xfffffc7c;
    }
  }
  FUN_00615030(*(float *)(in_ECX + 0x388) * 15.0 + 65.0,8,0,&DAT_00c7b640,0x41700000);
  iVar7 = *(int *)(in_ECX + 0x3c4);
  local_11 = false;
  if (iVar7 == 0) {
    fVar16 = 6400.0;
  }
  else {
    local_28 = *(float *)(iVar7 + 0x33c);
    fVar16 = 0.0;
    local_24 = *(float *)(iVar7 + 0x340);
  }
  fVar14 = local_24 - *(float *)(in_ECX + 0x340);
  fVar15 = local_28 - *(float *)(in_ECX + 0x33c);
  if (fVar16 < fVar14 * fVar14 + fVar15 * fVar15) {
    iVar7 = *(int *)(in_ECX + 0x2c);
    if ((iVar7 == 0x2f) || (iVar7 == 0x38)) {
      fVar16 = 2.2;
    }
    else {
      fVar16 = 1.8;
    }
    if ((1 < *(int *)(DAT_00c71678 + 0x26614)) && (iVar7 == 0x2f)) {
      fVar16 = 2.0;
    }
    FUN_007e33c0(&local_28,fVar16 * 0.83,0,1);
    local_11 = *(int *)(in_ECX + 0x3c4) != 0;
  }
  if (((*(int *)(in_ECX + 0x2c) == 0x2e) || (*(int *)(in_ECX + 0x2c) == 0x2f)) &&
     (uVar3 = FUN_006eef60(uVar3), (uVar3 & 3) == 0)) {
    uVar6 = FUN_006eef60();
    uVar20 = 0;
    pTVar19 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar18 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar6 = FUN_00428b20(1000,7,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar6);
    piVar4 = (int *)__RTDynamicCast(uVar6,uVar17,pTVar18,pTVar19,uVar20);
    iVar7 = FUN_006eef60();
    fVar16 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
             0.3 + 0.1;
    piVar4[0x39] = (int)fVar16;
    piVar4[0x3a] = (int)fVar16;
    (**(code **)(*piVar4 + 0xc))();
  }
  local_1c = *(byte **)(in_ECX + 0x2c);
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.85;
  fVar16 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
           *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
  FUN_00435a50();
  if (fVar16 < 2.0) {
    if (local_1c == (byte *)0x38) {
      if (*(int *)(in_ECX + 0x7c) == 0) {
        ExceptionList = local_10;
        return;
      }
      FUN_00408e00();
      ExceptionList = local_10;
      return;
    }
    pbVar9 = *(byte **)(in_ECX + 0x7c);
    if (pbVar9 != (byte *)0x0) {
      pbVar8 = pbVar9;
      if (0xf < *(uint *)(pbVar9 + 0x14)) {
        pbVar8 = *(byte **)pbVar9;
      }
      pbVar10 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar8;
        bVar13 = bVar1 < *pbVar10;
        if (bVar1 != *pbVar10) {
LAB_00617225:
          uVar3 = -(uint)bVar13 | 1;
          goto LAB_0061722a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar13 = bVar1 < pbVar10[1];
        if (bVar1 != pbVar10[1]) goto LAB_00617225;
        pbVar8 = pbVar8 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_0061722a:
      if (uVar3 == 0) {
        if (pbVar9[0x34] == 0) {
          ExceptionList = local_10;
          return;
        }
        if (*(char *)(in_ECX + 0x8c) != '\0') {
          ExceptionList = local_10;
          return;
        }
      }
    }
    pbVar8 = &DAT_00b1bc54;
    goto LAB_0061748d;
  }
  fVar16 = *(float *)(in_ECX + 0x364);
  if (ABS(fVar16) < ABS(*(float *)(in_ECX + 0x360))) {
    if (*(int *)(in_ECX + 0x2c) == 0x38) {
      pcVar11 = "Attack Hori";
      if (local_11 == false) {
        pcVar11 = "Move Hori";
      }
      pbVar9 = *(byte **)(in_ECX + 0x7c);
      local_18 = (byte *)pcVar11;
      if (pbVar9 != (byte *)0x0) {
        pbVar8 = (byte *)pcVar11;
        if (0xf < *(uint *)(pbVar9 + 0x14)) {
          pbVar9 = *(byte **)pbVar9;
        }
        do {
          bVar1 = *pbVar9;
          bVar13 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_006172c4:
            uVar3 = -(uint)bVar13 | 1;
            goto LAB_006172c9;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar9[1];
          bVar13 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_006172c4;
          pbVar9 = pbVar9 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_006172c9:
        if ((uVar3 == 0) &&
           ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0' || (*(char *)(in_ECX + 0x8c) != '\0')
            ))) goto LAB_00617356;
      }
    }
    else {
      pbVar9 = *(byte **)(in_ECX + 0x7c);
      if (pbVar9 != (byte *)0x0) {
        if (0xf < *(uint *)(pbVar9 + 0x14)) {
          pbVar9 = *(byte **)pbVar9;
        }
        pcVar11 = "WalkHori";
        do {
          bVar1 = *pbVar9;
          bVar13 = bVar1 < (byte)*pcVar11;
          if (bVar1 != *pcVar11) {
LAB_00617320:
            uVar3 = -(uint)bVar13 | 1;
            goto LAB_00617325;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar9[1];
          bVar13 = bVar1 < (byte)pcVar11[1];
          if (bVar1 != pcVar11[1]) goto LAB_00617320;
          pbVar9 = pbVar9 + 2;
          pcVar11 = pcVar11 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_00617325:
        if ((uVar3 == 0) &&
           ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0' || (*(char *)(in_ECX + 0x8c) != '\0')
            ))) goto LAB_00617356;
      }
      pcVar11 = "WalkHori";
    }
    cVar2 = FUN_0040a5d0(pcVar11,1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
LAB_00617356:
    *(bool *)(in_ECX + 0x148) =
         *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
    ExceptionList = local_10;
    return;
  }
  pbVar9 = *(byte **)(in_ECX + 0x7c);
  if (*(int *)(in_ECX + 0x2c) != 0x38) {
    if (pbVar9 != (byte *)0x0) {
      pbVar8 = pbVar9;
      if (0xf < *(uint *)(pbVar9 + 0x14)) {
        pbVar8 = *(byte **)pbVar9;
      }
      pcVar11 = "WalkVert";
      do {
        bVar1 = *pbVar8;
        bVar13 = bVar1 < (byte)*pcVar11;
        if (bVar1 != *pcVar11) {
LAB_00617473:
          uVar3 = -(uint)bVar13 | 1;
          goto LAB_00617478;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar13 = bVar1 < (byte)pcVar11[1];
        if (bVar1 != pcVar11[1]) goto LAB_00617473;
        pbVar8 = pbVar8 + 2;
        pcVar11 = pcVar11 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_00617478:
      if (uVar3 == 0) {
        if (pbVar9[0x34] == 0) {
          ExceptionList = local_10;
          return;
        }
        if (*(char *)(in_ECX + 0x8c) != '\0') {
          ExceptionList = local_10;
          return;
        }
      }
    }
    pbVar8 = (byte *)"WalkVert";
    goto LAB_0061748d;
  }
  if (local_11 == false) {
    local_18 = (byte *)0xb605fc;
    if (fVar16 <= 0.0) {
      local_18 = (byte *)0xb60608;
    }
    pbVar8 = local_18;
    if (pbVar9 == (byte *)0x0) goto LAB_0061748d;
    pbVar8 = pbVar9;
    pbVar10 = local_18;
    if (0xf < *(uint *)(pbVar9 + 0x14)) {
      pbVar8 = *(byte **)pbVar9;
    }
    do {
      bVar1 = *pbVar8;
      bVar13 = bVar1 < *pbVar10;
      if (bVar1 != *pbVar10) goto LAB_006173d2;
      if (bVar1 == 0) goto LAB_006173ce;
      bVar1 = pbVar8[1];
      bVar13 = bVar1 < pbVar10[1];
      if (bVar1 != pbVar10[1]) goto LAB_006173d2;
      pbVar8 = pbVar8 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
  }
  else {
    local_18 = (byte *)0xb60574;
    if (fVar16 <= 0.0) {
      local_18 = (byte *)0xb605b8;
    }
    pbVar8 = local_18;
    if (pbVar9 == (byte *)0x0) goto LAB_0061748d;
    pbVar8 = pbVar9;
    pbVar10 = local_18;
    if (0xf < *(uint *)(pbVar9 + 0x14)) {
      pbVar8 = *(byte **)pbVar9;
    }
    do {
      bVar1 = *pbVar8;
      bVar13 = bVar1 < *pbVar10;
      if (bVar1 != *pbVar10) goto LAB_006173d2;
      if (bVar1 == 0) break;
      bVar1 = pbVar8[1];
      bVar13 = bVar1 < pbVar10[1];
      if (bVar1 != pbVar10[1]) goto LAB_006173d2;
      pbVar8 = pbVar8 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar1 != 0);
LAB_006173ce:
    uVar3 = 0;
  }
LAB_006173d7:
  pbVar8 = local_18;
  if (uVar3 == 0) {
    if (pbVar9[0x34] == 0) {
      ExceptionList = local_10;
      return;
    }
    if (*(char *)(in_ECX + 0x8c) != '\0') {
      ExceptionList = local_10;
      return;
    }
  }
LAB_0061748d:
  cVar2 = FUN_0040a5d0(pbVar8,1);
  if (cVar2 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
  ExceptionList = local_10;
  return;
LAB_006173d2:
  uVar3 = -(uint)bVar13 | 1;
  goto LAB_006173d7;
}

