/* Static decompiler output; not original source. Address 0x004f76f0 */

void FUN_004f76f0(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  byte *pbVar7;
  int *in_ECX;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  uint uVar11;
  int *piVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  char local_5;
  
  iVar4 = FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),
                       *(undefined4 *)(DAT_00c71678 + 0x1830c));
  if (((*(uint *)(iVar4 + 0x44) >> 1 & 1) == 0) &&
     ((iVar4 = FUN_006d6c20(), 0 < iVar4 ||
      (8 < *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11ec))))) {
    local_5 = '\0';
  }
  else {
    local_5 = '\x01';
  }
  piVar12 = (int *)(DAT_00c71678 + 0x1baa8);
  uVar11 = 0;
  fVar16 = 100000.0;
  local_c = (float)((uint)local_c & 0xffffff00);
  local_14 = 0.0;
  local_10 = 100000.0;
  iVar4 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar12 >> 2 != 0) {
    do {
      iVar8 = piVar12[1];
      local_18 = fVar16;
      if (iVar8 - *piVar12 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar8 = piVar12[1];
        iVar4 = DAT_00c71678;
        fVar16 = local_10;
      }
      pfVar5 = (float *)*piVar12;
      if (uVar11 < (uint)(iVar8 - (int)pfVar5 >> 2)) {
        pfVar5 = pfVar5 + uVar11;
      }
      fVar6 = *pfVar5;
      fVar15 = (float)in_ECX[0xd0] - *(float *)((int)fVar6 + 0x340);
      fVar14 = (float)in_ECX[0xcf] - *(float *)((int)fVar6 + 0x33c);
      local_c = (float)((uint)local_c & 0xff);
      if (*(int *)((int)fVar6 + 0x162c) != -1) {
        local_c = 1.4013e-45;
      }
      fVar14 = fVar15 * fVar15 + fVar14 * fVar14;
      if (fVar14 < fVar16) {
        fVar16 = fVar14;
        local_10 = fVar14;
      }
      piVar12 = (int *)(iVar4 + 0x1baa8);
      if (local_18 <= fVar14) {
        fVar6 = local_14;
      }
      uVar11 = uVar11 + 1;
      local_14 = fVar6;
    } while (uVar11 < (uint)(*(int *)(iVar4 + 0x1baac) - *piVar12 >> 2));
  }
  iVar4 = in_ECX[0x2d9];
  local_10 = 0.0;
  if (iVar4 == 0) {
    in_ECX[0x5a] = in_ECX[0x5a] | 1;
    in_ECX[0x5b] = in_ECX[0x5b] | 8;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0x61] = 3;
    in_ECX[0x2d9] = 3;
    pbVar2 = (byte *)in_ECX[0x1f];
    if (pbVar2 != (byte *)0x0) {
      pbVar7 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar7 = *(byte **)pbVar2;
      }
      pcVar10 = "CloseIdle";
      do {
        bVar1 = *pbVar7;
        bVar13 = bVar1 < (byte)*pcVar10;
        if (bVar1 != *pcVar10) {
LAB_004f7c28:
          uVar11 = -(uint)bVar13 | 1;
          goto LAB_004f7c2d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar13 = bVar1 < (byte)pcVar10[1];
        if (bVar1 != pcVar10[1]) goto LAB_004f7c28;
        pbVar7 = pbVar7 + 2;
        pcVar10 = pcVar10 + 2;
      } while (bVar1 != 0);
      uVar11 = 0;
LAB_004f7c2d:
      if ((uVar11 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_004f7c60;
    }
    cVar3 = FUN_0040a5d0("CloseIdle",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
    goto LAB_004f7c60;
  }
  if (iVar4 == 3) {
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      pbVar2 = (byte *)in_ECX[0x1f];
      if (pbVar2 != (byte *)0x0) {
        pbVar7 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar7 = *(byte **)pbVar2;
        }
        pcVar10 = "CloseIdle";
        do {
          bVar1 = *pbVar7;
          bVar13 = bVar1 < (byte)*pcVar10;
          if (bVar1 != *pcVar10) {
LAB_004f7ad0:
            uVar11 = -(uint)bVar13 | 1;
            goto LAB_004f7ad5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar13 = bVar1 < (byte)pcVar10[1];
          if (bVar1 != pcVar10[1]) goto LAB_004f7ad0;
          pbVar7 = pbVar7 + 2;
          pcVar10 = pcVar10 + 2;
        } while (bVar1 != 0);
        uVar11 = 0;
LAB_004f7ad5:
        if ((uVar11 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0x23] != '\0'))))
        goto LAB_004f7b08;
      }
      cVar3 = FUN_0040a5d0("CloseIdle",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
LAB_004f7b08:
    if (local_c._0_1_ == '\0') goto LAB_004f7c60;
    pbVar2 = (byte *)in_ECX[0x1f];
    if (pbVar2 == (byte *)0x0) {
LAB_004f7b5e:
      cVar3 = FUN_0040a5d0(&DAT_00b1d644,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar7 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar7 = *(byte **)pbVar2;
      }
      pbVar9 = &DAT_00b1d644;
      do {
        bVar1 = *pbVar7;
        bVar13 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_004f7b48:
          uVar11 = -(uint)bVar13 | 1;
          goto LAB_004f7b4d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar13 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_004f7b48;
        pbVar7 = pbVar7 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      uVar11 = 0;
LAB_004f7b4d:
      if ((uVar11 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_004f7b5e;
    }
    in_ECX[0x2d9] = 4;
    in_ECX[0x2f0] = 10;
    in_ECX[0xd8] = (int)((float)in_ECX[0xd8] + (float)in_ECX[0x2ee]);
    in_ECX[0xd9] = (int)((float)in_ECX[0x2ef] + (float)in_ECX[0xd9]);
    goto LAB_004f7c60;
  }
  if (iVar4 != 4) goto LAB_004f7c60;
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.9);
  if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
    pbVar2 = (byte *)in_ECX[0x1f];
    if (pbVar2 != (byte *)0x0) {
      pbVar7 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar7 = *(byte **)pbVar2;
      }
      pbVar9 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar7;
        bVar13 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_004f78c3:
          uVar11 = -(uint)bVar13 | 1;
          goto LAB_004f78c8;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar13 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_004f78c3;
        pbVar7 = pbVar7 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      uVar11 = 0;
LAB_004f78c8:
      if ((uVar11 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_004f78fb;
    }
    cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
LAB_004f78fb:
  uVar11 = FUN_006eef60();
  if ((uVar11 & 3) == 0) {
    iVar4 = FUN_006eef60();
    FUN_006b64d0((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10
                 * 0.3 + 0.3);
  }
  puVar18 = (undefined1 *)0x3f800000;
  if ((float)in_ECX[0xd8] < 0.0) {
    puVar18 = &DAT_bf800000;
  }
  puVar17 = (undefined1 *)0x3f800000;
  if ((float)in_ECX[0xd9] <= 0.0 && (float)in_ECX[0xd9] != 0.0) {
    puVar17 = &DAT_bf800000;
  }
  fVar16 = (float)in_ECX[0xdb];
  if (fVar16 != 0.0) {
    in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * (float)puVar17) / fVar16 + (float)in_ECX[0xd9]);
    in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * (float)puVar18) / fVar16 + (float)in_ECX[0xd8]);
  }
  in_ECX[0x2ee] = (int)puVar18;
  in_ECX[0x2ef] = (int)puVar17;
  if ((0 < in_ECX[0x2f0]) || (local_c._0_1_ != '\0')) goto LAB_004f7c60;
  pbVar2 = (byte *)in_ECX[0x1f];
  if (pbVar2 == (byte *)0x0) {
LAB_004f7a36:
    cVar3 = FUN_0040a5d0("Close",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  else {
    pbVar7 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar7 = *(byte **)pbVar2;
    }
    pcVar10 = "Close";
    do {
      bVar1 = *pbVar7;
      bVar13 = bVar1 < (byte)*pcVar10;
      if (bVar1 != *pcVar10) {
LAB_004f7a20:
        uVar11 = -(uint)bVar13 | 1;
        goto LAB_004f7a25;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar13 = bVar1 < (byte)pcVar10[1];
      if (bVar1 != pcVar10[1]) goto LAB_004f7a20;
      pbVar7 = pbVar7 + 2;
      pcVar10 = pcVar10 + 2;
    } while (bVar1 != 0);
    uVar11 = 0;
LAB_004f7a25:
    if ((uVar11 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_004f7a36;
  }
  in_ECX[0x2d9] = 3;
  in_ECX[0x2f0] = 10;
LAB_004f7c60:
  local_c = 0.0;
  if (local_14 != 0.0) {
    local_c = *(float *)((int)local_14 + 0x33c) - (float)in_ECX[0xcf];
    local_14 = *(float *)((int)local_14 + 0x340) - (float)in_ECX[0xd0];
    fVar16 = local_c * local_c + local_14 * local_14;
    FUN_00435a50();
    local_10 = local_14;
    if (0.0 < fVar16) {
      local_10 = local_14 * (1.0 / fVar16);
      local_c = local_c * (1.0 / fVar16);
    }
    local_c = local_c * 4.0;
    local_10 = local_10 * 4.0;
  }
  iVar4 = FUN_0040b220(2);
  if ((*(float *)(iVar4 + 0x40) != local_c) || (*(float *)(iVar4 + 0x44) != local_10)) {
    iVar4 = FUN_0040b220(2);
    local_18 = (float)in_ECX[0xe7] * 3.0;
    local_10 = local_10 - *(float *)(iVar4 + 0x44);
    local_c = local_c - *(float *)(iVar4 + 0x40);
    fVar16 = local_10 * local_10 + local_c * local_c;
    FUN_00435a50();
    if (local_18 < fVar16) {
      local_c = (local_18 / fVar16) * local_c;
      local_10 = local_10 * (local_18 / fVar16);
    }
    iVar4 = FUN_0040b220(2);
    *(float *)(iVar4 + 0x40) = local_c + *(float *)(iVar4 + 0x40);
    *(float *)(iVar4 + 0x44) = local_10 + *(float *)(iVar4 + 0x44);
  }
  if (0 < in_ECX[0x2f0]) {
    in_ECX[0x2f0] = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + in_ECX[0x2f0];
  }
  if (local_5 != '\0') {
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = DAT_00c7b640;
    local_2c = DAT_00c7b644;
    local_28 = DAT_00c7b640;
    local_24 = DAT_00c7b644;
    local_20 = 0;
    local_1c = 0;
    (**(code **)(*in_ECX + 0x24))(&local_40);
  }
  return;
}

