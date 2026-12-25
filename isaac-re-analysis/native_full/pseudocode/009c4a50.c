/* Static decompiler output; not original source. Address 0x009c4a50 */

void FUN_009c4a50(void)

{
  byte bVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  int *in_ECX;
  char *pcVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  float fVar16;
  double dVar17;
  undefined1 local_40 [12];
  undefined8 local_34;
  int local_2c;
  float local_28;
  int local_24;
  uint local_20;
  int local_1c;
  float local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0ee6e;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_20 = 0;
  if (*(char *)((int)in_ECX + 0x10d) != '\0') {
    FUN_00409030(uVar4);
    FUN_00409030();
  }
  if (*(char *)((int)in_ECX + 0x221) != '\0') {
    FUN_00409030(uVar4);
    FUN_00409030();
  }
  iVar9 = *in_ECX;
  if (iVar9 == 1) {
    if ((in_ECX[0xe] != 0) && ((char)in_ECX[0x12] == '\0')) {
      pbVar5 = (byte *)in_ECX[0xe];
      if (0xf < *(uint *)(pbVar5 + 0x14)) {
        pbVar5 = *(byte **)pbVar5;
      }
      pcVar11 = "Appear";
      do {
        bVar1 = *pbVar5;
        bVar15 = bVar1 < (byte)*pcVar11;
        if (bVar1 != *pcVar11) {
LAB_009c5150:
          uVar4 = -(uint)bVar15 | 1;
          goto LAB_009c5155;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar15 = bVar1 < (byte)pcVar11[1];
        if (bVar1 != pcVar11[1]) goto LAB_009c5150;
        pbVar5 = pbVar5 + 2;
        pcVar11 = pcVar11 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_009c5155:
      if (uVar4 == 0) {
        *in_ECX = 2;
        FUN_0040a380(&DAT_00b1bc54,0);
      }
    }
    goto LAB_009c5170;
  }
  if (iVar9 == 2) {
    iVar9 = DAT_00bf9444;
    if (DAT_00c72a20 == 0) {
      iVar9 = FUN_009b5800();
    }
    local_24 = 0x16;
    local_1c = iVar9;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar9,FUN_00a20940,&local_24,0,0);
    if (cVar3 == '\0') {
      local_2c = 0x17;
      cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar9,FUN_00a20940,&local_2c,0,0);
      if (cVar3 == '\0') {
        in_ECX[0x90] = 0;
      }
      else {
        iVar14 = in_ECX[0x90];
        if ((iVar14 == 0) || ((0x31 < iVar14 && (iVar14 % 10 == 0)))) {
          iVar14 = in_ECX[0x94];
          local_24 = in_ECX[0x8f] + 1;
          in_ECX[0x8f] = local_24;
          local_1c = in_ECX[0x8c] - in_ECX[0x8b] >> 3;
          local_34._4_4_ = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]);
          local_28 = (float)((double)local_1c +
                            (double)(&DAT_00bacb00)[-(in_ECX[0x8c] - in_ECX[0x8b] >> 0x1f)]) /
                     local_34._4_4_;
          dVar17 = ceil((double)local_28);
          local_28 = (float)dVar17;
          iVar7 = local_1c;
          if (((int)dVar17 != 1) &&
             ((iVar7 = iVar14, in_ECX[0x8e] == (int)dVar17 + -1 &&
              (iVar7 = local_1c % iVar14, local_1c % iVar14 == 0)))) {
            iVar7 = iVar14;
          }
          if (local_24 < iVar7) {
            iVar14 = in_ECX[0x8b];
          }
          else {
            in_ECX[0x8e] = in_ECX[0x8e] + 1;
            in_ECX[0x8f] = 0;
            iVar14 = in_ECX[0x8b];
            local_34._4_4_ =
                 (float)((double)(in_ECX[0x8c] - iVar14 >> 3) +
                        (double)(&DAT_00bacb00)[-(in_ECX[0x8c] - iVar14 >> 0x1f)]) / local_34._4_4_;
            dVar17 = ceil((double)local_34._4_4_);
            local_34._4_4_ = (float)dVar17;
            iVar7 = in_ECX[0x8e];
            if ((int)dVar17 <= iVar7) {
              iVar7 = 0;
            }
            in_ECX[0x8e] = iVar7;
          }
          if (1 < (uint)(in_ECX[0x8c] - iVar14 >> 3)) {
            local_1c = 0x11a;
            FUN_00956780();
            FUN_0092dc30(local_1c,0x3f800000,2,0,0x3f800000,0);
          }
        }
        in_ECX[0x90] = in_ECX[0x90] + 1;
      }
    }
    else {
      iVar9 = in_ECX[0x90];
      if ((iVar9 == 0) || ((0x31 < iVar9 && (iVar9 % 10 == 0)))) {
        piVar2 = in_ECX + 0x8f;
        *piVar2 = *piVar2 + -1;
        if (*piVar2 < 0) {
          iVar14 = in_ECX[0x94];
          in_ECX[0x8f] = in_ECX[0x8f] + iVar14;
          piVar2 = in_ECX + 0x8e;
          *piVar2 = *piVar2 + -1;
          if (*piVar2 < 0) {
            iVar7 = in_ECX[0x8b];
            iVar13 = in_ECX[0x8c] - iVar7;
            local_28 = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]);
            local_18 = (float)((double)(iVar13 >> 3) + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) /
                       local_28;
            dVar17 = ceil((double)local_18);
            local_2c = (int)dVar17 + -1;
            in_ECX[0x8e] = local_2c;
            iVar7 = in_ECX[0x8c] - iVar7;
            local_18 = (float)(iVar7 >> 3);
            local_28 = (float)((double)(int)local_18 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) /
                       local_28;
            dVar17 = ceil((double)local_28);
            local_28 = (float)dVar17;
            fVar16 = local_18;
            if ((((int)dVar17 != 1) &&
                (iVar14 = in_ECX[0x94], fVar16 = (float)iVar14, local_2c == (int)dVar17 + -1)) &&
               (fVar16 = (float)((int)local_18 % iVar14), (int)local_18 % iVar14 == 0)) {
              fVar16 = (float)iVar14;
            }
            in_ECX[0x8f] = (int)fVar16 + -1;
          }
        }
        if (1 < (uint)(in_ECX[0x8c] - in_ECX[0x8b] >> 3)) {
          local_18 = 3.95166e-43;
          FUN_00956780();
          FUN_0092dc30(local_18,0x3f800000,2,0,0x3f800000,0);
          iVar9 = in_ECX[0x90];
        }
      }
      in_ECX[0x90] = iVar9 + 1;
      iVar9 = local_1c;
    }
    local_34._4_4_ = 1.96182e-44;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar9,FUN_00a209e0,(int)&local_34 + 4,0,0);
    local_34 = CONCAT44(local_34._4_4_,(undefined4)local_34);
    if (cVar3 != '\0') {
      uVar4 = in_ECX[0x94] * in_ECX[0x8e] + in_ECX[0x8f];
      local_34 = CONCAT44(local_34._4_4_,(undefined4)local_34);
      if (uVar4 < (uint)(in_ECX[0x8c] - in_ECX[0x8b] >> 3)) {
        local_34._4_4_ = (float)(in_ECX[0x8b] + uVar4 * 8);
        cVar3 = FUN_00a54890(local_34._4_4_,0);
        if (cVar3 != '\0') {
          local_34 = FUN_00a23920();
          puVar8 = (undefined1 *)FUN_008fd7a0(&local_34);
          *puVar8 = 1;
        }
      }
    }
    local_28 = 2.10195e-44;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar9,FUN_00a209e0,&local_28,0,0);
    uVar4 = local_20;
    if (cVar3 == '\0') {
      iVar9 = FUN_00a29f60(local_40);
      local_8 = 0;
      uVar4 = 1;
      piVar2 = *(int **)(iVar9 + 4);
      local_20 = 1;
      if (piVar2 == (int *)0x0) {
        cVar3 = '\0';
      }
      else {
        iVar9 = piVar2[5];
        iVar14 = piVar2[4];
        uVar10 = (**(code **)(*piVar2 + 0x1c))();
        cVar3 = '\x01' - ((uint)(iVar9 - iVar14 >> 3) < uVar10);
      }
      if (cVar3 != '\0') goto LAB_009c5068;
      local_11 = '\0';
    }
    else {
LAB_009c5068:
      local_11 = '\x01';
    }
    local_8 = 0xffffffff;
    if ((uVar4 & 1) != 0) {
      FUN_008e24c0();
    }
    if (local_11 == '\0') goto LAB_009c5170;
    *in_ECX = 3;
    pbVar5 = (byte *)in_ECX[0xe];
    if (pbVar5 == (byte *)0x0) {
LAB_009c50d9:
      cVar3 = FUN_0040a5d0("Disappear",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x12) = 1;
      }
    }
    else {
      pbVar6 = pbVar5;
      if (0xf < *(uint *)(pbVar5 + 0x14)) {
        pbVar6 = *(byte **)pbVar5;
      }
      pcVar11 = "Disappear";
      do {
        bVar1 = *pbVar6;
        bVar15 = bVar1 < (byte)*pcVar11;
        if (bVar1 != *pcVar11) {
LAB_009c50c6:
          uVar4 = -(uint)bVar15 | 1;
          goto LAB_009c50cb;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar15 = bVar1 < (byte)pcVar11[1];
        if (bVar1 != pcVar11[1]) goto LAB_009c50c6;
        pbVar6 = pbVar6 + 2;
        pcVar11 = pcVar11 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_009c50cb:
      if ((uVar4 != 0) || ((pbVar5[0x34] != 0 && ((char)in_ECX[0x12] == '\0')))) goto LAB_009c50d9;
    }
    if (DAT_00c72a20 == 0) {
      FUN_009b7500();
    }
LAB_009c5170:
    iVar9 = *in_ECX;
    if (iVar9 == 1) {
LAB_009c517c:
      if ((float)in_ECX[0x93] < 0.75) {
        fVar16 = (float)in_ECX[0x93] + 0.05;
        if (0.75 <= fVar16) {
          fVar16 = 0.75;
        }
        goto LAB_009c51c2;
      }
    }
    else {
LAB_009c5177:
      if (iVar9 == 2) goto LAB_009c517c;
    }
    if (iVar9 == 1) {
      ExceptionList = local_10;
      return;
    }
    if (iVar9 == 2) {
      ExceptionList = local_10;
      return;
    }
  }
  else {
    if (((iVar9 != 3) || (in_ECX[0xe] == 0)) || ((char)in_ECX[0x12] != '\0')) goto LAB_009c5170;
    pbVar5 = (byte *)in_ECX[0xe];
    if (0xf < *(uint *)(pbVar5 + 0x14)) {
      pbVar5 = *(byte **)pbVar5;
    }
    pcVar11 = "Disappear";
    do {
      bVar1 = *pbVar5;
      bVar15 = bVar1 < (byte)*pcVar11;
      if (bVar1 != *pcVar11) {
LAB_009c4b20:
        uVar4 = -(uint)bVar15 | 1;
        goto LAB_009c4b25;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar15 = bVar1 < (byte)pcVar11[1];
      if (bVar1 != pcVar11[1]) goto LAB_009c4b20;
      pbVar5 = pbVar5 + 2;
      pcVar11 = pcVar11 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_009c4b25:
    if (uVar4 != 0) goto LAB_009c5170;
    *in_ECX = 0;
    pbVar5 = (byte *)in_ECX[0xe];
    if (pbVar5 == (byte *)0x0) {
LAB_009c4b84:
      cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x12) = 1;
      }
      goto LAB_009c5170;
    }
    pbVar6 = pbVar5;
    if (0xf < *(uint *)(pbVar5 + 0x14)) {
      pbVar6 = *(byte **)pbVar5;
    }
    pbVar12 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar6;
      bVar15 = bVar1 < *pbVar12;
      if (bVar1 != *pbVar12) {
LAB_009c4b65:
        uVar4 = -(uint)bVar15 | 1;
        goto LAB_009c4b6a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar15 = bVar1 < pbVar12[1];
      if (bVar1 != pbVar12[1]) goto LAB_009c4b65;
      pbVar6 = pbVar6 + 2;
      pbVar12 = pbVar12 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_009c4b6a:
    if (uVar4 != 0) goto LAB_009c4b84;
    iVar9 = *in_ECX;
    if (pbVar5[0x34] != 0) {
      if ((char)in_ECX[0x12] == '\0') goto LAB_009c4b84;
      goto LAB_009c5177;
    }
  }
  if ((float)in_ECX[0x93] <= 0.0) {
    ExceptionList = local_10;
    return;
  }
  fVar16 = (float)in_ECX[0x93] - 0.05;
  if (fVar16 <= 0.0) {
    fVar16 = 0.0;
  }
LAB_009c51c2:
  in_ECX[0x93] = (int)fVar16;
  ExceptionList = local_10;
  return;
}

