/* Static decompiler output; not original source. Address 0x004855b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_004855b0(void)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  char cVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  float *in_ECX;
  byte *pbVar13;
  float fVar14;
  char *pcVar15;
  int iVar16;
  undefined4 extraout_ECX;
  bool bVar17;
  float fVar18;
  undefined4 uVar19;
  float local_1a8 [11];
  float local_17c [11];
  undefined1 local_150 [8];
  undefined1 local_148 [8];
  float local_140;
  float local_13c;
  float local_138;
  float *local_134;
  float local_130;
  undefined4 *local_12c;
  float local_128;
  float local_124;
  undefined1 local_120 [4];
  float local_11c;
  undefined1 local_118 [4];
  float local_114;
  float local_110;
  float local_10c;
  float *local_108;
  float *local_104;
  float local_100;
  undefined4 *local_fc;
  undefined1 local_f8 [8];
  undefined1 *local_f0;
  undefined4 local_ec;
  uint local_64;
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
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2c7a;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (in_ECX[0x2d9] == 0.0) {
    pfVar6 = in_ECX + 0x79;
    pfVar8 = local_17c;
    in_ECX[0x2d9] = 4.2039e-45;
    in_ECX[0x104] = 0.0;
    if (pfVar6 != pfVar8) {
      pfVar8 = (float *)0x3e0c8c8d;
      in_ECX[0x7d] = 0.0;
      in_ECX[0x7e] = 0.0;
      in_ECX[0x7f] = 0.0;
      in_ECX[0x80] = 0.0;
      in_ECX[0x81] = 0.25490198;
      in_ECX[0x82] = 0.16078432;
      *pfVar6 = 0.0;
      in_ECX[0x7a] = 0.0;
      in_ECX[0x7b] = 0.0;
      in_ECX[0x7c] = 1.0;
      in_ECX[0x83] = 0.13725491;
    }
    if ((in_ECX[0xb] == 1.4013e-45) && (pfVar8 = local_1a8, pfVar6 != pfVar8)) {
      pfVar8 = (float *)0x0;
      in_ECX[0x7d] = 0.0;
      in_ECX[0x7e] = 0.0;
      in_ECX[0x7f] = 0.0;
      in_ECX[0x80] = 0.0;
      in_ECX[0x81] = 0.6;
      in_ECX[0x82] = 0.4;
      *pfVar6 = 0.0;
      in_ECX[0x7a] = 0.0;
      in_ECX[0x7b] = 0.0;
      in_ECX[0x7c] = 1.0;
      in_ECX[0x83] = 0.0;
    }
    in_ECX[0x2f0] = 0.0;
    in_ECX[0x2f1] = 0.0;
    return pfVar8;
  }
  ExceptionList = &local_1c;
  *(undefined1 *)(in_ECX + 0x52) = 0;
  if ((in_ECX[0xc] == 1.4013e-45) &&
     (puVar9 = (undefined4 *)in_ECX[2], puVar9 != (undefined4 *)in_ECX[3])) {
    do {
      if ((puVar9[2] & 0x200) != 0) {
        *puVar9 = 0;
      }
      puVar9 = puVar9 + 0xe;
    } while (puVar9 != (undefined4 *)in_ECX[3]);
  }
  fVar14 = in_ECX[0x2d9];
  local_108 = in_ECX;
  local_24 = uVar5;
  if (fVar14 != 4.2039e-45) {
    if (fVar14 == 1.12104e-44) {
      pfVar6 = (float *)in_ECX[0x1f];
      if (pfVar6 == (float *)0x0) {
LAB_0048590e:
        puStack_20 = &stack0xfffffffc;
        cVar4 = FUN_0040a5d0(&DAT_00b1d47c,1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
      else {
        if (0xf < (uint)pfVar6[5]) {
          pfVar6 = (float *)*pfVar6;
        }
        pbVar13 = &DAT_00b1d47c;
        do {
          bVar1 = *(byte *)pfVar6;
          bVar17 = bVar1 < *pbVar13;
          if (bVar1 != *pbVar13) {
LAB_004858f3:
            uVar7 = -(uint)bVar17 | 1;
            goto LAB_004858f8;
          }
          if (bVar1 == 0) break;
          bVar1 = *(byte *)((int)pfVar6 + 1);
          bVar17 = bVar1 < pbVar13[1];
          if (bVar1 != pbVar13[1]) goto LAB_004858f3;
          pfVar6 = (float *)((int)pfVar6 + 2);
          pbVar13 = pbVar13 + 2;
        } while (bVar1 != 0);
        uVar7 = 0;
LAB_004858f8:
        if ((uVar7 != 0) ||
           ((puStack_20 = &stack0xfffffffc, *(char *)((int)in_ECX[0x1f] + 0x34) != '\0' &&
            (puStack_20 = &stack0xfffffffc, *(char *)(in_ECX + 0x23) == '\0')))) goto LAB_0048590e;
      }
      iVar11 = FUN_006be840(uVar5);
      local_108 = (float *)(*(float *)(iVar11 + 0x33c) - in_ECX[0xcf]);
      local_11c = *(float *)(iVar11 + 0x340) - in_ECX[0xd0];
      if (in_ECX[0x1f] != 0.0) {
        cVar4 = FUN_0040add0("Shoot");
        if (cVar4 != '\0') {
          if (in_ECX[0xc] == 2.8026e-45) {
            FUN_0043ef30();
            local_64 = 3;
            local_ec = 0x3a83126f;
            if (in_ECX[0xb] == 1.4013e-45) {
              local_64 = 5;
            }
            local_f0 = &DAT_bf800000;
            local_100 = 10.0;
            local_fc = (undefined4 *)0x0;
            uVar19 = 8;
          }
          else {
            FUN_0043ef30();
            local_104 = local_108;
            local_64 = -(uint)(in_ECX[0xc] != 1.4013e-45) & 3;
            if (in_ECX[0xb] == 1.4013e-45) {
              local_64 = 5;
            }
            fVar18 = (float)local_108 * (float)local_108 + local_11c * local_11c;
            FUN_00435a50();
            fVar14 = local_11c;
            pfVar6 = local_104;
            if (0.0 < fVar18) {
              fVar14 = local_11c * (1.0 / fVar18);
              pfVar6 = (float *)((float)local_108 * (1.0 / fVar18));
            }
            local_100 = (float)pfVar6 * 10.0;
            local_fc = (undefined4 *)(fVar14 * 10.0);
            uVar19 = 2;
          }
          FUN_006cb2e0(in_ECX + 0xcf,&local_100,uVar19,local_f8);
          FUN_006d6ba0(0x12f,0x3f800000,2,0,0x3f800000);
        }
        if (in_ECX[0x1f] != 0.0) {
          cVar4 = FUN_0040ae70("Shoot");
          if (cVar4 != '\0') {
            *(bool *)(in_ECX + 0x52) = 0.0 < (float)local_108;
          }
          if ((in_ECX[0x1f] != 0.0) && (puVar3 = puStack_20, *(char *)(in_ECX + 0x23) != '\0'))
          goto LAB_00486cd2;
        }
      }
      in_ECX[0x2d9] = 4.2039e-45;
    }
    else {
      if (fVar14 == 5.60519e-45) {
        if (in_ECX[0x104] != 0.0) {
          fVar14 = (float)(((int)in_ECX[0xe8] - (int)in_ECX[0xe9]) + (int)in_ECX[0x104]);
          in_ECX[0xdb] = in_ECX[0xdb] * 0.9;
          if ((int)fVar14 < 0) {
            fVar14 = 0.0;
          }
          in_ECX[0x104] = fVar14;
          puVar3 = &stack0xfffffffc;
          if ((fVar14 == 0.0) &&
             (puStack_20 = &stack0xfffffffc, cVar4 = FUN_0040a5d0("Slide",1), puVar3 = puStack_20,
             cVar4 != '\0')) {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
            puVar3 = puStack_20;
          }
          goto LAB_00486cd2;
        }
        pfVar6 = (float *)in_ECX[0x1f];
        if (pfVar6 == (float *)0x0) {
LAB_00485b7c:
          puStack_20 = &stack0xfffffffc;
          cVar4 = FUN_0040a5d0("Slide",1);
          if (cVar4 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
        }
        else {
          if (0xf < (uint)pfVar6[5]) {
            pfVar6 = (float *)*pfVar6;
          }
          pcVar15 = "Slide";
          do {
            bVar1 = *(byte *)pfVar6;
            bVar17 = bVar1 < (byte)*pcVar15;
            if (bVar1 != *pcVar15) {
LAB_00485b61:
              uVar5 = -(uint)bVar17 | 1;
              goto LAB_00485b66;
            }
            if (bVar1 == 0) break;
            bVar1 = *(byte *)((int)pfVar6 + 1);
            bVar17 = bVar1 < (byte)pcVar15[1];
            if (bVar1 != pcVar15[1]) goto LAB_00485b61;
            pfVar6 = (float *)((int)pfVar6 + 2);
            pcVar15 = pcVar15 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_00485b66:
          if ((uVar5 != 0) ||
             ((puStack_20 = &stack0xfffffffc, *(char *)((int)in_ECX[0x1f] + 0x34) != '\0' &&
              (puStack_20 = &stack0xfffffffc, *(char *)(in_ECX + 0x23) == '\0'))))
          goto LAB_00485b7c;
        }
        if ((in_ECX[0x1f] != 0.0) && (cVar4 = FUN_0040add0("Slide"), cVar4 != '\0')) {
          iVar11 = FUN_006be840();
          pfVar6 = in_ECX + 0xcf;
          local_100 = *(float *)(iVar11 + 0x33c) - *pfVar6;
          local_fc = (undefined4 *)(*(float *)(iVar11 + 0x340) - in_ECX[0xd0]);
          pfVar8 = (float *)FUN_00a10030(&local_130);
          if (in_ECX[0xc] == 2.8026e-45) {
            fVar14 = 15.0;
          }
          else {
            fVar14 = 10.0;
          }
          fVar18 = pfVar8[1];
          in_ECX[0xd8] = fVar14 * *pfVar8 + in_ECX[0xd8];
          in_ECX[0xd9] = fVar14 * fVar18 + in_ECX[0xd9];
          FUN_006d6ba0(0x12d,0x3f800000,0x1e,0,0x3f800000);
          if ((in_ECX[0x2f0] == 0.0) && (uVar5 = FUN_006eef60(), uVar5 % 5 == 0)) {
            if (in_ECX[0xb] == 0.0) {
              local_114 = *(float *)(DAT_00c71678 + 0x18300);
              fVar14 = (float)FUN_00812c90(pfVar6);
              local_124 = fVar14;
              if (((((0x1bf < (uint)fVar14) ||
                    (iVar11 = *(int *)((int)local_114 + 0x24 + (int)fVar14 * 4), iVar11 == 0)) ||
                   (iVar11 = *(int *)(iVar11 + 4), iVar11 == 1)) || (iVar11 == 10)) &&
                 (*(int *)((int)local_114 + 8) != 0x10)) {
                local_104 = (float *)FUN_007e90f0();
                if (((int)fVar14 < 0) || (0x1bf < (int)fVar14)) {
                  FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
                }
                if (((uint)fVar14 < 0x1c0) &&
                   (*(int *)((int)local_114 + 0x76c + (int)fVar14 * 4) < 0x385)) {
                  puVar9 = (undefined4 *)FUN_00a0f4c0(0x19c);
                  local_14 = 7;
                  local_fc = puVar9;
                  if (puVar9 == (undefined4 *)0x0) {
                    puVar9 = (undefined4 *)0x0;
                  }
                  else {
                    FUN_00709c40();
                    *puVar9 = IsaacRepentancePlus::GridEntity_Poop::vftable;
                    puVar9[0x56] = 0;
                    puVar9[0x5a] = 0;
                    puVar9[0x5b] = 0xf;
                    *(undefined1 *)(puVar9 + 0x56) = 0;
                    puVar9[0x5d] = 0;
                    puVar9[0x5e] = 0;
                    puVar9[0x5f] = 0;
                    puVar9[0x60] = 0;
                    uVar19 = DAT_00c7b644;
                    puVar9[0x61] = DAT_00c7b640;
                    puVar9[0x62] = uVar19;
                    uVar19 = DAT_00c7b644;
                    puVar9[99] = DAT_00c7b640;
                    puVar9[100] = uVar19;
                    puVar9[0x65] = 0;
                    puVar9[0x66] = 0;
                  }
                  local_14 = 0xffffffff;
                  if (puVar9 != (undefined4 *)0x0) {
                    puVar9[1] = 0xe;
                    puVar9[9] = local_124;
                    puVar2 = *(undefined4 **)((int)local_114 + 0x24 + (int)local_124 * 4);
                    if (puVar2 != (undefined4 *)0x0) {
                      (**(code **)*puVar2)(1);
                    }
                    *(undefined4 **)((int)local_114 + 0x24 + (int)local_124 * 4) = puVar9;
                    puVar9[2] = 0;
                    puVar9[6] = 0;
                    FUN_00709db0(local_104);
                  }
                }
              }
            }
            else if (in_ECX[0xb] == 1.4013e-45) {
              uVar19 = FUN_006eef60();
              FUN_006fe410(0x127,0,pfVar6,&DAT_00c7b640,in_ECX,0,uVar19,0);
            }
            FUN_006d6ba0(0x25,0x3f800000,2,0,0x3f800000);
          }
        }
        in_ECX[0xdb] = in_ECX[0xdb] * 0.98;
        if ((in_ECX[0x1f] != 0.0) && (cVar4 = FUN_0040ae70("Slide"), cVar4 != '\0')) {
          if (in_ECX[0xc] == 2.8026e-45) {
            uVar19 = 0x3fc00000;
          }
          else {
            uVar19 = 0x3f800000;
          }
          pfVar6 = (float *)FUN_00a10100(&local_130,uVar19);
          fVar14 = in_ECX[0xdb];
          if (fVar14 != 0.0) {
            fVar18 = pfVar6[1];
            in_ECX[0xd8] = (in_ECX[0xe7] * *pfVar6) / fVar14 + in_ECX[0xd8];
            in_ECX[0xd9] = (fVar18 * in_ECX[0xe7]) / fVar14 + in_ECX[0xd9];
          }
          if (in_ECX[0xb] == 1.4013e-45) {
            iVar11 = FUN_006ac760();
            if (iVar11 != 0) {
              uVar19 = FUN_00407170();
              FUN_00703be0(in_ECX + 0xcf,in_ECX[0xdc] + 20.0,in_ECX,0x3f000000,0,uVar19);
            }
            cVar4 = FUN_00417430(0x40,0);
            uVar19 = 0x17;
            if (cVar4 == '\0') {
              uVar19 = 0x5e;
            }
            cVar4 = FUN_00417430(0x80,0);
            if (cVar4 != '\0') {
              uVar19 = 0x19;
            }
            uVar10 = FUN_006eef60();
            uVar19 = FUN_006fe410(1000,uVar19,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar10,0);
            piVar12 = (int *)__RTDynamicCast(uVar19,0,&IsaacRepentancePlus::Entity::
                                                       RTTI_Type_Descriptor,
                                             &IsaacRepentancePlus::Entity_Effect::
                                              RTTI_Type_Descriptor,0);
            iVar11 = FUN_006eef60();
            fVar18 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                     2.3283064e-10 * 0.25 + 0.75;
            fVar14 = fVar18 * DAT_00c3793c;
            piVar12[0x3a] = (int)(fVar18 * DAT_00c37940);
            piVar12[0x39] = (int)fVar14;
            (**(code **)(*piVar12 + 0xc))();
          }
        }
        *(bool *)(in_ECX + 0x52) = 0.0 < in_ECX[0xd8];
        cVar4 = FUN_006ac710(2,in_ECX[8]);
        if (cVar4 != '\0') {
          iVar11 = FUN_006eef60();
          piVar12 = (int *)FUN_006b64d0((float)((double)iVar11 +
                                               (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                                        2.3283064e-10 * 0.5 + 0.2);
          local_30 = 0x3e828283;
          local_2c = 0x3e24a4a5;
          local_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          local_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0x3f800000;
          local_28 = 0x3e0c8c8d;
          (**(code **)(*piVar12 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
        }
        if (((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) ||
           (cVar4 = FUN_00417430(0x1000a00,0), cVar4 != '\0')) {
          if (in_ECX[0xc] == 1.4013e-45) {
            iVar11 = 3;
          }
          else {
            iVar11 = (in_ECX[0xb] != 1.4013e-45) + 1;
            if (in_ECX[0xc] == 2.8026e-45) {
              iVar11 = 0;
            }
          }
          if ((int)in_ECX[0x2f0] < iVar11) {
            uVar5 = FUN_006eef60();
            in_ECX[0x104] = (float)((uVar5 & 3) + 0xc);
            in_ECX[0x2f0] = (float)((int)in_ECX[0x2f0] + 1);
          }
          else {
            in_ECX[0x2d9] = 2.24208e-44;
            in_ECX[0x104] = 0.0;
            in_ECX[0x2f0] = 0.0;
          }
        }
        puVar3 = puStack_20;
        if (*(char *)(in_ECX + 100) != '\0') {
          pfVar6 = (float *)FUN_0081e9d0(&local_130,0);
          in_ECX[0xcd] = *pfVar6;
          in_ECX[0xce] = pfVar6[1];
          FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
          iVar11 = FUN_006eef60();
          local_104 = in_ECX + 0x67;
          local_138 = *local_104 * 200.0 + in_ECX[0xcf];
          fVar14 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                   2.3283064e-10 * 40.0 * -0.6;
          local_134 = (float *)(in_ECX[0x68] * 200.0 + in_ECX[0xd0]);
          FUN_00812f50(&local_100,&local_138,fVar14,fVar14,fVar14);
          iVar11 = FUN_00456620(&local_100);
          puVar3 = puStack_20;
          if ((iVar11 != 0) && ((*(int *)(iVar11 + 4) == 0xf || (*(int *)(iVar11 + 4) == 0x10)))) {
            iVar11 = FUN_006eef60();
            fVar14 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                     2.3283064e-10;
            piVar12 = (int *)FUN_006b64d0(fVar14 + fVar14 + 1.0);
            piVar12[0xcf] = (int)local_100;
            piVar12[0xd0] = (int)local_fc;
            (**(code **)(*piVar12 + 0x3c))(local_108 + 0x79,0xffffffff,0xff,0,1);
            iVar11 = FUN_0067f170();
            fVar14 = *(float *)(iVar11 + 4);
            FUN_00499d60();
            piVar12[0x5a] = piVar12[0x5a] | 0x2000;
            piVar12[0x5b] = piVar12[0x5b];
            piVar12[0x3b] = (int)(fVar14 * 57.295776 + 90.0);
            (**(code **)(*piVar12 + 0xc))();
            in_ECX = local_108;
            puVar3 = puStack_20;
          }
        }
        goto LAB_00486cd2;
      }
      if (fVar14 == 1.26117e-44) {
        pfVar6 = (float *)in_ECX[0x1f];
        if (pfVar6 == (float *)0x0) {
LAB_0048649b:
          puStack_20 = &stack0xfffffffc;
          cVar4 = FUN_0040a5d0("Whistle",1);
          if (cVar4 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
        }
        else {
          if (0xf < (uint)pfVar6[5]) {
            pfVar6 = (float *)*pfVar6;
          }
          pcVar15 = "Whistle";
          do {
            bVar1 = *(byte *)pfVar6;
            bVar17 = bVar1 < (byte)*pcVar15;
            if (bVar1 != *pcVar15) {
LAB_00486480:
              uVar5 = -(uint)bVar17 | 1;
              goto LAB_00486485;
            }
            if (bVar1 == 0) break;
            bVar1 = *(byte *)((int)pfVar6 + 1);
            bVar17 = bVar1 < (byte)pcVar15[1];
            if (bVar1 != pcVar15[1]) goto LAB_00486480;
            pfVar6 = (float *)((int)pfVar6 + 2);
            pcVar15 = pcVar15 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_00486485:
          if ((uVar5 != 0) ||
             ((puStack_20 = &stack0xfffffffc, *(char *)((int)in_ECX[0x1f] + 0x34) != '\0' &&
              (puStack_20 = &stack0xfffffffc, *(char *)(in_ECX + 0x23) == '\0'))))
          goto LAB_0048649b;
        }
        uVar19 = 0x19d;
        if (in_ECX[0xb] != 1.4013e-45) {
          uVar19 = 0x13b;
        }
        FUN_006d6ba0(uVar19,0x3f800000,0x3c,0,0x3f800000);
        if (in_ECX[0x1f] != 0.0) {
          cVar4 = FUN_0040add0(&DAT_00b1de50);
          if (cVar4 != '\0') {
            iVar16 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
                     *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0);
            iVar11 = 0;
            if (0 < iVar16) {
              iVar11 = iVar16;
            }
            if (((iVar11 < 5) && (in_ECX[0xc] != 1.4013e-45)) || ((int)in_ECX[0x2f1] < 6)) {
              fVar14 = in_ECX[0xc];
              if (fVar14 == 0.0) {
                local_104 = (float *)0x2;
                if (in_ECX[0xb] != 1.4013e-45) {
                  local_104 = (float *)0x0;
                }
                uVar5 = FUN_006eef60();
                fVar14 = (float)((uVar5 & 1) + 1);
                local_124 = fVar14;
                cVar4 = FUN_00417430(0,0x10000000);
                if (cVar4 != '\0') {
                  iVar11 = FUN_006ac7e0(0xd9,0,extraout_ECX,0);
                  fVar18 = (float)(3 - iVar11);
                  local_124 = fVar14;
                  if ((int)fVar18 <= (int)fVar14) {
                    fVar14 = fVar18;
                    local_124 = fVar18;
                  }
                }
                if (0 < (int)fVar14) {
                  do {
                    if (in_ECX[0xb] == 1.4013e-45) {
                      pfVar6 = (float *)FUN_006bec40(local_150,0);
                      local_114 = *pfVar6 - in_ECX[0xcf];
                      local_11c = pfVar6[1] - in_ECX[0xd0];
                      fVar14 = local_114 * local_114 + local_11c * local_11c;
                      FUN_00435a50();
                      if (0.0 < fVar14) {
                        local_114 = (1.0 / fVar14) * local_114;
                        local_11c = local_11c * (1.0 / fVar14);
                      }
                      uVar19 = FUN_006eef60();
                      local_134 = (float *)in_ECX[0xcf];
                      local_fc = (undefined4 *)in_ECX[0xd0];
                      iVar11 = FUN_006eef60();
                      local_10c = (float)((double)iVar11 +
                                         (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10
                                  * 3.14;
                      local_10c = local_10c + local_10c;
                      iVar11 = FUN_006eef60();
                      local_110 = (float)((double)iVar11 +
                                         (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10
                                  * 10.0;
                      fVar14 = local_10c;
                      FUN_0041d540();
                      local_140 = fVar14 * local_110 + local_114 * 30.0 + (float)local_134;
                      fVar14 = local_10c;
                      FUN_0041d520();
                      local_13c = fVar14 * local_110 + local_11c * 30.0 + (float)local_fc;
                      uVar19 = FUN_006fe410(0xd9,local_104,&local_140,&DAT_00c7b640,in_ECX,0,uVar19,
                                            0);
                      piVar12 = (int *)__RTDynamicCast(uVar19,0,&IsaacRepentancePlus::Entity::
                                                                 RTTI_Type_Descriptor,
                                                       &IsaacRepentancePlus::Entity_NPC::
                                                        RTTI_Type_Descriptor,0);
                      fVar14 = (float)piVar12[0xdb];
                      if (fVar14 != 0.0) {
                        piVar12[0xd8] =
                             (int)((local_114 * 15.0 * (float)piVar12[0xe7]) / fVar14 +
                                  (float)piVar12[0xd8]);
                        piVar12[0xd9] =
                             (int)((local_11c * 15.0 * (float)piVar12[0xe7]) / fVar14 +
                                  (float)piVar12[0xd9]);
                      }
                      piVar12[0x5a] = piVar12[0x5a] & 0xfffffffb;
                      piVar12[0x5b] = piVar12[0x5b];
                      (**(code **)(*piVar12 + 0xc))();
                      piVar12[0x2d9] = 4;
                    }
                    else {
                      uVar19 = FUN_006eef60();
                      pfVar6 = (float *)FUN_00813520(local_148,in_ECX + 0xcf,0x42700000,0,0,0);
                      iVar11 = FUN_006eef60();
                      local_110 = (float)((double)iVar11 +
                                         (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10
                                  * 3.14;
                      local_110 = local_110 + local_110;
                      iVar11 = FUN_006eef60();
                      local_10c = (float)((double)iVar11 +
                                         (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10
                      ;
                      fVar14 = local_110;
                      FUN_0041d520();
                      local_fc = (undefined4 *)(fVar14 * local_10c * 10.0 + pfVar6[1]);
                      fVar14 = local_110;
                      FUN_0041d540();
                      in_ECX = local_108;
                      local_130 = fVar14 * local_10c * 10.0 + *pfVar6;
                      local_12c = local_fc;
                      piVar12 = (int *)FUN_006fe410(0xd9,local_104,&local_130,&DAT_00c7b640,
                                                    local_108,0,uVar19,0);
                      (**(code **)(*piVar12 + 0xc))();
                    }
                    local_124 = (float)((int)local_124 - 1);
                  } while (local_124 != 0.0);
                  local_124 = 0.0;
                }
              }
              else if (fVar14 == 1.4013e-45) {
                uVar19 = FUN_00813520(local_148,in_ECX + 0xcf,0x42700000,0,0,0);
                uVar5 = FUN_00812c90(uVar19);
                if ((((0x1bf < uVar5) ||
                     (iVar11 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + uVar5 * 4),
                     iVar11 == 0)) ||
                    ((iVar11 = *(int *)(iVar11 + 4), iVar11 == 1 || (iVar11 == 10)))) &&
                   (local_fc = *(undefined4 **)(DAT_00c71678 + 0x18300), local_fc[2] != 0x10)) {
                  uVar19 = FUN_007e90f0();
                  FUN_007ebca0(uVar5,0xe,1,uVar19,0);
                  in_ECX[0x2f1] = (float)((int)in_ECX[0x2f1] + 1);
                }
              }
              else if (fVar14 == 2.8026e-45) {
                local_fc = (undefined4 *)FUN_006eef60();
                local_134 = in_ECX + 0xcf;
                pfVar6 = (float *)FUN_00813520(local_148,local_134,0x42700000,0,0,0);
                pfVar8 = (float *)FUN_0067f070(local_150);
                iVar11 = FUN_006eef60();
                in_ECX = local_108;
                fVar14 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                         2.3283064e-10;
                local_130 = fVar14 * *pfVar8 * 10.0 + *pfVar6;
                local_12c = (undefined4 *)(fVar14 * pfVar8[1] * 10.0 + pfVar6[1]);
                FUN_006fe410(0x55,0,&local_130,&DAT_00c7b640,local_108,0,local_fc,0);
                uVar5 = FUN_006eef60();
                if ((uVar5 & 1) == 0) {
                  local_fc = (undefined4 *)FUN_006eef60();
                  pfVar6 = (float *)FUN_00813520(local_120,local_134,0x42700000,0,0,0);
                  pfVar8 = (float *)FUN_0067f070(local_118);
                  iVar11 = FUN_006eef60();
                  in_ECX = local_108;
                  fVar14 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                           2.3283064e-10;
                  local_128 = fVar14 * *pfVar8 * 10.0 + *pfVar6;
                  local_124 = fVar14 * pfVar8[1] * 10.0 + pfVar6[1];
                  FUN_006fe410(0x55,0,&local_128,&DAT_00c7b640,local_108,0,local_fc,0);
                }
              }
              uVar19 = 2;
              goto LAB_00486bd7;
            }
          }
LAB_00486be8:
          if ((in_ECX[0x1f] != 0.0) && (puVar3 = puStack_20, *(char *)(in_ECX + 0x23) != '\0'))
          goto LAB_00486cd2;
        }
        in_ECX[0x2d9] = 1.12104e-44;
      }
      else {
        if (fVar14 == 1.4013e-44) {
          puStack_20 = &stack0xfffffffc;
          FUN_0040a380("Dance",0);
          uVar19 = 0x3c;
LAB_00486bd7:
          FUN_006d6ba0(0x48,0x3f19999a,uVar19,0,0x3f800000);
          goto LAB_00486be8;
        }
        if (fVar14 == 2.24208e-44) {
          puStack_20 = &stack0xfffffffc;
          FUN_0040a380("Tired",0);
          uVar5 = FUN_006eef60();
          fVar14 = in_ECX[0x104];
          uVar5 = uVar5 % 0x1e + 0x3c;
          uVar7 = uVar5 / 2;
          if (in_ECX[0xb] != 1.4013e-45) {
            uVar7 = uVar5;
          }
          in_ECX[0x104] = (float)((int)fVar14 + 1);
          puVar3 = puStack_20;
          if ((int)fVar14 <= (int)uVar7) goto LAB_00486cd2;
          in_ECX[0x2d9] = 4.2039e-45;
        }
        else {
          puVar3 = &stack0xfffffffc;
          if (fVar14 != 1.54143e-44) goto LAB_00486cd2;
          FUN_0040a380("BeforeSlide",0);
          FUN_006d6ba0(0x48,0x3f19999a,0x3c,0,0x3f800000);
          if ((in_ECX[0x1f] != 0.0) && (puVar3 = puStack_20, *(char *)(in_ECX + 0x23) != '\0'))
          goto LAB_00486cd2;
          in_ECX[0x2d9] = 5.60519e-45;
        }
      }
    }
    in_ECX[0x104] = 0.0;
    puVar3 = puStack_20;
    goto LAB_00486cd2;
  }
  pfVar6 = (float *)in_ECX[0x1f];
  if (pfVar6 == (float *)0x0) {
LAB_0048576e:
    puStack_20 = &stack0xfffffffc;
    cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  else {
    if (0xf < (uint)pfVar6[5]) {
      pfVar6 = (float *)*pfVar6;
    }
    pbVar13 = &DAT_00b1bc54;
    do {
      bVar1 = *(byte *)pfVar6;
      bVar17 = bVar1 < *pbVar13;
      if (bVar1 != *pbVar13) {
LAB_00485753:
        uVar5 = -(uint)bVar17 | 1;
        goto LAB_00485758;
      }
      if (bVar1 == 0) break;
      bVar1 = *(byte *)((int)pfVar6 + 1);
      bVar17 = bVar1 < pbVar13[1];
      if (bVar1 != pbVar13[1]) goto LAB_00485753;
      pfVar6 = (float *)((int)pfVar6 + 2);
      pbVar13 = pbVar13 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_00485758:
    if ((uVar5 != 0) ||
       ((puStack_20 = &stack0xfffffffc, *(char *)((int)in_ECX[0x1f] + 0x34) != '\0' &&
        (puStack_20 = &stack0xfffffffc, *(char *)(in_ECX + 0x23) == '\0')))) goto LAB_0048576e;
  }
  puVar3 = puStack_20;
  if ((((uint)in_ECX[0x5b] & 0x10000000) == 0) ||
     ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0)) {
    local_110 = in_ECX[0xb];
    local_10c = 7.00649e-45;
    local_104 = (float *)0x1e;
    uVar5 = 10;
    if (local_110 != 1.4013e-45) {
      local_10c = 1.4013e-44;
    }
    fVar14 = (float)(((int)in_ECX[0xe9] - (int)in_ECX[0xe8]) + (int)in_ECX[0x104]);
    in_ECX[0x104] = fVar14;
    iVar11 = 0xf;
    if (local_110 != 1.4013e-45) {
      iVar11 = 0x1e;
    }
    if (iVar11 < (int)fVar14) {
      uVar7 = FUN_006eef60();
      if (local_110 != 1.4013e-45) {
        uVar5 = 0x14;
      }
      if ((uVar7 % uVar5 == 0) ||
         ((puVar3 = puStack_20, 0.0 < in_ECX[5] &&
          (uVar5 = FUN_006eef60(), puVar3 = puStack_20, uVar5 % (uint)local_10c == 0)))) {
        uVar5 = FUN_006eef60();
        if (uVar5 % 3 == 0) {
          in_ECX[0x2d9] = 1.26117e-44;
          puVar3 = puStack_20;
        }
        else {
          uVar5 = FUN_006eef60();
          if (((uVar5 & 1) == 0) && (cVar4 = FUN_00417430(0x1000a00,0), cVar4 == '\0')) {
            in_ECX[0x2d9] = 1.54143e-44;
            puVar3 = puStack_20;
          }
          else {
            in_ECX[0x2d9] = 1.4013e-44;
            puVar3 = puStack_20;
          }
        }
      }
    }
  }
LAB_00486cd2:
  puStack_20 = puVar3;
  iVar11 = DAT_00c71678;
  pfVar6 = (float *)((uint)in_ECX[0x5a] & 0x4000);
  if (((pfVar6 == (float *)0x0) && (pfVar6 = (float *)FUN_006fd350(), (char)pfVar6 == '\0')) &&
     (iVar11 = *(int *)(iVar11 + 0x264f8) + (int)in_ECX[8], pfVar6 = (float *)(iVar11 / 5),
     iVar11 % 5 == 0)) {
    iVar11 = FUN_006eef60();
    piVar12 = (int *)FUN_006b64d0((float)((double)iVar11 +
                                         (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10
                                  * 0.5 + 0.2);
    pfVar6 = (float *)(**(code **)(*piVar12 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
  }
  if (in_ECX[0x2d9] != 5.60519e-45) {
    in_ECX[0xdb] = in_ECX[0xdb] * 0.7;
  }
  ExceptionList = local_1c;
  return pfVar6;
}

