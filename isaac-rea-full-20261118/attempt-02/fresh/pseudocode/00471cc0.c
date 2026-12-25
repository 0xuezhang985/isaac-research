/* Static decompiler output; not original source. Address 0x00471cc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00471cc0(void)

{
  byte bVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  int **ppiVar6;
  uint uVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  int *in_ECX;
  byte *pbVar13;
  byte *pbVar14;
  bool bVar15;
  float fVar16;
  int *piVar17;
  float fVar18;
  int local_198 [11];
  int local_16c [11];
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined1 local_114 [8];
  undefined4 local_10c;
  int *local_108;
  int *local_104;
  int *local_100;
  int *local_fc;
  float local_f8;
  int *local_f4;
  int *local_f0;
  int *local_ec;
  undefined1 local_e8 [4];
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_d8;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_54;
  undefined1 local_40 [44];
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2d9] = 4;
    if (in_ECX[0xb] == 0xc) {
      in_ECX[0x5a] = in_ECX[0x5a] | 1;
      iVar10 = in_ECX[0xef];
      *(undefined1 *)(in_ECX + 0xec) = 1;
      *(undefined1 *)((int)in_ECX + 0xc3d) = 0;
      in_ECX[0x5b] = in_ECX[0x5b];
      if (iVar10 != 0) {
        if (*(int *)(iVar10 + 0x3c0) != 0) {
          local_ec = (int *)(iVar10 + 0x3c0);
          FUN_004cf210(&local_ec);
        }
        *(int *)(iVar10 + 0x3c0) = 0;
      }
      if (in_ECX + 0x79 == local_16c) {
        return;
      }
      in_ECX[0x81] = 0x3f4ccccd;
      in_ECX[0x82] = 0x3f4ccccd;
      in_ECX[0x79] = 0;
      in_ECX[0x7a] = 0;
      in_ECX[0x7b] = 0;
      in_ECX[0x7c] = 0x3e99999a;
      in_ECX[0x83] = 0x3f4ccccd;
      in_ECX[0x7d] = 0;
      in_ECX[0x7e] = 0;
      in_ECX[0x7f] = 0;
      in_ECX[0x80] = 0;
      return;
    }
    if (in_ECX[0xb] != 0xb) {
      return;
    }
    if (in_ECX + 0x79 == local_198) {
      return;
    }
    in_ECX[0x79] = 0x3dcccccd;
    in_ECX[0x7a] = 0;
    in_ECX[0x7b] = 0;
    in_ECX[0x7c] = 0x3f800000;
    in_ECX[0x81] = 0;
    in_ECX[0x82] = 0;
    in_ECX[0x7d] = 0;
    in_ECX[0x7e] = 0;
    in_ECX[0x7f] = 0;
    in_ECX[0x80] = 0;
    in_ECX[0x83] = 0;
    return;
  }
  in_ECX[0x61] = 3;
  pfVar3 = (float *)FUN_006bec40(&local_f8,0);
  pfVar8 = (float *)(in_ECX + 0xcf);
  local_104 = (int *)(*pfVar3 - *pfVar8);
  local_100 = (int *)(pfVar3[1] - (float)in_ECX[0xd0]);
  local_fc = local_100;
  local_f0 = local_104;
  iVar4 = FUN_006be840();
  iVar10 = in_ECX[0xef];
  local_108 = (int *)(*(float *)(iVar4 + 0x33c) - *pfVar8);
  local_f4 = (int *)(*(float *)(iVar4 + 0x340) - (float)in_ECX[0xd0]);
  local_f8 = (float)local_108;
  local_ec = local_f4;
  if (in_ECX[0xb] == 0xc) {
    if ((iVar10 == 0) || (*(char *)(iVar10 + 0x173) != '\0')) {
      uVar5 = FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))(uVar5);
    }
    pfVar3 = (float *)FUN_00812f50(local_114,pfVar8,0x41f00000,0,0x41200000);
    *pfVar8 = *pfVar3;
    in_ECX[0xd0] = (int)pfVar3[1];
    if (in_ECX[0x2d9] == 4) {
      if (in_ECX[0x104] < 0xa0) {
        fVar16 = (float)local_fc * (float)local_fc + (float)local_f0 * (float)local_f0;
        FUN_00435a50();
        if (fVar16 < 300.0) {
          pfVar3 = (float *)FUN_00a10030(local_114);
          fVar16 = (float)in_ECX[0xdb];
          fVar18 = pfVar3[1];
          if (fVar16 != 0.0) {
            in_ECX[0xd8] = (int)((*pfVar3 * 0.65 * (float)in_ECX[0xe7]) / fVar16 +
                                (float)in_ECX[0xd8]);
            in_ECX[0xd9] = (int)((fVar18 * 0.65 * 0.9 * (float)in_ECX[0xe7]) / fVar16 +
                                (float)in_ECX[0xd9]);
          }
        }
      }
      else {
        local_fc = (int *)((float)local_fc * 0.01);
        local_f0 = (int *)0x3e4ccccd;
        ppiVar6 = &local_fc;
        if (0.2 <= (float)local_fc) {
          ppiVar6 = &local_f0;
        }
        piVar9 = *ppiVar6;
        if ((float)piVar9 <= -0.2) {
          piVar9 = (int *)0xbe4ccccd;
        }
        in_ECX[0xd9] = (int)(((float)piVar9 * (float)in_ECX[0xe7]) / (float)in_ECX[0xdb] +
                            (float)in_ECX[0xd9]);
      }
      uVar7 = FUN_006eef60();
      if ((uVar7 % 0x1e == 0) && (in_ECX[0x104] - 0x3dU < 99)) {
        in_ECX[0x104] = 0xa0;
      }
      else {
        uVar7 = FUN_006eef60();
        if ((uVar7 % 0x28 == 0) && (0xf0 < in_ECX[0x104])) {
          in_ECX[0x104] = 0;
        }
      }
      FUN_0040a380("Walk01",0);
      *(bool *)(in_ECX + 0x52) = (float)in_ECX[0xd8] <= 0.0 && (float)in_ECX[0xd8] != 0.0;
      if (((((in_ECX[0x5b] & 0x10000000U) == 0) ||
           ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0)) &&
          (0x28 < in_ECX[0x104])) &&
         ((ABS((float)local_108) < 20.0 || (ABS((float)local_ec) < 20.0)))) {
        fVar16 = (float)local_ec * (float)local_ec + (float)local_108 * (float)local_108;
        FUN_00435a50();
        if ((fVar16 < 300.0) && (cVar2 = FUN_00944a40(pfVar8), cVar2 != '\0')) {
          pfVar8 = (float *)FUN_0067f170();
          fVar16 = *pfVar8;
          in_ECX[0x2ec] = (int)fVar16;
          in_ECX[0x2ed] = (int)pfVar8[1];
          if (ABS(fVar16) <= 0.0) {
            in_ECX[0x2ec] = DAT_00c7b640;
            in_ECX[0x2ed] = DAT_00c7b644;
            in_ECX[0x104] = in_ECX[0x104] + 1;
          }
          else {
            in_ECX[0x2d9] = 8;
            in_ECX[0x104] = 0;
            cVar2 = FUN_0040a5d0(&DAT_00b1d53c,1);
            if (cVar2 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(in_ECX + 0x23) = 1;
            }
            *(bool *)(in_ECX + 0x52) = (float)in_ECX[0x2ec] < 0.0;
            uVar5 = FUN_004238f0(0x3f4ccccd);
            fVar16 = (float)in_ECX[0x2ed];
            FUN_00499d60();
            piVar17 = (int *)(fVar16 * 57.295776 * 0.017453292);
            local_108 = piVar17;
            FUN_0041d540();
            piVar9 = local_108;
            local_104 = piVar17;
            FUN_0041d520();
            local_f8 = 0.0;
            local_f4 = (int *)0xc2200000;
            local_100 = piVar9;
            FUN_0060b890(&local_104,0x12,uVar5,0x40000000);
            in_ECX[0x104] = in_ECX[0x104] + 1;
          }
          goto LAB_00472c00;
        }
      }
    }
    else if (in_ECX[0x2d9] == 8) {
      if (in_ECX[0x1f] != 0) {
        cVar2 = FUN_0040add0("Shoot");
        if (cVar2 != '\0') {
          fVar16 = (float)in_ECX[0x2ed];
          local_104 = (int *)0x0;
          local_100 = (int *)0xc1a00000;
          FUN_00499d60();
          local_f4 = (int *)((float)in_ECX[0xd0] - 20.0);
          local_f8 = (float)in_ECX[0x2ec] * 10.0 + *pfVar8;
          piVar9 = (int *)FUN_0096f310(1,&local_f8,fVar16 * 57.295776,0x23,&local_104);
          piVar9[0xd6] = 0x453b8000;
          piVar9[0x138] = 0x3f4ccccd;
          FUN_0097fc10();
          (**(code **)(*piVar9 + 0xc))();
          in_ECX[0x104] = in_ECX[0x104] + 1;
          goto LAB_00472c00;
        }
        if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) goto LAB_00472424;
      }
      in_ECX[0x2d9] = 4;
      in_ECX[0x104] = 0;
    }
LAB_00472424:
    in_ECX[0x104] = in_ECX[0x104] + 1;
    goto LAB_00472c00;
  }
  if ((iVar10 == 0) ||
     ((in_ECX[0xb] == 0xb &&
      (iVar10 = FUN_00447770(),
      *(float *)(iVar10 + 0x380) <= 60.0 && *(float *)(iVar10 + 0x380) != 60.0)))) {
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] != '\0')) {
LAB_00472940:
      pbVar12 = (byte *)in_ECX[0x1f];
      if ((pbVar12 != (byte *)0x0) && ((char)in_ECX[0x23] != '\0')) {
        if (0xf < *(uint *)(pbVar12 + 0x14)) {
          pbVar12 = *(byte **)pbVar12;
        }
        pbVar13 = &DAT_00b1e114;
        do {
          bVar1 = *pbVar12;
          bVar15 = bVar1 < *pbVar13;
          if (bVar1 != *pbVar13) {
LAB_00472980:
            uVar7 = -(uint)bVar15 | 1;
            goto LAB_00472985;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar12[1];
          bVar15 = bVar1 < pbVar13[1];
          if (bVar1 != pbVar13[1]) goto LAB_00472980;
          pbVar12 = pbVar12 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar1 != 0);
        uVar7 = 0;
LAB_00472985:
        if (uVar7 == 0) goto LAB_00472a35;
      }
      if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) {
        pbVar12 = (byte *)in_ECX[0x1f];
        if (pbVar12 == (byte *)0x0) {
          pbVar12 = &DAT_00b1a4ec;
        }
        else if (0xf < *(uint *)(pbVar12 + 0x14)) {
          pbVar12 = *(byte **)pbVar12;
        }
        pbVar13 = &DAT_00b1e11c;
        do {
          bVar1 = *pbVar12;
          bVar15 = bVar1 < *pbVar13;
          if (bVar1 != *pbVar13) {
LAB_004729d7:
            uVar7 = -(uint)bVar15 | 1;
            goto LAB_004729dc;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar12[1];
          bVar15 = bVar1 < pbVar13[1];
          if (bVar1 != pbVar13[1]) goto LAB_004729d7;
          pbVar12 = pbVar12 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar1 != 0);
        uVar7 = 0;
LAB_004729dc:
        if (uVar7 == 0) goto LAB_00472a35;
      }
      uVar5 = 0x3c3;
      if (in_ECX[0xb] != 0xb) {
        uVar5 = 0x19;
      }
      FUN_006d6ba0(uVar5,0x3f800000,2,0,0x3f800000);
      cVar2 = FUN_0040a5d0(&DAT_00b1e11c,1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar12 = (byte *)in_ECX[0x1f];
      if (0xf < *(uint *)(pbVar12 + 0x14)) {
        pbVar12 = *(byte **)pbVar12;
      }
      pbVar13 = &DAT_00b1e11c;
      do {
        bVar1 = *pbVar12;
        bVar15 = bVar1 < *pbVar13;
        if (bVar1 != *pbVar13) {
LAB_004728b0:
          uVar7 = -(uint)bVar15 | 1;
          goto LAB_004728b5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar12[1];
        bVar15 = bVar1 < pbVar13[1];
        if (bVar1 != pbVar13[1]) goto LAB_004728b0;
        pbVar12 = pbVar12 + 2;
        pbVar13 = pbVar13 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_004728b5:
      if (uVar7 != 0) goto LAB_00472940;
      pbVar12 = (byte *)in_ECX[0x1f];
      if (pbVar12 == (byte *)0x0) {
LAB_00472919:
        cVar2 = FUN_0040a5d0(&DAT_00b1e114,1);
        if (cVar2 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
      else {
        pbVar13 = pbVar12;
        if (0xf < *(uint *)(pbVar12 + 0x14)) {
          pbVar13 = *(byte **)pbVar12;
        }
        pbVar14 = &DAT_00b1e114;
        do {
          bVar1 = *pbVar13;
          bVar15 = bVar1 < *pbVar14;
          if (bVar1 != *pbVar14) {
LAB_004728f3:
            uVar7 = -(uint)bVar15 | 1;
            goto LAB_004728f8;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar13[1];
          bVar15 = bVar1 < pbVar14[1];
          if (bVar1 != pbVar14[1]) goto LAB_004728f3;
          pbVar13 = pbVar13 + 2;
          pbVar14 = pbVar14 + 2;
        } while (bVar1 != 0);
        uVar7 = 0;
LAB_004728f8:
        if ((uVar7 != 0) || ((pbVar12[0x34] != 0 && ((char)in_ECX[0x23] == '\0'))))
        goto LAB_00472919;
      }
    }
LAB_00472a35:
    piVar9 = (int *)FUN_00812f50(local_114,in_ECX + 0xcf,0x41f00000,0,0x41200000);
    in_ECX[0xcf] = *piVar9;
    in_ECX[0xd0] = piVar9[1];
    piVar9 = in_ECX + 0xef;
    if (*piVar9 != 0) {
      local_f4 = piVar9;
      FUN_004cf210(&local_f4);
      *piVar9 = 0;
    }
    fVar16 = (float)in_ECX[0xe7];
    fVar18 = 1.1764705;
    if (fVar16 != 1.0) {
      fVar18 = 1.1764705 / ((fVar16 + 1.1764705) - fVar16 * 1.1764705);
    }
    local_108 = (int *)(fVar18 * (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)(fVar18 * (float)in_ECX[0xd9]);
    in_ECX[0xd8] = (int)local_108;
    local_f4 = local_f0;
    local_ec = local_fc;
    fVar16 = (float)local_f0 * (float)local_f0 + (float)local_fc * (float)local_fc;
    FUN_00435a50();
    if (0.0 < fVar16) {
      local_ec = (int *)((1.0 / fVar16) * (float)local_ec);
      local_f4 = (int *)((1.0 / fVar16) * (float)local_f0);
    }
    fVar16 = (float)in_ECX[0xdb];
    if (fVar16 != 0.0) {
      in_ECX[0xd8] = (int)(((float)local_f4 * 0.5 * (float)in_ECX[0xe7]) / fVar16 + (float)local_108
                          );
      in_ECX[0xd9] = (int)(((float)local_ec * 0.5 * (float)in_ECX[0xe7]) / fVar16 +
                          (float)in_ECX[0xd9]);
    }
    in_ECX[0xdf] = 0x41000000;
  }
  else {
    local_108 = local_f0;
    local_ec = local_fc;
    fVar16 = (float)local_f0 * (float)local_f0 + (float)local_fc * (float)local_fc;
    FUN_00435a50();
    piVar9 = local_108;
    piVar17 = local_ec;
    if (0.0 < fVar16) {
      piVar9 = (int *)((1.0 / fVar16) * (float)local_f0);
      piVar17 = (int *)((1.0 / fVar16) * (float)local_ec);
    }
    fVar16 = (float)in_ECX[0xdb];
    if (fVar16 != 0.0) {
      in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * (float)piVar17 * 0.25) / fVar16 +
                          (float)in_ECX[0xd9]);
      in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * (float)piVar9 * 0.25) / fVar16 +
                          (float)in_ECX[0xd8]);
    }
    if (in_ECX[0x2d9] == 4) {
      if ((in_ECX[0x2e8] < 1) && (cVar2 = FUN_006cae60(0,7), cVar2 != '\0')) {
        in_ECX[0x2d9] = 8;
        cVar2 = FUN_0040a5d0(&DAT_00b1d53c,1);
        if (cVar2 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
    }
    else if (in_ECX[0x2d9] == 8) {
      cVar2 = FUN_0040b030("Shoot");
      if (cVar2 != '\0') {
        FUN_006d6ba0(0x13e,0x3f800000,2,0,0x3f800000);
        FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
        FUN_0043ef30();
        local_e0 = 0x40400000;
        local_e4 = 0xc1700000;
        local_d8 = 0x3f99999a;
        if (in_ECX[0xb] == 0xb) {
          local_54 = 0xc;
        }
        else if ((in_ECX[0xb] == 10) && (in_ECX[0x31e] == 1)) {
          local_90 = 1;
          local_8c = 0;
        }
        iVar10 = FUN_006be840();
        piVar17 = (int *)(*(float *)(iVar10 + 0x33c) - *pfVar8);
        piVar9 = (int *)(*(float *)(iVar10 + 0x340) - (float)in_ECX[0xd0]);
        local_108 = piVar17;
        local_104 = piVar17;
        local_100 = piVar9;
        local_f4 = piVar9;
        iVar10 = FUN_006d8240();
        if (iVar10 < 1) {
          local_ec = (int *)0x40e00000;
        }
        else {
          local_ec = (int *)0x41200000;
        }
        fVar16 = (float)piVar9 * (float)piVar9 + (float)piVar17 * (float)piVar17;
        FUN_00435a50();
        if (0.0 < fVar16) {
          local_104 = (int *)((float)local_108 * ((float)local_ec / fVar16));
          local_100 = (int *)((float)local_f4 * ((float)local_ec / fVar16));
        }
        FUN_006cb2e0(pfVar8,&local_104,0,local_e8);
        FUN_00407170();
        fVar16 = 0.4;
        if (in_ECX[0xb] == 0xb) {
          puVar11 = (undefined4 *)FUN_004238f0(0x3f800000);
LAB_004727a1:
          FUN_004071f0(puVar11);
        }
        else if ((in_ECX[0xb] == 10) && (in_ECX[0x31e] == 1)) {
          puVar11 = &local_140;
          local_140 = 0x3f800000;
          uStack_13c = 0x3f800000;
          uStack_138 = 0x3f800000;
          uStack_134 = 0x3f19999a;
          local_120 = 0x3e851eb8;
          local_130 = 0x3f4ccccd;
          uStack_12c = 0x3e19999a;
          uStack_128 = 0x3f800000;
          uStack_124 = 0x3f800000;
          local_11c = 0x3d4ccccd;
          local_118 = 0x3ecccccd;
          goto LAB_004727a1;
        }
        local_f8 = (float)in_ECX[0xd8] * fVar16;
        local_f4 = (int *)((float)in_ECX[0xd9] * fVar16);
        if ((char)in_ECX[0x52] == '\0') {
          local_10c = 0x40e00000;
        }
        else {
          local_10c = 0xc0e00000;
        }
        local_108 = (int *)&DAT_c1c80000;
        FUN_006d7cf0(&local_10c,local_40,&local_f8);
      }
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        FUN_0040a380("Walk01",0);
        in_ECX[0x2d9] = 4;
        in_ECX[0x2e8] = 0x23;
      }
    }
  }
  if (ABS((float)local_fc) < ABS((float)local_f0)) {
    *(bool *)(in_ECX + 0x52) = (float)local_f0 < 0.0;
  }
LAB_00472c00:
  if (0 < in_ECX[0x2e8]) {
    in_ECX[0x2e8] = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + in_ECX[0x2e8];
  }
  return;
}

