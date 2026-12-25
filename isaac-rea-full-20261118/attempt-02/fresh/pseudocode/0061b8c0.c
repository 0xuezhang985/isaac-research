/* Static decompiler output; not original source. Address 0x0061b8c0 */

void FUN_0061b8c0(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  char cVar4;
  int *piVar5;
  byte *pbVar6;
  uint uVar7;
  int in_ECX;
  char *pcVar8;
  byte *pbVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_48;
  float local_44 [2];
  float local_3c;
  float local_38;
  undefined1 local_34 [12];
  float local_28;
  
  local_48 = 1.0;
  local_38 = 0.9;
  if (*(int *)(in_ECX + 0x2c) == 0xd2) {
    FUN_00615030(0x43b40000,0xd,4,&DAT_00c7b640,0x41700000);
    local_48 = 0.8;
    local_38 = 0.8;
LAB_0061b99b:
    if (((*(int *)(in_ECX + 0x2c) == 0x3f) && (1 < *(int *)(DAT_00c71678 + 0x26614))) &&
       (*(int *)(in_ECX + 0x3c4) != 0)) {
      local_3c = *(float *)(*(int *)(in_ECX + 0x3c4) + 0x20);
      piVar5 = (int *)FUN_00652210(local_44,&local_3c);
      if (599 < *(int *)(*piVar5 + 0x14)) {
        local_3c = *(float *)(*(int *)(in_ECX + 0x3c4) + 0x20);
        piVar5 = (int *)FUN_00652210(local_44,&local_3c);
        *(undefined4 *)(*piVar5 + 0x14) = 0xfffffc7c;
      }
    }
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x3c4);
    FUN_00615030(0x43960000,0xd,0,&DAT_00c7b640,0x41700000);
    if ((iVar2 != 0) || (*(int *)(in_ECX + 0x3c4) == 0)) goto LAB_0061b99b;
    if (*(int *)(in_ECX + 0x2c) == 0x3f) {
      local_44[0] = 1.20372e-42;
      FUN_00956780();
      FUN_0092dc30(local_44[0],0x3f800000,0x1c2,0,0x3f800000,0);
      goto LAB_0061b99b;
    }
  }
  iVar2 = *(int *)(in_ECX + 0x3c4);
  if (iVar2 == 0) {
    local_44[0] = *(float *)(*(int *)(in_ECX + 0x410) + 0x340) - *(float *)(in_ECX + 0x340);
    local_3c = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c) - *(float *)(in_ECX + 0x33c);
    fVar11 = local_44[0] * local_44[0] + local_3c * local_3c;
    if (6400.0 < fVar11) {
      FUN_00435a50();
      fVar12 = local_3c;
      fVar13 = local_44[0];
      if (0.0 < fVar11) {
        fVar12 = (1.0 / fVar11) * local_3c;
        fVar13 = local_44[0] * (1.0 / fVar11);
      }
      goto LAB_0061bb14;
    }
  }
  else {
    local_44[0] = *(float *)(iVar2 + 0x33c) - *(float *)(in_ECX + 0x33c);
    local_3c = *(float *)(iVar2 + 0x340) - *(float *)(in_ECX + 0x340);
    fVar11 = local_44[0] * local_44[0] + local_3c * local_3c;
    FUN_00435a50();
    fVar12 = local_44[0];
    fVar13 = local_3c;
    if (0.0 < fVar11) {
      fVar12 = local_44[0] * (1.0 / fVar11);
      fVar13 = local_3c * (1.0 / fVar11);
    }
LAB_0061bb14:
    *(float *)(in_ECX + 0x364) = fVar13 * local_48 + *(float *)(in_ECX + 0x364);
    *(float *)(in_ECX + 0x360) = fVar12 * local_48 + *(float *)(in_ECX + 0x360);
  }
  iVar2 = *(int *)(in_ECX + 0x2c);
  if ((iVar2 == 0xe) || (iVar2 == 0xd2)) {
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 != (byte *)0x0) {
      pbVar6 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar6 = *(byte **)pbVar3;
      }
      pcVar8 = "Flying";
      do {
        bVar1 = *pbVar6;
        bVar10 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_0061bcd3:
          uVar7 = -(uint)bVar10 | 1;
          goto LAB_0061bcd8;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar10 = bVar1 < (byte)pcVar8[1];
        if (bVar1 != pcVar8[1]) goto LAB_0061bcd3;
        pbVar6 = pbVar6 + 2;
        pcVar8 = pcVar8 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_0061bcd8:
      if ((uVar7 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_0061bd0b;
    }
    pcVar8 = "Flying";
  }
  else if (iVar2 == 0xf) {
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 != (byte *)0x0) {
      pbVar6 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar6 = *(byte **)pbVar3;
      }
      pcVar8 = "FlyingTransparent";
      do {
        bVar1 = *pbVar6;
        bVar10 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_0061bb92:
          uVar7 = -(uint)bVar10 | 1;
          goto LAB_0061bb97;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar10 = bVar1 < (byte)pcVar8[1];
        if (bVar1 != pcVar8[1]) goto LAB_0061bb92;
        pbVar6 = pbVar6 + 2;
        pcVar8 = pcVar8 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_0061bb97:
      if ((uVar7 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_0061bd0b;
    }
    pcVar8 = "FlyingTransparent";
  }
  else {
    if (iVar2 != 0x3c) {
      if (iVar2 == 0x3f) {
        pcVar8 = "FloatChase";
        if (*(int *)(in_ECX + 0x3c4) == 0) {
          pcVar8 = "Float";
        }
        FUN_0040a380(pcVar8,0);
        FUN_004071c0(in_ECX + 0xf0);
        if (*(int *)(in_ECX + 0x3c4) == 0) {
          fVar11 = 0.5;
        }
        else {
          fVar11 = 1.0;
        }
        local_28 = (fVar11 - local_28) * 0.15 + local_28;
        FUN_004073d0(local_34);
      }
      goto LAB_0061bd0b;
    }
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 != (byte *)0x0) {
      pbVar6 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar6 = *(byte **)pbVar3;
      }
      pbVar9 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar6;
        bVar10 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_0061bbf7:
          uVar7 = -(uint)bVar10 | 1;
          goto LAB_0061bbfc;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar10 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_0061bbf7;
        pbVar6 = pbVar6 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_0061bbfc:
      if ((uVar7 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_0061bd0b;
    }
    pcVar8 = "Idle";
  }
  cVar4 = FUN_0040a5d0(pcVar8,1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
LAB_0061bd0b:
  *(bool *)(in_ECX + 0x148) = 0.0 < *(float *)(in_ECX + 0x360);
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) * local_38;
  *(float *)(in_ECX + 0x364) = local_38 * *(float *)(in_ECX + 0x364);
  return;
}

