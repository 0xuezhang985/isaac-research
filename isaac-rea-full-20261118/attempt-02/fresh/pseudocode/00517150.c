/* Static decompiler output; not original source. Address 0x00517150 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00517150(void)

{
  float fVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;
  float *pfVar9;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar10;
  undefined4 extraout_ECX_00;
  char *pcVar11;
  undefined4 extraout_ECX_01;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_15c [3];
  char local_159;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  undefined1 local_144 [8];
  undefined4 local_13c [11];
  undefined4 local_110 [15];
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_15c;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    if ((*(int *)(DAT_00c71678 + 0x269c8) == 1) || (*(int *)(DAT_00c71678 + 0x269c8) == 3)) {
      iVar5 = FUN_006eef60();
      fVar14 = *(float *)(in_ECX + 900) * 0.8;
      if (fVar14 <= 7.0) {
        fVar14 = 7.0;
      }
      fVar14 = (fVar14 - 7.0) *
               (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 +
               7.0;
    }
    else {
      fVar14 = 7.0;
    }
    *(float *)(in_ECX + 0x380) = fVar14;
    *(undefined4 *)(in_ECX + 0xbb0) = 0;
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    if (*(int *)(in_ECX + 0x2c) == 1) {
      if ((undefined4 *)(in_ECX + 0x1e4) == local_13c) {
        return;
      }
      *(undefined4 *)(in_ECX + 500) = 0;
      *(undefined4 *)(in_ECX + 0x1f8) = 0;
      *(undefined4 *)(in_ECX + 0x1fc) = 0;
      *(undefined4 *)(in_ECX + 0x200) = 0;
      *(undefined8 *)(in_ECX + 0x204) = 0x3f00000000000000;
      *(undefined4 *)(in_ECX + 0x1e4) = 0x3e4ccccd;
      *(undefined4 *)(in_ECX + 0x1e8) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1ec) = 0x3e4ccccd;
      *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x20c) = 0;
      return;
    }
    if (*(int *)(in_ECX + 0x2c) != 2) {
      return;
    }
    if ((undefined4 *)(in_ECX + 0x1e4) == local_110) {
      return;
    }
    *(undefined8 *)(in_ECX + 0x204) = 0x3f8000003f800000;
    *(undefined4 *)(in_ECX + 0x1e4) = 0;
    *(undefined4 *)(in_ECX + 0x1e8) = 0;
    *(undefined4 *)(in_ECX + 0x1ec) = 0;
    *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x20c) = 0x3f800000;
    *(undefined4 *)(in_ECX + 500) = 0;
    *(undefined4 *)(in_ECX + 0x1f8) = 0;
    *(undefined4 *)(in_ECX + 0x1fc) = 0;
    *(undefined4 *)(in_ECX + 0x200) = 0;
    return;
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  if (0.0 < *(float *)(in_ECX + 0x14)) {
    pfVar9 = *(float **)(in_ECX + 8);
    fVar14 = 0.0;
    if (pfVar9 != *(float **)(in_ECX + 0xc)) {
      do {
        local_154 = pfVar9[3];
        if ((((((uint)pfVar9[2] & 4) == 0) || (((uint)pfVar9[0xc] >> 1 & 1) != 0)) ||
            (pfVar9[4] == 1.4013e-45)) ||
           (((pfVar9[6] == 1.4013e-45 || (pfVar9[6] == 4.2039e-45)) ||
            (((uint)pfVar9[2] & 0x1000) != 0)))) {
          fVar14 = fVar14 + *pfVar9;
        }
        else {
          *pfVar9 = 0.0;
        }
        pfVar9 = pfVar9 + 0xe;
      } while (pfVar9 != *(float **)(in_ECX + 0xc));
      if (0.0 < fVar14) {
        *(undefined4 *)(in_ECX + 0xbb0) = 0;
      }
    }
  }
  iVar5 = FUN_006be840();
  fVar14 = *(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340);
  fVar13 = *(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c);
  fVar13 = fVar14 * fVar14 + fVar13 * fVar13;
  FUN_00435a50();
  fVar14 = *(float *)(in_ECX + 900);
  local_14c = fVar13;
  if (*(float *)(in_ECX + 0x380) < fVar14) {
    fVar13 = *(float *)(in_ECX + 0x39c);
    fVar15 = *(float *)(in_ECX + 0xbb0) * 1.2 * fVar13 + *(float *)(in_ECX + 0x380);
    *(float *)(in_ECX + 0x380) = fVar15;
    pfVar9 = (float *)(in_ECX + 0x380);
    if (fVar14 < fVar15) {
      pfVar9 = (float *)(in_ECX + 900);
    }
    *(float *)(in_ECX + 0x380) = *pfVar9;
    if (*(int *)(in_ECX + 0x34) == 0x24) {
      fVar14 = 0.01;
    }
    else {
      fVar14 = 0.02;
    }
    *(float *)(in_ECX + 0xbb0) = fVar13 * fVar14 + *(float *)(in_ECX + 0xbb0);
    if (*(int *)(in_ECX + 0x2c) == 2) {
      fVar14 = 0.8;
      if (fVar13 != 1.0) {
        fVar14 = 0.8 / ((fVar13 + 0.8) - fVar13 * 0.8);
      }
      *(float *)(in_ECX + 0xbb0) = fVar14 * *(float *)(in_ECX + 0xbb0);
    }
    fVar14 = 0.8;
    if (fVar13 != 1.0) {
      fVar14 = 0.8 / ((fVar13 + 0.8) - fVar13 * 0.8);
    }
    *(float *)(in_ECX + 0xbb0) = fVar14 * *(float *)(in_ECX + 0xbb0);
    FUN_00aefca0();
    cVar4 = FUN_0040a5d0("Shrink",1);
    if (((cVar4 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
       (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
  }
  else {
    if ((*(int *)(in_ECX + 0xb64) == 3) && ((*(uint *)(in_ECX + 0x168) & 0x1000a00) == 0)) {
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        uVar6 = FUN_006eef60();
        uVar10 = 0x32;
        if ((uVar6 % 0x32 != 0) ||
           ((230.0 <= local_14c &&
            (uVar6 = FUN_006eef60(), uVar10 = extraout_ECX_00, (uVar6 & 3) != 0)))) {
          local_159 = '\0';
        }
        else {
          local_159 = '\x01';
        }
      }
      else {
        local_159 = FUN_006cae60(0,7);
        uVar10 = extraout_ECX;
      }
      if ((*(int *)(in_ECX + 0xf1c) == -1) ||
         (cVar4 = FUN_00956110(10,*(int *)(in_ECX + 0xf1c),in_ECX,uVar10), cVar4 == '\0')) {
        if (local_159 != '\0') {
          if ((*(int *)(in_ECX + 0x2c) == 2) &&
             ((iVar5 = FUN_006d6c20(), 7 < iVar5 || (iVar5 = FUN_0067f010(), iVar5 != 0))))
          goto LAB_00517491;
          *(undefined4 *)(in_ECX + 0xb64) = 8;
          FUN_006d9050(1);
        }
      }
      else {
LAB_00517491:
        *(undefined4 *)(in_ECX + 0xb64) = 9;
      }
      cVar4 = FUN_0040a5d0("Shrink",1);
      if (((cVar4 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
         (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
        *(undefined1 *)(in_ECX + 0x8c) = 0;
      }
      goto LAB_00517d94;
    }
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (*(int *)(in_ECX + 0xb64) == 8) {
      if (pbVar3 == (byte *)0x0) {
LAB_00517549:
        cVar4 = FUN_0040a5d0("Shoot",1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar7 = pbVar3;
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar7 = *(byte **)pbVar3;
        }
        pcVar11 = "Shoot";
        do {
          bVar2 = *pbVar7;
          bVar12 = bVar2 < (byte)*pcVar11;
          if (bVar2 != *pcVar11) {
LAB_00517533:
            uVar6 = -(uint)bVar12 | 1;
            goto LAB_00517538;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar7[1];
          bVar12 = bVar2 < (byte)pcVar11[1];
          if (bVar2 != pcVar11[1]) goto LAB_00517533;
          pbVar7 = pbVar7 + 2;
          pcVar11 = pcVar11 + 2;
        } while (bVar2 != 0);
        uVar6 = 0;
LAB_00517538:
        if ((uVar6 != 0) || ((pbVar3[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
        goto LAB_00517549;
      }
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        *(float *)(in_ECX + 0xf20) = DAT_00c7b640;
        fVar14 = DAT_00c7b644;
LAB_005175d0:
        *(float *)(in_ECX + 0xf24) = fVar14;
      }
      else {
        FUN_006d85a0(&local_158);
        if ((local_158 != DAT_00c7b640) || (local_154 != DAT_00c7b644)) {
          *(float *)(in_ECX + 0xf20) = local_158;
          fVar14 = local_154;
          goto LAB_005175d0;
        }
      }
      if (*(int *)(in_ECX + 0x7c) == 0) goto LAB_00517d8a;
      cVar4 = FUN_0040add0("Shoot");
      if (cVar4 != '\0') {
        iVar5 = FUN_006eef60();
        if ((250.0 - (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                     2.3283064e-10 * 20.0 <= local_14c) ||
           (local_159 = '\x01', *(int *)(in_ECX + 0x34) == 0x24)) {
          local_159 = '\0';
        }
        if (*(int *)(in_ECX + 0x2c) == 0) {
          FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
          if (local_159 == '\0') {
            local_14c = DAT_00c7b640;
            local_148 = DAT_00c7b644;
          }
          else {
            iVar5 = FUN_006be840();
            local_14c = *(float *)(iVar5 + 0x33c);
            local_148 = *(float *)(iVar5 + 0x340);
          }
          local_158 = local_14c;
          local_154 = local_148;
          if ((*(float *)(in_ECX + 0xf20) != DAT_00c7b640) ||
             (*(float *)(in_ECX + 0xf24) != DAT_00c7b644)) {
            local_158 = local_14c * 100.0 + *(float *)(in_ECX + 0x33c);
            local_154 = local_148 * 100.0 + *(float *)(in_ECX + 0x340);
          }
          uVar10 = FUN_0043ef30();
          uVar6 = FUN_006eef60();
          FUN_006ccdd0((uVar6 & 1) + 3,&local_158,0x41200000,uVar10);
        }
        else if (*(int *)(in_ECX + 0x2c) == 1) {
          FUN_006d6ba0(0xd5,0x3f333333,2,0,0x3f800000);
          *(undefined4 *)(in_ECX + 0xba0) = 0xffffffce;
          if (local_159 == '\0') {
            local_14c = DAT_00c7b640;
            local_148 = DAT_00c7b644;
          }
          else {
            iVar5 = FUN_006be840();
            local_14c = *(float *)(iVar5 + 0x33c);
            local_148 = *(float *)(iVar5 + 0x340);
          }
          local_158 = local_14c;
          local_154 = local_148;
          if ((*(float *)(in_ECX + 0xf20) != DAT_00c7b640) ||
             (*(float *)(in_ECX + 0xf24) != DAT_00c7b644)) {
            local_158 = local_14c * 100.0 + *(float *)(in_ECX + 0x33c);
            local_154 = local_148 * 100.0 + *(float *)(in_ECX + 0x340);
          }
          uVar10 = FUN_0043ef30();
          piVar8 = (int *)FUN_006ccdd0(1,&local_158,0x41200000,uVar10);
          fVar13 = (float)piVar8[0xd8] * 0.55;
          piVar8[0x10e] = piVar8[0x10e] | 2;
          fVar14 = (float)piVar8[0xd9] * 0.55;
          piVar8[0x10f] = piVar8[0x10f];
          piVar8[0x108] = 0x3fcccccd;
          local_158 = fVar14;
          local_14c = fVar13;
          if (local_159 != '\0') {
            iVar5 = FUN_006eef60();
            fVar14 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                     2.3283064e-10 + 0.6;
            fVar13 = local_14c * fVar14;
            fVar14 = local_158 * fVar14;
          }
          piVar8[0xd8] = (int)fVar13;
          piVar8[0xd9] = (int)fVar14;
          piVar8[0x106] = (int)((float)piVar8[0x106] - 0.3);
          piVar8[0x105] = (int)((float)piVar8[0x105] * 0.7 - 13.0);
          FUN_00435a80();
          local_d4 = 0x3ecccccd;
          uStack_d0 = 0x40000000;
          uStack_cc = 0x3f000000;
          uStack_c8 = 0x3f800000;
          (**(code **)(*piVar8 + 0x3c))(extraout_ECX_01,0xffffffff,0xff,0,1);
        }
        else {
          FUN_006d6ba0(0xb5,0x3f800000,2,0,0x3f800000);
          if ((*(float *)(in_ECX + 0xf20) == DAT_00c7b640) &&
             (*(float *)(in_ECX + 0xf24) == DAT_00c7b644)) {
            pfVar9 = (float *)(in_ECX + 0x33c);
            if (local_159 == '\0') {
              uVar10 = 0x42c80000;
            }
            else {
              iVar5 = FUN_006be840();
              uVar10 = 0x428c0000;
              local_14c = (*(float *)(iVar5 + 0x33c) + *pfVar9) * 0.5;
              local_148 = (*(float *)(iVar5 + 0x340) + *(float *)(in_ECX + 0x340)) * 0.5;
              pfVar9 = &local_14c;
            }
          }
          else {
            local_14c = *(float *)(in_ECX + 0xf20) * 80.0 + *(float *)(in_ECX + 0x33c);
            local_148 = *(float *)(in_ECX + 0xf24) * 80.0 + *(float *)(in_ECX + 0x340);
            pfVar9 = &local_14c;
            uVar10 = 0;
          }
          pfVar9 = (float *)FUN_00813520(local_144,pfVar9,uVar10,0,0,0);
          local_158 = *pfVar9;
          local_154 = pfVar9[1];
          uVar10 = FUN_006eef60();
          uVar10 = FUN_006fe410(0x55,0,&local_158,&DAT_00c7b640,in_ECX,0,uVar10,0);
          iVar5 = __RTDynamicCast(uVar10,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
          uVar10 = FUN_00812c90(&local_158);
          FUN_004565e0(uVar10,900);
          fVar14 = *(float *)(iVar5 + 0x33c);
          *(float *)(iVar5 + 0x334) = fVar14;
          fVar13 = *(float *)(iVar5 + 0x340);
          *(float *)(iVar5 + 0x338) = fVar13;
          fVar15 = *(float *)(in_ECX + 0x33c);
          *(float *)(iVar5 + 0x33c) = fVar15;
          fVar1 = *(float *)(in_ECX + 0x340);
          *(float *)(iVar5 + 0x340) = fVar1;
          *(float *)(iVar5 + 0x350) = *(float *)(iVar5 + 0x350) - 10.0;
          *(undefined4 *)(iVar5 + 0xb64) = 6;
          fVar15 = (fVar14 - fVar15) * 0.04;
          *(undefined4 *)(iVar5 + 0xbbc) = 0xc1000000;
          fVar14 = (fVar13 - fVar1) * 0.04;
          *(float *)(iVar5 + 0x360) = fVar15;
          *(float *)(iVar5 + 0xbb0) = fVar15;
          *(float *)(iVar5 + 0x364) = fVar14;
          *(float *)(iVar5 + 0xbb4) = fVar14;
        }
      }
    }
    else if (pbVar3 == (byte *)0x0) {
LAB_00517c1a:
      cVar4 = FUN_0040a5d0("Shake",1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar7 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar7 = *(byte **)pbVar3;
      }
      pcVar11 = "Shake";
      do {
        bVar2 = *pbVar7;
        bVar12 = bVar2 < (byte)*pcVar11;
        if (bVar2 != *pcVar11) {
LAB_00517c04:
          uVar6 = -(uint)bVar12 | 1;
          goto LAB_00517c09;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar12 = bVar2 < (byte)pcVar11[1];
        if (bVar2 != pcVar11[1]) goto LAB_00517c04;
        pbVar7 = pbVar7 + 2;
        pcVar11 = pcVar11 + 2;
      } while (bVar2 != 0);
      uVar6 = 0;
LAB_00517c09:
      if ((uVar6 != 0) || ((pbVar3[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
      goto LAB_00517c1a;
    }
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_00517d94;
  }
LAB_00517d8a:
  *(undefined4 *)(in_ECX + 0xb64) = 3;
LAB_00517d94:
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
  return;
}

