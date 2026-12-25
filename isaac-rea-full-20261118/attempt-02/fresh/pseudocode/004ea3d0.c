/* Static decompiler output; not original source. Address 0x004ea3d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_004ea3d0(void)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int in_ECX;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float local_cc;
  int *local_c8;
  float local_c4;
  float local_c0;
  byte local_b9;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined1 local_68 [24];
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
  puStack_18 = &LAB_00af3d55;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar5;
  if (*(int *)(in_ECX + 0x2c) != 1) {
    puStack_20 = &stack0xfffffffc;
    if ((*(int *)(in_ECX + 0xb74) == 1) &&
       (((*(char *)(in_ECX + 0x173) != '\0' ||
         (puStack_20 = &stack0xfffffffc, *(int *)(in_ECX + 0x3c0) == 0)) &&
        (puStack_20 = &stack0xfffffffc, *(int *)(in_ECX + 0xbc0) == 0)))) {
      *(undefined4 *)(in_ECX + 0xbc0) = 1;
      local_ac = 0.0;
      puStack_20 = &stack0xfffffffc;
      puVar1 = &stack0xfffffffc;
      if (*(int *)(in_ECX + 0xc14) != 0) {
        do {
          puStack_20 = puVar1;
          local_b4 = *(float *)(in_ECX + 0xc10);
          local_30 = 0;
          local_2c = 0;
          uVar13 = (int)local_b4 + (int)local_ac & 1;
          local_28 = 0;
          iVar10 = *(int *)(*(int *)(in_ECX + 0xc08) +
                           (*(int *)(in_ECX + 0xc0c) - 1U &
                           (uint)((int)local_b4 + (int)local_ac) >> 1) * 4);
          local_a8 = *(float *)(iVar10 + uVar13 * 8);
          local_a4 = *(float *)(iVar10 + 4 + uVar13 * 8);
          uVar13 = (int)local_ac + 2U + (int)local_b4;
          local_9c = *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                        (*(int *)(in_ECX + 0xc0c) - 1U & uVar13 >> 1) * 4) +
                               (uVar13 & 1) * 8);
          local_50 = 0x3f800000;
          uStack_4c = 0x3f800000;
          uStack_48 = 0x3f800000;
          uStack_44 = 0x3f800000;
          local_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          uVar8 = FUN_006eef60(uVar5);
          piVar9 = (int *)FUN_00428b20(1000,2,&local_a8,&DAT_00c7b640,0,1,uVar8);
          (**(code **)(*piVar9 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
          piVar9[0x37] = 0;
          piVar9[0x38] = (int)local_9c;
          piVar9[0xd6] = 0x41200000;
          uVar8 = FUN_006eef60();
          piVar9 = (int *)FUN_00428b20(1000,7,&local_a8,&DAT_00c7b640,in_ECX,0,uVar8);
          piVar9[0x39] = 0x3ecccccd;
          piVar9[0x3a] = 0x3ecccccd;
          (**(code **)(*piVar9 + 0xc))();
          local_ac = (float)((int)local_ac + 3);
          puVar1 = puStack_20;
        } while ((uint)local_ac < (uint)*(float *)(in_ECX + 0xc14));
      }
      FUN_00499380();
    }
    uVar13 = *(uint *)(in_ECX + 0xb74);
    if (uVar13 == 1) {
      fVar17 = (*(float *)(in_ECX + 0x14) + *(float *)(in_ECX + 0xbb4)) -
               *(float *)(in_ECX + 0x39c) * 0.02;
      if (fVar17 <= 0.0) {
        fVar17 = 0.0;
      }
      *(float *)(in_ECX + 0xbb4) = fVar17;
      uVar13 = 0;
      if (*(int *)(in_ECX + 0x3c0) != 0) {
        pfVar6 = (float *)(*(int *)(in_ECX + 0x3c0) + 0x33c);
        local_b9 = (*pfVar6 <= *(float *)(in_ECX + 0x33c) && *(float *)(in_ECX + 0x33c) != *pfVar6)
                   ^ *(byte *)(in_ECX + 0x148);
        uVar13 = FUN_0040b220(2);
        *(byte *)(uVar13 + 0x32) = local_b9;
      }
    }
    else if (uVar13 != 2) {
      if (uVar13 == 3) {
        uVar5 = *(uint *)(in_ECX + 0xb7c);
        if (*(int *)(uVar5 + 0x28) != 0x376) {
          ExceptionList = local_1c;
          return uVar5;
        }
        if (*(int *)(uVar5 + 0x2c) != 1) {
          ExceptionList = local_1c;
          return uVar5;
        }
        *(undefined4 *)(in_ECX + 0xb80) = 0;
        ExceptionList = local_1c;
        return uVar5;
      }
      if ((*(int *)(in_ECX + 0xb64) == 4) && (*(int *)(in_ECX + 0x3c0) == 0)) {
        *(undefined4 *)(in_ECX + 0xb64) = 0x10;
        *(undefined4 *)(in_ECX + 0xba4) = 0;
        FUN_006d6ba0(0x138,0x3f4ccccd,2,0,0x3f800000);
        FUN_0040a380("RageStart",0);
        iVar10 = FUN_006be840();
        uVar8 = 0x3f3504f3;
        fVar17 = 0.70710677;
        if (0.0 < *(float *)(iVar10 + 0x33c) - *(float *)(in_ECX + 0x33c)) {
          uVar8 = 0xbf3504f3;
        }
        if (0.0 < *(float *)(iVar10 + 0x340) - *(float *)(in_ECX + 0x340)) {
          fVar17 = -0.70710677;
        }
        *(undefined4 *)(in_ECX + 0x334) = uVar8;
        *(float *)(in_ECX + 0x338) = fVar17;
        FUN_00499d60();
        fVar16 = fVar17 * 57.295776 + 180.0;
        uVar8 = FUN_004238f0(0x3f4ccccd);
        fVar16 = fVar16 * 0.017453292;
        local_9c = fVar16;
        FUN_0041d520();
        fVar17 = local_9c;
        local_a4 = fVar16;
        FUN_0041d540();
        local_9c = local_a4;
        local_a8 = 0.0;
        local_a4 = -20.0;
        local_a0 = fVar17;
        FUN_0060b890(&local_a0,0x1e,uVar8,0x40800000);
        fVar17 = *(float *)(in_ECX + 900);
        if (*(float *)(in_ECX + 0x380) < fVar17) {
          local_9c = fVar17 * 0.25 + *(float *)(in_ECX + 0x380);
          pfVar6 = &local_9c;
          if (fVar17 < local_9c) {
            pfVar6 = (float *)(in_ECX + 900);
          }
          *(float *)(in_ECX + 0x380) = *pfVar6;
        }
      }
      uVar5 = FUN_006eef60(uVar5);
      if (uVar5 % 10 == 0) {
        iVar10 = FUN_006eef60();
        FUN_006b64d0((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                     2.3283064e-10 * 0.5 + 0.2);
      }
      uVar5 = *(uint *)(in_ECX + 0xb64);
      uVar13 = uVar5;
      if (uVar5 < 0x11) {
        uVar13 = (uint)(&switchD_004eaf34::switchdataD_004ec228)[uVar5];
        switch(uVar5) {
        case 0:
          if (*(int *)(in_ECX + 0x30) == 0) {
            uVar8 = FUN_007e90f0();
            iVar10 = FUN_006eef60();
            local_a0 = ((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                        2.3283064e-10 * 40.0 - 20.0) + *(float *)(in_ECX + 0x33c);
            local_9c = *(float *)(in_ECX + 0x340) + 20.0;
            uVar8 = FUN_00428b20(0x376,1,&local_a0,&DAT_00c7b640,in_ECX,0,uVar8);
            FUN_006a92e0(uVar8);
            FUN_006a92a0(in_ECX);
            *(undefined4 *)(in_ECX + 0x30) = 1;
          }
          *(undefined4 *)(in_ECX + 0xb64) = 4;
          FUN_0040a380("WalkVert",0);
          FUN_0040a940(&DAT_00b1d20c,0);
          uVar13 = FUN_0040b220(2);
          *(undefined1 *)(uVar13 + 0x74) = 0;
          if (*(int *)(in_ECX + 0x3c0) != 0) {
            uVar5 = 0;
            do {
              fVar17 = (float)((double)(int)uVar5 + (double)(&DAT_00bacb00)[-((int)uVar5 >> 0x1f)])
                       / 5.0;
              local_9c = (*(float *)(*(int *)(in_ECX + 0x3c0) + 0x340) - *(float *)(in_ECX + 0x340))
                         * fVar17 + *(float *)(in_ECX + 0x340);
              local_a0 = (*(float *)(*(int *)(in_ECX + 0x3c0) + 0x33c) - *(float *)(in_ECX + 0x33c))
                         * fVar17 + *(float *)(in_ECX + 0x33c);
              FUN_004b0f50(&local_a0);
              local_a8 = 0.0;
              local_a4 = 0.0;
              FUN_004b0f50(&local_a8);
              local_cc = -20.0;
              local_c8 = (int *)0x0;
              FUN_004b0f50(&local_cc);
              uVar5 = uVar5 + 1;
            } while (uVar5 < 6);
            FUN_004b0e40(in_ECX + 0xc04);
            iVar10 = 10;
            do {
              uVar13 = FUN_004e8fa0(0);
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
          *(uint *)(in_ECX + 0xf18) = *(uint *)(in_ECX + 0xf18) | 7;
          break;
        case 4:
          FUN_0040c340("WalkVert");
          local_14 = 0;
          FUN_0040c340("WalkHori");
          local_14 = CONCAT31(local_14._1_3_,1);
          FUN_006c1330(local_68,&uStack_3c,0x3dcccccd);
          FUN_0040d040();
          local_14 = 0xffffffff;
          FUN_0040d040();
          cVar2 = FUN_00417430(0x1000800,0);
          if (cVar2 == '\0') {
            uVar21 = 1;
            uVar20 = 900;
            uVar19 = 0x3e99999a;
            uVar8 = FUN_006bec40(&local_b8,0);
            FUN_007e33c0(uVar8,uVar19,uVar20,uVar21);
            iVar10 = FUN_004567e0();
            uVar13 = 0;
            if (((iVar10 != 0) && (uVar13 = FUN_004567e0(), *(int *)(uVar13 + 0xb64) == 8)) &&
               (uVar13 = FUN_004567e0(), 0x1a < *(int *)(uVar13 + 0xba0))) {
              uVar5 = FUN_006eef60();
              uVar13 = uVar5 / 7;
              if ((uVar5 % 7 == 0) || (7.0 < *(float *)(in_ECX + 0xbb4))) {
                *(undefined4 *)(in_ECX + 0xbb4) = 0;
                *(undefined4 *)(in_ECX + 0xb64) = 8;
                FUN_006d6ba0(0xa7,0x3f800000,2,0,0x3f800000);
                FUN_0040c340("AttackVert");
                local_14 = 2;
                FUN_0040c340("AttackHori");
                local_14 = CONCAT31(local_14._1_3_,3);
                FUN_006c1330(&uStack_3c,local_68,0);
                FUN_0040d040();
                local_14 = 0xffffffff;
                uVar13 = FUN_0040d040();
              }
            }
          }
          else {
            iVar10 = FUN_006be840();
            local_a0 = *(float *)(iVar10 + 0x33c);
            local_9c = *(float *)(iVar10 + 0x340);
            uVar13 = FUN_007e4940(&local_a0,0);
            fVar17 = *(float *)(in_ECX + 0x36c) * 0.8;
            *(float *)(in_ECX + 0x36c) = fVar17;
            if (0 < *(int *)(in_ECX + 0xb50)) {
              *(float *)(in_ECX + 0x36c) = fVar17 * 0.8;
            }
          }
          if (*(char *)(in_ECX + 0xb40) != '\0') {
            uVar5 = FUN_006eef60();
            uVar13 = uVar5 / 3;
            if (uVar5 % 3 == 0) {
              uVar13 = FUN_006d6ba0(0x74,0x3f800000,0x3c,0,0x3f800000);
            }
          }
          break;
        case 8:
          *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
          cVar2 = FUN_0040b030("Shoot");
          if (cVar2 != '\0') {
            iVar10 = in_ECX + 0x33c;
            FUN_00704360(iVar10,0x42f00000,in_ECX,0,0);
            uVar8 = FUN_006eef60();
            piVar9 = (int *)FUN_00428b20(1000,0x22,iVar10,&DAT_00c7b640,0,0,uVar8);
            local_30 = 0;
            local_50 = 0x3f800000;
            uStack_4c = 0x3f800000;
            uStack_48 = 0x3f800000;
            uStack_44 = 0x3f800000;
            local_40 = 0x3f4ccccd;
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_34 = 0x3f800000;
            local_2c = 0;
            local_28 = 0;
            (**(code **)(*piVar9 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
            uVar8 = FUN_006eef60();
            piVar9 = (int *)FUN_00428b20(1000,0x16,iVar10,&DAT_00c7b640,in_ECX,0,uVar8);
            fVar17 = DAT_00c37940 * 2.0;
            piVar9[0x39] = (int)(DAT_00c3793c * 2.0);
            piVar9[0x117] = 0x96;
            piVar9[0x3a] = (int)fVar17;
            piVar9[0x118] = 0x96;
            (**(code **)(*piVar9 + 0xc))();
            *(undefined4 *)(in_ECX + 0xbb0) = 0x3fc00000;
            iVar10 = FUN_004567e0();
            if (((iVar10 != 0) && (*(int *)(iVar10 + 0xb64) == 8)) && (0 < *(int *)(iVar10 + 0xba0))
               ) {
              *(int *)(iVar10 + 0xba0) = *(int *)(iVar10 + 0xba0) + 0xf;
            }
            *(undefined4 *)(in_ECX + 0xba4) = 1;
          }
          uVar13 = FUN_0040a550(&DAT_00b1a4ec);
          if ((char)uVar13 != '\0') {
            *(undefined4 *)(in_ECX + 0xb64) = 4;
          }
          break;
        case 0x10:
          cVar2 = FUN_0040a550(&DAT_00b1a4ec);
          if (cVar2 != '\0') {
            FUN_0040a380("RageDown",0);
          }
          uVar13 = FUN_004073b0();
          if ((char)uVar13 == '\0') {
            *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
          }
          else {
            *(undefined4 *)(in_ECX + 0x184) = 3;
            fVar17 = *(float *)(*(int *)(in_ECX + 0x330) + 0x44);
            *(undefined4 *)(in_ECX + 0x36c) = 0x3f733333;
            *(float *)(in_ECX + 0x37c) = fVar17 * 6.0;
            local_a0 = *(float *)(in_ECX + 0x334) * 0.55;
            local_9c = *(float *)(in_ECX + 0x338) * 0.55;
            FUN_00431450(&local_a0,0);
            pcVar11 = "RageUp";
            if (*(float *)(in_ECX + 0x338) <= 0.0) {
              pcVar11 = "RageDown";
            }
            FUN_0040a380(pcVar11,0);
            *(bool *)(in_ECX + 0x148) = *(float *)(in_ECX + 0x334) < 0.0;
            fVar17 = *(float *)(in_ECX + 0x338);
            FUN_00499d60();
            local_c8 = *(int **)(in_ECX + 0xbec);
            local_a4 = fVar17 * 57.295776 + 180.0;
            if ((local_c8 == (int *)0x0) || (local_c8[10] != 7)) {
              local_a0 = 0.0;
              local_9c = -31.0;
              piVar9 = (int *)FUN_0096f310(1,in_ECX + 0x33c,local_a4,10,&local_a0);
              local_c8 = piVar9;
              FUN_006d0c20(piVar9);
              *(undefined1 *)((int)piVar9 + 0x45d) = 1;
              (**(code **)(*piVar9 + 0xc))();
            }
            cVar4 = FUN_006ac710(2,0);
            cVar2 = '\0';
            if (cVar4 != '\0') {
              iVar10 = FUN_006eef60();
              local_98 = ((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                          2.3283064e-10 * 20.0 + (local_a4 - 10.0)) * 0.017453292;
              iVar10 = FUN_006eef60();
              local_ac = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                         2.3283064e-10 * 5.0 + 5.0;
              fVar17 = local_98;
              FUN_0041d540();
              local_b8 = fVar17 * local_ac + *(float *)(in_ECX + 0x360);
              local_9c = local_b8;
              FUN_0041d520();
              local_b4 = local_98 * local_ac + *(float *)(in_ECX + 0x364);
              local_98 = local_b4;
              uVar8 = FUN_006eef60();
              local_b0 = local_9c + *(float *)(in_ECX + 0x33c);
              local_ac = local_98 + *(float *)(in_ECX + 0x340);
              iVar10 = FUN_00428b20(1000,0x6f,&local_b0,&local_b8,0,0,uVar8);
              iVar12 = FUN_006eef60();
              cVar2 = -(char)(iVar12 >> 0x1f);
              fVar17 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                       2.3283064e-10 * 0.3 + 0.6;
              fVar16 = fVar17 * DAT_00c37940;
              fVar17 = fVar17 * DAT_00c3793c;
              *(undefined4 *)(iVar10 + 0x34c) = 0;
              *(float *)(iVar10 + 0xe8) = fVar16;
              *(undefined4 *)(iVar10 + 0x350) = 0xc1f80000;
              *(float *)(iVar10 + 0xe4) = fVar17;
            }
            piVar9 = local_c8;
            fVar17 = (float)local_c8[0x107];
            uVar13 = (uint)CONCAT11((fVar17 == local_a4) << 6 | (NAN(fVar17) || NAN(local_a4)) << 2
                                    | 2U | fVar17 < local_a4,cVar2);
            if (fVar17 != local_a4) {
              fVar17 = local_a4;
              FUN_0096f4e0();
              FUN_0096ce90(fVar17);
              uVar13 = (**(code **)(*piVar9 + 0xc))();
            }
            piVar9[0x116] = 10;
            if (*(float *)(in_ECX + 0x338) <= 0.5) {
              piVar9[0xd6] = 0x453b8000;
            }
            else {
              piVar9[0xd6] = -0x3ee00000;
            }
          }
          if (*(char *)(in_ECX + 400) != '\0') {
            fVar17 = *(float *)(in_ECX + 0x334);
            if (((0.0 < fVar17) && (0.2 < *(float *)(in_ECX + 0x19c))) ||
               ((fVar17 < 0.0 &&
                (*(float *)(in_ECX + 0x19c) <= -0.2 && *(float *)(in_ECX + 0x19c) != -0.2)))) {
              *(float *)(in_ECX + 0x334) = -fVar17;
            }
            fVar17 = *(float *)(in_ECX + 0x338);
            if (((0.0 < fVar17) && (0.2 < *(float *)(in_ECX + 0x1a0))) ||
               ((fVar17 < 0.0 &&
                (*(float *)(in_ECX + 0x1a0) <= -0.2 && *(float *)(in_ECX + 0x1a0) != -0.2)))) {
              *(float *)(in_ECX + 0x338) = -fVar17;
            }
            fVar17 = *(float *)(in_ECX + 0x194) * *(float *)(in_ECX + 0x194) +
                     *(float *)(in_ECX + 0x198) * *(float *)(in_ECX + 0x198);
            FUN_00435a50();
            uVar13 = FUN_00a100b0(fVar17);
          }
        }
      }
      if ((0.0 < *(float *)(in_ECX + 0xbb0)) && (*(int *)(in_ECX + 0xba4) < 1)) {
        fVar17 = *(float *)(in_ECX + 0xbb0) - *(float *)(in_ECX + 0x39c) * 0.03;
        if (fVar17 <= 0.0) {
          fVar17 = 0.0;
        }
        *(float *)(in_ECX + 0xbb0) = fVar17;
      }
      if (*(int *)(in_ECX + 0x3c0) == 0) {
        ExceptionList = local_1c;
        return uVar13;
      }
      if (*(int *)(in_ECX + 0xba4) < 1) {
        ExceptionList = local_1c;
        return uVar13;
      }
      fVar17 = (float)((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
      local_98 = 0.0;
      local_ac = fVar17;
      if ((int)fVar17 < 1) {
        ExceptionList = local_1c;
        return 0;
      }
      do {
        *(int *)(in_ECX + 0xba4) = *(int *)(in_ECX + 0xba4) + 1;
        if ((*(byte *)(in_ECX + 0xba4) & 1) == 0) {
          FUN_006d6ba0(0xb9,0x3f4ccccd,2,0,0x3f800000);
          fVar17 = (float)(*(int *)(in_ECX + 0xba4) / 2);
          local_9c = (float)(*(uint *)(in_ECX + 0xc14) / 3);
          if ((uint)local_9c <= (uint)fVar17) {
            *(undefined4 *)(in_ECX + 0xba4) = 0;
            ExceptionList = local_1c;
            return (uint)local_9c;
          }
          local_a4 = (float)((int)fVar17 * 3);
          uVar5 = *(int *)(in_ECX + 0xc10) + (int)local_a4;
          uVar13 = uVar5 & 1;
          iVar10 = *(int *)(*(int *)(in_ECX + 0xc08) +
                           (*(int *)(in_ECX + 0xc0c) - 1U & uVar5 >> 1) * 4);
          local_c4 = *(float *)(iVar10 + uVar13 * 8);
          local_c0 = *(float *)(iVar10 + 4 + uVar13 * 8);
          if (fVar17 == (float)((int)local_9c - 1U)) {
            uVar8 = FUN_006eef60();
            piVar9 = (int *)FUN_00428b20(1000,0x16,&local_c4,&DAT_00c7b640,in_ECX,0,uVar8);
            fVar17 = DAT_00c37940 * 1.5;
            piVar9[0x39] = (int)(DAT_00c3793c * 1.5);
            piVar9[0x117] = 0x5a;
            piVar9[0x3a] = (int)fVar17;
            piVar9[0x118] = 0x5a;
            (**(code **)(*piVar9 + 0xc))();
            uVar8 = FUN_00407170();
            local_9c = *(float *)(in_ECX + 0xc10);
            uVar5 = (int)local_a4 + 2 + (int)local_9c;
            local_b8 = 0.0;
            local_b4 = *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                          (uVar5 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4) +
                                 (uVar5 & 1) * 8);
            pfVar6 = &local_b8;
          }
          else {
            uVar8 = FUN_006eef60();
            piVar9 = (int *)FUN_00428b20(1000,0x16,&local_c4,&DAT_00c7b640,in_ECX,0,uVar8);
            fVar17 = DAT_00c37940 * 0.5;
            piVar9[0x39] = (int)(DAT_00c3793c * 0.5);
            piVar9[0x117] = 0x3c;
            piVar9[0x3a] = (int)fVar17;
            piVar9[0x118] = 0x3c;
            (**(code **)(*piVar9 + 0xc))();
            uVar8 = FUN_00407170();
            local_9c = *(float *)(in_ECX + 0xc10);
            uVar5 = (int)local_a4 + 2 + (int)local_9c;
            local_cc = 0.0;
            local_c8 = *(int **)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                         (*(int *)(in_ECX + 0xc0c) - 1U & uVar5 >> 1) * 4) +
                                (uVar5 & 1) * 8);
            pfVar6 = &local_cc;
          }
          iVar10 = FUN_006d7cf0(pfVar6,uVar8,&DAT_00c7b640);
          *(undefined4 *)(iVar10 + 0x358) = 0x42700000;
          fVar17 = local_ac;
        }
        local_98 = (float)((int)local_98 + 1);
      } while ((int)local_98 < (int)fVar17);
      ExceptionList = local_1c;
      return (uint)local_98;
    }
    if (*(int *)(in_ECX + 0x3c0) == 0) {
      ExceptionList = local_1c;
      return uVar13;
    }
    FUN_006b6af0(&local_b8,"CordPos");
    fVar17 = *(float *)(in_ECX + 0x340);
    uVar5 = *(uint *)(in_ECX + 0xc10) & 1;
    iVar10 = *(int *)(*(int *)(in_ECX + 0xc08) +
                     (*(uint *)(in_ECX + 0xc10) >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4);
    *(float *)(iVar10 + uVar5 * 8) = local_b8 + *(float *)(in_ECX + 0x33c);
    *(float *)(iVar10 + 4 + uVar5 * 8) = fVar17 + 0.0;
    uVar5 = *(int *)(in_ECX + 0xc10) + 1;
    uVar13 = uVar5 & 1;
    iVar10 = *(int *)(*(int *)(in_ECX + 0xc08) + (uVar5 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4);
    *(undefined4 *)(iVar10 + uVar13 * 8) = *(undefined4 *)(in_ECX + 0x360);
    *(undefined4 *)(iVar10 + 4 + uVar13 * 8) = *(undefined4 *)(in_ECX + 0x364);
    local_c0 = *(float *)(in_ECX + 0xc10);
    uVar5 = (int)local_c0 + 2U & 1;
    iVar10 = *(int *)(*(int *)(in_ECX + 0xc08) +
                     ((int)local_c0 + 2U >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4);
    *(float *)(iVar10 + uVar5 * 8) = local_b4;
    *(undefined4 *)(iVar10 + 4 + uVar5 * 8) = 0;
    uVar5 = *(int *)(in_ECX + 0xc14) + -3 + *(int *)(in_ECX + 0xc10);
    uVar8 = *(undefined4 *)(*(int *)(in_ECX + 0x3c0) + 0x340);
    uVar13 = uVar5 & 1;
    iVar10 = *(int *)(*(int *)(in_ECX + 0xc08) + (uVar5 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4);
    *(undefined4 *)(iVar10 + uVar13 * 8) = *(undefined4 *)(*(int *)(in_ECX + 0x3c0) + 0x33c);
    *(undefined4 *)(iVar10 + 4 + uVar13 * 8) = uVar8;
    uVar5 = *(int *)(in_ECX + 0xc14) + -2 + *(int *)(in_ECX + 0xc10);
    fVar17 = *(float *)(*(int *)(in_ECX + 0x3c0) + 0x364);
    uVar13 = uVar5 & 1;
    iVar10 = *(int *)(*(int *)(in_ECX + 0xc08) + (*(int *)(in_ECX + 0xc0c) - 1U & uVar5 >> 1) * 4);
    *(float *)(iVar10 + uVar13 * 8) = *(float *)(*(int *)(in_ECX + 0x3c0) + 0x360) * 0.2;
    *(float *)(iVar10 + 4 + uVar13 * 8) = fVar17 * 0.2;
    uVar5 = *(int *)(in_ECX + 0xc14) + -1 + *(int *)(in_ECX + 0xc10);
    uVar13 = uVar5 & 1;
    iVar10 = *(int *)(*(int *)(in_ECX + 0xc08) + (*(int *)(in_ECX + 0xc0c) - 1U & uVar5 >> 1) * 4);
    *(undefined4 *)(iVar10 + uVar13 * 8) = 0xc1a00000;
    *(undefined4 *)(iVar10 + 4 + uVar13 * 8) = 0;
    if ((**(char **)(DAT_00c71678 + 0x18300) == '\0') ||
       (*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0) < 2
       )) {
      local_98 = 1.4013e-45;
      local_ac = 4.2039e-45;
      do {
        uVar5 = *(uint *)(in_ECX + 0xc10);
        uVar13 = uVar5 & 1;
        fVar17 = *(float *)(*(int *)(in_ECX + 0x3c0) + 0x340);
        iVar10 = *(int *)(*(int *)(in_ECX + 0xc08) +
                         (uVar5 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4);
        fVar16 = *(float *)(iVar10 + 4 + uVar13 * 8);
        fVar15 = (float)((double)(int)local_98 + (double)(&DAT_00bacb00)[-((int)local_98 >> 0x1f)])
                 / 5.0;
        fVar18 = *(float *)(iVar10 + 4 + uVar13 * 8);
        uVar14 = (int)local_ac + uVar5 & 1;
        iVar12 = *(int *)(*(int *)(in_ECX + 0xc08) +
                         (*(int *)(in_ECX + 0xc0c) - 1U & (int)local_ac + uVar5 >> 1) * 4);
        *(float *)(iVar12 + uVar14 * 8) =
             (*(float *)(*(int *)(in_ECX + 0x3c0) + 0x33c) - *(float *)(iVar10 + uVar13 * 8)) *
             fVar15 + *(float *)(iVar10 + uVar13 * 8);
        *(float *)(iVar12 + 4 + uVar14 * 8) = (fVar17 - fVar16) * fVar15 + fVar18;
        uVar5 = (int)local_ac + 1U + *(int *)(in_ECX + 0xc10);
        uVar13 = uVar5 & 1;
        iVar10 = *(int *)(*(int *)(in_ECX + 0xc08) +
                         (uVar5 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4);
        *(undefined4 *)(iVar10 + uVar13 * 8) = 0;
        *(undefined4 *)(iVar10 + 4 + uVar13 * 8) = 0;
        uVar5 = *(int *)(in_ECX + 0xc10) + 2;
        uVar13 = uVar5 & 1;
        iVar10 = *(int *)(*(int *)(in_ECX + 0xc08) +
                         (uVar5 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4);
        uVar5 = (int)local_ac + 2U + *(int *)(in_ECX + 0xc10);
        uVar14 = uVar5 & 1;
        local_98 = (float)((int)local_98 + 1);
        iVar12 = *(int *)(*(int *)(in_ECX + 0xc08) +
                         (uVar5 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4);
        *(float *)(iVar12 + uVar14 * 8) =
             (-20.0 - *(float *)(iVar10 + uVar13 * 8)) * fVar15 + *(float *)(iVar10 + uVar13 * 8);
        *(undefined4 *)(iVar12 + 4 + uVar14 * 8) = 0;
        local_ac = (float)((int)local_ac + 3);
      } while ((uint)local_ac < 0x12);
      FUN_004b0e40(in_ECX + 0xc04);
    }
    else {
      FUN_004e8fa0(*(int *)(in_ECX + 0xb74) == 2);
    }
    iVar10 = *(int *)(in_ECX + 0x3c0);
    local_a4 = *(float *)(iVar10 + 0x340) - *(float *)(in_ECX + 0x340);
    local_9c = *(float *)(iVar10 + 0x33c) - *(float *)(in_ECX + 0x33c);
    fVar17 = local_a4 * local_a4 + local_9c * local_9c;
    FUN_00435a50();
    if ((((*(int *)(DAT_00c71678 + 0x26614) < 2) ||
         (uVar5 = DAT_00c71678, *(int *)(iVar10 + 0x28) != 1)) &&
        (uVar5 = *(int *)(iVar10 + 0x28) - 10, 0x3dd < uVar5)) || (*(int *)(iVar10 + 0xb64) != 8)) {
      fVar18 = 0.1;
      fVar16 = (*(float *)(in_ECX + 0xbb0) + 1.0) * 75.0;
    }
    else {
      fVar18 = 0.3;
      fVar16 = (*(float *)(in_ECX + 0xbb0) + 1.0) * 105.0;
    }
    if (fVar17 <= fVar16) {
      ExceptionList = local_1c;
      return uVar5;
    }
    fVar15 = (local_9c / fVar17) * (fVar17 - fVar16) * fVar18;
    fVar18 = (local_a4 / fVar17) * (fVar17 - fVar16) * fVar18;
    *(float *)(in_ECX + 0x360) =
         fVar15 * 0.3 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
    *(float *)(in_ECX + 0x364) =
         fVar18 * 0.3 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
    uVar5 = *(uint *)(in_ECX + 0x3c0);
    *(float *)(uVar5 + 0x360) = *(float *)(uVar5 + 0x360) - *(float *)(uVar5 + 0x39c) * fVar15;
    *(float *)(uVar5 + 0x364) = *(float *)(uVar5 + 0x364) - *(float *)(uVar5 + 0x39c) * fVar18;
    ExceptionList = local_1c;
    return uVar5;
  }
  uVar5 = *(uint *)(in_ECX + 0xb64);
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  switch(uVar5) {
  case 0:
    puStack_20 = &stack0xfffffffc;
    uVar5 = FUN_0040a380("Walk01",0);
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0xba0) = 0xf;
    break;
  case 4:
    if ((*(int *)(in_ECX + 0x7c) == 0) ||
       (puStack_20 = &stack0xfffffffc, *(char *)(in_ECX + 0x8c) == '\0')) {
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380("Walk01",0);
    }
    if (*(int *)(in_ECX + 0x3bc) == 0) {
      uVar5 = FUN_0040a380(&DAT_00b1e11c,0);
      fVar17 = *(float *)(in_ECX + 900);
      *(undefined4 *)(in_ECX + 0xb64) = 7;
      if (*(float *)(in_ECX + 0x380) < fVar17) {
        fVar16 = fVar17 * 0.25 + *(float *)(in_ECX + 0x380);
        if (fVar16 <= fVar17) {
          fVar17 = fVar16;
        }
        *(float *)(in_ECX + 0x380) = fVar17;
      }
      break;
    }
    pfVar6 = (float *)FUN_006bec40(&local_b8,0);
    local_ac = *pfVar6 - *(float *)(in_ECX + 0x33c);
    local_a4 = pfVar6[1] - *(float *)(in_ECX + 0x340);
    local_a8 = local_ac;
    local_9c = local_a4;
    iVar10 = FUN_006be840();
    pfVar6 = (float *)FUN_00a10100(&local_b8,0x3f4ccccd);
    fVar17 = pfVar6[1];
    *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x39c) * *pfVar6 + *(float *)(in_ECX + 0x360);
    *(float *)(in_ECX + 0x364) = fVar17 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
    fVar17 = *(float *)(*(int *)(in_ECX + 0x3bc) + 0x340) - *(float *)(iVar10 + 0x340);
    fVar16 = *(float *)(*(int *)(in_ECX + 0x3bc) + 0x33c) - *(float *)(iVar10 + 0x33c);
    fVar17 = fVar17 * fVar17 + fVar16 * fVar16;
    uVar5 = FUN_00435a50();
    if ((0 < *(int *)(in_ECX + 0xba0)) ||
       (local_98 = fVar17, uVar5 = FUN_00417430(0x1000a00,0), (char)uVar5 != '\0')) break;
    if ((57600.0 <= local_98) || (uVar5 = FUN_006eef60(), uVar5 % 5 != 0)) {
      uVar5 = FUN_00447770();
      if ((*(float *)(uVar5 + 0xbb4) <= 7.0) || (160000.0 <= local_98)) break;
      uVar13 = FUN_006eef60();
      uVar5 = uVar13 / 3;
      if (uVar13 % 3 != 0) break;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 8;
    FUN_0040a380(&DAT_00b1e11c,0);
    local_a4 = *(float *)(iVar10 + 0x33c);
    local_c8 = *(int **)(iVar10 + 0x340);
    fVar16 = *(float *)(in_ECX + 0x33c) - local_a4;
    fVar17 = *(float *)(in_ECX + 0x340) - (float)local_c8;
    fVar17 = fVar17 * fVar17 + fVar16 * fVar16;
    FUN_00435a50();
    local_a8 = (*(float *)(iVar10 + 0x360) * fVar17 * 0.2 + local_a4) - *(float *)(in_ECX + 0x33c);
    local_a4 = (*(float *)(iVar10 + 0x364) * fVar17 * 0.2 + (float)local_c8) -
               *(float *)(in_ECX + 0x340);
    puVar7 = (undefined4 *)FUN_00a10030(&local_b8);
    *(undefined4 *)(in_ECX + 0x334) = *puVar7;
    *(undefined4 *)(in_ECX + 0x338) = puVar7[1];
    uVar13 = FUN_006eef60();
    uVar5 = uVar13 / 0xf;
    *(uint *)(in_ECX + 0xba0) = uVar13 % 0xf + 0x1e;
    local_98 = local_ac;
    if (ABS(local_ac) <= ABS(local_9c)) break;
    goto LAB_004eaad1;
  case 7:
    if ((*(int *)(in_ECX + 0x7c) == 0) ||
       (puStack_20 = &stack0xfffffffc, *(char *)(in_ECX + 0x8c) == '\0')) {
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380(&DAT_00b1e114,0);
    }
    pfVar6 = (float *)FUN_006bec40(&local_b8,0);
    fVar17 = *(float *)(in_ECX + 0x39c);
    local_98 = *pfVar6 - *(float *)(in_ECX + 0x33c);
    local_ac = pfVar6[1] - *(float *)(in_ECX + 0x340);
    fVar16 = 1.1764705;
    if (fVar17 != 1.0) {
      fVar16 = 1.1764705 / ((fVar17 + 1.1764705) - fVar17 * 1.1764705);
    }
    local_9c = fVar16 * *(float *)(in_ECX + 0x360);
    *(float *)(in_ECX + 0x364) = fVar16 * *(float *)(in_ECX + 0x364);
    *(float *)(in_ECX + 0x360) = local_9c;
    fVar18 = local_98 * local_98 + local_ac * local_ac;
    uVar3 = FUN_00435a50();
    fVar17 = local_98;
    fVar16 = local_ac;
    if (0.0 < fVar18) {
      fVar17 = local_98 * (0.5 / fVar18);
      fVar16 = local_ac * (0.5 / fVar18);
    }
    fVar18 = *(float *)(in_ECX + 0x36c);
    uVar5 = (uint)CONCAT11((fVar18 == 0.0) << 6 | NAN(fVar18) << 2 | 2U | fVar18 < 0.0,uVar3);
    if (fVar18 != 0.0) {
      *(float *)(in_ECX + 0x360) = (fVar17 * *(float *)(in_ECX + 0x39c)) / fVar18 + local_9c;
      *(float *)(in_ECX + 0x364) =
           (fVar16 * *(float *)(in_ECX + 0x39c)) / fVar18 + *(float *)(in_ECX + 0x364);
    }
    *(undefined4 *)(in_ECX + 0x37c) = 0x41000000;
    if (ABS(local_98) <= ABS(local_ac)) break;
LAB_004eaad1:
    uVar5 = CONCAT31((int3)(uVar5 >> 8),local_98 < 0.0);
    *(bool *)(in_ECX + 0x148) = local_98 < 0.0;
    break;
  case 8:
    if (*(int *)(in_ECX + 0x3bc) == 0) {
      *(undefined4 *)(in_ECX + 0xb64) = 7;
    }
    else {
      cVar2 = FUN_0040b030("Shoot");
      if (cVar2 != '\0') {
        FUN_006d6ba0(0x92,0x3f800000,2,0,0x3f800000);
      }
      uVar5 = *(uint *)(in_ECX + 0xba0);
      if ((int)uVar5 < 1) {
        FUN_0040a380("RageEnd",0);
        uVar13 = FUN_006eef60();
        *(undefined4 *)(in_ECX + 0xb64) = 4;
        uVar5 = uVar13 / 0x1e;
        *(uint *)(in_ECX + 0xba0) = uVar13 % 0x1e + 0x3c;
      }
      else {
        if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
          FUN_0040a380(&DAT_00b1e114,0);
          uVar5 = *(uint *)(in_ECX + 0xba0);
        }
        if ((int)uVar5 < 0x14) {
          pfVar6 = (float *)FUN_006bec40(&local_b8,0);
          local_c4 = *pfVar6 - *(float *)(*(int *)(in_ECX + 0x3bc) + 0x33c);
          local_c0 = pfVar6[1] - *(float *)(*(int *)(in_ECX + 0x3bc) + 0x340);
          pfVar6 = (float *)FUN_00a10030(&local_b8);
          local_c4 = *pfVar6 * 0.5 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x334);
          local_c0 = pfVar6[1] * 0.5 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x338);
          puVar7 = (undefined4 *)FUN_00a10030(&local_a0);
          *(undefined4 *)(in_ECX + 0x334) = *puVar7;
          uVar5 = puVar7[1];
          *(uint *)(in_ECX + 0x338) = uVar5;
        }
        *(float *)(in_ECX + 0x360) =
             *(float *)(in_ECX + 0x334) * 2.6 * *(float *)(in_ECX + 0x39c) +
             *(float *)(in_ECX + 0x360);
        *(float *)(in_ECX + 0x364) =
             *(float *)(in_ECX + 0x338) * 2.6 * *(float *)(in_ECX + 0x39c) +
             *(float *)(in_ECX + 0x364);
      }
    }
  }
  if (0 < *(int *)(in_ECX + 0xba0)) {
    uVar5 = (uint)*(float *)(in_ECX + 0x3a4);
    *(uint *)(in_ECX + 0xba0) = ((int)*(float *)(in_ECX + 0x3a0) - uVar5) + *(int *)(in_ECX + 0xba0)
    ;
  }
  ExceptionList = local_1c;
  return uVar5;
}

