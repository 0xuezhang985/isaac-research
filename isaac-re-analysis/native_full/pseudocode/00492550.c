/* Static decompiler output; not original source. Address 0x00492550 */

void FUN_00492550(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  byte *pbVar10;
  float *pfVar11;
  int *in_ECX;
  char *pcVar12;
  byte *pbVar13;
  int iVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  float local_30;
  float local_2c;
  float local_28;
  int *local_24;
  float local_20 [2];
  float local_18;
  int local_14;
  float local_10;
  float local_c;
  
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2d9] = 2;
    in_ECX[0x62] = 0;
    in_ECX[0x61] = 3;
    in_ECX[0xd7] = 0;
    in_ECX[0xd5] = 0xc1c;
    local_c = 0.5;
    local_10 = 1.0;
    FUN_006ac2a0(in_ECX[0xdc],0x3f800000,0x3f000000,*(undefined4 *)(in_ECX[0xcc] + 0x48));
    fVar16 = (float)in_ECX[0xdc] * 0.5;
    in_ECX[0x5a] = in_ECX[0x5a] | 0x4000011;
    in_ECX[0x5b] = in_ECX[0x5b];
    FUN_00812f50(&local_10,in_ECX + 0xcf,fVar16,in_ECX[0xdc],fVar16);
    in_ECX[0xcf] = (int)local_10;
    in_ECX[0xd0] = (int)local_c;
    in_ECX[0x2ec] = 0x3f800000;
    FUN_006c04b0(1);
  }
  iVar7 = *(int *)(DAT_00c71678 + 0x18300);
  iVar14 = (int)(((float)in_ECX[0xcf] - 40.0) / 40.0 + 0.5);
  if (((((-1 < iVar14) && (iVar14 < *(int *)(iVar7 + 0xc))) &&
       (iVar3 = (int)(((float)in_ECX[0xd0] - 120.0) / 40.0 + 0.5), -1 < iVar3)) &&
      ((iVar3 < *(int *)(iVar7 + 0x10) &&
       (uVar4 = iVar3 * *(int *)(iVar7 + 0xc) + iVar14, uVar4 < 0x1c0)))) &&
     (*(int *)(iVar7 + 0x76c + uVar4 * 4) < 0x3b7)) {
    *(undefined4 *)(iVar7 + 0x76c + uVar4 * 4) = 900;
  }
  if (in_ECX[0x2d9] == 2) {
    pbVar10 = (byte *)in_ECX[0x1f];
    if (pbVar10 == (byte *)0x0) {
LAB_00492742:
      cVar2 = FUN_0040a5d0("Appear",1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar5 = pbVar10;
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar5 = *(byte **)pbVar10;
      }
      pcVar12 = "Appear";
      do {
        bVar1 = *pbVar5;
        bVar15 = bVar1 < (byte)*pcVar12;
        if (bVar1 != *pcVar12) {
LAB_00492724:
          uVar4 = -(uint)bVar15 | 1;
          goto LAB_00492729;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar15 = bVar1 < (byte)pcVar12[1];
        if (bVar1 != pcVar12[1]) goto LAB_00492724;
        pbVar5 = pbVar5 + 2;
        pcVar12 = pcVar12 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_00492729:
      if ((uVar4 != 0) || ((pbVar10[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_00492742;
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 3;
      in_ECX[0x62] = 3;
    }
  }
  if (in_ECX[0x2d9] == 2) {
LAB_004928f2:
    iVar7 = in_ECX[0xb];
    if ((((iVar7 != 3) && (in_ECX[0x2d9] == 3)) && ((in_ECX[0x5a] & 0x20000000U) == 0)) &&
       (local_2c = 0.0,
       *(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0)) {
      do {
        iVar7 = FUN_00417870(local_2c);
        fVar16 = *(float *)(iVar7 + 0x33c) / (float)in_ECX[0xdd] -
                 (float)in_ECX[0xcf] / (float)in_ECX[0xdd];
        fVar17 = *(float *)(iVar7 + 0x340) / (float)in_ECX[0xde] -
                 (float)in_ECX[0xd0] / (float)in_ECX[0xde];
        if ((((fVar17 * fVar17 + fVar16 * fVar16 < (float)in_ECX[0xdc] * (float)in_ECX[0xdc]) &&
             (iVar14 = *(int *)(iVar7 + 0x184), iVar14 != 0)) &&
            ((iVar14 != 3 && ((iVar14 != 1 && (iVar14 != 2)))))) && (*(int *)(iVar7 + 0x3fc) == 0))
        {
          cVar2 = FUN_009305f0(0x271);
          if (cVar2 == '\0') {
            FUN_007abe20("FallIn");
            *(undefined1 *)(iVar7 + 0x410) = 0;
            *(undefined4 *)(iVar7 + 0x188) = 0;
            *(undefined4 *)(iVar7 + 0x3fc) = 1;
            *(undefined4 *)(iVar7 + 0x400) = 0;
          }
          in_ECX[0x2d9] = 0x10;
          if (in_ECX[0xef] != 0) {
            local_24 = in_ECX + 0xef;
            FUN_004cf210(&local_24);
          }
          in_ECX[0xef] = iVar7;
          FUN_004cdcf0(in_ECX + 0xef);
          in_ECX[0x104] = 0;
        }
        local_2c = (float)((int)local_2c + 1);
      } while ((uint)local_2c <
               (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
      iVar7 = in_ECX[0xb];
    }
    if (iVar7 == 1) {
      local_24 = (int *)0x0;
      local_10 = *(float *)(DAT_00c71678 + 0x18300);
      if (*(int *)((int)local_10 + 0x1264) != 0) {
        do {
          iVar7 = *(int *)(*(int *)((int)local_10 + 0x125c) + (int)local_24 * 4);
          iVar14 = *(int *)(iVar7 + 0x28);
          if (((iVar14 == 1) || (iVar14 == 2)) || (iVar14 == 9)) {
            local_30 = *(float *)(iVar7 + 0x33c);
            local_2c = *(float *)(iVar7 + 0x340);
            if ((iVar14 == 1) && (iVar14 = *(int *)(iVar7 + 0x1e68), iVar14 != 0)) {
              fVar17 = local_30 - *(float *)(iVar14 + 0x33c);
              fVar16 = local_2c - *(float *)(iVar14 + 0x340);
              if (fVar16 * fVar16 + fVar17 * fVar17 < 2704.0) {
                local_30 = (local_30 + *(float *)(iVar14 + 0x33c)) * 0.5;
                local_2c = (local_2c + *(float *)(iVar14 + 0x340)) * 0.5;
              }
            }
            local_20[0] = (float)in_ECX[0xcf];
            local_18 = (float)in_ECX[0xd0];
            local_30 = local_20[0] - local_30;
            local_2c = local_18 - local_2c;
            fVar16 = local_2c * local_2c + local_30 * local_30;
            FUN_00435a50();
            if (0.0 < fVar16) {
              local_30 = local_30 * (1.0 / fVar16);
              local_2c = local_2c * (1.0 / fVar16);
            }
            local_28 = 0.9;
            if (*(int *)(iVar7 + 0x28) == 1) {
              local_28 = 0.6;
            }
            local_28 = local_28 * (float)in_ECX[0x2ec];
            fVar17 = local_20[0] - *(float *)(iVar7 + 0x33c);
            fVar16 = local_18 - *(float *)(iVar7 + 0x340);
            fVar17 = fVar16 * fVar16 + fVar17 * fVar17;
            FUN_00435a50();
            fVar16 = *(float *)(iVar7 + 0x36c);
            local_20[0] = 0.0;
            local_18 = ((300.0 - fVar17) * local_28) / 300.0;
            pfVar11 = &local_18;
            if (local_18 <= 0.0) {
              pfVar11 = local_20;
            }
            pfVar8 = &local_28;
            if (*pfVar11 <= local_28 && local_28 != *pfVar11) {
              pfVar8 = pfVar11;
            }
            fVar17 = *pfVar8;
            if (fVar16 != 0.0) {
              *(float *)(iVar7 + 0x360) =
                   (fVar17 * local_30 * *(float *)(iVar7 + 0x39c)) / fVar16 +
                   *(float *)(iVar7 + 0x360);
              *(float *)(iVar7 + 0x364) =
                   (*(float *)(iVar7 + 0x39c) * fVar17 * local_2c) / fVar16 +
                   *(float *)(iVar7 + 0x364);
            }
          }
          local_24 = (int *)((int)local_24 + 1);
        } while (local_24 < *(int **)((int)local_10 + 0x1264));
      }
    }
    if ((in_ECX[0x2d9] == 2) || (in_ECX[0x2d9] == 3)) {
      if ((char)in_ECX[100] != '\0') {
        in_ECX[0x2d9] = 5;
      }
      iVar7 = in_ECX[0x104];
      if (iVar7 < 1) {
        if ((iVar7 == 0) &&
           (iVar7 = FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),
                                 *(undefined4 *)(DAT_00c71678 + 0x1830c)),
           (*(uint *)(iVar7 + 0x44) >> 1 & 1) != 0)) {
          in_ECX[0x104] = 5;
        }
      }
      else {
        in_ECX[0x104] = iVar7 + -1;
        if (iVar7 + -1 == 0) {
          in_ECX[0x2d9] = 5;
        }
      }
    }
  }
  else if (in_ECX[0x2d9] == 3) {
    iVar7 = in_ECX[0xb];
    if ((iVar7 == 0) || (iVar7 == 2)) {
      pbVar10 = (byte *)in_ECX[0x1f];
      if (pbVar10 != (byte *)0x0) {
        pbVar5 = pbVar10;
        if (0xf < *(uint *)(pbVar10 + 0x14)) {
          pbVar5 = *(byte **)pbVar10;
        }
        pbVar13 = &DAT_00b1bc54;
        do {
          bVar1 = *pbVar5;
          bVar15 = bVar1 < *pbVar13;
          if (bVar1 != *pbVar13) {
LAB_004928b6:
            uVar4 = -(uint)bVar15 | 1;
            goto LAB_004928bb;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar15 = bVar1 < pbVar13[1];
          if (bVar1 != pbVar13[1]) goto LAB_004928b6;
          pbVar5 = pbVar5 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_004928bb:
        if ((uVar4 == 0) && ((pbVar10[0x34] == 0 || ((char)in_ECX[0x23] != '\0'))))
        goto LAB_004928f2;
      }
      pcVar12 = "Idle";
    }
    else {
      if (iVar7 != 1) {
        if (iVar7 == 3) {
          FUN_0040a380(&DAT_00b1bc54,0);
          uVar6 = FUN_006eef60();
          FUN_006fe410(0x129,0,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar6,0);
          in_ECX[0xb] = 1;
          in_ECX[0x2ec] = 0x3f0ccccd;
        }
        goto LAB_004928f2;
      }
      pbVar10 = (byte *)in_ECX[0x1f];
      if (pbVar10 != (byte *)0x0) {
        pbVar5 = pbVar10;
        if (0xf < *(uint *)(pbVar10 + 0x14)) {
          pbVar5 = *(byte **)pbVar10;
        }
        pcVar12 = "Suction";
        do {
          bVar1 = *pbVar5;
          bVar15 = bVar1 < (byte)*pcVar12;
          if (bVar1 != *pcVar12) {
LAB_004927f0:
            uVar4 = -(uint)bVar15 | 1;
            goto LAB_004927f5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar15 = bVar1 < (byte)pcVar12[1];
          if (bVar1 != pcVar12[1]) goto LAB_004927f0;
          pbVar5 = pbVar5 + 2;
          pcVar12 = pcVar12 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_004927f5:
        if (uVar4 == 0) {
          if ((pbVar10[0x34] == 0) || ((char)in_ECX[0x23] != '\0')) goto LAB_004928f2;
          pcVar12 = "Suction";
          goto LAB_004928db;
        }
      }
      pcVar12 = "Suction";
    }
LAB_004928db:
    cVar2 = FUN_0040a5d0(pcVar12,1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
    goto LAB_004928f2;
  }
  if (in_ECX[0x2d9] == 0x10) {
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    piVar9 = (int *)__RTDynamicCast(in_ECX[0xef],0,
                                    &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,0);
    local_24 = piVar9;
    if ((in_ECX[0xb] == 2) && (in_ECX[0x1f] != 0)) {
      if ((char)in_ECX[0x23] == '\0') {
LAB_00492ec1:
        pbVar10 = (byte *)in_ECX[0x1f];
        if (pbVar10 == (byte *)0x0) {
          pbVar10 = &DAT_00b1a4ec;
        }
        else if (0xf < *(uint *)(pbVar10 + 0x14)) {
          pbVar10 = *(byte **)pbVar10;
        }
        pcVar12 = "Disappear";
        do {
          bVar1 = *pbVar10;
          bVar15 = bVar1 < (byte)*pcVar12;
          if (bVar1 != *pcVar12) {
LAB_00492f00:
            uVar4 = -(uint)bVar15 | 1;
            goto LAB_00492f05;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar10[1];
          bVar15 = bVar1 < (byte)pcVar12[1];
          if (bVar1 != pcVar12[1]) goto LAB_00492f00;
          pbVar10 = pbVar10 + 2;
          pcVar12 = pcVar12 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_00492f05:
        if (uVar4 != 0) goto LAB_0049307e;
        if (piVar9 == (int *)0x0) goto LAB_00493149;
        if (*(char *)((int)piVar9 + 0x173) == '\0') {
          FUN_0081e9d0(&local_10,0);
          pfVar11 = (float *)FUN_00813520(local_20,&local_10,0,1,0,0);
          local_10 = *pfVar11;
          local_c = pfVar11[1];
          fVar16 = (float)in_ECX[0xdc] * 0.5;
          FUN_00812f50(&local_18,&local_10,fVar16,in_ECX[0xdc],fVar16);
          local_10 = local_18;
          local_c = (float)local_14;
          in_ECX[0xcf] = (int)local_18;
          in_ECX[0xd0] = local_14;
          FUN_007cd950(&local_10,0,0);
          in_ECX[0xd8] = DAT_00c7b640;
          in_ECX[0xd9] = DAT_00c7b644;
          pbVar10 = (byte *)in_ECX[0x1f];
          if (pbVar10 != (byte *)0x0) {
            if (0xf < *(uint *)(pbVar10 + 0x14)) {
              pbVar10 = *(byte **)pbVar10;
            }
            pcVar12 = "Appear";
            do {
              bVar1 = *pbVar10;
              bVar15 = bVar1 < (byte)*pcVar12;
              if (bVar1 != *pcVar12) {
LAB_00493048:
                uVar4 = -(uint)bVar15 | 1;
                goto LAB_0049304d;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar10[1];
              bVar15 = bVar1 < (byte)pcVar12[1];
              if (bVar1 != pcVar12[1]) goto LAB_00493048;
              pbVar10 = pbVar10 + 2;
              pcVar12 = pcVar12 + 2;
            } while (bVar1 != 0);
            uVar4 = 0;
LAB_0049304d:
            if (uVar4 == 0) {
              if ((*(char *)(in_ECX[0x1f] + 0x34) != '\0') && ((char)in_ECX[0x23] == '\0')) {
                pcVar12 = "Appear";
                goto LAB_00492e8f;
              }
              goto LAB_00493086;
            }
          }
          pcVar12 = "Appear";
          goto LAB_00492e8f;
        }
      }
      else {
        pbVar10 = (byte *)in_ECX[0x1f];
        if (0xf < *(uint *)(pbVar10 + 0x14)) {
          pbVar10 = *(byte **)pbVar10;
        }
        pbVar5 = &DAT_00b1bc54;
        do {
          bVar1 = *pbVar10;
          bVar15 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_00492e06:
            uVar4 = -(uint)bVar15 | 1;
            goto LAB_00492e0b;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar10[1];
          bVar15 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_00492e06;
          pbVar10 = pbVar10 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_00492e0b:
        if (((uVar4 != 0) || (piVar9 == (int *)0x0)) || (piVar9[0xff] != 2)) {
          if ((char)in_ECX[0x23] != '\0') goto LAB_0049307e;
          goto LAB_00492ec1;
        }
        pbVar10 = (byte *)in_ECX[0x1f];
        if (pbVar10 != (byte *)0x0) {
          if (0xf < *(uint *)(pbVar10 + 0x14)) {
            pbVar10 = *(byte **)pbVar10;
          }
          pcVar12 = "Disappear";
          do {
            bVar1 = *pbVar10;
            bVar15 = bVar1 < (byte)*pcVar12;
            if (bVar1 != *pcVar12) {
LAB_00492e60:
              uVar4 = -(uint)bVar15 | 1;
              goto LAB_00492e65;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar10[1];
            bVar15 = bVar1 < (byte)pcVar12[1];
            if (bVar1 != pcVar12[1]) goto LAB_00492e60;
            pbVar10 = pbVar10 + 2;
            pcVar12 = pcVar12 + 2;
          } while (bVar1 != 0);
          uVar4 = 0;
LAB_00492e65:
          if ((uVar4 != 0) ||
             ((*(char *)(in_ECX[0x1f] + 0x34) != '\0' && ((char)in_ECX[0x23] == '\0'))))
          goto LAB_00492e88;
          goto LAB_00493086;
        }
LAB_00492e88:
        pcVar12 = "Disappear";
LAB_00492e8f:
        cVar2 = FUN_0040a5d0(pcVar12,1);
        if (cVar2 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
          piVar9 = local_24;
        }
      }
    }
    else {
LAB_0049307e:
      if (piVar9 == (int *)0x0) goto LAB_00493149;
    }
LAB_00493086:
    if (((piVar9[0xff] == 3) || (piVar9[0xff] == 0)) || (*(char *)((int)piVar9 + 0x173) != '\0')) {
      if (in_ECX[0xb] == 2) {
        if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] == '\0')) {
          pbVar10 = (byte *)in_ECX[0x1f];
          if (0xf < *(uint *)(pbVar10 + 0x14)) {
            pbVar10 = *(byte **)pbVar10;
          }
          pcVar12 = "Appear";
          do {
            bVar1 = *pbVar10;
            bVar15 = bVar1 < (byte)*pcVar12;
            if (bVar1 != *pcVar12) {
LAB_00493125:
              uVar4 = -(uint)bVar15 | 1;
              goto LAB_0049312a;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar10[1];
            bVar15 = bVar1 < (byte)pcVar12[1];
            if (bVar1 != pcVar12[1]) goto LAB_00493125;
            pbVar10 = pbVar10 + 2;
            pcVar12 = pcVar12 + 2;
          } while (bVar1 != 0);
          uVar4 = 0;
LAB_0049312a:
          if (uVar4 == 0) goto LAB_00493137;
        }
        if ((char)in_ECX[100] == '\0') goto LAB_00493149;
      }
LAB_00493137:
      in_ECX[0x2d9] = 5;
    }
    else {
      fVar16 = (float)in_ECX[0xd0];
      piVar9[0xd8] = (int)(((float)in_ECX[0xcf] - (float)piVar9[0xcf]) * 0.1);
      piVar9[0xd9] = (int)((fVar16 - (float)piVar9[0xd0]) * 0.1);
    }
  }
LAB_00493149:
  if (in_ECX[0x2d9] != 5) {
    return;
  }
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  pbVar10 = (byte *)in_ECX[0x1f];
  if (pbVar10 != (byte *)0x0) {
    pbVar5 = pbVar10;
    if (0xf < *(uint *)(pbVar10 + 0x14)) {
      pbVar5 = *(byte **)pbVar10;
    }
    pcVar12 = "Disappear";
    do {
      bVar1 = *pbVar5;
      bVar15 = bVar1 < (byte)*pcVar12;
      if (bVar1 != *pcVar12) {
LAB_004931a0:
        uVar4 = -(uint)bVar15 | 1;
        goto LAB_004931a5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar15 = bVar1 < (byte)pcVar12[1];
      if (bVar1 != pcVar12[1]) goto LAB_004931a0;
      pbVar5 = pbVar5 + 2;
      pcVar12 = pcVar12 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_004931a5:
    if ((uVar4 == 0) && ((pbVar10[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_004931dc;
  }
  cVar2 = FUN_0040a5d0("Disappear",1);
  if (cVar2 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
  }
LAB_004931dc:
  if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
    (**(code **)(*in_ECX + 0x28))();
  }
  return;
}

