/* Static decompiler output; not original source. Address 0x0048ae30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0048ae30(void)

{
  double dVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  undefined4 uVar9;
  float *pfVar10;
  int *in_ECX;
  byte *pbVar11;
  float fVar12;
  undefined4 *puVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  TypeDescriptor *pTVar18;
  undefined1 *puVar19;
  TypeDescriptor *pTVar20;
  undefined4 uVar21;
  undefined4 local_13c;
  int local_138;
  char local_134 [8];
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  int *local_10c;
  undefined4 *local_108;
  float local_104;
  float local_100;
  int *local_fc;
  undefined1 local_f8 [16];
  undefined4 local_e8;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00af2d10;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_fc = (int *)0x0;
  local_13c = 0;
  local_138 = 0;
  local_14 = 0;
  local_10c = in_ECX;
  local_24 = uVar4;
  iVar5 = FUN_0041af60(local_134,0x10a,0,0xffffffff,0,0);
  local_108 = *(undefined4 **)(iVar5 + 4);
  local_13c = *(undefined4 *)(iVar5 + 8);
  iVar5 = *(int *)(iVar5 + 0xc);
  local_138 = iVar5;
  if (local_134[0] == '\0') {
    local_14._0_1_ = 1;
    FUN_00a648b0(0,0,uVar4);
    local_14 = (uint)local_14._1_3_ << 8;
  }
  if (iVar5 != 0) {
    local_fc = (int *)__RTDynamicCast(*local_108,0,
                                      &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
  }
  local_14 = 0xffffffff;
  uVar4 = FUN_006eef60();
  fVar12 = (float)((int)(((float)in_ECX[0xe0] / (float)in_ECX[0xe1]) * 0.5 + 0.5) *
                  (uVar4 % 0x19 + 0x1e));
  *(undefined1 *)(DAT_00c71678 + 0x22ea0) = 1;
  local_114 = fVar12;
  switch(in_ECX[0x2d9]) {
  case 0:
    in_ECX[0x5a] = in_ECX[0x5a] | 0x40000;
    in_ECX[0x2d9] = 3;
    in_ECX[0x61] = 0;
    in_ECX[0x62] = 2;
    in_ECX[0x104] = (int)fVar12;
    in_ECX[0x5b] = in_ECX[0x5b];
    if (in_ECX[0xb] == 0) {
      in_ECX[0x37] = 0;
      in_ECX[0x38] = 0x41d00000;
      in_ECX[0xdd] = 0x400ccccd;
      in_ECX[0xcf] = (int)((float)in_ECX[0xcf] + 0.0);
      in_ECX[0xd5] = -8000;
      in_ECX[0xd0] = (int)((float)in_ECX[0xd0] - 40.0);
      FUN_0040a940("Organs",0);
      uVar9 = FUN_006eef60();
      pfVar10 = (float *)FUN_00812d00(&local_13c);
      local_104 = *pfVar10 * 0.5;
      local_100 = 175.0;
      local_108 = (undefined4 *)FUN_00428b20(0x10a,1,&local_104,&DAT_00c7b640,local_10c,0,uVar9);
      uVar9 = FUN_006eef60();
      pfVar10 = (float *)FUN_00812d00(&local_12c);
      local_124 = *pfVar10 * 1.5;
      local_120 = 175.0;
      iVar5 = FUN_00428b20(0x10a,2,&local_124,&DAT_00c7b640,local_10c,0,uVar9);
      *(undefined1 *)((int)local_108 + 0x171) = 0;
      *(undefined1 *)(iVar5 + 0x171) = 0;
      pfVar10 = (float *)FUN_00812d00(&local_13c);
      fVar12 = *pfVar10;
      local_10c[0xce] = 0x431b0000;
      local_10c[0xcd] = (int)(fVar12 + 0.0);
      local_10c[0x2ec] = (int)(fVar12 + 0.0);
      local_10c[0x2ed] = local_10c[0xce];
      in_ECX = local_10c;
      break;
    }
    fVar12 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x18) + 8.0;
    in_ECX[0xd0] = (int)fVar12;
    in_ECX[0x2ec] = in_ECX[0xcf];
    in_ECX[0x2ed] = in_ECX[0xd0];
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
    *(undefined1 *)((int)in_ECX + 0x171) = 0;
    in_ECX[0x5b] = in_ECX[0x5b];
    if (local_fc != (int *)0x0) {
      fVar15 = (float)local_fc[0xd0];
      in_ECX[0xcd] = (int)((float)in_ECX[0xcf] - (float)local_fc[0xcf]);
      in_ECX[0xce] = (int)(fVar12 - fVar15);
    }
    *(undefined1 *)(in_ECX + 0x30f) = 0;
    if (in_ECX[0xb] == 2) {
      *(undefined1 *)(in_ECX + 0x52) = 1;
    }
    goto LAB_0048c1bf;
  case 3:
    if (in_ECX[0xb] == 0) {
      cVar3 = FUN_0040a9f0("Organs");
      if (cVar3 == '\0') {
        FUN_0040a940("Organs",0);
      }
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        FUN_0040a380(&DAT_00b1bc54,0);
      }
      iVar5 = in_ECX[0x104];
      in_ECX[0x104] = iVar5 + -1;
      if (iVar5 < 0) {
        uVar4 = FUN_006eef60();
        uVar4 = uVar4 % 3;
        if (uVar4 == in_ECX[0x2f1]) {
          uVar4 = FUN_006eef60();
          uVar4 = uVar4 % 3;
        }
        in_ECX[0x2f1] = uVar4;
        if (uVar4 == 0) {
          in_ECX[0x2d9] = 8;
          cVar3 = FUN_0040a5d0("Shoot",1);
          if (cVar3 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
          uVar4 = FUN_006eef60();
          in_ECX[0x2f0] = (uVar4 & 3) * 2 + 1;
          uVar4 = FUN_006eef60();
          if (uVar4 % 100 < 0x1e) {
            in_ECX[0x2f0] = 0;
          }
        }
        else if (uVar4 == 1) {
          in_ECX[0x2d9] = 9;
          cVar3 = FUN_0040a5d0(&DAT_00b1d2cc,1);
          if (cVar3 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
        }
        else if (uVar4 == 2) {
          in_ECX[0x2d9] = 10;
          uVar4 = FUN_006eef60();
          if (uVar4 % 100 < 0x14) {
            in_ECX[0x2f0] = 1;
            puVar19 = &DAT_00b1d2cc;
          }
          else {
            in_ECX[0x2f0] = 0;
            puVar19 = &DAT_00b1d998;
          }
          cVar3 = FUN_0040a5d0(puVar19,1);
          if (cVar3 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
          in_ECX[0x104] = 0;
        }
      }
    }
    else {
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
    }
    break;
  case 8:
    if (in_ECX[0xb] == 0) {
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        in_ECX[0x2d9] = 3;
        in_ECX[0x104] = (int)fVar12;
      }
      iVar5 = FUN_0040a780();
      if (iVar5 == 0x1f) {
        iVar6 = FUN_006be840();
        fVar12 = *(float *)(iVar6 + 0x340);
        in_ECX[0x2ee] = (int)(*(float *)(iVar6 + 0x33c) - (float)in_ECX[0xcf]);
        in_ECX[0x2ef] = (int)(fVar12 - (float)in_ECX[0xd0]);
      }
      iVar6 = in_ECX[0x2f0];
      if (iVar6 < 2) {
        bVar14 = iVar5 == 0x1f;
LAB_0048b4a4:
        if (!bVar14) break;
      }
      else if (iVar6 == 3) {
        if ((iVar5 != 0x1f) && (iVar5 != 0x24)) {
          bVar14 = iVar5 == 0x29;
          goto LAB_0048b4a4;
        }
      }
      else if (iVar6 == 5) {
        if (((iVar5 != 0x1f) && (iVar5 != 0x22)) && (iVar5 != 0x25)) {
          bVar14 = iVar5 == 0x28;
LAB_0048b49f:
          if (!bVar14) {
            bVar14 = iVar5 == 0x2b;
            goto LAB_0048b4a4;
          }
        }
      }
      else {
        if (iVar6 != 7) break;
        if ((((iVar5 != 0x1f) && (iVar5 != 0x21)) && (iVar5 != 0x23)) &&
           ((iVar5 != 0x25 && (iVar5 != 0x27)))) {
          bVar14 = iVar5 == 0x29;
          goto LAB_0048b49f;
        }
      }
      FUN_006d6ba0(0x10,0x3f800000,0x14,0,0x3f800000);
      if (in_ECX[0x2f0] == 0) {
        local_108 = (undefined4 *)in_ECX[0xcf];
        local_110 = (float)in_ECX[0xd0];
        in_ECX[0xcf] = (int)((float)local_108 - 0.0);
        in_ECX[0xd0] = (int)((float)in_ECX[0xd0] - -40.0);
        FUN_0043ef30();
        local_e8 = 0x3fe66666;
        iVar5 = FUN_006be840();
        local_104 = (*(float *)(iVar5 + 0x33c) - (float)in_ECX[0xcf]) * 0.7 + (float)in_ECX[0xcf];
        local_100 = (*(float *)(iVar5 + 0x340) - (float)in_ECX[0xd0]) * 0.7 + (float)in_ECX[0xd0];
        FUN_006ccdd0(0xc,&local_104,0x41200000,local_f8);
        in_ECX[0xcf] = (int)local_108;
        in_ECX[0xd0] = (int)local_110;
      }
      else {
        uVar9 = FUN_0043ef30();
        pfVar10 = (float *)FUN_00a10030(&local_13c);
        local_104 = *pfVar10 * 8.5;
        local_100 = pfVar10[1] * 8.5;
        local_124 = (float)in_ECX[0xcf] - 0.0;
        local_120 = (float)in_ECX[0xd0] - -40.0;
        FUN_006cb2e0(&local_124,&local_104,5,uVar9);
      }
    }
    else {
      cVar3 = FUN_0040b030("Smash");
      if (cVar3 == '\0') {
        if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
          FUN_0040a380(&DAT_00b1bc54,0);
          goto LAB_0048c1af;
        }
      }
      else {
        uVar9 = 0x48b68a;
        FUN_006d6ba0(0x30,0x3f333333,0x14,0,0x3f800000);
        FUN_006fed60(in_ECX + 0xcf,in_ECX,0,0,0,uVar9,0x42480000,DAT_00c79100,DAT_00c79104,
                     DAT_00c79108,DAT_00c7910c);
      }
    }
    break;
  case 9:
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 3;
      in_ECX[0x104] = (int)fVar12;
    }
    iVar5 = FUN_0040a780();
    if (iVar5 == 0x14) {
      FUN_006d6ba0(0x133,0x3f800000,0x3c,0,0x3f800000);
      iVar5 = 0x14;
      do {
        iVar6 = *(int *)(DAT_00c71678 + 0x18300);
        local_110 = *(float *)(iVar6 + 0x14);
        local_118 = *(float *)(iVar6 + 0x18) + 40.0;
        local_108 = *(undefined4 **)(iVar6 + 0x1c);
        local_11c = *(float *)(iVar6 + 0x20);
        iVar6 = FUN_006eef60();
        local_10c = (int *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                           2.3283064e-10);
        iVar6 = FUN_006eef60();
        local_104 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                    2.3283064e-10 * ((float)local_108 - local_110) + local_110;
        local_100 = (local_11c - local_118) * (float)local_10c + local_118;
        FUN_00813520(&local_12c,&local_104,0,0,0,0);
        uVar9 = FUN_006eef60();
        FUN_00428b20(1000,0x37,&local_12c,&DAT_00c7b640,in_ECX,0,uVar9);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    break;
  case 10:
    if (in_ECX[0x2f0] == 1) {
      iVar5 = in_ECX[0x104];
      if (iVar5 == 0) {
        FUN_006d6ba0(0x74,0x3f800000,2,0,0x3f800000);
        iVar5 = in_ECX[0x104];
      }
      fVar15 = (float)in_ECX[0x2ed];
      fVar16 = ((float)iVar5 - 0.0) / 45.0;
      if (fVar16 <= 0.0) {
        fVar16 = 0.0;
      }
      if (1.0 <= fVar16) {
        fVar16 = 1.0;
      }
      in_ECX[0xce] = (int)(((fVar15 - 280.0) - fVar15) * fVar16 + fVar15);
      if (iVar5 == 0x23) {
        FUN_006d6ba0(0x133,0x3f800000,0x3c,0,0x3f800000);
        iVar5 = 0x14;
        do {
          iVar6 = *(int *)(DAT_00c71678 + 0x18300);
          local_110 = *(float *)(iVar6 + 0x14);
          local_118 = *(float *)(iVar6 + 0x18) + 40.0;
          local_108 = *(undefined4 **)(iVar6 + 0x1c);
          local_11c = *(float *)(iVar6 + 0x20);
          iVar6 = FUN_006eef60();
          local_10c = (int *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                             2.3283064e-10);
          iVar6 = FUN_006eef60();
          local_104 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                      2.3283064e-10 * ((float)local_108 - local_110) + local_110;
          local_100 = (local_11c - local_118) * (float)local_10c + local_118;
          FUN_00813520(&local_13c,&local_104,0,0,0,0);
          uVar9 = FUN_006eef60();
          FUN_00428b20(1000,0x37,&local_13c,&DAT_00c7b640,in_ECX,0,uVar9);
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        iVar5 = in_ECX[0x104];
        fVar12 = local_114;
      }
      in_ECX[0x104] = iVar5 + 1;
      if (0x2c < iVar5 + 1) {
        in_ECX[0x2f0] = 2;
        uVar4 = FUN_006eef60();
        in_ECX[0x104] = uVar4 % 0x3c;
      }
    }
    if ((in_ECX[0x2f0] == 2) && (in_ECX[0x104] = in_ECX[0x104] + -1, in_ECX[0x104] < 1)) {
      in_ECX[0x2f0] = 3;
      FUN_0040a380(&DAT_00b1d998,0);
    }
    if (in_ECX[0x1f] != 0) {
      if ((char)in_ECX[0x23] == '\0') {
LAB_0048bb56:
        pbVar7 = (byte *)in_ECX[0x1f];
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar7 = *(byte **)pbVar7;
        }
        pbVar11 = &DAT_00b1d998;
        do {
          bVar2 = *pbVar7;
          bVar14 = bVar2 < *pbVar11;
          if (bVar2 != *pbVar11) {
LAB_0048bb86:
            uVar4 = -(uint)bVar14 | 1;
            goto LAB_0048bb8b;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar7[1];
          bVar14 = bVar2 < pbVar11[1];
          if (bVar2 != pbVar11[1]) goto LAB_0048bb86;
          pbVar7 = pbVar7 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar2 != 0);
        uVar4 = 0;
LAB_0048bb8b:
        if (uVar4 != 0) break;
      }
      else {
        pbVar7 = (byte *)in_ECX[0x1f];
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar7 = *(byte **)pbVar7;
        }
        pbVar11 = &DAT_00b1d998;
        do {
          bVar2 = *pbVar7;
          bVar14 = bVar2 < *pbVar11;
          if (bVar2 != *pbVar11) {
LAB_0048bb40:
            uVar4 = -(uint)bVar14 | 1;
            goto LAB_0048bb45;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar7[1];
          bVar14 = bVar2 < pbVar11[1];
          if (bVar2 != pbVar11[1]) goto LAB_0048bb40;
          pbVar7 = pbVar7 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar2 != 0);
        uVar4 = 0;
LAB_0048bb45:
        if (uVar4 != 0) {
          if ((char)in_ECX[0x23] != '\0') break;
          goto LAB_0048bb56;
        }
      }
      if (in_ECX[0x2f0] == 3) {
        iVar5 = FUN_0040a780();
        if (iVar5 == 0x22) {
          FUN_00703670(8);
          FUN_006d6ba0(0x74,0x3f800000,2,0,0x3f800000);
        }
        local_108 = (undefined4 *)in_ECX[0x2ed];
        local_114 = (float)local_108 - 280.0;
        iVar5 = FUN_0040a780();
        fVar15 = ((float)iVar5 - 34.0) / 10.0;
        if (fVar15 <= 0.0) {
          fVar15 = 0.0;
        }
        if (1.0 <= fVar15) {
          fVar15 = 1.0;
        }
        in_ECX[0xce] = (int)(((float)local_108 - local_114) * fVar15 + local_114);
      }
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        in_ECX[0x2d9] = 3;
        in_ECX[0x104] = (int)fVar12;
      }
      uVar4 = FUN_0040a780();
      if (((0x29 < (int)uVar4) && ((int)uVar4 < 0x42)) && ((uVar4 & 1) != 0)) {
        FUN_006d6ba0(0x134,0x3f800000,0x3c,0,0x3f800000);
        fVar12 = 2500.0;
        FUN_00435a50();
        local_108 = (undefined4 *)0x3;
        local_120 = fVar12;
        do {
          local_10c = (int *)0x0;
          local_110 = 50.0;
          if (0.0 < local_120) {
            local_110 = (1.0 / local_120) * 50.0;
            local_10c = (int *)((1.0 / local_120) * 0.0);
          }
          iVar5 = FUN_006eef60();
          local_118 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                      2.3283064e-10 * 3.14;
          local_118 = local_118 + local_118;
          iVar5 = FUN_006eef60();
          local_11c = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                      2.3283064e-10;
          fVar12 = local_118;
          FUN_0041d540();
          local_12c = fVar12 * local_11c * 6.5 + (float)local_10c * 9.0;
          fVar12 = local_118;
          FUN_0041d520();
          local_128 = fVar12 * local_11c * 6.5 + local_110 * 9.0;
          iVar5 = FUN_006eef60();
          fVar15 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          fVar15 = fVar15 + fVar15;
          local_114 = fVar15;
          FUN_0041d540();
          fVar12 = local_114;
          local_104 = fVar15;
          FUN_0041d520();
          local_100 = fVar12;
          iVar5 = FUN_006eef60();
          local_114 = ((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                       2.3283064e-10 + 1.0) * local_104;
          fVar12 = local_114 * local_114 + local_100 * local_100;
          local_104 = local_114;
          FUN_00435a50();
          if (0.0 < fVar12) {
            local_104 = local_114 * (1.0 / fVar12);
            local_100 = local_100 * (1.0 / fVar12);
          }
          iVar5 = FUN_006eef60();
          fVar12 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 30.0 + 1.0;
          local_104 = (((float)in_ECX[0xcf] + 0.0) - 0.0) + fVar12 * local_104;
          local_100 = (((float)in_ECX[0xd0] - 10.0) - -40.0) + local_100 * fVar12;
          uVar9 = FUN_006eef60();
          uVar21 = 0;
          pTVar20 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
          pTVar18 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar17 = 0;
          uVar9 = FUN_00428b20(9,0,&local_104,&local_12c,in_ECX,0,uVar9);
          piVar8 = (int *)__RTDynamicCast(uVar9,uVar17,pTVar18,pTVar20,uVar21);
          local_30 = 0x3f26a6a7;
          local_2c = 0x3ed0d0d2;
          local_28 = 0x3e24a4a5;
          local_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          local_50 = 0x3f000000;
          uStack_4c = 0x3f000000;
          uStack_48 = 0x3f000000;
          uStack_44 = 0x3f800000;
          (**(code **)(*piVar8 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
          piVar8[0x108] = 0x40000000;
          piVar8[0x104] = (int)((float)piVar8[0x104] - 20.0);
          iVar5 = FUN_006eef60();
          piVar8[0x10e] = piVar8[0x10e] | 0x4000;
          local_108 = (undefined4 *)((int)local_108 + -1);
          dVar1 = (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)];
          piVar8[0x10f] = piVar8[0x10f];
          piVar8[0x105] =
               (int)((float)((double)iVar5 + dVar1) * 2.3283064e-10 * 7.0 + (float)piVar8[0x105]);
        } while (local_108 != (undefined4 *)0x0);
        local_108 = (undefined4 *)0x0;
      }
    }
    break;
  case 0xd:
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x104] = (int)fVar12;
LAB_0048c1af:
      in_ECX[0x2d9] = 3;
    }
    else {
      iVar5 = FUN_0040a780();
      if (iVar5 == 0x19) {
        FUN_006d6ba0(0x133,0x3f800000,0x3c,0,0x3f800000);
        local_12c = 220.0;
        local_128 = 240.0;
        FUN_00813520(&local_104,&local_12c,0,1,0,0);
        uVar9 = FUN_006eef60();
        FUN_00428b20(0x20,0,&local_104,&DAT_00c7b640,in_ECX,0,uVar9);
        local_12c = 420.0;
        local_128 = 240.0;
        pfVar10 = (float *)FUN_00813520(&local_13c,&local_12c,0,1,0,0);
        local_104 = *pfVar10;
        local_100 = pfVar10[1];
        uVar9 = FUN_006eef60();
        FUN_00428b20(0x20,0,&local_104,&DAT_00c7b640,in_ECX,0,uVar9);
      }
    }
  }
LAB_0048c1bf:
  if (in_ECX[0xb] != 0) {
    if (local_fc == (int *)0x0) {
      (**(code **)(*in_ECX + 0x28))();
      ExceptionList = local_1c;
      return;
    }
    puVar13 = (undefined4 *)in_ECX[2];
    if (puVar13 != (undefined4 *)in_ECX[3]) {
      do {
        (**(code **)(*local_fc + 0x20))(*puVar13,puVar13[2],puVar13[3],puVar13 + 4,0);
        puVar13 = puVar13 + 0xe;
      } while (puVar13 != (undefined4 *)in_ECX[3]);
    }
    in_ECX[3] = in_ECX[2];
    in_ECX[5] = 0;
    in_ECX[6] = 0;
    in_ECX[7] = 0;
    *(undefined1 *)((int)in_ECX + 0x173) = 0;
    in_ECX[0xe0] = in_ECX[0xe1];
    if (in_ECX[0xb] != 0) goto LAB_0048c2fd;
  }
  in_ECX[0xd0] = in_ECX[0xce];
  iVar5 = DAT_00c71678;
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  in_ECX[0xd9] = 0;
  fVar15 = *(float *)(*(int *)(iVar5 + 0x18300) + 0x14) + 60.0;
  fVar12 = (float)in_ECX[0xcf];
  if ((float)in_ECX[0xcf] <= fVar15) {
    fVar12 = fVar15;
  }
  fVar15 = *(float *)(*(int *)(iVar5 + 0x18300) + 0x1c) - 60.0;
  if (fVar15 <= fVar12) {
    fVar12 = fVar15;
  }
  in_ECX[0xcf] = (int)fVar12;
  iVar5 = FUN_006be840();
  fVar12 = (*(float *)(iVar5 + 0x33c) - (float)in_ECX[0xcf]) * 0.05;
  if (fVar12 <= -2.0) {
    fVar12 = -2.0;
  }
  if (2.0 <= fVar12) {
    fVar12 = 2.0;
  }
  in_ECX[0xd8] = (int)fVar12;
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffbffff;
    in_ECX[0x5b] = in_ECX[0x5b];
  }
  if (in_ECX[0xb] == 0) {
    ExceptionList = local_1c;
    return;
  }
LAB_0048c2fd:
  if (local_fc != (int *)0x0) {
    fVar12 = (float)local_fc[0xd0];
    in_ECX[0xcf] = (int)((float)local_fc[0xcf] + (float)in_ECX[0xcd]);
    in_ECX[0xd0] = (int)(fVar12 + (float)in_ECX[0xce]);
    in_ECX[0xd8] = DAT_00c7b640;
    in_ECX[0xd9] = DAT_00c7b644;
  }
  ExceptionList = local_1c;
  return;
}

