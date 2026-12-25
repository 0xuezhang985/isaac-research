/* Static decompiler output; not original source. Address 0x00616770 */

void FUN_00616770(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int *piVar9;
  int in_ECX;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_2c;
  int local_24;
  byte *local_20;
  float local_10;
  float local_c;
  
  local_10 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
  local_c = *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
  FUN_00615030(*(float *)(in_ECX + 0x388) * 15.0 + 65.0,0xd,0,&DAT_00c7b640,0x41700000);
  iVar4 = *(int *)(in_ECX + 0x3c4);
  if (iVar4 == 0) {
    fVar17 = 6400.0;
  }
  else {
    local_10 = *(float *)(iVar4 + 0x33c);
    local_c = *(float *)(iVar4 + 0x340);
    fVar17 = 400.0;
  }
  fVar15 = local_c - *(float *)(in_ECX + 0x340);
  fVar16 = local_10 - *(float *)(in_ECX + 0x33c);
  if (fVar17 < fVar15 * fVar15 + fVar16 * fVar16) {
    if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
      fVar17 = 2.0;
    }
    else {
      fVar17 = 1.75;
    }
    if (iVar4 == 0) {
      fVar17 = 1.5;
    }
    FUN_007e33c0(&local_10,fVar17 * *(float *)(*(int *)(in_ECX + 0x410) + 0x1568),0,1);
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.85;
  iVar4 = __RTDynamicCast(*(undefined4 *)(in_ECX + 0xee0),0,
                          &IsaacRepentancePlus::Entity_Familiar::ExtraData::RTTI_Type_Descriptor,
                          &IsaacRepentancePlus::IsaacsBodyData::RTTI_Type_Descriptor,0);
  if (iVar4 == 0) {
    fVar17 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
             *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
    FUN_00435a50();
    if (2.0 <= fVar17) {
      if (ABS(*(float *)(in_ECX + 0x360)) <= ABS(*(float *)(in_ECX + 0x364))) {
        FUN_0040a380("WalkVert",0);
        return;
      }
      FUN_0040a380("WalkHori",0);
      *(bool *)(in_ECX + 0x148) =
           *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
      return;
    }
    cVar3 = FUN_0040a5d0("WalkVert",1);
    if (cVar3 == '\0') {
      return;
    }
    if (*(int *)(in_ECX + 0x7c) == 0) {
      return;
    }
    FUN_00408e00();
    if (*(int *)(in_ECX + 0x7c) == 0) {
      return;
    }
    *(undefined1 *)(in_ECX + 0x8c) = 0;
    return;
  }
  pbVar2 = *(byte **)(iVar4 + 0x38);
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pbVar10 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar5;
      bVar13 = bVar1 < *pbVar10;
      if (bVar1 != *pbVar10) {
LAB_00616910:
        uVar6 = -(uint)bVar13 | 1;
        goto LAB_00616915;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar13 = bVar1 < pbVar10[1];
      if (bVar1 != pbVar10[1]) goto LAB_00616910;
      pbVar5 = pbVar5 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_00616915:
    if ((uVar6 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(iVar4 + 0x48) != '\0'))))
    goto LAB_0061694b;
  }
  cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(iVar4 + 0x48) = 1;
  }
LAB_0061694b:
  if (*(int *)(in_ECX + 0x7c) != 0) {
    local_2c = 1.0;
    local_20 = (byte *)0xb1e044;
    fVar17 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
             *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
    FUN_00435a50();
    bVar13 = false;
    if (1.0 < fVar17) {
      fVar15 = *(float *)(in_ECX + 0x360);
      if (ABS(*(float *)(in_ECX + 0x364)) <= ABS(fVar15)) {
        local_20 = (byte *)0xb1da88;
        pcVar7 = "WalkRight";
      }
      else {
        local_20 = (byte *)&DAT_00b1e020;
        pcVar7 = "WalkDown";
        fVar15 = *(float *)(in_ECX + 0x364);
      }
      if (0.0 <= fVar15) {
        local_20 = (byte *)pcVar7;
      }
      bVar13 = true;
    }
    if (2.3 <= fVar17) {
      if (6.0 < fVar17) {
        fVar17 = (10.0 - fVar17) / (6.0 - fVar17);
        local_2c = 1.0;
        if (1.0 <= fVar17) {
          local_2c = fVar17;
        }
        if (0.0 <= local_2c) {
          local_2c = 0.0;
        }
        local_2c = local_2c + 1.0;
      }
    }
    else {
      if (fVar17 == 1.0) {
        FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
      }
      fVar15 = (2.3 - fVar17) / (1.0 - fVar17);
      fVar17 = 1.0;
      if (1.0 <= fVar15) {
        fVar17 = fVar15;
      }
      if (0.0 <= fVar17) {
        fVar17 = 0.0;
      }
      local_2c = fVar17 * 0.5 + 0.5;
    }
    local_24 = 4;
    piVar9 = (int *)(iVar4 + 0x568);
    piVar11 = (int *)(iVar4 + 0x14c);
    do {
      if (-1 < *piVar9) {
        if ((bVar13) || (*(int *)(in_ECX + 0x184) == 3)) {
          pbVar2 = (byte *)*piVar11;
          if (pbVar2 == (byte *)0x0) {
LAB_00616b7a:
            cVar3 = FUN_0040a5d0(local_20,1);
            if (cVar3 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(piVar11 + 4) = 1;
            }
          }
          else {
            pbVar5 = pbVar2;
            pbVar10 = local_20;
            if (0xf < *(uint *)(pbVar2 + 0x14)) {
              pbVar5 = *(byte **)pbVar2;
            }
            do {
              bVar1 = *pbVar5;
              bVar14 = bVar1 < *pbVar10;
              if (bVar1 != *pbVar10) {
LAB_00616b67:
                uVar6 = -(uint)bVar14 | 1;
                goto LAB_00616b6c;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar5[1];
              bVar14 = bVar1 < pbVar10[1];
              if (bVar1 != pbVar10[1]) goto LAB_00616b67;
              pbVar5 = pbVar5 + 2;
              pbVar10 = pbVar10 + 2;
            } while (bVar1 != 0);
            uVar6 = 0;
LAB_00616b6c:
            if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && ((char)piVar11[4] == '\0'))))
            goto LAB_00616b7a;
          }
          piVar11[0x34] = (int)local_2c;
        }
        else {
          cVar3 = FUN_0040a5d0(local_20,1);
          if (((cVar3 != '\0') && (*piVar11 != 0)) && (FUN_00408e00(), *piVar11 != 0)) {
            *(undefined1 *)(piVar11 + 4) = 0;
          }
        }
      }
      piVar9 = piVar9 + 1;
      piVar11 = piVar11 + 0x45;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  iVar12 = iVar4 + 0x148;
  piVar9 = (int *)(iVar4 + 0x568);
  local_20 = (byte *)0x4;
  do {
    if ((-1 < *piVar9) && (*(char *)(iVar12 + 0xd9) != '\0')) {
      FUN_00409030();
      FUN_00409030();
    }
    piVar9 = piVar9 + 1;
    iVar12 = iVar12 + 0x114;
    local_20 = (byte *)((int)local_20 + -1);
  } while (local_20 != (byte *)0x0);
  if (*(char *)(iVar4 + 0x10d) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  uVar6 = FUN_006eef60();
  if ((uVar6 & 3) != 0) {
    return;
  }
  iVar4 = FUN_006eef60();
  fVar17 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 * 0.5
           + 0.2;
  uVar8 = FUN_006eef60();
  uVar8 = FUN_006fe410(1000,7,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar8,0);
  piVar9 = (int *)__RTDynamicCast(uVar8,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
  piVar9[0x39] = (int)fVar17;
  piVar9[0x3a] = (int)fVar17;
  (**(code **)(*piVar9 + 0xc))();
  return;
}

