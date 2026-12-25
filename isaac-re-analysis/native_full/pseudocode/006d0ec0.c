/* Static decompiler output; not original source. Address 0x006d0ec0 */

void FUN_006d0ec0(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int *in_ECX;
  byte *pbVar8;
  char *pcVar9;
  float *pfVar10;
  bool bVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  
  if ((in_ECX[0xb] == 0xc) || (in_ECX[0xb] == 0xd)) {
    bVar12 = true;
  }
  else {
    bVar12 = false;
    if ((0.2 < *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7240)) &&
       (cVar3 = FUN_006ac710(5,in_ECX[8]), cVar3 != '\0')) {
      uVar4 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x20))(0x3f800000,0,0,uVar4,0x1e);
    }
  }
  iVar7 = in_ECX[0x2d9];
  if (iVar7 != 0) {
    if (iVar7 != 3) {
      if (iVar7 == 0x10) {
        fVar13 = (float)in_ECX[0xe0] - 1.0;
        if (fVar13 <= 0.01) {
          fVar13 = 0.01;
        }
        in_ECX[0xe0] = (int)fVar13;
        if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
          (**(code **)(*in_ECX + 0x28))();
        }
      }
      goto LAB_006d1556;
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      pbVar2 = (byte *)in_ECX[0x1f];
      if (pbVar2 != (byte *)0x0) {
        pbVar5 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar5 = *(byte **)pbVar2;
        }
        pbVar8 = &DAT_00b1bc54;
        do {
          bVar1 = *pbVar5;
          bVar11 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_006d0fd0:
            uVar6 = -(uint)bVar11 | 1;
            goto LAB_006d0fd5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar11 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_006d0fd0;
          pbVar5 = pbVar5 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_006d0fd5:
        if ((uVar6 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0x23] != '\0'))))
        goto LAB_006d1001;
      }
      cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
LAB_006d1001:
    if (((float)in_ECX[0xcd] == DAT_00c7b640) && ((float)in_ECX[0xce] == DAT_00c7b644)) {
      if (in_ECX[0xd] != 0x3b7) {
        fVar13 = (float)in_ECX[0xdb] * 0.95;
        goto LAB_006d107e;
      }
    }
    else {
      in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
      in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
      fVar13 = (float)in_ECX[0xdb] * 0.6;
LAB_006d107e:
      in_ECX[0xdb] = (int)fVar13;
    }
    if (in_ECX[0xb] == 0xc) {
      fVar13 = (float)in_ECX[0xe7] + (float)in_ECX[0x2ec];
      in_ECX[0x2ec] = (int)fVar13;
      if (90.0 < fVar13) {
        fVar14 = (float)in_ECX[0xe0] - 1.0;
        in_ECX[0x2ec] = (int)(fVar13 - 90.0);
        if (fVar14 <= 1.0) {
          fVar14 = 1.0;
        }
        in_ECX[0xe0] = (int)fVar14;
        fVar13 = (fVar14 * 0.9) / (float)in_ECX[0xe1] + 0.1;
        fVar14 = fVar13 * DAT_00c37940;
        fVar13 = fVar13 * DAT_00c3793c;
        iVar7 = FUN_0040b220(0);
        *(float *)(iVar7 + 0x34) = fVar13;
        *(float *)(iVar7 + 0x38) = fVar14;
        if ((float)in_ECX[0xe0] <= 1.5 && (float)in_ECX[0xe0] != 1.5) {
LAB_006d114a:
          in_ECX[0x2d9] = 0x10;
          in_ECX[0x62] = 0;
          in_ECX[0x61] = 0;
          FUN_0040a380("Disappear",0);
          goto LAB_006d1556;
        }
      }
    }
    else if (in_ECX[0xb] != 0xd) {
      iVar7 = 300;
      if (in_ECX[0x61] != 0) {
        iVar7 = 0xb4;
      }
      if (iVar7 < *(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca]) goto LAB_006d114a;
    }
    if (((in_ECX[0xd] == 0x3b7) && (iVar7 = FUN_006ac760(), iVar7 != 0)) &&
       (uVar6 = FUN_006eef60(), (uVar6 & 3) == 0)) {
      uVar4 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x20))(0x3f800000,0x20000,0,uVar4,0x1e);
    }
    if ((float)in_ECX[5] <= 0.0) goto LAB_006d1556;
    if ((in_ECX[6] & 4U) == 0) {
      if (!bVar12) {
        pfVar10 = (float *)in_ECX[2];
        if (pfVar10 == (float *)in_ECX[3]) {
          fVar13 = (float)in_ECX[0xe0];
        }
        else {
          do {
            if (10.0 < *pfVar10) {
              uVar6 = FUN_006eef60();
              if (uVar6 % 3 == 0) {
                fVar13 = 3.0;
              }
              else {
                fVar13 = 2.0;
              }
LAB_006d1299:
              fVar13 = (float)in_ECX[0xe0] - fVar13;
              in_ECX[0xe0] = (int)fVar13;
            }
            else {
              if (0.0 < *pfVar10) {
                uVar6 = FUN_006eef60();
                if (uVar6 % 3 == 0) {
                  fVar13 = 2.0;
                }
                else {
                  fVar13 = 1.0;
                }
                goto LAB_006d1299;
              }
              fVar13 = (float)in_ECX[0xe0];
            }
            pfVar10 = pfVar10 + 0xe;
          } while (pfVar10 != (float *)in_ECX[3]);
        }
        if (fVar13 < 1.0) goto LAB_006d12d6;
      }
    }
    else {
LAB_006d12d6:
      in_ECX[0xe0] = 0x3f800000;
    }
    fVar13 = ((float)in_ECX[0xe0] * 0.9) / (float)in_ECX[0xe1] + 0.1;
    fVar14 = fVar13 * DAT_00c37940;
    fVar13 = fVar13 * DAT_00c3793c;
    iVar7 = FUN_0040b220(0);
    *(float *)(iVar7 + 0x34) = fVar13;
    *(float *)(iVar7 + 0x38) = fVar14;
    if (1.5 < (float)in_ECX[0xe0] || (float)in_ECX[0xe0] == 1.5) goto LAB_006d1556;
    in_ECX[0x2d9] = 0x10;
    in_ECX[0x62] = 0;
    in_ECX[0x61] = 0;
    pbVar2 = (byte *)in_ECX[0x1f];
    if (pbVar2 == (byte *)0x0) {
LAB_006d13b6:
      cVar3 = FUN_0040a5d0("Disappear",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar5 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar5 = *(byte **)pbVar2;
      }
      pcVar9 = "Disappear";
      do {
        bVar1 = *pbVar5;
        bVar12 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_006d13a3:
          uVar6 = -(uint)bVar12 | 1;
          goto LAB_006d13a8;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar12 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_006d13a3;
        pbVar5 = pbVar5 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_006d13a8:
      if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_006d13b6;
    }
    if ((in_ECX[6] & 0x20000U) == 0) {
      FUN_00956780();
      FUN_0092dc30(0x105,0x3f59999a,2,0,0x3f800000,0);
    }
    goto LAB_006d1556;
  }
  in_ECX[0x5b] = in_ECX[0x5b];
  in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x42050011;
  fVar13 = ((float)in_ECX[0xe0] * 0.9) / (float)in_ECX[0xe1] + 0.1;
  fVar14 = fVar13 * DAT_00c37940;
  fVar13 = fVar13 * DAT_00c3793c;
  iVar7 = FUN_0040b220(0);
  *(float *)(iVar7 + 0x34) = fVar13;
  *(float *)(iVar7 + 0x38) = fVar14;
  pbVar2 = (byte *)in_ECX[0x1f];
  if (pbVar2 == (byte *)0x0) {
LAB_006d14f6:
    cVar3 = FUN_0040a5d0("Appear",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  else {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pcVar9 = "Appear";
    do {
      bVar1 = *pbVar5;
      bVar12 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_006d14e0:
        uVar6 = -(uint)bVar12 | 1;
        goto LAB_006d14e5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar12 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_006d14e0;
      pbVar5 = pbVar5 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_006d14e5:
    if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_006d14f6;
  }
  in_ECX[0x2d9] = 3;
  if (((float)in_ECX[0xcd] != DAT_00c7b640) || ((float)in_ECX[0xce] != DAT_00c7b644)) {
    in_ECX[0x61] = 0;
  }
LAB_006d1556:
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[3] = in_ECX[2];
  return;
}

