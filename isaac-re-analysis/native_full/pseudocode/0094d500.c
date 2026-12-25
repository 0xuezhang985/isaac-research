/* Static decompiler output; not original source. Address 0x0094d500 */

void FUN_0094d500(void)

{
  int *piVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined **ppuVar9;
  byte *pbVar10;
  int *in_ECX;
  uint uVar11;
  undefined4 uVar12;
  undefined4 extraout_ECX;
  byte *pbVar13;
  int iVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 local_21;
  float local_1c;
  uint local_18;
  
  iVar14 = DAT_00c7169c;
  fVar21 = 0.0;
  in_ECX[0x39b] = 0;
  local_18 = 0;
  do {
    iVar8 = *(int *)((int)&DAT_00b242f4 + local_18);
    if ((iVar8 < 0) || ((*(int *)(iVar14 + 0x2a67c) - *(int *)(iVar14 + 0x2a678)) / 0x148 <= iVar8))
    {
      iVar7 = 0;
    }
    else {
      iVar7 = iVar8 * 0x148 + *(int *)(iVar14 + 0x2a678);
    }
    uVar11 = *(uint *)(iVar7 + 0xe8);
    fVar22 = 1.0;
    if (((int)uVar11 < 0) ||
       ((uVar11 < 0x282 &&
        ((((uVar11 == 0 || (*(char *)(iVar14 + 0x4c + uVar11) != '\0')) ||
          (((*(int *)(iVar14 + 8) == 2 && (DAT_00c71678 != 0)) &&
           ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))
          )) && (((iVar8 != 9 && (iVar8 != 0x1e)) || (*(int *)(iVar14 + 0x324) != 0)))))))) {
      in_ECX[0x39b] = 0x3f800000;
      break;
    }
    local_18 = local_18 + 0x18;
  } while (local_18 < 0x1b0);
  uVar11 = 0;
  if (DAT_00c79888 - DAT_00c79884 >> 3 != 0) {
    do {
      if (*(int *)(DAT_00c79884 + uVar11 * 8) != *(int *)(DAT_00c79884 + 4 + uVar11 * 8)) {
        in_ECX[0x39b] = 0x3f800000;
        break;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < (uint)(DAT_00c79888 - DAT_00c79884 >> 3));
  }
  iVar14 = in_ECX[4];
  if ((iVar14 < 0x12) && (cVar6 = FUN_00946cd0(uVar11), cVar6 == '\0')) {
    *(undefined1 *)((int)in_ECX + 5) = 0;
    iVar14 = 4;
    do {
      iVar8 = FUN_0040b220(iVar14);
      iVar14 = iVar14 + 1;
      *(undefined1 *)(iVar8 + 0x74) = 0;
    } while (iVar14 < 0x10);
    iVar14 = FUN_0040b220(0x10);
    *(undefined1 *)(iVar14 + 0x74) = 1;
    iVar14 = FUN_0040b220(3);
    *(undefined1 *)(iVar14 + 0x74) = 1;
    if ((in_ECX[0x1d] != 0) &&
       ((3 < *(int *)(in_ECX[0x1c] + 0x80) ||
        (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 3 < *(int *)(in_ECX[0x1c] + 0x80))))) {
      iVar14 = in_ECX[0x1d];
      iVar8 = *(int *)(iVar14 + 0x44);
      if ((iVar14 == 0) || ((iVar8 < 0 || (*(int *)(iVar14 + 0x1c) <= iVar8)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
LAB_0094d92f:
      *(undefined4 *)(in_ECX[0x1e] + iVar8 * 4) = 0;
      FUN_00408b90(iVar8);
    }
  }
  else {
    *(undefined1 *)((int)in_ECX + 5) = 1;
    if (0x11 < iVar14) goto LAB_0094d956;
    iVar14 = 4;
    do {
      iVar8 = FUN_0040b220(iVar14);
      iVar14 = iVar14 + 1;
      *(undefined1 *)(iVar8 + 0x74) = 1;
    } while (iVar14 < 0x10);
    if (in_ECX[4] < 0x12) {
      iVar14 = (in_ECX[4] + in_ECX[0x36d] * 0x12) * 0x18;
      uVar11 = *(uint *)(&DAT_00b2414c + iVar14);
      if ((uVar11 == 0) ||
         ((uVar11 != 0xfffffffe &&
          (((int)uVar11 < 0 ||
           ((uVar11 < 0x282 &&
            ((*(char *)(uVar11 + 0x4c + DAT_00c7169c) != '\0' ||
             (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
              ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')
               ))))))))))))) {
        local_21 = 1;
      }
      else {
        local_21 = 0;
      }
      iVar8 = FUN_0040b220(8);
      *(undefined1 *)(iVar8 + 0x74) = local_21;
      iVar8 = FUN_0040b220(7);
      *(undefined1 *)(iVar8 + 0x74) = local_21;
      uVar11 = *(uint *)(&DAT_00b24150 + iVar14);
      if ((uVar11 == 0) ||
         ((uVar11 != 0xfffffffe &&
          (((int)uVar11 < 0 ||
           ((uVar11 < 0x282 &&
            ((*(char *)(uVar11 + 0x4c + DAT_00c7169c) != '\0' ||
             (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
              ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')
               ))))))))))))) {
        local_21 = 1;
      }
      else {
        local_21 = 0;
      }
      iVar8 = FUN_0040b220(0xd);
      *(undefined1 *)(iVar8 + 0x74) = local_21;
      iVar8 = FUN_0040b220(0xc);
      *(undefined1 *)(iVar8 + 0x74) = local_21;
      uVar11 = *(uint *)(&DAT_00b24154 + iVar14);
      if ((uVar11 == 0) ||
         ((uVar11 != 0xfffffffe &&
          (((int)uVar11 < 0 ||
           ((uVar11 < 0x282 &&
            ((*(char *)(uVar11 + 0x4c + DAT_00c7169c) != '\0' ||
             (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
              ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')
               ))))))))))))) {
        local_21 = 1;
      }
      else {
        local_21 = 0;
      }
      iVar14 = FUN_0040b220(0xf);
      *(undefined1 *)(iVar14 + 0x74) = local_21;
      iVar14 = FUN_0040b220(0xe);
      *(undefined1 *)(iVar14 + 0x74) = local_21;
    }
    iVar14 = FUN_0040b220(0x10);
    *(undefined1 *)(iVar14 + 0x74) = 0;
    iVar14 = FUN_0040b220(3);
    *(undefined1 *)(iVar14 + 0x74) = 1;
    if ((in_ECX[0x1d] != 0) &&
       ((3 < *(int *)(in_ECX[0x1c] + 0x80) ||
        (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 3 < *(int *)(in_ECX[0x1c] + 0x80))))) {
      iVar14 = in_ECX[0x1d];
      iVar8 = *(int *)(iVar14 + 0x44);
      if ((iVar14 == 0) || ((iVar8 < 0 || (*(int *)(iVar14 + 0x1c) <= iVar8)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
      goto LAB_0094d92f;
    }
  }
  fVar21 = 0.0;
  fVar22 = 1.0;
LAB_0094d956:
  iVar14 = in_ECX[0x2c6];
  *(undefined1 *)((int)in_ECX + 6) = 0;
  local_1c = 0.0;
  if (0 < iVar14) {
    do {
      fVar5 = local_1c;
      fVar19 = (float)in_ECX[10];
      fVar20 = -(((float)(int)local_1c * 6.2831855) / (float)iVar14);
      fVar17 = (360.0 / (float)iVar14) * (float)in_ECX[0x2c7];
      if (*in_ECX == 2) {
        fVar16 = ((float)in_ECX[8] - 60.0) / -60.0;
        if (fVar16 <= fVar21) {
          fVar16 = fVar21;
        }
        if (fVar22 <= fVar16) {
          fVar16 = fVar22;
        }
        fVar19 = (fVar19 / 6.0 - (float)in_ECX[6]) * fVar16 + (float)in_ECX[6];
      }
      local_1c = (float)in_ECX[0x30d];
      if (fVar17 <= local_1c) {
        if (local_1c <= fVar17) {
          if (*in_ECX == 2) {
            piVar1 = in_ECX + 8;
            *piVar1 = *piVar1 + -1;
            if (*piVar1 < 0) {
              FUN_00989750(0,0,0,0x3f800000,0);
              iVar14 = DAT_00c72a20;
              *in_ECX = 3;
              *(undefined4 *)(iVar14 + 0xf72c) = 0;
              *(undefined1 *)(iVar14 + 0xc) = 1;
            }
            else {
              iVar8 = in_ECX[0x2c7] + -1;
              iVar7 = in_ECX[4] + 1;
              in_ECX[0x2c7] = iVar8;
              in_ECX[4] = iVar7;
              if (iVar8 < 0) {
                in_ECX[0x2c7] = iVar14 + -1;
              }
              if (iVar7 < 0x12) {
                ppuVar9 = &PTR_s_00_Random_00b24140 + iVar7 * 6;
                uVar12 = 2;
                do {
                  if ((*(char *)(ppuVar9 + 2) == '\0') ||
                     (cVar6 = FUN_00946cd0(uVar12), cVar6 != '\0')) break;
                  iVar7 = iVar7 + 1;
                  ppuVar9 = ppuVar9 + 6;
                  in_ECX[4] = iVar7;
                  uVar12 = extraout_ECX;
                } while (iVar7 < 0x12);
              }
              if ((DAT_00c79888 - DAT_00c79884 >> 3) + 0x12 <= iVar7) {
                in_ECX[4] = 0;
              }
              FUN_00956780();
              FUN_0092dc30(0xc3,0x3f800000,0,0,0x3f800000,0);
              if (in_ECX[4] < 0x12) {
                pbVar3 = (byte *)in_ECX[0x1d];
                pbVar4 = (&PTR_s_00_Random_00b24140)[(in_ECX[4] + in_ECX[0x36d] * 0x12) * 6];
                if (pbVar3 != (byte *)0x0) {
                  pbVar10 = pbVar3;
                  pbVar13 = pbVar4;
                  if (0xf < *(uint *)(pbVar3 + 0x14)) {
                    pbVar10 = *(byte **)pbVar3;
                  }
                  do {
                    bVar2 = *pbVar10;
                    bVar15 = bVar2 < *pbVar13;
                    if (bVar2 != *pbVar13) {
LAB_0094dc27:
                      uVar11 = -(uint)bVar15 | 1;
                      goto LAB_0094dc2c;
                    }
                    if (bVar2 == 0) break;
                    bVar2 = pbVar10[1];
                    bVar15 = bVar2 < pbVar13[1];
                    if (bVar2 != pbVar13[1]) goto LAB_0094dc27;
                    pbVar10 = pbVar10 + 2;
                    pbVar13 = pbVar13 + 2;
                  } while (bVar2 != 0);
                  uVar11 = 0;
LAB_0094dc2c:
                  if ((uVar11 == 0) && ((pbVar3[0x34] == 0 || ((char)in_ECX[0x21] != '\0'))))
                  goto LAB_0094dc62;
                }
                cVar6 = FUN_0040a5d0(pbVar4,1);
                if (cVar6 != '\0') {
                  FUN_0040a1b0();
                  *(undefined1 *)(in_ECX + 0x21) = 1;
                }
              }
            }
LAB_0094dc62:
            local_1c = (float)in_ECX[0x30d];
          }
          else {
            *(undefined1 *)((int)in_ECX + 6) = 1;
          }
        }
        else {
          fVar17 = local_1c - fVar17;
          fVar21 = fVar17;
          if (fVar19 <= fVar17) {
            fVar21 = fVar19;
          }
          if (180.0 <= fVar17) {
            local_1c = local_1c + fVar21;
            in_ECX[0x30d] = (int)local_1c;
          }
          else {
            local_1c = local_1c - fVar21;
            in_ECX[0x30d] = (int)local_1c;
          }
        }
      }
      else {
        fVar17 = fVar17 - local_1c;
        fVar21 = fVar17;
        if (fVar19 <= fVar17) {
          fVar21 = fVar19;
        }
        if (180.0 <= fVar17) {
          local_1c = local_1c - fVar21;
          in_ECX[0x30d] = (int)local_1c;
        }
        else {
          local_1c = fVar21 + local_1c;
          in_ECX[0x30d] = (int)local_1c;
        }
      }
      if (0.0 <= local_1c) {
        if (360.0 < local_1c) {
          in_ECX[0x30d] = 0;
          local_1c = 0.0;
        }
      }
      else {
        in_ECX[0x30d] = 0x43b40000;
        local_1c = 360.0;
      }
      fVar21 = fVar20;
      FUN_0041d540();
      FUN_0041d520();
      fVar19 = (90.0 - local_1c) * 0.017453292;
      fVar22 = fVar19;
      FUN_0041d540();
      FUN_0041d520();
      fVar16 = fVar22 * fVar20 + fVar19 * fVar21;
      fVar17 = (fVar16 - 1.0) * -0.5;
      if (fVar17 <= 0.0) {
        fVar17 = 0.0;
      }
      if (1.0 <= fVar17) {
        fVar17 = 1.0;
      }
      fVar18 = ((float)in_ECX[9] - 1.0) * fVar17 + 1.0;
      fVar17 = (float)in_ECX[0xb];
      *(float *)(in_ECX[0x311] + (int)fVar5 * 4) = 1.0 / fVar18;
      iVar14 = in_ECX[0x30e];
      *(float *)(iVar14 + (int)fVar5 * 8) =
           (((fVar22 * fVar21 - fVar19 * fVar20) * 70.0) / fVar18) * fVar17 + 240.0;
      fVar22 = 1.0;
      *(float *)(iVar14 + 4 + (int)fVar5 * 8) = ((fVar16 * 70.0) / fVar18) * 0.4 + 85.0;
      local_1c = (float)((int)fVar5 + 1);
      iVar14 = in_ECX[0x2c6];
      fVar21 = 0.0;
    } while ((int)local_1c < iVar14);
  }
  if (in_ECX[4] < 0x12) {
    in_ECX[0x124] =
         *(int *)(&DAT_00b24144 + ((-(uint)(in_ECX[0x36d] != 0) & 0x12) + in_ECX[4]) * 0x18);
    FUN_00425130();
  }
  return;
}

