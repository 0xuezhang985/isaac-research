/* Static decompiler output; not original source. Address 0x00520c60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00520c60(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  float *pfVar9;
  int *piVar10;
  undefined4 **ppuVar11;
  float *pfVar12;
  undefined4 *in_ECX;
  uint uVar13;
  int iVar14;
  undefined4 **ppuVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  undefined4 *puVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float *pfVar23;
  char *pcVar24;
  undefined1 local_114 [4];
  int local_110;
  undefined4 *local_10c;
  undefined4 *local_108;
  float local_104;
  float local_100;
  float *local_fc;
  float local_f8;
  float *local_f4;
  undefined4 *local_f0;
  undefined4 *local_ec;
  undefined4 *local_e8;
  char local_e1;
  undefined1 local_b4 [4];
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint local_5c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)((int)in_ECX + 0xb74) == 1) {
    if (*(int *)((int)in_ECX + 0x3d4) != 0) {
      return;
    }
    if (*(char *)((int)in_ECX + 0x173) != '\0') {
      return;
    }
    if (*(int *)((int)in_ECX + 0x434) < 0) {
      return;
    }
    FUN_004565e0(*(int *)((int)in_ECX + 0x434),3999);
    return;
  }
  iVar14 = *(int *)((int)in_ECX + 0xb64);
  local_ec = in_ECX;
  if (iVar14 == 0) {
    FUN_007e6ff0();
    iVar16 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
    *(undefined1 *)((int)in_ECX + 0x3b0) = 1;
    *(undefined4 *)((int)in_ECX + 0xf18) = 1;
    *(float *)((int)in_ECX + 0x334) = (float)(*(int *)((int)in_ECX + 0x434) % iVar16) * 40.0 + 40.0;
    *(float *)((int)in_ECX + 0x338) = (float)(*(int *)((int)in_ECX + 0x434) / iVar16) * 40.0 + 120.0
    ;
    uVar17 = *(uint *)((int)in_ECX + 0x16c);
    uVar13 = *(uint *)((int)in_ECX + 0x168) | 0x40000001;
    *(uint *)((int)in_ECX + 0x168) = uVar13;
    *(uint *)((int)in_ECX + 0x16c) = uVar17 | 8;
    if (*(int *)((int)in_ECX + 0x28) != 0x2a) {
      *(uint *)((int)in_ECX + 0x168) = uVar13;
      *(uint *)((int)in_ECX + 0x16c) = uVar17 | 0x2008;
    }
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    if (*(int *)((int)in_ECX + 0x28) == 0xeb) {
      FUN_0040a380("Effect",0);
      FUN_0040a940("Sucking",0);
    }
    puVar5 = (undefined4 *)FUN_00407170();
    if ((undefined4 *)((int)in_ECX + 0x1e4) != puVar5) {
      uVar8 = puVar5[1];
      uVar2 = puVar5[2];
      uVar3 = puVar5[3];
      *(undefined4 *)((int)in_ECX + 0x1e4) = *puVar5;
      *(undefined4 *)((int)in_ECX + 0x1e8) = uVar8;
      *(undefined4 *)((int)in_ECX + 0x1ec) = uVar2;
      *(undefined4 *)((int)in_ECX + 0x1f0) = uVar3;
      uVar8 = puVar5[5];
      uVar2 = puVar5[6];
      uVar3 = puVar5[7];
      *(undefined4 *)((int)in_ECX + 500) = puVar5[4];
      *(undefined4 *)((int)in_ECX + 0x1f8) = uVar8;
      *(undefined4 *)((int)in_ECX + 0x1fc) = uVar2;
      *(undefined4 *)((int)in_ECX + 0x200) = uVar3;
      *(undefined8 *)((int)in_ECX + 0x204) = *(undefined8 *)(puVar5 + 8);
      *(undefined4 *)((int)in_ECX + 0x20c) = puVar5[10];
    }
    *(undefined4 *)((int)in_ECX + 500) = 0x3f800000;
    *(undefined4 *)((int)in_ECX + 0x1f8) = 0x3f800000;
    *(undefined4 *)((int)in_ECX + 0x1fc) = 0x3f800000;
    *(undefined4 *)((int)in_ECX + 0x200) = 0x3f800000;
  }
  iVar6 = FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),
                       *(undefined4 *)(DAT_00c71678 + 0x1830c));
  local_e1 = '\x01';
  iVar16 = *(int *)((int)in_ECX + 0x28);
  uVar17 = *(uint *)(iVar6 + 0x44) >> 1;
  if (iVar16 == 0xeb) {
    if (((uVar17 & 1) == 0) || (local_e1 = '\0', *(int *)((int)in_ECX + 0xb64) == 0x10))
    goto LAB_005210b1;
    *(undefined4 *)((int)in_ECX + 0xb64) = 0x10;
    FUN_00408830(0);
    FUN_0040a380("TurnOff",0);
    if (iVar14 == 0) {
      *(uint *)((int)in_ECX + 0x168) = *(uint *)((int)in_ECX + 0x168) & 0xfffffffb;
      *(undefined4 *)((int)in_ECX + 0x16c) = *(undefined4 *)((int)in_ECX + 0x16c);
      FUN_0040a760();
      return;
    }
  }
  else {
    if (iVar16 == 0xec) {
      iVar16 = *(int *)((int)in_ECX + 0x410) % 0xf0;
      if (iVar16 == 0) {
        if ((uVar17 & 1) == 0) {
          FUN_0040a380("TurnOn",0);
        }
        else {
LAB_00520f05:
          if (*(int *)((int)in_ECX + 0xb64) != 0x10) {
            if ((uVar17 & 1) != 0) {
              *(undefined4 *)((int)in_ECX + 0xb64) = 0x10;
            }
            FUN_00408830(0);
            FUN_0040a380("TurnOff",0);
            if (iVar14 == 0) {
              *(uint *)((int)in_ECX + 0x168) = *(uint *)((int)in_ECX + 0x168) & 0xfffffffb;
              *(undefined4 *)((int)in_ECX + 0x16c) = *(undefined4 *)((int)in_ECX + 0x16c);
              FUN_0040a760();
            }
          }
        }
      }
      else if (((0x95 < iVar16) || ((uVar17 & 1) != 0)) && ((iVar16 == 0x96 || ((uVar17 & 1) != 0)))
              ) goto LAB_00520f05;
      if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) == '\0')) {
        pbVar7 = *(byte **)((int)in_ECX + 0x7c);
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar7 = *(byte **)pbVar7;
        }
        pcVar24 = "TurnOn";
        do {
          bVar1 = *pbVar7;
          bVar18 = bVar1 < (byte)*pcVar24;
          if (bVar1 != *pcVar24) {
LAB_00520f96:
            uVar13 = -(uint)bVar18 | 1;
            goto LAB_00520f9b;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar18 = bVar1 < (byte)pcVar24[1];
          if (bVar1 != pcVar24[1]) goto LAB_00520f96;
          pbVar7 = pbVar7 + 2;
          pcVar24 = pcVar24 + 2;
        } while (bVar1 != 0);
        uVar13 = 0;
LAB_00520f9b:
        if (uVar13 == 0) {
          FUN_0040a380("Effect",0);
          FUN_0040a940("Sucking",0);
        }
      }
      if ((*(int *)((int)in_ECX + 0x9c) != 0) && (*(char *)((int)in_ECX + 0xac) != '\0')) {
        pbVar7 = *(byte **)((int)in_ECX + 0x9c);
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar7 = *(byte **)pbVar7;
        }
        pcVar24 = "Sucking";
        do {
          bVar1 = *pbVar7;
          bVar18 = bVar1 < (byte)*pcVar24;
          if (bVar1 != *pcVar24) {
LAB_00521010:
            uVar13 = -(uint)bVar18 | 1;
            goto LAB_00521015;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar18 = bVar1 < (byte)pcVar24[1];
          if (bVar1 != pcVar24[1]) goto LAB_00521010;
          pbVar7 = pbVar7 + 2;
          pcVar24 = pcVar24 + 2;
        } while (bVar1 != 0);
        uVar13 = 0;
LAB_00521015:
        if (uVar13 == 0) {
          local_e1 = '\x01';
          goto LAB_005210b1;
        }
      }
    }
    else if (iVar16 == 0xcb) {
LAB_00521058:
      if ((uVar17 & 1) == 0) goto LAB_005210b1;
      if (*(int *)((int)in_ECX + 0xb64) != 0x10) goto LAB_00521065;
    }
    else if (*(int *)((int)in_ECX + 0xb64) != 0x10) {
      iVar16 = FUN_006d6c20();
      if ((0 < iVar16) || (0 < *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11ec)))
      goto LAB_00521058;
LAB_00521065:
      *(undefined4 *)((int)in_ECX + 0xb64) = 0x10;
      FUN_00408830(0);
      FUN_0040a380("CloseEyes",0);
      if (iVar14 == 0) {
        *(uint *)((int)in_ECX + 0x168) = *(uint *)((int)in_ECX + 0x168) & 0xfffffffb;
        *(undefined4 *)((int)in_ECX + 0x16c) = *(undefined4 *)((int)in_ECX + 0x16c);
        FUN_0040a760();
      }
    }
    local_e1 = '\0';
LAB_005210b1:
    if (iVar14 == 0) {
      return;
    }
  }
  local_fc = (float *)((int)in_ECX + 0x33c);
  *(float *)((int)in_ECX + 0x360) = *(float *)((int)in_ECX + 0x334) - *local_fc;
  *(float *)((int)in_ECX + 0x364) =
       *(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340);
  if ((*(char *)((int)in_ECX + 0x173) != '\0') && (-1 < *(int *)((int)in_ECX + 0x32c))) {
    FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),0xffffffff);
    FUN_004e45c0(local_114,(int)in_ECX + 0x32c);
  }
  iVar14 = *(int *)((int)in_ECX + 0x28);
  if (local_e1 == '\0') {
    if ((iVar14 != 0xcb) || ((uVar17 & 1) == 0)) goto LAB_00521a96;
    pcVar24 = "CloseEyes";
  }
  else {
    if (iVar14 != 0x2a) {
      if ((iVar14 == 0xeb) || (iVar14 == 0xec)) {
        local_110 = *(int *)(DAT_00c71678 + 0x18300);
        if (*(int *)(local_110 + 0x1264) != 0) {
          uVar17 = 0;
          pfVar9 = (float *)((int)in_ECX + 0x33c);
          do {
            iVar14 = *(int *)(*(int *)(local_110 + 0x125c) + uVar17 * 4);
            if ((*(char *)(iVar14 + 0x173) == '\0') &&
               (((iVar16 = *(int *)(iVar14 + 0x28), iVar16 == 1 || (iVar16 == 2)) || (iVar16 == 9)))
               ) {
              local_104 = *(float *)(iVar14 + 0x33c);
              fVar22 = *(float *)(iVar14 + 0x340);
              if ((iVar16 == 1) && (iVar6 = *(int *)(iVar14 + 0x1e68), iVar6 != 0)) {
                fVar21 = local_104 - *(float *)(iVar6 + 0x33c);
                fVar20 = fVar22 - *(float *)(iVar6 + 0x340);
                if (fVar20 * fVar20 + fVar21 * fVar21 < 2704.0) {
                  local_104 = (local_104 + *(float *)(iVar6 + 0x33c)) * 0.5;
                  fVar22 = (fVar22 + *(float *)(iVar6 + 0x340)) * 0.5;
                }
              }
              local_108 = (undefined4 *)*pfVar9;
              local_10c = (undefined4 *)pfVar9[1];
              local_104 = (float)local_108 - local_104;
              local_f4 = (float *)((float)local_10c - fVar22);
              fVar22 = (float)local_f4 * (float)local_f4 + local_104 * local_104;
              FUN_00435a50();
              if (0.0 < fVar22) {
                local_104 = (1.0 / fVar22) * local_104;
                local_f4 = (float *)((float)local_f4 * (1.0 / fVar22));
              }
              local_e8 = (undefined4 *)0x3f666666;
              local_f8 = 0.9;
              if (iVar16 == 1) {
                local_e8 = (undefined4 *)0x3f19999a;
                local_f8 = 0.6;
              }
              fVar22 = (float)local_10c - *(float *)(iVar14 + 0x340);
              fVar20 = (float)local_108 - *(float *)(iVar14 + 0x33c);
              fVar20 = fVar22 * fVar22 + fVar20 * fVar20;
              FUN_00435a50();
              fVar22 = *(float *)(iVar14 + 0x36c);
              local_108 = (undefined4 *)0x0;
              local_10c = (undefined4 *)(((300.0 - fVar20) * local_f8) / 300.0);
              ppuVar15 = &local_10c;
              if ((float)local_10c <= 0.0) {
                ppuVar15 = &local_108;
              }
              ppuVar11 = &local_e8;
              if ((float)*ppuVar15 <= local_f8 && local_f8 != (float)*ppuVar15) {
                ppuVar11 = ppuVar15;
              }
              puVar5 = *ppuVar11;
              if (fVar22 != 0.0) {
                *(float *)(iVar14 + 0x364) =
                     (*(float *)(iVar14 + 0x39c) * (float)puVar5 * (float)local_f4) / fVar22 +
                     *(float *)(iVar14 + 0x364);
                *(float *)(iVar14 + 0x360) =
                     (*(float *)(iVar14 + 0x39c) * (float)puVar5 * local_104) / fVar22 +
                     *(float *)(iVar14 + 0x360);
              }
            }
            uVar17 = uVar17 + 1;
            pfVar9 = local_fc;
            in_ECX = local_ec;
          } while (uVar17 < *(uint *)(local_110 + 0x1264));
        }
      }
      else if (iVar14 == 0xcb) {
        if (3 < *(uint *)((int)in_ECX + 0x30)) {
          FUN_00a112c0(0x10,"Brimstone Head can only have 0-3 subtypes!");
        }
        if (*(int *)((int)in_ECX + 0xb64) == 3) {
          uVar13 = -(uint)(*(int *)((int)in_ECX + 0x30) != 0) & *(uint *)((int)in_ECX + 0x30);
          uVar17 = 3;
          if (uVar13 < 3) {
            uVar17 = uVar13;
          }
          FUN_0040a380((&PTR_s_IdleLeft_00b61560)[uVar17],0);
          if (((**(char **)(DAT_00c71678 + 0x18300) != '\0') &&
              (iVar14 = *(int *)(DAT_00c71678 + 0x264f8) -
                        *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0), 0x1e < iVar14)) &&
             (iVar14 % 0x5a == 0)) {
            *(undefined4 *)((int)in_ECX + 0xb64) = 8;
            uVar8 = FUN_004238f0(0x3f4ccccd);
            puVar19 = (undefined4 *)
                      (((float)((double)*(int *)((int)in_ECX + 0x30) +
                               (double)(&DAT_00bacb00)[-(*(int *)((int)in_ECX + 0x30) >> 0x1f)]) *
                        90.0 - 180.0) * 0.017453292);
            local_e8 = puVar19;
            FUN_0041d540();
            puVar5 = local_e8;
            local_f0 = puVar19;
            FUN_0041d520();
            local_100 = 0.0;
            local_fc = (float *)0xc0c00000;
            local_ec = puVar5;
            FUN_0060b890(&local_f0,0x1a,uVar8,0x40800000);
          }
        }
        else if (*(int *)((int)in_ECX + 0xb64) == 8) {
          uVar13 = -(uint)(*(int *)((int)in_ECX + 0x30) != 0) & *(uint *)((int)in_ECX + 0x30);
          uVar17 = 3;
          if (uVar13 < 3) {
            uVar17 = uVar13;
          }
          FUN_0040a380((&PTR_s_ShootLeft_00b61540)[uVar17],0);
          cVar4 = FUN_0040b030("Shoot");
          if (cVar4 != '\0') {
            pfVar9 = (float *)FUN_0040b1d0("LaserPos");
            local_f0 = (undefined4 *)(*pfVar9 / 0.65);
            local_ec = (undefined4 *)(pfVar9[1] / 0.65);
            piVar10 = (int *)FUN_0096f310(1,(int)in_ECX + 0x33c,
                                          (float)((double)*(int *)((int)in_ECX + 0x30) +
                                                 (double)(&DAT_00bacb00)
                                                         [-(*(int *)((int)in_ECX + 0x30) >> 0x1f)])
                                          * 90.0 - 180.0,0xf,&local_f0);
            if (*(int *)((int)in_ECX + 0x30) == 1) {
              iVar14 = -0x3ee00000;
            }
            else {
              iVar14 = 0x41200000;
            }
            piVar10[0xd6] = iVar14;
            (**(code **)(*piVar10 + 0xc))();
            puVar5 = (undefined4 *)((int)in_ECX + 0x3c4);
            if (*(int *)((int)in_ECX + 0x3c4) != 0) {
              local_e8 = puVar5;
              FUN_004cf210(&local_e8);
            }
            *puVar5 = piVar10;
            FUN_004cdcf0(puVar5);
          }
          if (((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) &&
             (*(int *)((int)in_ECX + 0x3c4) == 0)) {
            *(undefined4 *)((int)in_ECX + 0xb64) = 3;
          }
        }
      }
      goto LAB_00521a96;
    }
    if (0 < *(int *)((int)in_ECX + 0xba0)) {
      *(int *)((int)in_ECX + 0xba0) =
           ((int)*(float *)((int)in_ECX + 0x3a0) - (int)*(float *)((int)in_ECX + 0x3a4)) +
           *(int *)((int)in_ECX + 0xba0);
    }
    FUN_006d8b20(0);
    if (*(int *)((int)in_ECX + 0xba0) < 1) {
      if (*(int *)((int)in_ECX + 0xf1c) == -1) {
        cVar4 = FUN_006cae60(0,7);
      }
      else {
        cVar4 = FUN_006d8260(9);
        if (cVar4 == '\0') goto LAB_0052176b;
        FUN_006d8d30(&local_f0);
        cVar4 = FUN_00a10630(&DAT_00c7b640);
      }
      if (cVar4 != '\0') {
        *(undefined4 *)((int)in_ECX + 0xba0) = 0x54;
        cVar4 = FUN_0040a5d0("Shoot",1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)((int)in_ECX + 0x8c) = 1;
        }
      }
    }
LAB_0052176b:
    if ((*(int *)((int)in_ECX + 0x7c) != 0) && (cVar4 = FUN_0040add0("Shoot"), cVar4 != '\0')) {
      FUN_006d6ba0(0x106,0x3f800000,2,0,0x3f800000);
      FUN_0043ef30();
      local_a8 = local_a8 - 0.101;
      local_b0 = 0x41500000;
      local_e8 = (undefined4 *)0x41200000;
      if (*(int *)((int)in_ECX + 0x2c) == 1) {
        local_ec = (undefined4 *)(local_a4 * 0.55);
        local_5c = local_5c | 2;
        local_a0 = 0x3fcccccd;
        local_ac = -30.5;
        local_a8 = 0.92;
        local_78 = 0x3ecccccd;
        uStack_74 = 0x40000000;
        uStack_70 = 0x3f000000;
        uStack_6c = 0x3f800000;
        local_a4 = (float)local_ec;
        if (*(int *)((int)in_ECX + 0xf1c) != -1) {
          pfVar9 = (float *)FUN_006d8d30(local_114);
          fVar22 = *(float *)((int)in_ECX + 0x340) - pfVar9[1];
          fVar20 = *(float *)((int)in_ECX + 0x33c) - *pfVar9;
          fVar22 = fVar22 * fVar22 + fVar20 * fVar20;
          FUN_00435a50();
          local_ec = (undefined4 *)(fVar22 / ((float)local_ec * 10.0));
          fVar22 = 0.9;
          FUN_004e4690();
          local_ac = (fVar22 - 1.0) * -9.491221;
          if (local_ac <= 0.01) {
            local_ac = 0.01;
          }
          local_ac = (5.0 - ((float)local_ec - local_ac) * 10.2) / local_ac;
          if (local_ac <= -38.0) {
            local_ac = -38.0;
          }
          if (-5.0 <= local_ac) {
            local_ac = -5.0;
          }
        }
      }
      pfVar9 = (float *)((int)in_ECX + 0x33c);
      uVar8 = 3;
      if (*(int *)((int)in_ECX + 0x2c) != 2) {
        uVar8 = 0;
      }
      iVar14 = FUN_006be840();
      fVar22 = *pfVar9;
      fVar20 = *(float *)((int)in_ECX + 0x340);
      fVar21 = *(float *)(iVar14 + 0x33c) - fVar22;
      pfVar23 = (float *)(*(float *)(iVar14 + 0x340) - fVar20);
      local_100 = fVar21;
      local_fc = pfVar23;
      local_f8 = fVar21;
      local_f4 = pfVar23;
      if (*(int *)((int)in_ECX + 0xf1c) != -1) {
        FUN_006d8d30(&local_f0);
        cVar4 = FUN_00a10630(pfVar9);
        if (cVar4 != '\0') {
          pfVar12 = (float *)FUN_006d8d30(&local_f0);
          pfVar23 = (float *)(pfVar12[1] - fVar20);
          fVar21 = *pfVar12 - fVar22;
          local_100 = fVar21;
          local_fc = pfVar23;
          local_f8 = fVar21;
          local_f4 = pfVar23;
        }
      }
      iVar14 = FUN_006d8240();
      if (iVar14 < 1) {
        local_e8 = (undefined4 *)0x40e00000;
      }
      fVar22 = (float)pfVar23 * (float)pfVar23 + fVar21 * fVar21;
      FUN_00435a50();
      if (0.0 < fVar22) {
        local_100 = local_f8 * ((float)local_e8 / fVar22);
        local_fc = (float *)((float)local_f4 * ((float)local_e8 / fVar22));
      }
      FUN_006cb2e0(pfVar9,&local_100,uVar8,local_b4);
    }
    if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0'))
    goto LAB_00521a96;
    pcVar24 = "Idle";
  }
  FUN_0040a380(pcVar24,0);
LAB_00521a96:
  *(int *)((int)in_ECX + 0x410) = *(int *)((int)in_ECX + 0x410) + 1;
  return;
}

