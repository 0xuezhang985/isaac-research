/* Static decompiler output; not original source. Address 0x005492c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005492c0(void)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int *piVar9;
  float *pfVar10;
  int *in_ECX;
  char *pcVar11;
  int iVar12;
  bool bVar13;
  undefined4 *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  undefined1 auStack_174 [56];
  float local_13c;
  undefined4 *local_138;
  float local_134;
  char *local_130;
  float fStack_12c;
  undefined4 *local_128;
  float local_124;
  float local_120;
  float local_11c;
  undefined1 local_f0 [24];
  undefined4 local_d8;
  uint local_44;
  
  local_44 = DAT_00bf93b4 ^ (uint)auStack_174;
  iVar6 = in_ECX[0x2d9];
  local_130 = *(char **)(DAT_00c71678 + 0x18300);
  uVar8 = in_ECX[0xb];
  if (iVar6 != 0) {
    if (9 < uVar8) {
      if (uVar8 != 10) {
        return;
      }
      if ((in_ECX[0xef] != 0) && (*(int *)(in_ECX[0xef] + 0x28) == 0x137)) {
        pfVar10 = (float *)FUN_0040b1a0();
        if ((pfVar10 != (float *)0x0) && (*(char *)(pfVar10 + 3) != '\0')) {
          local_128 = (undefined4 *)(*pfVar10 / 0.65);
          local_13c = pfVar10[1];
          *(undefined1 *)((int)in_ECX + 0x171) = 1;
          local_138 = (undefined4 *)((7.0 - (float)in_ECX[0x2ec]) * 0.125);
          iVar6 = FUN_00447770();
          local_134 = *(float *)(iVar6 + 0x33c);
          local_130 = *(char **)(iVar6 + 0x340);
          iVar6 = FUN_00447770();
          local_134 = (local_134 + (float)local_128) - *(float *)(iVar6 + 0x334);
          local_130 = (char *)(((float)local_130 + 0.0) - *(float *)(iVar6 + 0x338));
          iVar6 = FUN_00447770();
          fVar15 = *(float *)(iVar6 + 0x334);
          in_ECX[0xd9] = (int)(((float)local_138 * (float)local_130 + *(float *)(iVar6 + 0x338)) -
                              (float)in_ECX[0xd0]);
          in_ECX[0xd8] = (int)(((float)local_138 * local_134 + fVar15) - (float)in_ECX[0xcf]);
          local_13c = local_13c / 0.65 - 14.0;
          in_ECX[0xd4] = (int)(local_13c * (float)local_138 + 14.0);
          local_128 = (undefined4 *)((1.0 - (float)local_138) * -1000.0);
          dVar18 = floor((double)(float)local_128);
          local_128 = (undefined4 *)(float)dVar18;
          iVar6 = thunk_FUN_00af0780();
          in_ECX[0xd5] = iVar6;
          fVar15 = local_13c * local_13c +
                   (float)local_130 * (float)local_130 + local_134 * local_134;
          FUN_00435a50();
          local_128 = (undefined4 *)(fVar15 * (float)local_138 * 0.025);
          if ((float)local_128 <= 0.0) {
            local_128 = (undefined4 *)0x0;
          }
          if (1.0 <= (float)local_128) {
            local_128 = (undefined4 *)0x3f800000;
          }
          iVar6 = FUN_0040b220();
          *(undefined4 **)(iVar6 + 0x54) = local_128;
          return;
        }
        iVar6 = FUN_00447770();
        in_ECX[0xcf] = *(int *)(iVar6 + 0x334);
        in_ECX[0xd0] = *(int *)(iVar6 + 0x338);
        *(undefined1 *)((int)in_ECX + 0x171) = 0;
        return;
      }
      goto LAB_00549753;
    }
    if (*(char *)((int)in_ECX + 0x173) != '\0') {
      if ((in_ECX[0x5a] & 0x1000000U) != 0) {
        return;
      }
      FUN_0043ef30();
      local_d8 = 0;
      local_128 = (undefined4 *)0x41000000;
      local_124 = 6.0;
      FUN_006cb2e0(in_ECX + 0xcf,&local_128,9,local_f0);
      FUN_006d6ba0(0x92,0x3f800000,2,0,0x3f800000);
      return;
    }
    if (((*local_130 != '\0') && (*(int *)(DAT_00c71678 + 0x264f8) == *(int *)(local_130 + 0x11f0)))
       && (cVar4 = FUN_00417430(0x20000000,0), cVar4 != '\0')) {
      in_ECX[0x2d9] = 3;
      FUN_0040a380("DigIn",0);
      FUN_0040a760();
      iVar6 = in_ECX[0x2d9];
      in_ECX[0x2f0] = -1;
      in_ECX[0x2f1] = -1;
      in_ECX[0x62] = 0;
    }
    iVar12 = in_ECX[0x2e8];
    if (0 < iVar12) {
      iVar1 = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + iVar12;
      iVar12 = 0;
      if (0 < iVar1) {
        iVar12 = iVar1;
      }
      in_ECX[0x2e8] = iVar12;
    }
    if (iVar6 != 3) {
      if (iVar6 == 6) {
        cVar4 = FUN_0040b030();
        pcVar11 = local_130;
        if (cVar4 != '\0') {
          in_ECX[0x62] = 4;
          in_ECX[0x57] = *(int *)(in_ECX[0xcc] + 0x24);
          if ((0.0 < *(float *)(local_130 + 0x7240)) ||
             ((*(uint *)(*(int *)(local_130 + 4) + 0x44) >> 5 & 1) != 0)) {
            uVar5 = FUN_006eef60();
            piVar9 = (int *)FUN_006fe410(1000,99,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar5,0);
            fVar15 = DAT_00c37940 * 1.5;
            piVar9[0x39] = (int)(DAT_00c3793c * 1.5);
            piVar9[0x3a] = (int)fVar15;
            (**(code **)(*piVar9 + 0xc))();
            uVar8 = FUN_006eef60();
            for (iVar6 = uVar8 % 6 + 4; iVar6 != 0; iVar6 = iVar6 + -1) {
              iVar12 = FUN_006eef60();
              local_13c = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                          2.3283064e-10 * 3.14;
              local_13c = local_13c + local_13c;
              iVar12 = FUN_006eef60();
              local_134 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                          2.3283064e-10;
              fVar15 = local_13c;
              FUN_0041d540();
              local_138 = (undefined4 *)(fVar15 * local_134 * 4.0);
              local_128 = local_138;
              FUN_0041d520();
              local_13c = local_13c * local_134 * 4.0;
              local_124 = local_13c;
              uVar5 = FUN_006eef60();
              local_130 = (char *)((float)local_138 + (float)in_ECX[0xcf]);
              fStack_12c = local_13c + (float)in_ECX[0xd0];
              piVar9 = (int *)FUN_006fe410(1000,99,&local_130,&local_128,in_ECX,1,uVar5,0);
              (**(code **)(*piVar9 + 0xc))();
            }
          }
        }
        if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
          in_ECX[0x2e8] = 0xc;
          FUN_0040a380(&DAT_00b1bc54,0);
          in_ECX[0x2d9] = 4;
          in_ECX[0x104] = 0;
        }
        goto LAB_00549e6d;
      }
      if (iVar6 == 7) {
        cVar4 = FUN_0040b030();
        pcVar11 = local_130;
        if (cVar4 != '\0') {
          in_ECX[0x62] = 0;
          in_ECX[0x57] = 0;
          if ((0.0 < *(float *)(local_130 + 0x7240)) ||
             ((*(uint *)(*(int *)(local_130 + 4) + 0x44) >> 5 & 1) != 0)) {
            uVar8 = FUN_006eef60();
            for (iVar6 = uVar8 % 6 + 4; iVar6 != 0; iVar6 = iVar6 + -1) {
              iVar12 = FUN_006eef60();
              local_13c = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                          2.3283064e-10 * 3.14;
              local_13c = local_13c + local_13c;
              iVar12 = FUN_006eef60();
              local_134 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                          2.3283064e-10;
              fVar15 = local_13c;
              FUN_0041d540();
              local_138 = (undefined4 *)(fVar15 * local_134 * 4.0);
              local_128 = local_138;
              FUN_0041d520();
              local_13c = local_13c * local_134 * 4.0;
              local_124 = local_13c;
              uVar5 = FUN_006eef60();
              local_120 = (float)local_138 + (float)in_ECX[0xcf];
              local_11c = local_13c + (float)in_ECX[0xd0];
              piVar9 = (int *)FUN_006fe410(1000,99,&local_120,&local_128,in_ECX,1,uVar5,0);
              (**(code **)(*piVar9 + 0xc))();
              iVar12 = FUN_006eef60();
              fVar16 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                       2.3283064e-10 + 1.0;
              fVar15 = fVar16 * DAT_00c3793c;
              piVar9[0x3a] = (int)(fVar16 * DAT_00c37940);
              piVar9[0x39] = (int)fVar15;
              pcVar11 = local_130;
            }
          }
        }
        if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
          in_ECX[0x2d9] = 3;
          in_ECX[0x104] = 0;
        }
        goto LAB_00549e6d;
      }
      if (iVar6 != 4) {
        pcVar11 = local_130;
        if (iVar6 == 8) {
          local_13c = (float)in_ECX[0xce] - (float)in_ECX[0xd0];
          local_138 = (undefined4 *)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
          fVar15 = local_13c * local_13c + (float)local_138 * (float)local_138;
          FUN_00435a50();
          if ((5.0 <= fVar15) || (0xe < iVar12)) {
            fVar16 = (float)in_ECX[0xdb];
            if (fVar16 != 0.0) {
              in_ECX[0xd8] = (int)(((float)local_138 * (0.7 / fVar15) * (float)in_ECX[0xe7]) /
                                   fVar16 + (float)in_ECX[0xd8]);
              in_ECX[0xd9] = (int)((local_13c * (0.7 / fVar15) * (float)in_ECX[0xe7]) / fVar16 +
                                  (float)in_ECX[0xd9]);
              iVar12 = in_ECX[0x2e8];
              fVar16 = (float)in_ECX[0xdb];
            }
            fVar15 = (float)in_ECX[0xe7];
            fVar17 = (float)iVar12 * 0.0028 + 0.9;
            if (fVar15 != 1.0) {
              fVar17 = fVar17 / ((fVar17 + fVar15) - fVar17 * fVar15);
            }
            in_ECX[0xdb] = (int)(fVar16 * fVar17);
          }
          else {
            uVar8 = FUN_006eef60();
            iVar12 = in_ECX[0x2e8];
            in_ECX[0x2d9] = 4;
            in_ECX[0x104] = -(uint)(uVar8 % 5 != 0) & 1000;
          }
          in_ECX[0x2e8] = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + iVar12;
          pcVar11 = local_130;
        }
        goto LAB_00549e6d;
      }
      if (0 < iVar12) {
        iVar12 = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + iVar12;
        iVar6 = 0;
        if (0 < iVar12) {
          iVar6 = iVar12;
        }
        in_ECX[0x2e8] = iVar6;
      }
      iVar6 = FUN_006be840();
      pfVar10 = (float *)(in_ECX + 0xcf);
      *(bool *)(in_ECX + 0x52) =
           *(float *)(iVar6 + 0x33c) <= (float)in_ECX[0xcf] &&
           (float)in_ECX[0xcf] != *(float *)(iVar6 + 0x33c);
      cVar4 = FUN_006ac710(4,0);
      if (((cVar4 != '\0') && (in_ECX[0x2e8] < 1)) && ((in_ECX[0x5a] & 0x1000a00U) == 0)) {
        iVar6 = FUN_006be840();
        local_138 = *(undefined4 **)(iVar6 + 0x33c);
        local_13c = *(float *)(iVar6 + 0x340);
        iVar6 = FUN_006be840();
        local_134 = (*(float *)(iVar6 + 0x360) * 3.0 + (float)local_138) - *pfVar10;
        local_13c = (*(float *)(iVar6 + 0x364) * 3.0 + local_13c) - (float)in_ECX[0xd0];
        local_138 = (undefined4 *)(local_13c * local_13c + local_134 * local_134);
        if ((float)local_138 < 16900.0) {
          iVar6 = FUN_006be840();
          local_120 = *(float *)(iVar6 + 0x33c);
          local_11c = *(float *)(iVar6 + 0x340);
          cVar4 = FUN_007f0df0(pfVar10,&local_120,2,0,0,0,0);
          if (cVar4 != '\0') {
            FUN_006d6ba0(0xe2,0x3f800000,2,0,0x3f800000);
            puVar14 = local_138;
            FUN_00435a50();
            in_ECX[0xd9] = (int)(((14.0 / (float)puVar14) * local_13c) / (float)in_ECX[0xdb]);
            in_ECX[0xd8] = (int)(((14.0 / (float)puVar14) * local_134) / (float)in_ECX[0xdb]);
            *(bool *)(in_ECX + 0x52) = local_134 < 0.0;
            in_ECX[0x2d9] = 8;
            in_ECX[0x104] = 0;
            in_ECX[0x2e8] = 0x1e;
          }
        }
      }
      iVar6 = in_ECX[0x104];
      if (iVar6 < 0x10) {
LAB_00549db8:
        if ((999 < iVar6) ||
           ((cVar4 = FUN_00417430(0x20000000,0), cVar4 != '\0' &&
            (uVar8 = FUN_006eef60(), uVar8 % 0x32 == 0)))) goto LAB_00549de3;
      }
      else {
        uVar8 = FUN_006eef60();
        if (uVar8 % 0x1e != 0) {
          iVar6 = in_ECX[0x104];
          goto LAB_00549db8;
        }
LAB_00549de3:
        iVar6 = in_ECX[0x2f0];
        uVar5 = FUN_006bec40(&local_120,0);
        iVar6 = FUN_00548f30(pfVar10,uVar5,iVar6);
        if (-1 < iVar6) {
          in_ECX[0x2f0] = iVar6;
          in_ECX[0x104] = 0;
          FUN_0040a380("DigIn",0);
          in_ECX[0x2d9] = 7;
        }
      }
      pcVar11 = local_130;
      if ((0 < in_ECX[0x104]) || (0.0 < (float)in_ECX[5])) {
        in_ECX[0x104] = ((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]) + in_ECX[0x104];
      }
      goto LAB_00549e6d;
    }
    uVar8 = in_ECX[0x2f0];
    if ((int)uVar8 < 0) {
LAB_00549638:
      iVar6 = in_ECX[0x2f1];
      uVar5 = FUN_006bec40(&local_120,0);
      uVar8 = FUN_00548f30(in_ECX + 0xcf,uVar5,iVar6);
      in_ECX[0x2f0] = uVar8;
      if ((int)uVar8 < 0) {
        iVar6 = in_ECX[0x104] + ((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
        in_ECX[0x104] = iVar6;
        pcVar11 = local_130;
        if ((0x1e < iVar6) &&
           (cVar4 = FUN_00417430(0x20000000,0), pcVar11 = local_130, cVar4 == '\0')) {
LAB_00549753:
          (**(code **)(*in_ECX + 0x28))();
          return;
        }
        goto LAB_00549e6d;
      }
    }
    else {
      if ((((0x1bf < uVar8) || (iVar6 = *(int *)(local_130 + uVar8 * 4 + 0x24), iVar6 == 0)) ||
          (*(int *)(iVar6 + 4) != 7)) || (*(int *)(iVar6 + 0x3c) != 1)) {
        in_ECX[0x2f0] = -1;
        goto LAB_00549638;
      }
      if ((int)uVar8 < 0) goto LAB_00549638;
    }
    pcVar11 = local_130;
    in_ECX[0x104] = 0;
    fVar16 = (float)((int)uVar8 % *(int *)(local_130 + 0xc)) * 40.0 + 40.0;
    fVar15 = (float)((int)uVar8 / *(int *)(local_130 + 0xc)) * 40.0 + 120.0;
    in_ECX[0xcd] = (int)fVar16;
    in_ECX[0xcf] = (int)fVar16;
    in_ECX[0xce] = (int)fVar15;
    in_ECX[0xd0] = (int)fVar15;
    in_ECX[0xd8] = (int)DAT_00c7b640;
    in_ECX[0xd9] = (int)DAT_00c7b644;
    in_ECX[0x2d9] = 6;
    FUN_0040a380("DigOut",0);
    in_ECX[0x2f1] = in_ECX[0x2f0];
LAB_00549e6d:
    if ((in_ECX[0x2d9] != 8) &&
       (((float)in_ECX[0xcd] != DAT_00c7b640 || ((float)in_ECX[0xce] != DAT_00c7b644)))) {
      in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
      in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
    }
    uVar8 = in_ECX[0x2f0];
    if ((((-1 < (int)uVar8) && (in_ECX[0x2d9] != 3)) && (uVar8 < 0x1c0)) &&
       ((*(int *)(pcVar11 + uVar8 * 4 + 0x24) != 0 &&
        (*(int *)(*(int *)(pcVar11 + uVar8 * 4 + 0x24) + 4) == 7)))) {
      (pcVar11 + uVar8 * 2 + 0xe6c)[0] = '\x05';
      (pcVar11 + uVar8 * 2 + 0xe6c)[1] = '\0';
    }
    if (((in_ECX[0x62] != 0) &&
        (((float)in_ECX[0xcd] != DAT_00c7b640 || ((float)in_ECX[0xce] != DAT_00c7b644)))) &&
       (iVar6 = FUN_007f0780(in_ECX[0xcd],in_ECX[0xce]), iVar6 != 1)) {
      FUN_00435c70();
      (**(code **)(*in_ECX + 0x24))();
      return;
    }
    return;
  }
  if (9 < uVar8) goto LAB_0054949f;
  local_13c = (float)0;
  do {
    uVar5 = FUN_006eef60();
    uVar5 = FUN_006fe410(0x137,10,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar5,0);
    iVar6 = __RTDynamicCast(uVar5,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor);
    if (*(int *)(iVar6 + 0x3bc) != 0) {
      local_138 = (undefined4 *)(iVar6 + 0x3bc);
      FUN_004cf210();
    }
    *(undefined4 *)(iVar6 + 0x3bc) = in_ECX;
    FUN_004cdcf0();
    *(undefined4 *)(iVar6 + 0x188) = 0;
    iVar12 = (int)local_13c + 1;
    *(undefined4 *)(iVar6 + 0x15c) = 0;
    *(undefined4 *)(iVar6 + 0x354) = 0xffffff9c;
    *(uint *)(iVar6 + 0x168) = *(uint *)(iVar6 + 0x168) & 0xfffffffb | 0x40000;
    *(undefined4 *)(iVar6 + 0x16c) = *(undefined4 *)(iVar6 + 0x16c);
    *(undefined1 *)(iVar6 + 0x171) = 0;
    *(float *)(iVar6 + 0xbb0) = (float)(int)local_13c;
    local_13c = (float)iVar12;
  } while (iVar12 < 8);
  in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
  in_ECX[0x62] = 0;
  in_ECX[0x2f0] = -1;
  in_ECX[0x2f1] = -1;
  in_ECX[0x5b] = in_ECX[0x5b];
  pbVar3 = (byte *)in_ECX[0x1f];
  if (pbVar3 == (byte *)0x0) {
LAB_00549467:
    cVar4 = FUN_0040a5d0("DigIn",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  else {
    pbVar7 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar7 = *(byte **)pbVar3;
    }
    pcVar11 = "DigIn";
    do {
      bVar2 = *pbVar7;
      bVar13 = bVar2 < (byte)*pcVar11;
      if (bVar2 != *pcVar11) {
LAB_00549451:
        uVar8 = -(uint)bVar13 | 1;
        goto LAB_00549456;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar13 = bVar2 < (byte)pcVar11[1];
      if (bVar2 != pcVar11[1]) goto LAB_00549451;
      pbVar7 = pbVar7 + 2;
      pcVar11 = pcVar11 + 2;
    } while (bVar2 != 0);
    uVar8 = 0;
LAB_00549456:
    if ((uVar8 != 0) || ((pbVar3[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_00549467;
  }
  if (in_ECX[0x1f] != 0) {
    FUN_00408d00();
  }
LAB_0054949f:
  in_ECX[0x2d9] = 3;
  return;
}

