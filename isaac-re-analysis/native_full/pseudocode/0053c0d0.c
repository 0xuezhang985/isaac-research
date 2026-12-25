/* Static decompiler output; not original source. Address 0x0053c0d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0053c0d0(void)

{
  float *pfVar1;
  byte bVar2;
  int iVar3;
  void *pvVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int **ppiVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  float *pfVar15;
  byte *pbVar16;
  int *in_ECX;
  undefined1 *puVar17;
  byte *pbVar18;
  char *pcVar19;
  code *pcVar20;
  bool bVar21;
  float fVar22;
  int *piVar23;
  int *piVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 *puVar28;
  undefined1 local_224 [40];
  char local_1fc [4];
  int local_1f8;
  undefined1 local_1f4 [4];
  int *local_1f0;
  undefined1 local_1ec [8];
  undefined1 local_1e4 [4];
  int *local_1e0;
  int *local_1dc;
  int *local_1d8;
  int *local_1d4;
  float local_1d0;
  float local_1cc;
  int *local_1c8;
  int *local_1c4;
  int *local_1c0;
  int *local_1bc;
  int *local_1b8;
  int *local_1b4;
  float local_1b0;
  char local_1a9;
  undefined1 local_1a8 [28];
  undefined4 local_18c;
  uint local_150;
  undefined1 local_f8 [40];
  undefined1 local_d0 [4];
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 local_84;
  undefined4 local_7c;
  undefined4 local_3c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar4 = ExceptionList;
  iVar10 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4840;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  in_ECX[0xd8] = (int)DAT_00c7b640;
  in_ECX[0xd9] = (int)DAT_00c7b644;
  iVar10 = *(int *)(iVar10 + 0x18300);
  local_1dc = (int *)(*(float *)(iVar10 + 0x14) + 5.0);
  local_1c4 = (int *)(*(float *)(iVar10 + 0x18) + 5.0);
  local_1d8 = (int *)(*(float *)(iVar10 + 0x1c) - 5.0);
  local_1e0 = (int *)(*(float *)(iVar10 + 0x20) - 5.0);
  local_1d0 = (float)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  piVar7 = (int *)in_ECX[10];
  if ((piVar7 == (int *)0xf0) && ((in_ECX[0xb] == 1 || (in_ECX[0xb] == 3)))) {
    local_1a9 = '\x01';
  }
  else {
    local_1a9 = '\0';
  }
  iVar10 = in_ECX[0x2d9];
  local_24 = uVar6;
  if (iVar10 == 0) {
    fVar22 = (float)in_ECX[0xcf];
    fVar26 = (float)local_1dc - fVar22;
    fVar25 = 10000.0;
    if (ABS(fVar26) < 10000.0) {
      in_ECX[0xcd] = (int)local_1dc;
      in_ECX[0xce] = in_ECX[0xd0];
      in_ECX[0x2f0] = 3;
      in_ECX[0x61] = 2;
      in_ECX[0x3b] = -0x3d4c0000;
      if (in_ECX[10] != 0xf1) {
        in_ECX[0xd3] = 0;
        in_ECX[0xd4] = (int)&DAT_c1c80000;
      }
      in_ECX[0xdd] = 0x3fe66666;
      in_ECX[0x2ec] = 0;
      in_ECX[0x2ed] = 0x40a00000;
      fVar22 = (float)in_ECX[0xcf];
      fVar25 = ABS(fVar26);
    }
    if (ABS((float)local_1d8 - fVar22) < fVar25) {
      in_ECX[0xcd] = (int)local_1d8;
      in_ECX[0xce] = in_ECX[0xd0];
      in_ECX[0x2f0] = 4;
      in_ECX[0x61] = 2;
      in_ECX[0x3b] = 0x42b40000;
      if (in_ECX[10] != 0xf1) {
        in_ECX[0xd3] = 0;
        in_ECX[0xd4] = (int)&DAT_c1c80000;
      }
      in_ECX[0xdd] = 0x3fe66666;
      in_ECX[0x2ec] = 0;
      in_ECX[0x2ed] = 0x40a00000;
      fVar25 = ABS((float)local_1d8 - fVar22);
    }
    fVar22 = (float)in_ECX[0xd0];
    fVar26 = (float)local_1c4 - fVar22;
    if (ABS(fVar26) < fVar25) {
      in_ECX[0xcd] = in_ECX[0xcf];
      in_ECX[0xce] = (int)local_1c4;
      in_ECX[0x2f0] = 1;
      in_ECX[0x61] = 1;
      in_ECX[0x3b] = 0;
      in_ECX[0xd3] = 0;
      in_ECX[0xd4] = 0;
      in_ECX[0x2ec] = 0x40a00000;
      in_ECX[0x2ed] = 0;
      fVar22 = (float)in_ECX[0xd0];
      fVar25 = ABS(fVar26);
    }
    if (ABS((float)local_1e0 - fVar22) < fVar25) {
      in_ECX[0xcd] = in_ECX[0xcf];
      in_ECX[0xce] = (int)local_1e0;
      in_ECX[0x2f0] = 2;
      in_ECX[0x61] = 1;
      in_ECX[0x3b] = 0x43340000;
      in_ECX[0xd3] = 0;
      in_ECX[0xd4] = 0;
      in_ECX[0x2ec] = 0x40a00000;
      in_ECX[0x2ed] = 0;
    }
    in_ECX[0xcf] = in_ECX[0xcd];
    in_ECX[0xd0] = in_ECX[0xce];
    pbVar16 = (byte *)in_ECX[0x1f];
    if (pbVar16 != (byte *)0x0) {
      pbVar13 = pbVar16;
      if (0xf < *(uint *)(pbVar16 + 0x14)) {
        pbVar13 = *(byte **)pbVar16;
      }
      pbVar18 = &DAT_00b1dce4;
      do {
        bVar2 = *pbVar13;
        bVar21 = bVar2 < *pbVar18;
        if (bVar2 != *pbVar18) {
LAB_0053e2e0:
          uVar6 = -(uint)bVar21 | 1;
          goto LAB_0053e2e5;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar13[1];
        bVar21 = bVar2 < pbVar18[1];
        if (bVar2 != pbVar18[1]) goto LAB_0053e2e0;
        pbVar13 = pbVar13 + 2;
        pbVar18 = pbVar18 + 2;
      } while (bVar2 != 0);
      uVar6 = 0;
LAB_0053e2e5:
      if ((uVar6 == 0) &&
         ((piVar7 = (int *)0x0, pbVar16[0x34] == 0 || ((char)in_ECX[0x23] != '\0'))))
      goto LAB_0053e31c;
    }
    piVar7 = (int *)FUN_0040a5d0(&DAT_00b1dce4,1);
    if ((char)piVar7 != '\0') {
      piVar7 = (int *)FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
LAB_0053e31c:
    in_ECX[0x2d9] = 4;
    iVar3 = iRam00c34db0;
    iVar12 = iRam00c34dac;
    iVar10 = iRam00c34da8;
    if (in_ECX[10] != 0xf0) {
      ExceptionList = local_1c;
      return piVar7;
    }
    if (in_ECX[0xb] != 2) {
      ExceptionList = local_1c;
      return piVar7;
    }
    if (in_ECX + 0x79 == (int *)&DAT_00c34da4) {
      ExceptionList = local_1c;
      return piVar7;
    }
    in_ECX[0x79] = _DAT_00c34da4;
    in_ECX[0x7a] = iVar10;
    in_ECX[0x7b] = iVar12;
    in_ECX[0x7c] = iVar3;
    iVar3 = iRam00c34dc0;
    iVar12 = iRam00c34dbc;
    iVar10 = iRam00c34db8;
    in_ECX[0x7d] = _DAT_00c34db4;
    in_ECX[0x7e] = iVar10;
    in_ECX[0x7f] = iVar12;
    in_ECX[0x80] = iVar3;
    *(undefined8 *)(in_ECX + 0x81) = DAT_00c34dc4;
    piVar7 = DAT_00c34dcc;
    in_ECX[0x83] = (int)DAT_00c34dcc;
    ExceptionList = local_1c;
    return piVar7;
  }
  if (iVar10 != 4) {
    if (iVar10 != 8) {
      ExceptionList = pvVar4;
      return piVar7;
    }
    if (piVar7 != (int *)0xf0) {
      if (piVar7 == (int *)0xf1) {
        puStack_20 = &stack0xfffffffc;
        piVar7 = (int *)FUN_0040b030("Shoot");
        if ((char)piVar7 == '\0') goto LAB_0053cd7e;
        piVar7 = (int *)0x0;
        local_1bc = (int *)0x0;
        switch(in_ECX[0x2f0]) {
        case 1:
          piVar7 = (int *)0x42b40000;
          break;
        case 2:
          piVar7 = (int *)0xc2b40000;
          break;
        case 3:
          break;
        case 4:
          piVar7 = (int *)0x43340000;
          break;
        default:
          goto switchD_0053c3eb_default;
        }
        local_1bc = piVar7;
switchD_0053c3eb_default:
        if (in_ECX[0xb] == 1) {
          fVar22 = ((float)local_1bc + 90.0) * 0.017453292;
          local_1e0 = (int *)fVar22;
          FUN_0041d540();
          local_1d0 = fVar22;
          FUN_0041d520();
          local_1d0 = local_1d0 + local_1d0;
          local_1e0 = (int *)((float)local_1e0 + (float)local_1e0);
          local_1b8 = (int *)(((float)in_ECX[0xd3] + (float)in_ECX[0xcf]) - local_1d0);
          local_1b4 = (int *)(((float)in_ECX[0xd4] + (float)in_ECX[0xd0]) - (float)local_1e0);
          piVar7 = (int *)FUN_0096f310(1,&local_1b8,(float)local_1bc - 30.0,0x2d,&DAT_00c7b640);
          piVar7[0xd6] = 0x447a0000;
          (**(code **)(*piVar7 + 0xc))();
          ppiVar9 = &local_1b8;
          local_1b8 = (int *)((float)in_ECX[0xcf] + (float)in_ECX[0xd3] + local_1d0);
          local_1b4 = (int *)((float)in_ECX[0xd4] + (float)in_ECX[0xd0] + (float)local_1e0);
          piVar7 = (int *)((float)local_1bc + 30.0);
        }
        else {
          ppiVar9 = &local_1c0;
          local_1c0 = (int *)((float)in_ECX[0xd3] + (float)in_ECX[0xcf]);
          piVar7 = local_1bc;
          local_1bc = (int *)((float)in_ECX[0xd4] + (float)in_ECX[0xd0]);
        }
        piVar7 = (int *)FUN_0096f310(1,ppiVar9,piVar7,0x2d,&DAT_00c7b640);
        piVar7[0xd6] = 0x447a0000;
        (**(code **)(*piVar7 + 0xc))();
        goto LAB_0053cd5e;
      }
      piVar7 = (int *)((int)piVar7 + -0xf2);
      if (piVar7 != (int *)0x0) goto LAB_0053cd7e;
      puStack_20 = &stack0xfffffffc;
      cVar5 = FUN_0040b030("Shoot");
      if (cVar5 == '\0') goto LAB_0053c369;
      local_1c4 = DAT_00c7b640;
      local_1b8 = DAT_00c7b640;
      local_1bc = DAT_00c7b644;
      local_1b4 = DAT_00c7b644;
      switch(in_ECX[0x2f0]) {
      case 1:
        local_1bc = (int *)0x40800000;
        local_1b4 = (int *)0x41000000;
        break;
      case 2:
        local_1bc = (int *)0xc1400000;
        local_1b4 = (int *)0xc1000000;
        break;
      case 3:
        local_1b8 = (int *)0x41000000;
        goto LAB_0053c2a8;
      case 4:
        local_1c4 = (int *)((float)DAT_00c7b640 + 4.0);
        local_1b8 = (int *)0xc1000000;
LAB_0053c2a8:
        local_1bc = (int *)0x0;
      }
      uVar8 = FUN_0043ef30();
      local_1cc = (float)local_1c4 + (float)in_ECX[0xcf];
      local_1c8 = (int *)((float)local_1bc + (float)in_ECX[0xd0]);
      FUN_00812f50(local_1e4,&local_1cc,0x40a00000,0x40a00000,0x40a00000);
      FUN_006cb2e0(local_1e4,&local_1b8,2,uVar8);
      FUN_006d6ba0(0x13d,0x3f800000,2,0,0x3f800000);
LAB_0053c369:
      piVar7 = (int *)FUN_006eef60();
      if (((uint)piVar7 & 1) == 0) {
        if (in_ECX[0x2f0] < 3) {
          in_ECX[0x2ec] = in_ECX[0x2ec] ^ 0x80000000;
        }
        else {
          in_ECX[0x2ed] = in_ECX[0x2ed] ^ 0x80000000;
        }
      }
      goto LAB_0053cd7e;
    }
    if (local_1a9 != '\0') {
      if (in_ECX[0x2e8] < 0) {
        piVar7 = (int *)0x0;
        if ((in_ECX[0x1f] == 0) || (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x23] == '\0')) {
          in_ECX[0x2d9] = 4;
          puStack_20 = &stack0xfffffffc;
        }
      }
      else {
        if ((in_ECX[0x1f] == 0) || (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x23] == '\0')) {
          puStack_20 = &stack0xfffffffc;
          FUN_0040a380("AttackLoop",0);
        }
        cVar5 = FUN_0040b030("Shoot");
        if (cVar5 != '\0') {
          FUN_006d6ba0(0x13d,0x3f800000,2,0,0x3f99999a);
          in_ECX[0x2e8] = 0x5a;
        }
        if (((in_ECX[0x3c7] != -1) && (in_ECX[0x2e8] - 2U < 0x49)) &&
           (cVar5 = FUN_006cae60(0,7), cVar5 == '\0')) {
          in_ECX[0x2e8] = 1;
        }
        piVar7 = (int *)((in_ECX[0xb] == 3) + 2);
        local_1b0 = 0.0;
        local_1e0 = piVar7;
        if (0 < (int)local_1d0) {
          do {
            piVar7 = (int *)in_ECX[0x2e8];
            if ((int)piVar7 < 1) break;
            iVar10 = (int)piVar7 + -1;
            in_ECX[0x2e8] = iVar10;
            if (iVar10 < 1) {
              piVar7 = (int *)FUN_0040a380("AttackEnd",0);
              in_ECX[0x2e8] = -1;
              break;
            }
            piVar7 = (int *)(iVar10 / (int)local_1e0);
            if (iVar10 % (int)local_1e0 != 1) goto LAB_0053cbba;
            local_1cc = (float)in_ECX[0xcf];
            local_1c8 = (int *)in_ECX[0xd0];
            local_1b4 = (int *)0x0;
            local_1b8 = (int *)0x0;
            switch(in_ECX[0x2f0]) {
            case 1:
              local_1b4 = (int *)0x41000000;
              local_1c8 = (int *)((float)local_1c8 + 4.0);
              break;
            case 2:
              local_1b4 = (int *)0xc1000000;
              local_1c8 = (int *)((float)local_1c8 + 10.0);
              break;
            case 3:
              local_1b8 = (int *)0x41000000;
              goto LAB_0053c776;
            case 4:
              local_1cc = local_1cc + 4.0;
              local_1b8 = (int *)0xc1000000;
LAB_0053c776:
              local_1c8 = (int *)((float)local_1c8 - 10.0);
            }
            FUN_0043ef30();
            local_cc = local_cc + 12.0;
            iVar10 = FUN_006eef60();
            local_c8 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                       2.3283064e-10 - 0.5;
            local_c8 = local_c8 + local_c8;
            local_c4 = local_c4 - 0.12;
            iVar10 = FUN_006eef60();
            local_94 = 0x3f800000;
            uStack_90 = 0x3f800000;
            uStack_8c = 0x3f800000;
            uStack_88 = 0x3f800000;
            local_3c = 4;
            local_7c = 0x3f000000;
            local_1d4 = local_1b4;
            local_bc = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                       2.3283064e-10 * 0.15 + 0.15;
            local_a4 = 0x3f800000;
            uStack_a0 = 0x3f800000;
            uStack_9c = 0x3f800000;
            uStack_98 = 0x3f800000;
            local_84 = 0x3f3333333f4ccccd;
            local_1bc = local_1b8;
            fVar22 = (float)local_1b8 * (float)local_1b8 + (float)local_1b4 * (float)local_1b4;
            FUN_00435a50();
            if (0.0 < fVar22) {
              local_1bc = (int *)((1.0 / fVar22) * (float)local_1bc);
              local_1d4 = (int *)((float)local_1d4 * (1.0 / fVar22));
            }
            piVar7 = (int *)0x3fc90fdb;
            FUN_0041d540();
            piVar24 = (int *)0x3fc90fdb;
            local_1d8 = piVar7;
            FUN_0041d520();
            local_1dc = piVar24;
            iVar10 = FUN_006eef60();
            puVar28 = local_d0;
            ppiVar9 = &local_1b8;
            fVar22 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                     2.3283064e-10 - 0.5;
            local_1cc = ((float)local_1d8 * (float)local_1bc - (float)local_1d4 * (float)local_1dc)
                        * fVar22 * 4.0 + local_1cc;
            local_1c8 = (int *)(((float)local_1dc * (float)local_1bc +
                                (float)local_1d4 * (float)local_1d8) * fVar22 * 4.0 +
                               (float)local_1c8);
            if (in_ECX[0xb] == 3) {
              local_bc = local_bc + 0.1;
              uVar8 = 4;
              local_a8 = 0x40000000;
              local_1cc = (float)local_1b8 * 0.25 + local_1cc;
              puVar17 = local_1f4;
              local_1c8 = (int *)((float)local_1b4 * 0.25 + (float)local_1c8);
            }
            else {
              uVar8 = 0;
              puVar17 = local_1ec;
            }
            uVar11 = FUN_00812f50(puVar17,&local_1cc,0x40400000,0x40400000,0x40400000);
            FUN_006cb2e0(uVar11,ppiVar9,uVar8,puVar28);
            uVar8 = FUN_006eef60();
            iVar10 = FUN_00428b20(1000,0x50,&local_1cc,&DAT_00c7b640,0,0,uVar8);
            iVar12 = FUN_006eef60();
            *(float *)(iVar10 + 0xec) =
                 (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                 2.3283064e-10 * 360.0;
            if ((undefined4 *)(iVar10 + 0xf0) != &local_a4) {
              *(undefined4 *)(iVar10 + 0xf0) = local_a4;
              *(undefined4 *)(iVar10 + 0xf4) = uStack_a0;
              *(undefined4 *)(iVar10 + 0xf8) = uStack_9c;
              *(undefined4 *)(iVar10 + 0xfc) = uStack_98;
              *(undefined4 *)(iVar10 + 0x100) = local_94;
              *(undefined4 *)(iVar10 + 0x104) = uStack_90;
              *(undefined4 *)(iVar10 + 0x108) = uStack_8c;
              *(undefined4 *)(iVar10 + 0x10c) = uStack_88;
              *(undefined4 *)(iVar10 + 0x110) = (undefined4)local_84;
              *(undefined4 *)(iVar10 + 0x114) = local_84._4_4_;
              *(undefined4 *)(iVar10 + 0x118) = local_7c;
            }
            *(undefined4 *)(iVar10 + 0x34c) = 0;
            *(undefined4 *)(iVar10 + 0x350) = 0xc1300000;
            *(undefined4 *)(iVar10 + 0x358) = 0x41700000;
            local_1c4 = (int *)0x99;
            FUN_00956780();
            piVar7 = (int *)FUN_0092dc30(local_1c4,0x3f800000,2,0,0x3f99999a,0);
LAB_0053cbba:
            local_1b0 = (float)((int)local_1b0 + 1);
          } while ((int)local_1b0 < (int)local_1d0);
        }
      }
      goto LAB_0053cd47;
    }
    puStack_20 = &stack0xfffffffc;
    piVar7 = (int *)FUN_0040b030("Shoot");
    if ((char)piVar7 == '\0') goto LAB_0053cd47;
    local_1c4 = DAT_00c7b640;
    local_1b8 = DAT_00c7b640;
    local_1bc = DAT_00c7b644;
    local_1b4 = DAT_00c7b644;
    switch(in_ECX[0x2f0]) {
    case 1:
      local_1bc = (int *)0x40800000;
      local_1b4 = (int *)0x41000000;
      break;
    case 2:
      local_1bc = (int *)0xc1400000;
      local_1b4 = (int *)0xc1000000;
      break;
    case 3:
      local_1b8 = (int *)0x41000000;
      goto LAB_0053cc96;
    case 4:
      local_1c4 = (int *)((float)DAT_00c7b640 + 4.0);
      local_1b8 = (int *)0xc1000000;
LAB_0053cc96:
      local_1bc = (int *)0xc0a00000;
    }
    FUN_0043ef30();
    if (in_ECX[0xb] == 2) {
      local_150 = local_150 | 1;
      local_18c = 0x3f4ccccd;
    }
    puVar28 = local_1a8;
    local_1cc = (float)local_1c4 + (float)in_ECX[0xcf];
    uVar11 = 0;
    ppiVar9 = &local_1b8;
    local_1c8 = (int *)((float)local_1bc + (float)in_ECX[0xd0]);
    uVar8 = FUN_00436090(local_1ec,&local_1cc,0x40a00000);
    piVar7 = (int *)FUN_006cb2e0(uVar8,ppiVar9,uVar11,puVar28);
LAB_0053cd47:
    if ((in_ECX[0x1f] != 0) && (piVar7 = (int *)FUN_0040add0("Sound"), (char)piVar7 != '\0')) {
LAB_0053cd5e:
      piVar7 = (int *)FUN_006d6ba0(0x13d,0x3f800000,2,0,0x3f800000);
    }
LAB_0053cd7e:
    in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
    in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) {
      ExceptionList = local_1c;
      return piVar7;
    }
    in_ECX[0x2d9] = 4;
    piVar7 = *(int **)(in_ECX[0xcc] + 0x44);
    in_ECX[0xdf] = (int)piVar7;
    ExceptionList = local_1c;
    return piVar7;
  }
  puStack_20 = &stack0xfffffffc;
  if (in_ECX[0x1f] == 0) {
    pbVar16 = (byte *)in_ECX[0x1f];
    if (pbVar16 != (byte *)0x0) {
      pbVar13 = pbVar16;
      if (0xf < *(uint *)(pbVar16 + 0x14)) {
        pbVar13 = *(byte **)pbVar16;
      }
      pbVar18 = &DAT_00b1dce4;
      do {
        bVar2 = *pbVar13;
        bVar21 = bVar2 < *pbVar18;
        if (bVar2 != *pbVar18) {
LAB_0053ce20:
          uVar14 = -(uint)bVar21 | 1;
          goto LAB_0053ce25;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar13[1];
        bVar21 = bVar2 < pbVar18[1];
        if (bVar2 != pbVar18[1]) goto LAB_0053ce20;
        pbVar13 = pbVar13 + 2;
        pbVar18 = pbVar18 + 2;
      } while (bVar2 != 0);
      uVar14 = 0;
LAB_0053ce25:
      if ((uVar14 == 0) &&
         ((puStack_20 = &stack0xfffffffc, pbVar16[0x34] == 0 ||
          (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x23] != '\0')))) goto LAB_0053ce5c;
    }
    puStack_20 = &stack0xfffffffc;
    cVar5 = FUN_0040a5d0(&DAT_00b1dce4,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
LAB_0053ce5c:
  pfVar1 = (float *)(in_ECX + 0xcf);
  iVar10 = FUN_006be840(uVar6);
  local_1d4 = (int *)(*pfVar1 - *(float *)(iVar10 + 0x33c));
  local_1bc = (int *)((float)in_ECX[0xd0] - *(float *)(iVar10 + 0x340));
  iVar10 = in_ECX[0x3c7];
  local_1b0 = 1.0;
  if (iVar10 != -1) {
    pfVar15 = (float *)FUN_006d82d0(local_1ec);
    local_1d4 = (int *)-*pfVar15;
    local_1bc = (int *)-pfVar15[1];
    fVar22 = (float)local_1d4 * (float)local_1d4 + (float)local_1bc * (float)local_1bc;
    FUN_00435a50();
    local_1d4 = (int *)((float)local_1d4 * 100.0);
    iVar10 = in_ECX[0x3c7];
    local_1bc = (int *)((float)local_1bc * 100.0);
    local_1b0 = fVar22;
  }
  switch(in_ECX[0x2f0]) {
  case 1:
    in_ECX[0xd0] = (int)local_1c4;
    break;
  case 2:
    in_ECX[0xd0] = (int)local_1e0;
    break;
  case 3:
    piVar7 = local_1dc;
    goto LAB_0053cf8a;
  case 4:
    piVar7 = local_1d8;
LAB_0053cf8a:
    *pfVar1 = (float)piVar7;
  }
  if (iVar10 == -1) {
    if ((in_ECX[0x5a] & 0x1000800U) == 0) {
      piVar7 = (int *)FUN_006bec40(local_1ec,0);
      in_ECX[0xcd] = *piVar7;
      fVar22 = (float)piVar7[1];
    }
    else {
      fVar22 = (float)local_1d4 * (float)local_1d4 + (float)local_1bc * (float)local_1bc;
      if ((fVar22 != 0.0) && (FUN_00435a50(), 0.0 < fVar22)) {
        local_1d4 = (int *)((float)local_1d4 * (50.0 / fVar22));
        local_1bc = (int *)((float)local_1bc * (50.0 / fVar22));
      }
      fVar22 = (float)local_1bc + (float)in_ECX[0xd0];
      in_ECX[0xcd] = (int)((float)local_1d4 + *pfVar1);
    }
  }
  else {
    fVar22 = (float)in_ECX[0xd0] - (float)local_1bc;
    in_ECX[0xcd] = (int)(*pfVar1 - (float)local_1d4);
  }
  in_ECX[0xce] = (int)fVar22;
  iVar10 = in_ECX[10];
  if (in_ECX[0x2f0] < 3) {
    if ((iVar10 == 0xf2) && (in_ECX[0x3c7] == -1)) {
      fVar25 = (float)in_ECX[0xdc] + (float)local_1dc;
      fVar26 = (float)local_1d8 - (float)in_ECX[0xdc];
      fVar22 = *pfVar1;
      if (*pfVar1 <= fVar25) {
        fVar22 = fVar25;
      }
      if (fVar26 <= fVar22) {
        fVar22 = fVar26;
      }
      if (fVar22 != *pfVar1) {
        in_ECX[0x2ec] = in_ECX[0x2ec] ^ 0x80000000;
        *pfVar1 = fVar22;
      }
      fVar22 = (float)in_ECX[0x2ec];
      fVar25 = (float)in_ECX[0x2ed];
LAB_0053d219:
      fVar25 = fVar25 * 0.25;
      fVar22 = fVar22 * 0.25;
LAB_0053d229:
      in_ECX[0xd9] = (int)fVar25;
      goto LAB_0053d231;
    }
    fVar25 = (float)in_ECX[0xcd];
    fVar26 = *pfVar1;
    fVar22 = (float)in_ECX[0x2ec];
    if (((fVar25 < fVar26) && (0.0 < fVar22)) || ((fVar26 < fVar25 && (fVar22 < 0.0)))) {
      fVar22 = -fVar22;
      in_ECX[0x2ec] = (int)fVar22;
    }
    if (10.0 < ABS(fVar25 - fVar26)) {
      switch(iVar10) {
      case 0xf0:
        if (local_1a9 == '\0') {
          fVar25 = (float)in_ECX[0x2ed] * local_1b0;
          fVar22 = fVar22 * local_1b0;
        }
        else {
          fVar22 = fVar22 * 0.7 * local_1b0;
          fVar25 = (float)in_ECX[0x2ed] * 0.7 * local_1b0;
        }
        goto LAB_0053d229;
      case 0xf1:
        fVar22 = fVar22 * local_1b0 * 0.5;
        in_ECX[0xd9] = (int)(local_1b0 * (float)in_ECX[0x2ed] * 0.5);
        break;
      case 0xf2:
        fVar22 = fVar22 * local_1b0;
        fVar25 = local_1b0 * (float)in_ECX[0x2ed];
        goto LAB_0053d219;
      default:
        goto switchD_0053d16f_caseD_f3;
      case 0x130:
        fVar22 = fVar22 * local_1b0;
        in_ECX[0xd9] = (int)(local_1b0 * (float)in_ECX[0x2ed]);
      }
LAB_0053d231:
      in_ECX[0xd8] = (int)fVar22;
    }
switchD_0053d16f_caseD_f3:
    if (in_ECX[0x2f0] == 1) {
      *(bool *)(in_ECX + 0x52) = 0.0 < (float)in_ECX[0x2ec];
    }
    else {
      *(bool *)(in_ECX + 0x52) = (float)in_ECX[0x2ec] < 0.0;
    }
    goto LAB_0053d4ab;
  }
  if ((iVar10 == 0xf2) && (in_ECX[0x3c7] == -1)) {
    fVar26 = (float)in_ECX[0xdc] + (float)local_1c4;
    fVar27 = (float)local_1e0 - (float)in_ECX[0xdc];
    fVar22 = (float)in_ECX[0xd0];
    fVar25 = fVar22;
    if (fVar22 <= fVar26) {
      fVar25 = fVar26;
    }
    if (fVar27 <= fVar25) {
      fVar25 = fVar27;
    }
    if (fVar25 != fVar22) {
      in_ECX[0x2ed] = in_ECX[0x2ed] ^ 0x80000000;
      in_ECX[0xd0] = (int)fVar25;
    }
    in_ECX[0xd8] = (int)((float)in_ECX[0x2ec] * 0.25);
    in_ECX[0xd9] = (int)((float)in_ECX[0x2ed] * 0.25);
    goto switchD_0053d3b4_caseD_f3;
  }
  fVar22 = 15.0;
  if (iVar10 == 0xf0) {
    fVar22 = 5.0;
  }
  else if (iVar10 == 0xf1) {
    fVar22 = -10.0;
  }
  if (in_ECX[0x3c7] != -1) {
    fVar22 = 0.0;
  }
  fVar22 = fVar22 + (float)in_ECX[0xce];
  fVar25 = (float)in_ECX[0xd0];
  fVar26 = (float)in_ECX[0x2ed];
  if (((fVar22 < fVar25) && (0.0 < fVar26)) || ((fVar25 < fVar22 && (fVar26 < 0.0)))) {
    in_ECX[0x2ed] = (int)-fVar26;
  }
  if (ABS(fVar22 - fVar25) <= 10.0) goto switchD_0053d3b4_caseD_f3;
  switch(iVar10) {
  case 0xf0:
    fVar22 = (float)in_ECX[0x2ec];
    fVar25 = (float)in_ECX[0x2ed];
    if (local_1a9 != '\0') {
      fVar22 = fVar22 * 0.7;
      fVar25 = fVar25 * 0.7;
    }
    fVar22 = fVar22 * local_1b0;
    fVar25 = fVar25 * local_1b0;
    break;
  case 0xf1:
    fVar25 = local_1b0 * (float)in_ECX[0x2ed] * 0.5;
    fVar22 = local_1b0 * (float)in_ECX[0x2ec] * 0.5;
    goto LAB_0053d3d6;
  case 0xf2:
    fVar25 = local_1b0 * (float)in_ECX[0x2ed] * 0.25;
    fVar22 = local_1b0 * (float)in_ECX[0x2ec] * 0.25;
    break;
  default:
    goto switchD_0053d3b4_caseD_f3;
  case 0x130:
    fVar25 = local_1b0 * (float)in_ECX[0x2ed];
    fVar22 = local_1b0 * (float)in_ECX[0x2ec];
LAB_0053d3d6:
    in_ECX[0xd8] = (int)fVar22;
    in_ECX[0xd9] = (int)fVar25;
    goto switchD_0053d3b4_caseD_f3;
  }
  in_ECX[0xd9] = (int)fVar25;
  in_ECX[0xd8] = (int)fVar22;
switchD_0053d3b4_caseD_f3:
  fVar22 = (float)in_ECX[0x2ed];
  if (in_ECX[0x2f0] == 3) {
    bVar21 = fVar22 < 0.0;
  }
  else {
    bVar21 = 0.0 < fVar22;
  }
  *(bool *)((int)in_ECX + 0x149) = !bVar21 && fVar22 != 0.0;
LAB_0053d4ab:
  if (in_ECX[10] == 0x130) {
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] == '\0')) {
      pbVar16 = (byte *)in_ECX[0x1f];
      if (0xf < *(uint *)(pbVar16 + 0x14)) {
        pbVar16 = *(byte **)pbVar16;
      }
      pcVar19 = "Attack";
      do {
        bVar2 = *pbVar16;
        bVar21 = bVar2 < (byte)*pcVar19;
        if (bVar2 != *pcVar19) {
LAB_0053d500:
          uVar6 = -(uint)bVar21 | 1;
          goto LAB_0053d505;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar16[1];
        bVar21 = bVar2 < (byte)pcVar19[1];
        if (bVar2 != pcVar19[1]) goto LAB_0053d500;
        pbVar16 = pbVar16 + 2;
        pcVar19 = pcVar19 + 2;
      } while (bVar2 != 0);
      uVar6 = 0;
LAB_0053d505:
      if (uVar6 == 0) {
        in_ECX[0x2f1] = 2;
      }
      else if ((char)in_ECX[0x23] == '\0') {
        pbVar16 = (byte *)in_ECX[0x1f];
        if (pbVar16 == (byte *)0x0) {
          pbVar16 = &DAT_00b1a4ec;
        }
        else if (0xf < *(uint *)(pbVar16 + 0x14)) {
          pbVar16 = *(byte **)pbVar16;
        }
        pcVar19 = "PutAway";
        do {
          bVar2 = *pbVar16;
          bVar21 = bVar2 < (byte)*pcVar19;
          if (bVar2 != *pcVar19) {
LAB_0053d560:
            uVar6 = -(uint)bVar21 | 1;
            goto LAB_0053d565;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar16[1];
          bVar21 = bVar2 < (byte)pcVar19[1];
          if (bVar2 != pcVar19[1]) goto LAB_0053d560;
          pbVar16 = pbVar16 + 2;
          pcVar19 = pcVar19 + 2;
        } while (bVar2 != 0);
        uVar6 = 0;
LAB_0053d565:
        if (uVar6 == 0) {
          in_ECX[0x2f1] = 0;
        }
      }
    }
    local_1b0 = 60.0;
    if (in_ECX[0x2f0] < 3) {
      if (in_ECX[0x2f0] == 1) {
        local_1b0 = 80.0;
      }
    }
    else {
      local_1b0 = 70.0;
    }
    if (in_ECX[0x2f1] == 2) {
      iVar10 = FUN_006ac760();
      if ((iVar10 != 0) && (cVar5 = FUN_00417430(0x1000800,0), cVar5 == '\0')) {
        FUN_0041a790(local_1fc,pfVar1,0xffffffff);
        local_14 = 0;
        local_1d8 = (int *)0x0;
        if (local_1f0 != (int *)0x0) {
          do {
            piVar7 = *(int **)(local_1f8 + (int)local_1d8 * 4);
            local_1e0 = piVar7;
            if ((piVar7[0x62] != 0) && (piVar7 != in_ECX)) {
              local_1b0 = (float)in_ECX[0xcf] - (float)piVar7[0xcf];
              local_1c8 = (int *)((float)in_ECX[0xd0] - (float)piVar7[0xd0]);
              piVar23 = (int *)((float)in_ECX[0x3b] * 0.017453292);
              local_1dc = piVar23;
              FUN_0041d540();
              piVar24 = local_1dc;
              local_1c4 = piVar23;
              FUN_0041d520();
              if (ABS((float)local_1c4 * local_1b0 - (float)piVar24 * (float)local_1c8) < 25.0) {
                iVar10 = piVar7[10];
                if ((iVar10 == 1) || (iVar10 == 3)) {
                  cVar5 = FUN_006d7d60(piVar7);
                  if (cVar5 == '\0') {
                    iVar10 = piVar7[10];
                    goto LAB_0053d734;
                  }
                  pcVar20 = *(code **)(*piVar7 + 0x20);
                  FUN_00431310(in_ECX);
                  iVar10 = in_ECX[0xe2];
                  puVar28 = local_224;
                }
                else {
LAB_0053d734:
                  if ((((*(int *)(DAT_00c71678 + 0x26614) < 2) || (iVar10 != 1)) &&
                      (0x3dd < iVar10 - 10U)) || (cVar5 = FUN_006d7d60(piVar7), cVar5 == '\0'))
                  goto LAB_0053d78b;
                  pcVar20 = *(code **)(*piVar7 + 0x20);
                  FUN_00431310(in_ECX);
                  puVar28 = local_f8;
                  iVar10 = 0x40a00000;
                }
                (*pcVar20)(iVar10,0,0,puVar28,0x1e);
              }
            }
LAB_0053d78b:
            local_1d8 = (int *)((int)local_1d8 + 1);
          } while (local_1d8 < local_1f0);
        }
        if (local_1fc[0] == '\0') {
          local_14 = 1;
          FUN_00a648b0(0,0);
        }
        local_14 = 0xffffffff;
      }
      if ((in_ECX[0x2f1] == 2) && (in_ECX[0x2e8] < 1)) {
        in_ECX[0x2e8] = 0x78;
        in_ECX[0x2ee] = in_ECX[0xcf];
        in_ECX[0x2ef] = in_ECX[0xd0];
        FUN_006d6ba0(0x13d,0x3f800000,2,0,0x3f800000);
      }
    }
    iVar10 = 0;
    piVar7 = (int *)((uint)(in_ECX[0x2f0] < 3) * 4 + 0x6a);
    local_1c4 = piVar7;
    if (0 < (int)local_1d0) {
      uVar6 = in_ECX[0x2e8];
      do {
        if ((int)uVar6 < 1) break;
        if (((int)piVar7 < (int)uVar6) && ((uVar6 & 1) == 0)) {
          piVar24 = (int *)(((float)in_ECX[0x3b] + 90.0) * 0.017453292);
          local_1c8 = piVar24;
          FUN_0041d540();
          piVar7 = local_1c8;
          local_1e0 = piVar24;
          FUN_0041d520();
          piVar24 = (int *)0x3fc90fdb;
          local_1d8 = piVar7;
          FUN_0041d540();
          piVar7 = (int *)0x3fc90fdb;
          local_1c8 = piVar24;
          FUN_0041d520();
          local_1dc = piVar7;
          iVar12 = FUN_006eef60();
          fVar25 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                   2.3283064e-10 - 0.5;
          fVar22 = (float)((0x78 - in_ECX[0x2e8]) / 2) * 40.0;
          local_1b8 = (int *)(((float)local_1e0 * (float)local_1c8 -
                              (float)local_1d8 * (float)local_1dc) * fVar25 * 20.0 +
                             (float)local_1e0 * fVar22 + (float)in_ECX[0x2ee]);
          local_1b4 = (int *)(((float)local_1e0 * (float)local_1dc +
                              (float)local_1d8 * (float)local_1c8) * fVar25 * 20.0 +
                             (float)local_1d8 * fVar22 + (float)in_ECX[0x2ef]);
          uVar8 = FUN_006eef60();
          piVar7 = (int *)FUN_00428b20(1000,0x16,&local_1b8,&DAT_00c7b640,in_ECX,0,uVar8);
          (**(code **)(*piVar7 + 0xc))();
          uVar6 = in_ECX[0x2e8];
          piVar7 = local_1c4;
        }
        if (0 < (int)uVar6) {
          uVar6 = uVar6 - 1;
          in_ECX[0x2e8] = uVar6;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)local_1d0);
    }
  }
  if ((float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9] <=
      0.0001) {
    if (in_ECX[10] == 0x130) {
      if (in_ECX[0x2f1] == 2) {
        pbVar16 = (byte *)in_ECX[0x1f];
        if (pbVar16 != (byte *)0x0) {
          pbVar13 = pbVar16;
          if (0xf < *(uint *)(pbVar16 + 0x14)) {
            pbVar13 = *(byte **)pbVar16;
          }
          pcVar19 = "AttackLoopIdle";
          do {
            bVar2 = *pbVar13;
            bVar21 = bVar2 < (byte)*pcVar19;
            if (bVar2 != *pcVar19) {
LAB_0053dbe0:
              uVar6 = -(uint)bVar21 | 1;
              goto LAB_0053dbe5;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar13[1];
            bVar21 = bVar2 < (byte)pcVar19[1];
            if (bVar2 != pcVar19[1]) goto LAB_0053dbe0;
            pbVar13 = pbVar13 + 2;
            pcVar19 = pcVar19 + 2;
          } while (bVar2 != 0);
          uVar6 = 0;
LAB_0053dbe5:
          if (uVar6 == 0) {
            if ((pbVar16[0x34] != 0) && ((char)in_ECX[0x23] == '\0')) {
              pcVar19 = "AttackLoopIdle";
              goto LAB_0053db73;
            }
            goto LAB_0053dc4b;
          }
        }
        pcVar19 = "AttackLoopIdle";
        goto LAB_0053db73;
      }
      if (in_ECX[0x2f1] == 0) goto LAB_0053dc18;
    }
    else {
LAB_0053dc18:
      cVar5 = FUN_0040a5d0(&DAT_00b1dce4,1);
      if (((cVar5 != '\0') && (in_ECX[0x1f] != 0)) && (FUN_00408e00(), in_ECX[0x1f] != 0)) {
        *(undefined1 *)(in_ECX + 0x23) = 0;
      }
    }
  }
  else {
    if (in_ECX[10] == 0x130) {
      if (in_ECX[0x2f1] != 2) {
        if (in_ECX[0x2f1] != 0) goto LAB_0053dc4b;
        pbVar16 = (byte *)in_ECX[0x1f];
        if (pbVar16 != (byte *)0x0) {
          pbVar13 = pbVar16;
          if (0xf < *(uint *)(pbVar16 + 0x14)) {
            pbVar13 = *(byte **)pbVar16;
          }
          pbVar18 = &DAT_00b1dce4;
          do {
            bVar2 = *pbVar13;
            bVar21 = bVar2 < *pbVar18;
            if (bVar2 != *pbVar18) goto LAB_0053db46;
            if (bVar2 == 0) goto LAB_0053db42;
            bVar2 = pbVar13[1];
            bVar21 = bVar2 < pbVar18[1];
            if (bVar2 != pbVar18[1]) goto LAB_0053db46;
            pbVar13 = pbVar13 + 2;
            pbVar18 = pbVar18 + 2;
          } while (bVar2 != 0);
          uVar6 = 0;
          goto LAB_0053db4b;
        }
        goto LAB_0053db6c;
      }
      pbVar16 = (byte *)in_ECX[0x1f];
      if (pbVar16 != (byte *)0x0) {
        pbVar13 = pbVar16;
        if (0xf < *(uint *)(pbVar16 + 0x14)) {
          pbVar13 = *(byte **)pbVar16;
        }
        pcVar19 = "AttackLoopWalk";
        do {
          bVar2 = *pbVar13;
          bVar21 = bVar2 < (byte)*pcVar19;
          if (bVar2 != *pcVar19) {
LAB_0053da90:
            uVar6 = -(uint)bVar21 | 1;
            goto LAB_0053da95;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar13[1];
          bVar21 = bVar2 < (byte)pcVar19[1];
          if (bVar2 != pcVar19[1]) goto LAB_0053da90;
          pbVar13 = pbVar13 + 2;
          pcVar19 = pcVar19 + 2;
        } while (bVar2 != 0);
        uVar6 = 0;
LAB_0053da95:
        if (uVar6 == 0) {
          if ((pbVar16[0x34] == 0) || ((char)in_ECX[0x23] != '\0')) goto LAB_0053dc4b;
          pcVar19 = "AttackLoopWalk";
          goto LAB_0053db73;
        }
      }
      pcVar19 = "AttackLoopWalk";
    }
    else {
      pbVar16 = (byte *)in_ECX[0x1f];
      if (pbVar16 != (byte *)0x0) {
        pbVar13 = pbVar16;
        if (0xf < *(uint *)(pbVar16 + 0x14)) {
          pbVar13 = *(byte **)pbVar16;
        }
        pbVar18 = &DAT_00b1dce4;
        do {
          bVar2 = *pbVar13;
          bVar21 = bVar2 < *pbVar18;
          if (bVar2 != *pbVar18) goto LAB_0053db46;
          if (bVar2 == 0) break;
          bVar2 = pbVar13[1];
          bVar21 = bVar2 < pbVar18[1];
          if (bVar2 != pbVar18[1]) goto LAB_0053db46;
          pbVar13 = pbVar13 + 2;
          pbVar18 = pbVar18 + 2;
        } while (bVar2 != 0);
LAB_0053db42:
        uVar6 = 0;
LAB_0053db4b:
        if ((uVar6 == 0) && ((pbVar16[0x34] == 0 || ((char)in_ECX[0x23] != '\0'))))
        goto LAB_0053dc4b;
      }
LAB_0053db6c:
      pcVar19 = "Walk";
    }
LAB_0053db73:
    cVar5 = FUN_0040a5d0(pcVar19,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
LAB_0053dc4b:
  piVar7 = (int *)in_ECX[0x104];
  if (-1 < (int)piVar7) {
    piVar7 = (int *)((int)piVar7 - (int)local_1d0);
    in_ECX[0x104] = (int)piVar7;
  }
  if (in_ECX[10] != 0x130) {
    if (-1 < (int)piVar7) {
      ExceptionList = local_1c;
      return piVar7;
    }
    if ((in_ECX[0x5a] & 0x200U) != 0) {
      uVar6 = FUN_006eef60();
      if (uVar6 % 100 != 0) {
        ExceptionList = local_1c;
        return (int *)(uVar6 / 100);
      }
    }
    if ((int *)(in_ECX[0x5a] & 0x1000800U) != (int *)0x0) {
      ExceptionList = local_1c;
      return (int *)(in_ECX[0x5a] & 0x1000800U);
    }
    if (in_ECX[0x3c7] == -1) {
      piVar7 = (int *)FUN_00944a40(in_ECX + 0xcf);
      if (((char)piVar7 == '\0') && (in_ECX[10] != 0xf2)) {
        ExceptionList = local_1c;
        return piVar7;
      }
    }
    else {
      cVar5 = FUN_006cae60(0,7);
      if (cVar5 == '\0') {
        ExceptionList = local_1c;
        return (int *)0x0;
      }
    }
    in_ECX[0x2d9] = 8;
    if (in_ECX[10] == 0xf1) {
      fVar22 = 0.0;
      switch(in_ECX[0x2f0]) {
      case 1:
        fVar22 = 90.0;
        break;
      case 2:
        fVar22 = -90.0;
        break;
      case 4:
        fVar22 = 180.0;
      }
      uVar8 = FUN_004238f0(0x3f4ccccd);
      piVar24 = (int *)(fVar22 * 0.017453292);
      local_1c8 = piVar24;
      FUN_0041d540();
      piVar7 = local_1c8;
      local_1b8 = piVar24;
      FUN_0041d520();
      local_1b4 = piVar7;
      FUN_0060b890(&local_1b8,0x12,uVar8,0x40800000);
    }
    if (local_1a9 == '\0') {
      FUN_0040a380("Attack",0);
    }
    else {
      FUN_0040a380("AttackStart",0);
      in_ECX[0x2e8] = 0;
    }
    if (in_ECX[0x3c7] == -1) {
      uVar6 = FUN_006eef60();
      uVar6 = uVar6 % 0x2d;
    }
    else {
      uVar6 = 0;
    }
    in_ECX[0xdf] = 0x43480000;
    in_ECX[0x104] = uVar6 + 0xf;
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    ExceptionList = local_1c;
    return (int *)in_ECX[0xd0];
  }
  fVar22 = (float)in_ECX[0x3b] * 0.017453292;
  local_1c8 = (int *)fVar22;
  FUN_0041d540();
  local_1d0 = fVar22 * (float)local_1d4;
  piVar7 = local_1c8;
  FUN_0041d520();
  local_1d0 = local_1d0 - (float)piVar7 * (float)local_1bc;
  if (in_ECX[0x3c7] == -1) {
    piVar7 = (int *)(uint)(ABS(local_1d0) < 25.0);
  }
  else {
    uVar6 = FUN_006cae60(0,7);
    piVar7 = (int *)(uVar6 & 0xff);
  }
  if ((piVar7 == (int *)0x0) || (in_ECX[0x2f1] != 0)) {
    if (in_ECX[0x3c7] == -1) {
      bVar21 = 25.0 <= ABS(local_1d0);
    }
    else {
      piVar7 = (int *)FUN_006cae60(0,7);
      bVar21 = (char)piVar7 == '\0';
    }
    if (!bVar21) {
      ExceptionList = local_1c;
      return piVar7;
    }
    if (in_ECX[0x2f1] != 2) {
      ExceptionList = local_1c;
      return piVar7;
    }
    pbVar16 = (byte *)in_ECX[0x1f];
    if (pbVar16 != (byte *)0x0) {
      pbVar13 = pbVar16;
      if (0xf < *(uint *)(pbVar16 + 0x14)) {
        pbVar13 = *(byte **)pbVar16;
      }
      pcVar19 = "PutAway";
      do {
        bVar2 = *pbVar13;
        bVar21 = bVar2 < (byte)*pcVar19;
        if (bVar2 != *pcVar19) {
LAB_0053de51:
          uVar6 = -(uint)bVar21 | 1;
          goto LAB_0053de56;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar13[1];
        bVar21 = bVar2 < (byte)pcVar19[1];
        if (bVar2 != pcVar19[1]) goto LAB_0053de51;
        pbVar13 = pbVar13 + 2;
        pcVar19 = pcVar19 + 2;
      } while (bVar2 != 0);
      uVar6 = 0;
LAB_0053de56:
      if ((uVar6 == 0) &&
         ((piVar7 = (int *)0x0, pbVar16[0x34] == 0 || ((char)in_ECX[0x23] != '\0'))))
      goto LAB_0053de8d;
    }
    piVar7 = (int *)FUN_0040a5d0("PutAway",1);
    if ((char)piVar7 != '\0') {
      piVar7 = (int *)FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
LAB_0053de8d:
    in_ECX[0x2f1] = 3;
    ExceptionList = local_1c;
    return piVar7;
  }
  FUN_006d6ba0(0xd,0x3f800000,2,0,0x3f800000);
  pbVar16 = (byte *)in_ECX[0x1f];
  if (pbVar16 != (byte *)0x0) {
    pbVar13 = pbVar16;
    if (0xf < *(uint *)(pbVar16 + 0x14)) {
      pbVar13 = *(byte **)pbVar16;
    }
    pcVar19 = "Attack";
    do {
      bVar2 = *pbVar13;
      bVar21 = bVar2 < (byte)*pcVar19;
      if (bVar2 != *pcVar19) {
LAB_0053dd90:
        uVar6 = -(uint)bVar21 | 1;
        goto LAB_0053dd95;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar13[1];
      bVar21 = bVar2 < (byte)pcVar19[1];
      if (bVar2 != pcVar19[1]) goto LAB_0053dd90;
      pbVar13 = pbVar13 + 2;
      pcVar19 = pcVar19 + 2;
    } while (bVar2 != 0);
    uVar6 = 0;
LAB_0053dd95:
    if ((uVar6 == 0) && ((piVar7 = (int *)0x0, pbVar16[0x34] == 0 || ((char)in_ECX[0x23] != '\0'))))
    goto LAB_0053ddcc;
  }
  piVar7 = (int *)FUN_0040a5d0("Attack",1);
  if ((char)piVar7 != '\0') {
    piVar7 = (int *)FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
  }
LAB_0053ddcc:
  in_ECX[0x2f1] = 1;
  ExceptionList = local_1c;
  return piVar7;
LAB_0053db46:
  uVar6 = -(uint)bVar21 | 1;
  goto LAB_0053db4b;
}

