/* Static decompiler output; not original source. Address 0x00496fb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00496fb0(void)

{
  byte bVar1;
  float *pfVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  float *pfVar12;
  undefined4 uVar13;
  int *in_ECX;
  byte *pbVar14;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char *pcVar15;
  byte *pbVar16;
  int iVar17;
  bool bVar18;
  float fVar19;
  int *piVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int *piVar24;
  int **ppiVar25;
  undefined *puVar26;
  undefined1 auStack_1c8 [7];
  char local_1c1;
  int *local_1c0;
  int *local_1bc;
  int *local_1b8;
  float local_1b4;
  char local_1af;
  char local_1ae;
  char local_1ad;
  int *local_1ac;
  float local_1a8;
  int *local_1a4 [2];
  int local_19c [8];
  undefined4 local_17c;
  undefined4 uStack_178;
  undefined4 local_174;
  int local_170 [8];
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined1 auStack_144 [8];
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 local_110 [144];
  undefined4 local_80;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_1c8;
  piVar20 = (int *)in_ECX[0xf0];
  if ((in_ECX[0xd] == in_ECX[10]) || (piVar20 == (int *)0x0)) {
    local_1ae = '\0';
    if ((in_ECX[0xd] != in_ECX[10]) || (local_1ae = '\0', piVar20 == (int *)0x0)) goto LAB_00496ff7;
    local_1c1 = '\x01';
    local_1ae = '\0';
  }
  else {
    local_1ae = '\x01';
LAB_00496ff7:
    local_1c1 = '\0';
  }
  local_1ad = (in_ECX[0x5a] & 0x1000a00U) != 0;
  if ((piVar20 == (int *)0x0) || ((piVar20[0x5a] & 0x1000a00U) != 0)) {
    local_1af = '\x01';
    if (piVar20 != (int *)0x0) goto LAB_00497042;
    in_ECX[0x2f1] = in_ECX[0x2f1] + 1;
    local_1af = '\x01';
  }
  else {
    local_1af = '\0';
    if (piVar20 != (int *)0x0) {
LAB_00497042:
      if (300.0 < (float)in_ECX[0xe0] - (float)piVar20[0xe0]) {
        in_ECX[0x2f1] = 0x78;
      }
    }
  }
  piVar24 = (int *)0x0;
  if ((0.0 < (float)in_ECX[5]) &&
     (puVar6 = (undefined4 *)in_ECX[2], puVar6 != (undefined4 *)in_ECX[3])) {
    do {
      if (puVar6[4] == 0x27) {
        *puVar6 = 0;
      }
      puVar6 = puVar6 + 0xe;
    } while (puVar6 != (undefined4 *)in_ECX[3]);
  }
  local_1a4[0] = in_ECX;
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2d9] = 3;
    in_ECX[0x104] = 0;
    in_ECX[0xdd] = 0x3f99999a;
    in_ECX[0xde] = 0x3f000000;
    local_17c = 0x3ec8c8ca;
    uStack_178 = 0x3ec8c8ca;
    local_174 = 0x3ea0a0a1;
    if (in_ECX + 0x79 != local_19c) {
      in_ECX[0x81] = 0x3ec8c8ca;
      in_ECX[0x82] = 0x3ec8c8ca;
      in_ECX[0x79] = 0x3d20a0a1;
      in_ECX[0x7a] = 0x3ea0a0a1;
      in_ECX[0x7b] = 0x3d20a0a1;
      in_ECX[0x7c] = 0x3f800000;
      in_ECX[0x83] = 0x3ea0a0a1;
      in_ECX[0x7d] = 0;
      in_ECX[0x7e] = 0;
      in_ECX[0x7f] = 0;
      in_ECX[0x80] = 0;
    }
    in_ECX[0x2f1] = 0;
    local_1b8 = (int *)0x0;
    FUN_0044bcc0(1,&local_1b8);
    if (in_ECX[0xd] == in_ECX[10]) {
      return;
    }
    uVar7 = FUN_006eef60();
    iVar9 = in_ECX[0xc];
    iVar8 = FUN_006eef60();
    fVar19 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    piVar20 = (int *)(fVar19 + fVar19);
    local_1b8 = piVar20;
    FUN_0041d540();
    local_1c0 = (int *)((float)piVar20 * 40.0 + (float)local_1a4[0][0xcf]);
    piVar20 = local_1b8;
    FUN_0041d520();
    local_1bc = (int *)((float)piVar20 * 40.0 + (float)local_1a4[0][0xd0]);
    iVar9 = FUN_006fe410(local_1a4[0][10],local_1a4[0][0xb],&local_1c0,local_1a4[0] + 0xd8,
                         local_1a4[0],iVar9,uVar7,0);
    if (local_1a4[0][10] != 0x19a) {
      return;
    }
    if (local_1a4[0][0xf0] != 0) {
      local_1b8 = local_1a4[0] + 0xf0;
      FUN_004cf210(&local_1b8);
    }
    local_1a4[0][0xf0] = iVar9;
    if (iVar9 != 0) {
      FUN_004cdcf0(local_1a4[0] + 0xf0);
    }
    if (*(int *)(iVar9 + 0x3c0) != 0) {
      local_1b8 = (int *)(iVar9 + 0x3c0);
      FUN_004cf210(&local_1b8);
    }
    *(undefined4 *)(iVar9 + 0x3c0) = local_1a4[0];
    FUN_004cdcf0((undefined4 *)(iVar9 + 0x3c0));
    if ((local_1a4[0][0x5b] & 0x10000000U) == 0) {
      return;
    }
    *(int *)(iVar9 + 0x380) = local_1a4[0][0xe0];
    *(int *)(iVar9 + 900) = local_1a4[0][0xe1];
    return;
  }
  piVar3 = in_ECX + 0x3c;
  iVar9 = 0x3f800000;
  fVar19 = 1.5;
  if (in_ECX[0x2f1] == 0) {
    if (piVar3 != in_ECX + 0x6e) {
      *piVar3 = in_ECX[0x6e];
      in_ECX[0x3d] = in_ECX[0x6f];
      in_ECX[0x3e] = in_ECX[0x70];
      in_ECX[0x3f] = in_ECX[0x71];
      in_ECX[0x40] = in_ECX[0x72];
      in_ECX[0x41] = in_ECX[0x73];
      in_ECX[0x42] = in_ECX[0x74];
      in_ECX[0x43] = in_ECX[0x75];
      *(undefined8 *)(in_ECX + 0x44) = *(undefined8 *)(in_ECX + 0x76);
      in_ECX[0x46] = in_ECX[0x78];
    }
  }
  else {
    local_150 = 0;
    uStack_14c = 0;
    local_148 = 0;
    if (piVar3 != local_170) {
      in_ECX[0x40] = 0;
      in_ECX[0x41] = 0;
      in_ECX[0x42] = 0;
      in_ECX[0x43] = 0;
      in_ECX[0x44] = 0;
      in_ECX[0x45] = 0;
      *piVar3 = 0x3f800000;
      in_ECX[0x3d] = 0x3e99999a;
      in_ECX[0x3e] = 0x3e99999a;
      in_ECX[0x3f] = 0x3f800000;
      in_ECX[0x46] = 0;
    }
    iVar9 = 0x3fc00000;
  }
  in_ECX[0xe2] = iVar9;
  iVar9 = in_ECX[0x2d9];
  local_1b8 = piVar20;
  if (iVar9 == 3) {
    in_ECX[0x62] = 4;
    in_ECX[0x61] = 5;
    pbVar10 = (byte *)in_ECX[0x1f];
    if (pbVar10 == (byte *)0x0) {
LAB_00497403:
      cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar10 = *(byte **)pbVar10;
      }
      pbVar14 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar10;
        bVar18 = bVar1 < *pbVar14;
        if (bVar1 != *pbVar14) {
LAB_004973e3:
          uVar11 = -(uint)bVar18 | 1;
          goto LAB_004973e8;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar10[1];
        bVar18 = bVar1 < pbVar14[1];
        if (bVar1 != pbVar14[1]) goto LAB_004973e3;
        pbVar10 = pbVar10 + 2;
        pbVar14 = pbVar14 + 2;
      } while (bVar1 != 0);
      uVar11 = 0;
LAB_004973e8:
      if ((uVar11 != 0) ||
         ((*(char *)(in_ECX[0x1f] + 0x34) != '\0' && ((char)in_ECX[0x23] == '\0'))))
      goto LAB_00497403;
    }
    if ((((in_ECX[0x5b] & 0x10000000U) == 0) ||
        ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0)) &&
       (iVar9 = in_ECX[0x104], in_ECX[0x104] = iVar9 + 1, 0x14 < iVar9)) {
      uVar11 = FUN_006eef60();
      if ((((int)((ulonglong)uVar11 % 5) == 0) &&
          ((local_1ae != (char)((ulonglong)uVar11 % 5) || (piVar20 == (int *)0x0)))) &&
         (local_1ad == '\0')) {
        uVar11 = FUN_006eef60();
        if (uVar11 % 100 < 0x23) {
          if (local_1af == '\0') {
            in_ECX[0x2d9] = 6;
            pfVar12 = (float *)FUN_006bec40(&local_1c0,0);
            iVar9 = FUN_006be840();
            fVar19 = *(float *)(iVar9 + 0x364);
            fVar23 = pfVar12[1];
            in_ECX[0xcd] = (int)(*(float *)(iVar9 + 0x360) * 10.0 + *pfVar12);
            in_ECX[0xce] = (int)(fVar19 * 10.0 + fVar23);
            uVar11 = FUN_006eef60();
            iVar9 = DAT_00c71678;
            local_1a4[0] = (int *)(uVar11 & 0xffffff01);
            if ((uVar11 & 1) == 0) {
              in_ECX[0xce] = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x18);
            }
            else {
              in_ECX[0xcd] = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x14);
            }
            iVar8 = in_ECX[0xdc];
            FUN_00812f50(&local_1c0,in_ECX + 0xcd,iVar8,iVar8,iVar8);
            piVar20 = local_1b8 + 0xcd;
            in_ECX[0xcd] = (int)local_1c0;
            in_ECX[0xce] = (int)local_1bc;
            in_ECX[0x2ec] = 0;
            in_ECX[0x2f0] = 0;
            local_1b8[0x2d9] = 6;
            local_1b8[0x2f0] = 0;
            local_1b8[0x2ec] = 0;
            local_1b8[0xcd] = in_ECX[0xcd];
            local_1b8[0xce] = in_ECX[0xce];
            if ((char)local_1a4[0] == '\0') {
              local_1b8[0xce] = *(int *)(*(int *)(iVar9 + 0x18300) + 0x20);
            }
            else {
              *piVar20 = *(int *)(*(int *)(iVar9 + 0x18300) + 0x1c);
            }
            iVar9 = in_ECX[0xdc];
            local_1b8 = local_1b8 + 0xcd;
            FUN_00812f50(&local_1c0,piVar20,iVar9,iVar9,iVar9);
            *local_1b8 = (int)local_1c0;
            local_1b8[1] = (int)local_1bc;
            goto LAB_00498e97;
          }
        }
        else if (0x54 < uVar11 % 100) {
          iVar9 = *(int *)(DAT_00c71678 + 0x18300);
          iVar8 = *(int *)(iVar9 + 0x12c8) + *(int *)(iVar9 + 0x12cc);
          iVar17 = *(int *)(iVar9 + 0x12c4) + *(int *)(iVar9 + 0x12c0);
          iVar9 = 0;
          if (0 < iVar8) {
            iVar9 = iVar8;
          }
          iVar8 = 0;
          if (0 < iVar17) {
            iVar8 = iVar17;
          }
          local_1c1 = iVar8 - iVar9 < 2;
          cVar5 = FUN_00417430(0,0x10000000);
          cVar4 = local_1c1;
          if (cVar5 != '\0') {
            iVar9 = FUN_006ac7e0(0xfb,0,extraout_ECX,0);
            iVar8 = FUN_006ac7e0(0x27,0,extraout_ECX_00,0);
            cVar4 = (uint)(iVar9 + iVar8) < 2;
          }
          if (cVar4 != '\0') {
            uVar11 = FUN_006eef60();
            iVar9 = (uVar11 % 3 != 0) + 0xd;
            in_ECX[0x2d9] = iVar9;
            if ((in_ECX[0xf0] != 0) && (local_1af == '\0')) {
              local_1b8[0x2d9] = iVar9;
            }
          }
          goto LAB_00498e97;
        }
        in_ECX[0x2d9] = 8;
        in_ECX[0x2f0] = 0;
        FUN_006d6ba0(0x12f,0x3f800000,2,0,0x3f800000);
        if (local_1af == '\0') {
          piVar20[0x2d9] = 8;
          piVar20[0x2f0] = 0;
        }
      }
    }
    goto LAB_00498e97;
  }
  if ((iVar9 == 0xd) || (iVar9 == 0xe)) {
    in_ECX[0x62] = 4;
    in_ECX[0x61] = 5;
    pbVar10 = (byte *)in_ECX[0x1f];
    if (pbVar10 == (byte *)0x0) {
LAB_00498bdf:
      cVar4 = FUN_0040a5d0(&DAT_00b1d2cc,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar14 = pbVar10;
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar14 = *(byte **)pbVar10;
      }
      pbVar16 = &DAT_00b1d2cc;
      do {
        bVar1 = *pbVar14;
        bVar18 = bVar1 < *pbVar16;
        if (bVar1 != *pbVar16) {
LAB_00498bc1:
          uVar11 = -(uint)bVar18 | 1;
          goto LAB_00498bc6;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar14[1];
        bVar18 = bVar1 < pbVar16[1];
        if (bVar1 != pbVar16[1]) goto LAB_00498bc1;
        pbVar14 = pbVar14 + 2;
        pbVar16 = pbVar16 + 2;
      } while (bVar1 != 0);
      uVar11 = 0;
LAB_00498bc6:
      if ((uVar11 != 0) || ((pbVar10[0x34] != 0 && ((char)in_ECX[0x23] == '\0'))))
      goto LAB_00498bdf;
    }
    if (in_ECX[0x1f] != 0) {
      cVar4 = FUN_0040add0("Shoot");
      if (cVar4 != '\0') {
        if (in_ECX[0x2d9] == 0xd) {
          uVar7 = FUN_006eef60();
          local_1b8 = (int *)((float)in_ECX[0xcf] + 0.0);
          local_1b4 = (float)in_ECX[0xd0] + 20.0;
          ppiVar25 = &local_1b8;
          uVar13 = 0xfb;
        }
        else {
          if (in_ECX[0x2d9] != 0xe) goto LAB_00498e74;
          uVar7 = FUN_006eef60();
          local_1ac = (int *)((float)in_ECX[0xcf] + 0.0);
          local_1a8 = (float)in_ECX[0xd0] + 20.0;
          ppiVar25 = &local_1ac;
          uVar13 = 0x27;
        }
        local_1c0 = (int *)0x0;
        local_1bc = (int *)0x40a00000;
        uVar7 = FUN_006fe410(uVar13,0,ppiVar25,&local_1c0,in_ECX,0,uVar7,0);
        piVar20 = (int *)__RTDynamicCast(uVar7,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                         &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        (**(code **)(*piVar20 + 0xc))();
        FUN_006d6ba0(0x13a,0x3f800000,2,0,0x3f800000);
        uVar11 = FUN_006eef60();
        local_1b8 = (int *)0x0;
        local_1ac = (int *)(uVar11 % 3 + 2);
        if (local_1ac != (int *)0x0) {
          do {
            iVar9 = FUN_006eef60();
            piVar20 = (int *)FUN_006b64d0((float)((double)iVar9 +
                                                 (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                                          2.3283064e-10 * 0.5 + 0.5);
            if (local_1b8 == (int *)0x0) {
              fVar23 = (float)in_ECX[0xd0] + 20.0;
              fVar19 = (float)in_ECX[0xcf] + 0.0;
            }
            else {
              iVar9 = FUN_006eef60();
              fVar23 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                       2.3283064e-10;
              fVar19 = fVar23 * 0.0 + (float)in_ECX[0xcf];
              fVar23 = fVar23 * 20.0 + (float)in_ECX[0xd0];
            }
            piVar20[0xcf] = (int)fVar19;
            piVar20[0xd0] = (int)fVar23;
            uStack_12c = 0;
            uStack_128 = 0;
            uStack_124 = 0;
            uStack_120 = 0;
            local_13c = 0;
            uStack_138 = 0;
            uStack_134 = 0;
            uStack_130 = 0x3f800000;
            uStack_11c = 0x3ed70a3d;
            uStack_118 = 0x3edc28f6;
            uStack_114 = 0x3eb33333;
            (**(code **)(*piVar20 + 0x3c))(&local_13c,0xffffffff,0xff,0,1);
            (**(code **)(*piVar20 + 0xc))();
            local_1b8 = (int *)((int)local_1b8 + 1);
          } while ((int)local_1b8 < (int)local_1ac);
        }
      }
LAB_00498e74:
      if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) goto LAB_00498e97;
    }
    in_ECX[0x2d9] = 3;
LAB_00498e8d:
    in_ECX[0x104] = 0;
    goto LAB_00498e97;
  }
  if (iVar9 == 8) {
    local_1b8 = (int *)0x41800000;
    if (in_ECX[0x2f1] != 0) {
      local_1b8 = (int *)0x41c00000;
    }
    if (in_ECX[0x2f0] == 0) {
      pbVar10 = (byte *)in_ECX[0x1f];
      if (pbVar10 == (byte *)0x0) {
LAB_00497821:
        cVar4 = FUN_0040a5d0("RollStart",1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
      else {
        pbVar14 = pbVar10;
        if (0xf < *(uint *)(pbVar10 + 0x14)) {
          pbVar14 = *(byte **)pbVar10;
        }
        pcVar15 = "RollStart";
        do {
          bVar1 = *pbVar14;
          bVar18 = bVar1 < (byte)*pcVar15;
          if (bVar1 != *pcVar15) {
LAB_00497802:
            uVar11 = -(uint)bVar18 | 1;
            goto LAB_00497807;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar14[1];
          bVar18 = bVar1 < (byte)pcVar15[1];
          if (bVar1 != pcVar15[1]) goto LAB_00497802;
          pbVar14 = pbVar14 + 2;
          pcVar15 = pcVar15 + 2;
        } while (bVar1 != 0);
        uVar11 = 0;
LAB_00497807:
        if ((uVar11 != 0) || ((pbVar10[0x34] != 0 && ((char)in_ECX[0x23] == '\0'))))
        goto LAB_00497821;
      }
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
        iVar9 = FUN_006be840();
        local_1c0 = (int *)(*(float *)(iVar9 + 0x33c) - (float)in_ECX[0xcf]);
        local_1bc = (int *)(*(float *)(iVar9 + 0x340) - (float)in_ECX[0xd0]);
        pfVar12 = (float *)FUN_00a10030(local_1a4);
        fVar19 = pfVar12[1];
        fVar23 = (float)local_1b8 * *pfVar12 + (float)in_ECX[0xd8];
        in_ECX[0xd8] = (int)fVar23;
        in_ECX[0xd9] = (int)((float)local_1b8 * fVar19 + (float)in_ECX[0xd9]);
        in_ECX[0x104] = 0;
        if (local_1c1 != '\0') {
          in_ECX[0xd8] = (int)(fVar23 * -1.0);
          in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * -1.0);
        }
      }
      goto LAB_00498e97;
    }
    if (in_ECX[0x2f0] == 1) {
      iVar9 = FUN_0040a780();
      if (iVar9 % 3 == 0) {
        uVar7 = FUN_006eef60();
        uVar13 = 0x5e;
        if (local_1c1 == '\0') {
          uVar13 = 0x17;
        }
        piVar24 = (int *)FUN_006fe410(1000,uVar13,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar7,0);
        fVar19 = DAT_00c37940 * 2.0;
        piVar24[0x39] = (int)(DAT_00c3793c * 2.0);
        piVar24[0x117] = 5;
        piVar24[0x3a] = (int)fVar19;
        piVar24[0x118] = 5;
        (**(code **)(*piVar24 + 0xc))();
      }
      FUN_0040a380("RollLoop",0);
      cVar4 = FUN_00a10630(&DAT_00c7b640);
      if (cVar4 != '\0') {
        pfVar12 = (float *)FUN_00a10030(auStack_144);
        fVar19 = pfVar12[1];
        in_ECX[0xd8] = (int)((float)local_1b8 * *pfVar12);
        in_ECX[0xd9] = (int)((float)local_1b8 * fVar19);
      }
      if ((((piVar20 == (int *)0x0) || ((piVar20[0x2d9] == 8 && (piVar20[0x2f0] == 1)))) &&
          ((iVar9 = in_ECX[0x104], in_ECX[0x104] = iVar9 + 1, 0x41 < iVar9 || (local_1ad != '\0'))))
         && ((uVar11 = FUN_006eef60(), uVar11 % 0x23 == 0 &&
             (cVar4 = FUN_00944a40(in_ECX + 0xcf), cVar4 != '\0')))) {
        uVar11 = FUN_006eef60();
        if (uVar11 % 100 < 0x3c) {
          in_ECX[0x2f0] = 2;
        }
        else {
          in_ECX[0x2f0] = 4 - (uint)(uVar11 % 100 < 0x46);
        }
      }
      goto LAB_00498e97;
    }
    FUN_0040a380("Taunt",0);
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) goto LAB_00498e97;
    if (local_1ad != '\0') goto LAB_00498b2e;
    iVar9 = in_ECX[0x2f0];
    if (iVar9 == 2) {
      in_ECX[0x2d9] = 10;
      in_ECX[0x2f0] = 0;
      iVar9 = FUN_006be840();
      fVar19 = *(float *)(iVar9 + 0x33c);
      in_ECX[0xce] = (int)(*(float *)(iVar9 + 0x340) - (float)in_ECX[0xd0]);
      in_ECX[0xcd] = (int)(fVar19 - (float)in_ECX[0xcf]);
      in_ECX[0x104] = 0;
      uVar7 = FUN_004238f0(0x3f4ccccd);
      iVar9 = FUN_0067f260();
      fVar19 = (float)iVar9 * 90.0 + 180.0;
      FUN_00682740();
      piVar24 = (int *)(fVar19 * 0.017453292);
      local_1b8 = piVar24;
      FUN_0041d540();
      piVar20 = local_1b8;
      local_1c0 = piVar24;
      FUN_0041d520();
      local_1ac = (int *)0x0;
      local_1a8 = -40.0;
      local_1bc = piVar20;
      FUN_0060b890(&local_1c0,0x28,uVar7,0x41000000);
      goto LAB_00498e97;
    }
    if (iVar9 == 3) {
      in_ECX[0x2d9] = 0xb;
    }
    else {
      if (iVar9 != 4) goto LAB_00498e97;
      in_ECX[0x2d9] = 0xc;
    }
    in_ECX[0x2f0] = 0;
    iVar9 = FUN_006be840();
    fVar19 = *(float *)(iVar9 + 0x340);
    in_ECX[0xcd] = (int)(*(float *)(iVar9 + 0x33c) - (float)in_ECX[0xcf]);
    in_ECX[0xce] = (int)(fVar19 - (float)in_ECX[0xd0]);
    goto LAB_00498e8d;
  }
  if (iVar9 == 10) {
    in_ECX[0x62] = 4;
    in_ECX[0x61] = 5;
    local_1b8 = (int *)FUN_0067f260();
    *(bool *)(in_ECX + 0x52) = local_1b8 == (int *)0x0;
    iVar9 = in_ECX[0x2f0];
    if (iVar9 != 0) {
      if (iVar9 == 1) {
        if ((float)piVar24 < (float)in_ECX[5]) {
          pfVar2 = (float *)in_ECX[3];
          for (pfVar12 = (float *)in_ECX[2]; pfVar12 != pfVar2; pfVar12 = pfVar12 + 0xe) {
            *pfVar12 = *pfVar12 * fVar19;
          }
        }
        FUN_0040a380((&PTR_s_LaserLoopSide_00b1dbe4)[(int)local_1b8],0);
        piVar20 = local_1b8;
        local_1c0 = (int *)0x0;
        local_1bc = (int *)0xc1f00000;
        if (local_1b8 == (int *)0x0) {
          local_1c0 = (int *)0xc20c0000;
        }
        else if (local_1b8 == (int *)0x2) {
          local_1c0 = (int *)0x420c0000;
        }
        fVar19 = (float)(int)local_1b8 * 90.0 + 180.0;
        FUN_00682740(0x1e,&local_1c0);
        local_1b8 = (int *)FUN_0096f310(6,in_ECX + 0xcf,fVar19);
        if (piVar20 == (int *)0x1) {
          iVar9 = -0x3ee00000;
        }
        else {
          iVar9 = 0x453b8000;
        }
        piVar20 = in_ECX + 0x2fb;
        local_1b8[0xd6] = iVar9;
        if (*piVar20 != 0) {
          local_1a4[0] = piVar20;
          FUN_004cf210(local_1a4);
        }
        *piVar20 = (int)local_1b8;
        if (local_1b8 != (int *)0x0) {
          FUN_004cdcf0(piVar20);
        }
        (**(code **)(*local_1b8 + 0xc))();
        in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
        goto LAB_00498e97;
      }
      if (iVar9 == 2) {
LAB_00497dee:
        if (in_ECX[0x2fb] == 0) {
          in_ECX[0x2f0] = 3;
        }
        goto LAB_00498e97;
      }
      bVar18 = iVar9 == 3;
LAB_00497e0d:
      if (!bVar18) goto LAB_00498e97;
      puVar26 = (&PTR_s_LaserEndSide_00b1dbd4)[(int)local_1b8];
LAB_00498b13:
      FUN_0040a380(puVar26,0);
      if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) goto LAB_00498e97;
LAB_00498b2e:
      in_ECX[0x2d9] = 3;
      in_ECX[0x2f0] = 0;
      in_ECX[0x104] = 0;
      if (piVar20 != (int *)0x0) {
        piVar20[0x2d9] = 3;
        piVar20[0x2f0] = 0;
        piVar20[0x104] = 0;
      }
      goto LAB_00498e97;
    }
    FUN_0040a380((&PTR_s_LaserStartSide_00b1dbf4)[(int)local_1b8],0);
    goto LAB_00497cb0;
  }
  if (iVar9 == 6) {
    iVar9 = in_ECX[0x2f0];
    if (iVar9 == 0) {
      FUN_0040a380("Jumping",0);
      in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
    }
    else if (iVar9 == 1) {
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        FUN_0040a380("JumpLoop",0);
        in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
      }
    }
    else if ((iVar9 == 2) &&
            (((float)in_ECX[0xce] - (float)in_ECX[0xd0]) *
             ((float)in_ECX[0xce] - (float)in_ECX[0xd0]) +
             ((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) *
             ((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) < 2.0)) {
      in_ECX[0x2f0] = 0;
      in_ECX[0x2d9] = 7;
      in_ECX[0x62] = 4;
    }
    cVar4 = FUN_0040b090(&DAT_00b1d560);
    if (cVar4 != '\0') {
      FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
    }
    if ((1 < in_ECX[0x2f0]) || (cVar4 = FUN_0040b090(&DAT_00b1d560), cVar4 != '\0')) {
      fVar19 = (float)in_ECX[0x2ec] + 0.02;
      if (1.0 <= fVar19) {
        fVar19 = 1.0;
      }
      in_ECX[0x2ec] = (int)fVar19;
      in_ECX[0xd0] = (int)(fVar19 * (float)in_ECX[0xce] + (1.0 - fVar19) * (float)in_ECX[0xd0]);
      in_ECX[0xcf] = (int)((1.0 - fVar19) * (float)in_ECX[0xcf] + fVar19 * (float)in_ECX[0xcd]);
      in_ECX[0x62] = 0;
      in_ECX[0x61] = 3;
    }
    goto LAB_00498e97;
  }
  if (iVar9 == 7) {
    in_ECX[0x62] = 4;
    in_ECX[0x61] = 5;
    if (in_ECX[0x2f0] == 0) {
      FUN_0040a380("Landing",0);
      in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
      goto LAB_00498e97;
    }
    if (in_ECX[0x2f0] != 1) {
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        if (piVar20 == (int *)0x0) {
          in_ECX[0x2f0] = 0;
          in_ECX[0x2d9] = 3;
        }
        else if (piVar20[0x2f0] == 2) {
          in_ECX[0x2f0] = 0;
          piVar20[0x2f0] = 0;
          in_ECX[0x2d9] = 9;
          piVar20[0x2d9] = 9;
        }
      }
      goto LAB_00498e97;
    }
    cVar4 = FUN_0040b030("Landed");
    if (cVar4 != '\0') {
      FUN_006d6ba0(0x45,0x3f800000,2,0,0x3f800000);
    }
LAB_00497cb0:
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
    }
    goto LAB_00498e97;
  }
  if (iVar9 == 9) {
    in_ECX[0x61] = 5;
    in_ECX[0x62] = 4;
    iVar9 = FUN_00703850(in_ECX + 0xcf,0x4b18967f);
    fVar19 = *(float *)(iVar9 + 0x33c);
    fVar23 = *(float *)(iVar9 + 0x340);
    if (piVar20 != (int *)0x0) {
      fVar19 = (float)piVar20[0xcf];
      fVar23 = (float)piVar20[0xd0];
    }
    fVar22 = ABS((float)in_ECX[0xcf] - fVar19);
    fVar21 = ABS((float)in_ECX[0xd0] - fVar23);
    local_1c1 = fVar21 < fVar22;
    local_1a4[0] = (int *)0x0;
    if (fVar22 <= fVar21) {
      local_1a4[0] = (int *)((uint)((float)in_ECX[0xd0] < fVar23) * 2 + 1);
    }
    else if ((float)in_ECX[0xcf] < fVar19) {
      local_1a4[0] = (int *)0x2;
    }
    *(bool *)(in_ECX + 0x52) = local_1a4[0] == (int *)0x0;
    iVar9 = in_ECX[0x2f0];
    if (iVar9 != 0) {
      if (iVar9 == 1) {
        if (0.0 < (float)in_ECX[5]) {
          pfVar2 = (float *)in_ECX[3];
          for (pfVar12 = (float *)in_ECX[2]; pfVar12 != pfVar2; pfVar12 = pfVar12 + 0xe) {
            *pfVar12 = *pfVar12 * 1.5;
          }
        }
        FUN_0040a380((&PTR_s_LaserLoopSide_00b1dbe4)[(int)local_1a4[0]],0);
        local_1c0 = (int *)0x0;
        local_1bc = (int *)0xc1f00000;
        if (local_1a4[0] == (int *)0x0) {
          local_1c0 = (int *)0xc20c0000;
        }
        else if (local_1a4[0] == (int *)0x2) {
          local_1c0 = (int *)0x420c0000;
        }
        fVar19 = (float)(int)local_1a4[0] * 90.0 + 180.0;
        FUN_00682740(0xf,&local_1c0);
        local_1ac = (int *)FUN_0096f310(6,in_ECX + 0xcf,fVar19);
        if (local_1a4[0] == (int *)0x1) {
          iVar9 = -0x3ee00000;
        }
        else {
          iVar9 = 0x453b8000;
        }
        local_1ac[0xd6] = iVar9;
        local_1ac[0x134] = 0x42640000;
        if (piVar20 != (int *)0x0) {
          if (local_1c1 == '\0') {
            fVar19 = ABS((float)in_ECX[0xd0] - (float)piVar20[0xd0]) - 87.0;
          }
          else {
            fVar19 = ABS((float)in_ECX[0xcf] - (float)piVar20[0xcf]) - 157.0;
          }
          local_1ac[0x134] = (int)(fVar19 * 0.5);
        }
        (**(code **)(*local_1ac + 0xc))();
        piVar20 = in_ECX + 0x2fb;
        if (in_ECX[0x2fb] != 0) {
          local_1b8 = piVar20;
          FUN_004cf210(&local_1b8);
        }
        *piVar20 = (int)local_1ac;
        FUN_004cdcf0(piVar20);
        in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
        goto LAB_00498e97;
      }
      if (iVar9 != 2) {
        if ((iVar9 != 3) ||
           ((FUN_0040a380((&PTR_s_LaserEndSide_00b1dbd4)[(int)local_1a4[0]],0), in_ECX[0x1f] != 0 &&
            ((char)in_ECX[0x23] != '\0')))) goto LAB_00498e97;
        in_ECX[0x2d9] = 3;
        in_ECX[0x2f0] = 0;
        goto LAB_00498e8d;
      }
      goto LAB_00497dee;
    }
    FUN_0040a380((&PTR_s_LaserStartSide_00b1dbf4)[(int)local_1a4[0]],0);
    if (*(int *)(*(int *)(in_ECX[0x2fd] + (in_ECX[0x2fe] - 1U & (uint)in_ECX[0x2ff] >> 2) * 4) +
                (in_ECX[0x2ff] & 3U) * 4) == 0) {
      uVar7 = FUN_004238f0(0x3f4ccccd);
      fVar19 = (float)(int)local_1a4[0] * 90.0 + 180.0;
      FUN_00682740();
      piVar24 = (int *)(fVar19 * 0.017453292);
      local_1b8 = piVar24;
      FUN_0041d540();
      piVar20 = local_1b8;
      local_1c0 = piVar24;
      FUN_0041d520();
      local_1ac = (int *)0x0;
      local_1a8 = -40.0;
      local_1bc = piVar20;
      local_1a4[0] = (int *)FUN_0060b890(&local_1c0,0x2a,uVar7,0x41000000);
      uVar11 = in_ECX[0x2ff] & 3;
      iVar9 = *(int *)(in_ECX[0x2fd] + ((uint)in_ECX[0x2ff] >> 2 & in_ECX[0x2fe] - 1U) * 4);
      piVar20 = (int *)(iVar9 + uVar11 * 4);
      piVar24 = local_1a4[0];
      if (*(int *)(iVar9 + uVar11 * 4) != 0) {
        local_1b8 = piVar20;
        FUN_004cf210(&local_1b8);
        piVar24 = local_1a4[0];
      }
LAB_00498270:
      *piVar20 = (int)piVar24;
      if (piVar24 != (int *)0x0) {
        FUN_004cdcf0(piVar20);
      }
    }
    goto LAB_00497cb0;
  }
  if (iVar9 != 0xb) {
    if (iVar9 != 0xc) goto LAB_00498e97;
    in_ECX[0x62] = 4;
    in_ECX[0x61] = 5;
    local_1ac = (int *)FUN_0067f260();
    iVar9 = in_ECX[0x2f0];
    if (iVar9 == 0) {
      puVar26 = (&PTR_s_LaserStartSide_00b1dbf4)[(int)local_1ac];
      *(bool *)(in_ECX + 0x52) = local_1ac == (int *)0x0;
      FUN_0040a380(puVar26,0);
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        FUN_006d6ba0(0x10,0x3f800000,2,0,0x3f800000);
        in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
        uVar11 = FUN_006eef60();
        in_ECX[0x2ec] = (int)((float)(int)((ulonglong)uVar11 % 100) + 0.0);
      }
      goto LAB_00498e97;
    }
    if (iVar9 == 1) {
      iVar17 = in_ECX[0x104] + 1;
      in_ECX[0x104] = iVar17;
      iVar9 = (uint)(in_ECX[0x2f1] == 0) * 2;
      iVar8 = iVar9 + 5;
      if (33.0 <= (float)in_ECX[0x2ec]) {
        if ((float)in_ECX[0x2ec] < 66.0) {
          iVar8 = iVar9 + 6;
        }
      }
      else {
        iVar8 = iVar9 + 7;
      }
      if (iVar17 % iVar8 == 0) {
        piVar20 = (int *)0x40c00000;
        if (in_ECX[0x2f1] != 0) {
          piVar20 = (int *)0x41000000;
        }
        local_1bc = (int *)0x0;
        local_1c0 = (int *)0x0;
        if (local_1ac == (int *)0x1) {
          local_1bc = (int *)((uint)piVar20 ^ 0x80000000);
          FUN_0043ef30();
          local_80 = 0xc1200000;
          local_1a4[0] = (int *)0x0;
        }
        else {
          piVar3 = piVar20;
          local_1a4[0] = piVar24;
          if (local_1ac != (int *)0x3) {
            piVar3 = local_1bc;
            if (local_1ac == (int *)0x0) {
              local_1a4[0] = (int *)0xc1f00000;
              local_1c0 = (int *)((uint)piVar20 ^ 0x80000000);
            }
            else if (local_1ac == (int *)0x2) {
              local_1a4[0] = (int *)0x41f00000;
              local_1c0 = piVar20;
            }
          }
          local_1bc = piVar3;
          FUN_0043ef30();
          local_80 = 0x453b8000;
        }
        uVar7 = 4;
        if (33.0 <= (float)in_ECX[0x2ec]) {
          if ((float)in_ECX[0x2ec] < 66.0) {
            uVar7 = 3;
          }
        }
        else {
          uVar7 = 1;
        }
        FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
        local_1ac = (int *)((float)local_1a4[0] + (float)in_ECX[0xcf]);
        local_1a8 = (float)in_ECX[0xd0] - 15.0;
        FUN_006cb2e0(&local_1ac,&local_1c0,uVar7,local_110);
        iVar17 = in_ECX[0x104];
      }
      if (0x1e < iVar17) {
        in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
      }
      goto LAB_00498e97;
    }
    if (iVar9 != 2) goto LAB_00498e97;
    puVar26 = (&PTR_s_LaserEndSide_00b1dbd4)[(int)local_1ac];
    goto LAB_00498b13;
  }
  in_ECX[0x62] = 4;
  in_ECX[0x61] = 5;
  local_1b8 = (int *)FUN_0067f260();
  iVar9 = in_ECX[0x2f0];
  if (iVar9 == 0) {
    puVar26 = (&PTR_s_LaserStartSide_00b1dbf4)[(int)local_1b8];
    *(bool *)(in_ECX + 0x52) = local_1b8 == (int *)0x0;
    FUN_0040a380(puVar26,0);
    if (*(int *)(*(int *)(in_ECX[0x2fd] + (in_ECX[0x2fe] - 1U & (uint)in_ECX[0x2ff] >> 2) * 4) +
                (in_ECX[0x2ff] & 3U) * 4) == 0) {
      uVar7 = FUN_004238f0(0x3f4ccccd);
      fVar19 = (float)(int)local_1b8 * 90.0 + 180.0;
      FUN_00682740();
      piVar24 = (int *)(fVar19 * 0.017453292);
      local_1ac = piVar24;
      FUN_0041d540();
      piVar20 = local_1ac;
      local_1c0 = piVar24;
      FUN_0041d520();
      local_1ac = (int *)0x0;
      local_1a8 = -40.0;
      local_1bc = piVar20;
      piVar24 = (int *)FUN_0060b890(&local_1c0,0x2a,uVar7,0x41000000);
      uVar11 = in_ECX[0x2ff] & 3;
      iVar9 = *(int *)(in_ECX[0x2fd] + ((uint)in_ECX[0x2ff] >> 2 & in_ECX[0x2fe] - 1U) * 4);
      piVar20 = (int *)(iVar9 + uVar11 * 4);
      local_1b8 = piVar24;
      if (*(int *)(iVar9 + uVar11 * 4) != 0) {
        local_1ac = piVar20;
        FUN_004cf210(&local_1ac);
        piVar24 = local_1b8;
      }
      goto LAB_00498270;
    }
    goto LAB_00497cb0;
  }
  if (iVar9 == 1) {
    if ((float)piVar24 < (float)in_ECX[5]) {
      pfVar2 = (float *)in_ECX[3];
      for (pfVar12 = (float *)in_ECX[2]; pfVar12 != pfVar2; pfVar12 = pfVar12 + 0xe) {
        *pfVar12 = *pfVar12 * 1.5;
      }
    }
    FUN_0040a380((&PTR_s_LaserLoopSide_00b1dbe4)[(int)local_1b8],0);
    piVar20 = local_1b8;
    local_1c0 = (int *)0x0;
    local_1bc = (int *)0xc1f00000;
    if (local_1b8 == (int *)0x0) {
      local_1c0 = (int *)0xc20c0000;
    }
    else if (local_1b8 == (int *)0x2) {
      local_1c0 = (int *)0x420c0000;
    }
    fVar19 = (float)(int)local_1b8 * 90.0 + 180.0;
    FUN_00682740(0x3c,&local_1c0);
    local_1b8 = (int *)FUN_0096f310(6,in_ECX + 0xcf,fVar19);
    if (piVar20 == (int *)0x1) {
      iVar9 = -0x3ee00000;
    }
    else {
      iVar9 = 0x453b8000;
    }
    local_1b8[0xd6] = iVar9;
    (**(code **)(*local_1b8 + 0xc))();
    piVar20 = in_ECX + 0x2fb;
    if (in_ECX[0x2fb] != 0) {
      local_1ac = piVar20;
      FUN_004cf210(&local_1ac);
    }
    *piVar20 = (int)local_1b8;
    FUN_004cdcf0(piVar20);
    uVar11 = FUN_006eef60();
    in_ECX[0x2f0] = (uVar11 & 1) + 2;
    goto LAB_00498e97;
  }
  bVar18 = iVar9 == 4;
  if (3 < iVar9) goto LAB_00497e0d;
  if (in_ECX[0x2fb] == 0) {
    in_ECX[0x2f0] = 4;
    goto LAB_00498e97;
  }
  if (iVar9 == 3) {
    local_1a4[0] = (int *)0x40000000;
  }
  else {
    local_1a4[0] = (int *)0xc0000000;
  }
  iVar9 = __RTDynamicCast(in_ECX[0x2fb],0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                          &IsaacRepentancePlus::Entity_Laser::RTTI_Type_Descriptor,0);
  fVar19 = *(float *)(iVar9 + 0x41c);
  if (fVar19 < 0.0) {
    fVar19 = fVar19 + 360.0;
  }
  fVar19 = (float)local_1a4[0] + fVar19;
  switch(local_1b8) {
  case (int *)0x0:
    if (fVar19 < 210.0) {
      fVar23 = 150.0;
LAB_00498820:
      if (fVar19 <= fVar23) {
LAB_00498825:
        in_ECX[0x2f0] = 3;
      }
    }
    else {
      in_ECX[0x2f0] = 2;
    }
    break;
  case (int *)0x1:
    if (fVar19 < 300.0) {
      fVar23 = 240.0;
      goto LAB_00498820;
    }
    in_ECX[0x2f0] = 2;
    break;
  case (int *)0x2:
    if ((30.0 <= fVar19) && (fVar19 < 180.0)) {
      in_ECX[0x2f0] = 2;
      break;
    }
    if (330.0 < fVar19) break;
    if (180.0 < fVar19) goto LAB_00498825;
    goto LAB_00498838;
  case (int *)0x3:
    if (fVar19 < 120.0) {
      fVar23 = 60.0;
      goto LAB_00498820;
    }
    in_ECX[0x2f0] = 2;
  }
  if (180.0 < fVar19) {
    fVar19 = fVar19 - 360.0;
  }
LAB_00498838:
  FUN_00682740();
  FUN_0096ce90(fVar19);
LAB_00498e97:
  iVar9 = in_ECX[0x2d9];
  if ((((iVar9 != 10) && (iVar9 != 9)) && (iVar9 != 0xb)) && (iVar9 != 0xc)) {
    iVar9 = FUN_006be840();
    *(bool *)(in_ECX + 0x52) = *(float *)(iVar9 + 0x33c) - (float)in_ECX[0xcf] < 0.0;
  }
  if ((in_ECX[0x1f] != 0) && (cVar4 = FUN_0040add0("ScareSFX"), cVar4 != '\0')) {
    local_1b8 = (int *)0x3c0;
    FUN_00956780();
    FUN_0092dc30(local_1b8,0x3f800000,2,0,0x3f800000,0);
  }
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.5);
  if (0 < in_ECX[0x2f1]) {
    in_ECX[0x2f1] = in_ECX[0x2f1] + -1;
  }
  return;
}

