/* Static decompiler output; not original source. Address 0x00489ca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00489ca0(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined1 *puVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  char *pcVar10;
  undefined1 *in_ECX;
  int iVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  float fVar12;
  float fVar13;
  undefined1 *local_e8;
  char local_e1;
  float local_e0;
  float local_dc;
  char local_d5;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined1 local_c8 [8];
  undefined1 local_c0 [8];
  undefined1 local_b8 [8];
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a0;
  undefined4 local_94;
  uint local_60;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_e8;
  if (*(int *)(in_ECX + 0x2c) == 1) {
    uVar2 = FUN_005983f0();
    return uVar2;
  }
  local_d4 = *(float *)(in_ECX + 0x28);
  if ((local_d4 != 5.61921e-43) || (local_e1 = '\x01', *(int *)(in_ECX + 0x30) != 1)) {
    local_e1 = '\0';
  }
  *(int *)(in_ECX + 0xbc4) = *(int *)(in_ECX + 0xbc4) + 1;
  puVar5 = *(undefined1 **)(in_ECX + 0xb64);
  local_e8 = in_ECX;
  if (puVar5 == (undefined1 *)0x0) {
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    if (((*(int *)(in_ECX + 0x30) == 2) && (local_d4 == 3.76949e-43)) &&
       (*(int *)(in_ECX + 0x34) != 0x10d)) {
      uVar3 = FUN_006eef60();
      uVar8 = *(undefined4 *)(in_ECX + 0x30);
      pfVar4 = (float *)FUN_0067f070(&local_e0);
      local_d0 = *pfVar4 * 40.0 + *(float *)(local_e8 + 0x33c);
      local_cc = pfVar4[1] * 40.0 + *(float *)(local_e8 + 0x340);
      FUN_006fe410(*(undefined4 *)(local_e8 + 0x28),*(undefined4 *)(local_e8 + 0x2c),&local_d0,
                   local_e8 + 0x360,local_e8,uVar8,uVar3,0);
    }
    uVar2 = FUN_006c04b0(1);
    return uVar2;
  }
  if (puVar5 == (undefined1 *)0x3) {
    FUN_0040a380(&DAT_00b1bc54,0);
    if (((*(uint *)(in_ECX + 0x16c) & 0x10000000) == 0) ||
       (puVar5 = *(undefined1 **)(*(int *)(DAT_00c71678 + 0x18300) + 4), (puVar5[0x44] & 1) == 0)) {
      uVar2 = FUN_006eef60();
      puVar5 = (undefined1 *)(uVar2 / 0x1e);
      if (uVar2 % 0x1e == 0) {
        *(undefined4 *)(in_ECX + 0xb64) = 4;
        *(undefined4 *)(in_ECX + 0xbc0) = 0;
        *(undefined4 *)(in_ECX + 0xbc4) = 0;
      }
    }
    goto LAB_0048adbd;
  }
  if (puVar5 == (undefined1 *)0x4) {
    FUN_006c04b0(0);
    puVar5 = *(undefined1 **)(in_ECX + 0xbc0);
    if (puVar5 != (undefined1 *)0x0) {
      if (puVar5 == (undefined1 *)0x1) {
        if ((*(int *)(in_ECX + 0x7c) == 0) || (in_ECX[0x8c] == '\0')) {
          *(undefined4 *)(in_ECX + 0xbc0) = 2;
          *(undefined4 *)(in_ECX + 0xbc4) = 0;
          *(undefined4 *)(in_ECX + 0x410) = 0;
        }
      }
      else if (puVar5 == (undefined1 *)0x2) {
        iVar11 = *(int *)(in_ECX + 0x410);
        iVar7 = iVar11 + 1;
        *(int *)(in_ECX + 0x410) = iVar7;
        if (iVar11 < 0x32) {
          fVar12 = 1.0 - (float)iVar7 / 50.0;
          *(float *)(in_ECX + 0xc38) = fVar12;
          fVar12 = fVar12 * *(float *)(in_ECX + 0x3b4);
          fVar13 = fVar12 * DAT_00c3793c;
          *(float *)(in_ECX + 0xe8) = fVar12 * DAT_00c37940;
          *(float *)(in_ECX + 0xe4) = fVar13;
        }
        FUN_0040a380(&DAT_00b1d940,0);
        pfVar4 = (float *)FUN_006bec40(local_c0,0);
        pfVar6 = (float *)FUN_0067f070(local_c8);
        iVar7 = FUN_006eef60();
        fVar13 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                 * 100.0;
        local_d0 = fVar13 * *pfVar6 + *pfVar4;
        local_cc = fVar13 * pfVar6[1] + pfVar4[1];
        FUN_00812f50(&local_e0,&local_d0,0x41a00000,0x41a00000,0x41a00000);
        local_d0 = local_e0;
        local_cc = local_dc;
        FUN_007e33c0(&local_d0,0x3f800000,100,1);
        *(undefined4 *)(local_e8 + 0x188) = 0;
        iVar7 = FUN_006be840();
        fVar13 = *(float *)(local_e8 + 0x33c) - *(float *)(iVar7 + 0x33c);
        fVar12 = *(float *)(local_e8 + 0x340) - *(float *)(iVar7 + 0x340);
        in_ECX = local_e8;
        if ((((fVar12 * fVar12 + fVar13 * fVar13 < 22500.0) &&
             (uVar2 = FUN_006eef60(), uVar2 % 0xf == 0)) ||
            ((cVar1 = FUN_00417430(0x200,0), cVar1 != '\0' && (*(int *)(local_e8 + 0x228) < 5)))) ||
           ((puVar5 = (undefined1 *)FUN_00417430(0x1000800,0), (char)puVar5 != '\0' &&
            (*(int *)(local_e8 + 0x230) < 5)))) {
          if (*(int *)(local_e8 + 0x28) == 0x10d) {
            iVar11 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
                     *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0);
            iVar7 = 0;
            if (0 < iVar11) {
              iVar7 = iVar11;
            }
            local_e1 = iVar7 < 3;
            cVar1 = FUN_00417430(0,0x10000000);
            if (cVar1 != '\0') {
              uVar8 = 0xf4;
              if (*(int *)(local_e8 + 0x30) == 1) {
                uVar8 = 0x3a;
              }
              uVar2 = FUN_006ac7e0(uVar8,0,extraout_ECX,0);
              local_e1 = uVar2 < 3;
            }
            uVar2 = FUN_006eef60();
            *(uint *)(local_e8 + 0xb64) = uVar2 & 1 | 8;
            if (*(int *)(local_e8 + 0x30) == 1) {
              *(undefined4 *)(local_e8 + 0xb64) = 8;
            }
            uVar2 = FUN_006eef60();
            if ((((int)((ulonglong)uVar2 % 5) == 0) && (local_e1 != (char)((ulonglong)uVar2 % 5)))
               && (*(int *)(local_e8 + 0x30) != 2)) {
              *(undefined4 *)(local_e8 + 0xb64) = 10;
            }
          }
          else if (local_d4 == 5.61921e-43) {
            uVar2 = FUN_006eef60();
            if (((uVar2 & 1) == 0) || (uVar8 = 9, local_e1 != '\0')) {
              uVar8 = 8;
            }
            *(undefined4 *)(local_e8 + 0xb64) = uVar8;
            iVar11 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
                     *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0);
            iVar7 = 0;
            if (0 < iVar11) {
              iVar7 = iVar11;
            }
            local_d5 = iVar7 < 3;
            cVar1 = FUN_00417430(0,0x10000000);
            if (cVar1 != '\0') {
              uVar8 = 0x17;
              if (local_e1 == '\x01') {
                uVar8 = 0xf4;
              }
              uVar2 = FUN_006ac7e0(uVar8,0,extraout_ECX_00,0);
              local_d5 = uVar2 < 3;
            }
            uVar2 = FUN_006eef60();
            if (((uVar2 % 5 == 0) || (local_e1 != '\0')) && (local_d5 != '\0')) {
              *(undefined4 *)(local_e8 + 0xb64) = 0xd;
            }
            *(undefined4 *)(local_e8 + 0x410) = 0;
          }
          *(undefined4 *)(local_e8 + 0xbc0) = 0;
          *(undefined4 *)(local_e8 + 0xbc4) = 0;
          *(undefined4 *)(local_e8 + 0xc38) = 0x3f800000;
          *(undefined4 *)(local_e8 + 0x188) = 4;
          fVar13 = *(float *)(local_e8 + 0x3b4) * DAT_00c37940;
          *(float *)(local_e8 + 0xe4) = *(float *)(local_e8 + 0x3b4) * DAT_00c3793c;
          *(float *)(local_e8 + 0xe8) = fVar13;
          puVar5 = (undefined1 *)FUN_006c04b0(1);
        }
      }
      goto LAB_0048adbd;
    }
    FUN_0040a380("GoUnder",0);
    *(undefined4 *)(in_ECX + 0xbc0) = 1;
    *(undefined4 *)(in_ECX + 0xbc4) = 0;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    local_e8 = (undefined1 *)0x42;
LAB_0048abe0:
    FUN_00956780();
    puVar5 = (undefined1 *)FUN_0092dc30(local_e8,0x3f800000,2,0,0x3f800000,0);
    goto LAB_0048adbd;
  }
  if (local_d4 == 3.76949e-43) {
    if (((puVar5 != (undefined1 *)0x8) && (puVar5 != (undefined1 *)0x9)) &&
       (puVar5 != (undefined1 *)0xa)) goto LAB_0048adbd;
    if (*(int *)(in_ECX + 0xbc0) != 0) {
      if (puVar5 == (undefined1 *)0x8) {
        FUN_0040a380(&DAT_00b1d2cc,0);
        puVar5 = (undefined1 *)FUN_0040b030("Shoot");
        if ((char)puVar5 != '\0') {
          iVar7 = FUN_006be840();
          local_d4 = *(float *)(iVar7 + 0x33c);
          local_e8 = *(undefined1 **)(iVar7 + 0x340);
          iVar7 = FUN_006be840();
          pfVar4 = (float *)(in_ECX + 0x33c);
          local_e0 = (*(float *)(iVar7 + 0x360) * 10.0 + local_d4) - *pfVar4;
          local_dc = (*(float *)(iVar7 + 0x364) * 10.0 + (float)local_e8) -
                     *(float *)(in_ECX + 0x340);
          FUN_006d6ba0(0x39,0x3fc00000,0x3c,0,0x3f800000);
          if (*(int *)(in_ECX + 0x30) == 1) {
            uVar8 = FUN_0043ef30();
            local_e0 = 10.0;
            local_dc = 6.0;
            puVar5 = (undefined1 *)FUN_006cb2e0(pfVar4,&local_e0,9,uVar8);
          }
          else {
            uVar2 = FUN_006eef60();
            if ((uVar2 & 1) == 0) {
              uVar8 = FUN_0043ef30();
              pfVar4 = (float *)FUN_00a10030(local_c8);
              local_cc = pfVar4[1] * 10.0;
              local_d0 = *pfVar4 * 10.0;
              puVar5 = (undefined1 *)FUN_006cb2e0(in_ECX + 0x33c,&local_d0,3,uVar8);
            }
            else {
              uVar8 = FUN_0043ef30();
              local_e0 = 10.0;
              local_dc = 0.0;
              puVar5 = (undefined1 *)FUN_006cb2e0(pfVar4,&local_e0,8,uVar8);
            }
          }
        }
      }
      else if (puVar5 == (undefined1 *)0x9) {
        FUN_0040a380(&DAT_00b1d2ec,0);
        FUN_006d6ba0(0x107,0x3f800000,0x3c,0,0x3f800000);
        puVar5 = (undefined1 *)FUN_0040b090("Shoot");
        if (((char)puVar5 != '\0') &&
           (puVar5 = (undefined1 *)FUN_0040b090("StopShooting"), (char)puVar5 == '\0')) {
          uVar8 = FUN_0043ef30();
          iVar7 = FUN_006be840();
          local_d4 = *(float *)(iVar7 + 0x33c);
          local_e8 = *(undefined1 **)(iVar7 + 0x340);
          iVar7 = FUN_006be840();
          local_e0 = *(float *)(iVar7 + 0x360) * 10.0 + local_d4;
          local_dc = *(float *)(iVar7 + 0x364) * 10.0 + (float)local_e8;
          puVar5 = (undefined1 *)FUN_006ccdd0(1,&local_e0,0x3f800000,uVar8);
        }
      }
      else if (puVar5 == (undefined1 *)0xa) {
        FUN_0040a380(&DAT_00b1d2e4,0);
        puVar5 = (undefined1 *)FUN_0040b030("Shoot");
        if ((char)puVar5 != '\0') {
          FUN_006d6ba0(0x92,0x3f800000,0x3c,0,0x3f800000);
          uVar8 = FUN_006eef60();
          pfVar4 = (float *)FUN_0067f070(local_c8);
          uVar3 = 0xf4;
          if (*(int *)(in_ECX + 0x30) == 1) {
            uVar3 = 0x3a;
          }
          local_e0 = *pfVar4 * 60.0 + *(float *)(in_ECX + 0x33c);
          local_dc = pfVar4[1] * 60.0 + *(float *)(in_ECX + 0x340);
          piVar9 = (int *)FUN_006fe410(uVar3,0,&local_e0,&DAT_00c7b640,in_ECX,0,uVar8,0);
          puVar5 = (undefined1 *)(**(code **)(*piVar9 + 0xc))();
        }
      }
      goto LAB_0048ada4;
    }
    FUN_0040a380("ComeUp",0);
    puVar5 = (undefined1 *)FUN_006d6ba0(0x139,0x3f4ccccd,0x3c,0,0x3f800000);
  }
  else {
    if ((local_d4 != 5.61921e-43) ||
       (((puVar5 != (undefined1 *)0x8 && (puVar5 != (undefined1 *)0x9)) &&
        (puVar5 != (undefined1 *)0xd)))) goto LAB_0048adbd;
    iVar7 = *(int *)(in_ECX + 0xbc0);
    if (iVar7 != 0) {
      if (puVar5 == (undefined1 *)0x8) {
        FUN_0040a380(&DAT_00b1d2cc,0);
        puVar5 = (undefined1 *)FUN_0040b030("Shoot");
        if ((char)puVar5 != '\0') {
          local_e8 = (undefined1 *)0x107;
          FUN_00956780();
          FUN_0092dc30(local_e8,0x3f800000,2,0,0x3f800000,0);
          local_e8 = &DAT_bf800000;
          do {
            uVar8 = FUN_006eef60();
            local_e0 = (float)local_e8 * 120.0 + *(float *)(in_ECX + 0x33c);
            local_dc = (float)local_e8 * 0.0 + *(float *)(in_ECX + 0x340);
            piVar9 = (int *)FUN_006fe410(1000,0x16,&local_e0,&DAT_00c7b640,in_ECX,0,uVar8,0);
            fVar13 = ABS((float)local_e8) * 0.56 + 0.3;
            if ((float)local_e8 == 0.0) {
              fVar13 = 1.84;
            }
            fVar12 = fVar13 * DAT_00c3793c;
            fVar13 = fVar13 * DAT_00c37940;
            piVar9[0x117] = 0x46;
            piVar9[0x39] = (int)fVar12;
            piVar9[0x118] = 0x46;
            piVar9[0x3a] = (int)fVar13;
            puVar5 = (undefined1 *)(**(code **)(*piVar9 + 0xc))();
            local_e8 = (undefined1 *)((float)local_e8 + 0.125);
          } while ((float)local_e8 <= 1.0);
        }
        goto LAB_0048ada4;
      }
      if (puVar5 == (undefined1 *)0x9) {
        if (iVar7 != 3) {
          if ((iVar7 == 1) || (iVar7 == 4)) {
            cVar1 = FUN_0040a4d0("Attack2Shooting");
            if (cVar1 == '\0') {
              FUN_0040a380("Attack2Shooting",0);
              local_e8 = (undefined1 *)0x3bf;
              FUN_00956780();
              FUN_0092dc30(local_e8,0x3f800000,2,0,0x3f800000,0);
            }
            *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
            puVar5 = (undefined1 *)FUN_0040b030("Shoot");
            if ((char)puVar5 != '\0') {
              puVar5 = *(undefined1 **)(in_ECX + 0xbc0);
              if (puVar5 == (undefined1 *)0x1) {
                FUN_0043ef30();
                local_60 = local_60 | 0x8000000;
                local_ac = 0xbd75c28f;
                local_a0 = (float)*(int *)(in_ECX + 0x410) * 0.118;
                local_b0 = 0xc0000000;
                local_94 = 0x3f7c28f6;
                local_e0 = 6.0;
                local_dc = 3.0;
                FUN_006cb2e0(in_ECX + 0x33c,&local_e0,9,local_b8);
                puVar5 = *(undefined1 **)(in_ECX + 0xbc0);
              }
              if (puVar5 == (undefined1 *)0x4) {
                FUN_0043ef30();
                local_60 = local_60 | 0x8000000;
                local_ac = 0xbd75c28f;
                local_a0 = (float)*(int *)(in_ECX + 0x410) * 0.12;
                local_b0 = 0xc0000000;
                local_94 = 0x3f833333;
                local_e0 = 3.2;
                local_dc = 4.0;
                puVar5 = (undefined1 *)FUN_006cb2e0(in_ECX + 0x33c,&local_e0,9,local_b8);
              }
            }
            if (*(int *)(in_ECX + 0x410) < 0x5a) goto LAB_0048adbd;
          }
          else {
            if ((iVar7 != 2) && (iVar7 != 5)) {
              if (iVar7 == 6) {
                puVar5 = (undefined1 *)FUN_0040a380("GoUnder2",0);
                if (*(int *)(in_ECX + 0xbc4) == 1) {
                  local_e8 = (undefined1 *)0x42;
                  FUN_00956780();
                  puVar5 = (undefined1 *)FUN_0092dc30(local_e8,0x3f800000,2,0,0x3f800000,0);
                }
                if ((*(int *)(in_ECX + 0x7c) == 0) || (in_ECX[0x8c] == '\0')) {
                  *(undefined4 *)(in_ECX + 0xb64) = 4;
                  *(undefined4 *)(in_ECX + 0xbc0) = 1;
                  *(undefined4 *)(in_ECX + 0xbc4) = 0;
                  *(undefined4 *)(in_ECX + 0x410) = 0;
                }
              }
              goto LAB_0048adbd;
            }
            FUN_0040a380("Attack2End",0);
            puVar5 = (undefined1 *)(*(int *)(in_ECX + 0x410) + 1);
            *(undefined1 **)(in_ECX + 0x410) = puVar5;
            if (((*(int *)(in_ECX + 0x7c) != 0) && (in_ECX[0x8c] != '\0')) || ((int)puVar5 < 0x1f))
            goto LAB_0048adbd;
          }
          *(int *)(in_ECX + 0xbc0) = *(int *)(in_ECX + 0xbc0) + 1;
          *(undefined4 *)(in_ECX + 0xbc4) = 0;
          *(undefined4 *)(in_ECX + 0x410) = 0;
          goto LAB_0048adbd;
        }
        puVar5 = (undefined1 *)FUN_0040a380("Attack2Start",0);
        if ((*(int *)(in_ECX + 0x7c) != 0) && (in_ECX[0x8c] != '\0')) goto LAB_0048adbd;
        *(int *)(in_ECX + 0xbc0) = *(int *)(in_ECX + 0xbc0) + 1;
        *(undefined4 *)(in_ECX + 0xbc4) = 0;
        local_e8 = (undefined1 *)0x1a3;
        goto LAB_0048abe0;
      }
      if (puVar5 != (undefined1 *)0xd) goto LAB_0048adbd;
      FUN_0040a380("Summon",0);
      puVar5 = (undefined1 *)FUN_0040b030("Summon");
      if ((char)puVar5 != '\0') {
        local_e8 = (undefined1 *)0x109;
        FUN_00956780();
        FUN_0092dc30(local_e8,0x3f800000,2,0,0x3f800000,0);
        local_e8 = (undefined1 *)0x2;
        cVar1 = FUN_00417430(0,0x10000000);
        if (cVar1 != '\0') {
          iVar7 = FUN_006ac7e0(0xf4,0,extraout_ECX_01,0);
          iVar11 = FUN_006ac7e0(0x17,0,extraout_ECX_02,0);
          puVar5 = (undefined1 *)((3 - iVar7) - iVar11);
          if (((int)puVar5 < 3) && (local_e8 = puVar5, (int)puVar5 < 1)) goto LAB_0048ada4;
        }
        if (local_e1 == '\0') {
          do {
            uVar8 = FUN_006eef60();
            uVar3 = FUN_00813520(local_c8,in_ECX + 0x33c,0x42700000,0,0,0);
            puVar5 = (undefined1 *)FUN_006fe410(0x17,0,uVar3,&DAT_00c7b640,in_ECX,0,uVar8,0);
            local_e8 = local_e8 + -1;
          } while (local_e8 != (undefined1 *)0x0);
        }
        else {
          do {
            uVar8 = FUN_006eef60();
            uVar3 = FUN_00813520(local_c8,in_ECX + 0x33c,0x42700000,0,0,0);
            puVar5 = (undefined1 *)FUN_006fe410(0xf4,0,uVar3,&DAT_00c7b640,in_ECX,0,uVar8,0);
            local_e8 = local_e8 + -1;
          } while (local_e8 != (undefined1 *)0x0);
        }
      }
LAB_0048ada4:
      if ((*(int *)(in_ECX + 0x7c) == 0) || (in_ECX[0x8c] == '\0')) {
        *(undefined4 *)(in_ECX + 0xb64) = 3;
      }
      goto LAB_0048adbd;
    }
    if ((puVar5 == (undefined1 *)0x8) || (pcVar10 = "ComeUp2", puVar5 == (undefined1 *)0xd)) {
      pcVar10 = "ComeUp";
    }
    puVar5 = (undefined1 *)FUN_0040a380(pcVar10,0);
    if (*(int *)(in_ECX + 0xbc4) == 1) {
      local_e8 = (undefined1 *)0x40;
      FUN_00956780();
      FUN_0092dc30(local_e8,0x3f800000,2,0,0x3f800000,0);
      local_e8 = (undefined1 *)0x1a3;
      FUN_00956780();
      puVar5 = (undefined1 *)FUN_0092dc30(local_e8,0x3f800000,2,0,0x3f800000,0);
    }
  }
  if ((*(int *)(in_ECX + 0x7c) == 0) || (in_ECX[0x8c] == '\0')) {
    *(undefined4 *)(in_ECX + 0xbc0) = 1;
    *(undefined4 *)(in_ECX + 0xbc4) = 0;
  }
LAB_0048adbd:
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  if (in_ECX[0x173] != '\0') {
    *(undefined4 *)(in_ECX + 0xc38) = 0x3f800000;
    fVar13 = *(float *)(in_ECX + 0x3b4) * DAT_00c37940;
    *(float *)(in_ECX + 0xe4) = *(float *)(in_ECX + 0x3b4) * DAT_00c3793c;
    *(float *)(in_ECX + 0xe8) = fVar13;
  }
  return (uint)puVar5;
}

