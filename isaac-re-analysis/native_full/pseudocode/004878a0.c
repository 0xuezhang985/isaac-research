/* Static decompiler output; not original source. Address 0x004878a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_004878a0(void)

{
  float *pfVar1;
  byte bVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  longlong lVar7;
  char cVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  int *piVar18;
  float in_ECX;
  byte *pbVar19;
  char *pcVar20;
  undefined4 extraout_ECX;
  uint uVar21;
  undefined4 extraout_ECX_00;
  uint uVar22;
  int iVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  ulonglong uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 *puVar31;
  float *pfStack_318;
  uint local_314;
  int local_310;
  uint local_30c;
  float local_308;
  undefined4 uStack_304;
  uint uStack_300;
  int *local_2fc;
  float local_2f8;
  int local_2f4;
  int local_2f0;
  float local_2ec;
  float local_2e8;
  undefined4 local_2e4;
  uint local_2e0;
  uint *local_2dc;
  float *local_2d8;
  int local_2d4;
  undefined4 uStack_2d0;
  float *pfStack_2c8;
  int *apiStack_2c4 [4];
  int local_2b4;
  undefined4 uStack_2b0;
  float fStack_2ac;
  undefined4 uStack_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  undefined4 local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  undefined4 local_264;
  float local_260;
  float local_25c;
  undefined8 local_258;
  undefined1 auStack_24c [4];
  undefined1 local_248 [28];
  undefined1 auStack_22c [8];
  int iStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  float local_204 [8];
  undefined4 local_1e4;
  undefined4 uStack_1e0;
  undefined4 local_1dc;
  undefined1 local_1d8 [8];
  undefined1 local_1d0 [8];
  undefined1 local_1c8 [20];
  undefined1 auStack_1b4 [40];
  undefined1 auStack_18c [80];
  uint auStack_13c [11];
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 local_b8 [4];
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a4;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint local_60;
  undefined4 local_24;
  float *local_c;
  
  local_c = (float *)(DAT_00bf93b4 ^ (uint)&pfStack_318);
  iVar15 = *(int *)((int)in_ECX + 0xb64);
  if (iVar15 == 0) {
    pfVar12 = local_204;
    *(undefined4 *)((int)in_ECX + 0x410) = 0;
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    *(undefined4 *)((int)in_ECX + 0x374) = 0x3f99999a;
    *(undefined4 *)((int)in_ECX + 0x378) = 0x3f000000;
    local_1e4 = 0x3ec8c8ca;
    uStack_1e0 = 0x3ec8c8ca;
    local_1dc = 0x3ea0a0a1;
    if ((float *)((int)in_ECX + 0x1e4) != pfVar12) {
      pfVar12 = (float *)0x3ea0a0a1;
      *(undefined8 *)((int)in_ECX + 0x204) = 0x3ec8c8ca3ec8c8ca;
      *(float *)((int)in_ECX + 0x1e4) = 0.039215688;
      *(undefined4 *)((int)in_ECX + 0x1e8) = 0x3ea0a0a1;
      *(undefined4 *)((int)in_ECX + 0x1ec) = 0x3d20a0a1;
      *(undefined4 *)((int)in_ECX + 0x1f0) = 0x3f800000;
      *(undefined4 *)((int)in_ECX + 0x20c) = 0x3ea0a0a1;
      *(undefined4 *)((int)in_ECX + 500) = 0;
      *(undefined4 *)((int)in_ECX + 0x1f8) = 0;
      *(undefined4 *)((int)in_ECX + 0x1fc) = 0;
      *(undefined4 *)((int)in_ECX + 0x200) = 0;
    }
    if (*(int *)((int)in_ECX + 0x30) != 2) {
      return pfVar12;
    }
    if (*(int *)((int)in_ECX + 0x34) != *(int *)((int)in_ECX + 0x28)) {
      uVar9 = FUN_006eef60();
      local_288 = *(float *)((int)in_ECX + 0x33c) + 24.0;
      local_284 = *(float *)((int)in_ECX + 0x340) + 0.0;
      FUN_006fe410(*(undefined4 *)((int)in_ECX + 0x28),*(undefined4 *)((int)in_ECX + 0x2c),
                   &local_288,(int)in_ECX + 0x360,in_ECX,*(undefined4 *)((int)in_ECX + 0x30),uVar9,0
                  );
      *(float *)((int)in_ECX + 0x33c) = *(float *)((int)in_ECX + 0x33c) - 24.0;
      *(float *)((int)in_ECX + 0x340) = *(float *)((int)in_ECX + 0x340) - 0.0;
    }
    *(float *)((int)in_ECX + 0x370) = (*(float **)((int)in_ECX + 0x330))[0xe] * 0.67;
    return *(float **)((int)in_ECX + 0x330);
  }
  local_308 = 0.0;
  pfVar12 = local_c;
  if ((0.0 < *(float *)((int)in_ECX + 0x14)) &&
     (pfVar12 = *(float **)((int)in_ECX + 8), pfVar12 != *(float **)((int)in_ECX + 0xc))) {
    do {
      local_28c = pfVar12[3];
      if (((((uint)pfVar12[2] & 8) != 0) && (pfVar12[6] == 3.71344e-43)) ||
         ((((uint)pfVar12[2] & 4) != 0 && (pfVar12[4] == 3.71344e-43)))) {
        *pfVar12 = 0.0;
      }
      pfVar12 = pfVar12 + 0xe;
    } while (pfVar12 != *(float **)((int)in_ECX + 0xc));
    iVar15 = *(int *)((int)in_ECX + 0xb64);
  }
  local_310 = 0x3f800000;
  if (iVar15 == 3) {
    pbVar14 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar14 == (byte *)0x0) {
LAB_00487af0:
      cVar8 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar8 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar10 = pbVar14;
      if (0xf < *(uint *)(pbVar14 + 0x14)) {
        pbVar10 = *(byte **)pbVar14;
      }
      pbVar19 = &DAT_00b1bc54;
      do {
        bVar2 = *pbVar10;
        bVar24 = bVar2 < *pbVar19;
        if (bVar2 != *pbVar19) {
LAB_00487ad2:
          uVar11 = -(uint)bVar24 | 1;
          goto LAB_00487ad7;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar10[1];
        bVar24 = bVar2 < pbVar19[1];
        if (bVar2 != pbVar19[1]) goto LAB_00487ad2;
        pbVar10 = pbVar10 + 2;
        pbVar19 = pbVar19 + 2;
      } while (bVar2 != 0);
      uVar11 = 0;
LAB_00487ad7:
      if ((uVar11 != 0) || ((pbVar14[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
      goto LAB_00487af0;
    }
    if (((*(uint *)((int)in_ECX + 0x16c) & 0x10000000) == 0) ||
       (pfVar12 = *(float **)(*(int *)(DAT_00c71678 + 0x18300) + 4), ((uint)pfVar12[0x11] & 1) == 0)
       ) {
      iVar15 = *(int *)((int)in_ECX + 0x410);
      pfVar12 = (float *)(iVar15 + 1);
      *(float **)((int)in_ECX + 0x410) = pfVar12;
      if (0x1e < iVar15) {
        uVar11 = FUN_006eef60();
        pfVar12 = (float *)(uVar11 / 0x14);
        if (uVar11 % 0x14 == 0) {
          uVar11 = FUN_006eef60();
          if (uVar11 % 3 == 0) {
            iVar15 = *(int *)(DAT_00c71678 + 0x18300);
            iVar13 = *(int *)(iVar15 + 0x12c8) + *(int *)(iVar15 + 0x12cc);
            iVar23 = *(int *)(iVar15 + 0x12c4) + *(int *)(iVar15 + 0x12c0);
            iVar15 = 0;
            if (0 < iVar13) {
              iVar15 = iVar13;
            }
            iVar13 = 0;
            if (0 < iVar23) {
              iVar13 = iVar23;
            }
            if (((iVar13 - iVar15 < 3) &&
                (pfVar12 = (float *)FUN_0067f010(), pfVar12 != (float *)0x0)) &&
               (*(int *)((int)in_ECX + 0x30) != 1)) {
              *(undefined4 *)((int)in_ECX + 0xb64) = 0xd;
            }
            else {
              *(undefined4 *)((int)in_ECX + 0xb64) = 9;
              iVar15 = FUN_006eef60();
              *(float *)((int)in_ECX + 0xbb0) =
                   (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                   2.3283064e-10 * 360.0 - 180.0;
              uVar11 = FUN_006eef60();
              pfVar12 = (float *)0x0;
              fVar26 = (float)(uVar11 & 1) + 0.0;
              *(float *)((int)in_ECX + 0xbb4) = (fVar26 + fVar26) - 1.0;
            }
          }
          else {
            uVar11 = FUN_006eef60();
            iVar15 = *(int *)((int)in_ECX + 0x30);
            if ((((uVar11 & 1) == 0) || (iVar15 == 2)) &&
               (cVar8 = FUN_00417430(0x1000a00,0), cVar8 == '\0')) {
              *(undefined4 *)((int)in_ECX + 0xb64) = 8;
              *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
              pfVar12 = (float *)FUN_006d6ba0(0x12f,0x3f800000,2,0,0x3f800000);
            }
            else {
              pfVar12 = (float *)FUN_00417430(0x200,0);
              if (((char)pfVar12 == '\0') && (iVar15 != 2)) {
                *(undefined4 *)((int)in_ECX + 0xb64) = 6;
                pfVar12 = (float *)FUN_006bec40(local_1d8,0);
                iVar15 = FUN_006be840();
                uVar9 = *(undefined4 *)((int)in_ECX + 0x370);
                fVar26 = *(float *)(iVar15 + 0x364);
                fVar25 = pfVar12[1];
                pfVar1 = (float *)((int)in_ECX + 0x334);
                *pfVar1 = *(float *)(iVar15 + 0x360) * 10.0 + *pfVar12;
                *(float *)((int)in_ECX + 0x338) = fVar26 * 10.0 + fVar25;
                pfVar12 = (float *)FUN_00812f50(&local_280,pfVar1,uVar9,uVar9,uVar9);
                *pfVar1 = local_280;
                *(undefined4 *)((int)in_ECX + 0x338) = local_27c;
                *(undefined4 *)((int)in_ECX + 0xbb0) = 0;
                *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
              }
            }
          }
        }
      }
    }
  }
  else if (iVar15 == 6) {
    if (*(int *)((int)in_ECX + 0xbc0) == 0) {
      pbVar14 = *(byte **)((int)in_ECX + 0x7c);
      if (pbVar14 == (byte *)0x0) {
LAB_00487e3f:
        pbVar14 = *(byte **)((int)in_ECX + 0x7c);
        if (pbVar14 == (byte *)0x0) {
LAB_00487e93:
          cVar8 = FUN_0040a5d0("Jumping",1);
          if (cVar8 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)((int)in_ECX + 0x8c) = 1;
          }
        }
        else {
          pbVar10 = pbVar14;
          if (0xf < *(uint *)(pbVar14 + 0x14)) {
            pbVar10 = *(byte **)pbVar14;
          }
          pcVar20 = "Jumping";
          do {
            bVar2 = *pbVar10;
            bVar24 = bVar2 < (byte)*pcVar20;
            if (bVar2 != *pcVar20) {
LAB_00487e75:
              uVar11 = -(uint)bVar24 | 1;
              goto LAB_00487e7a;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar10[1];
            bVar24 = bVar2 < (byte)pcVar20[1];
            if (bVar2 != pcVar20[1]) goto LAB_00487e75;
            pbVar10 = pbVar10 + 2;
            pcVar20 = pcVar20 + 2;
          } while (bVar2 != 0);
          uVar11 = 0;
LAB_00487e7a:
          if ((uVar11 != 0) || ((pbVar14[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
          goto LAB_00487e93;
        }
        local_2ec = 1.28779e-42;
        FUN_00956780();
        pfVar12 = (float *)FUN_0092dc30(local_2ec,0x3f800000,2,0,0x3f800000,0);
      }
      else if (*(char *)((int)in_ECX + 0x8c) == '\0') {
        pbVar14 = *(byte **)((int)in_ECX + 0x7c);
        if (0xf < *(uint *)(pbVar14 + 0x14)) {
          pbVar14 = *(byte **)pbVar14;
        }
        pcVar20 = "Jumping";
        do {
          bVar2 = *pbVar14;
          bVar24 = bVar2 < (byte)*pcVar20;
          if (bVar2 != *pcVar20) {
LAB_00487e32:
            uVar11 = -(uint)bVar24 | 1;
            goto LAB_00487e37;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar14[1];
          bVar24 = bVar2 < (byte)pcVar20[1];
          if (bVar2 != pcVar20[1]) goto LAB_00487e32;
          pbVar14 = pbVar14 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar2 != 0);
        uVar11 = 0;
LAB_00487e37:
        pfVar12 = (float *)0x0;
        if (uVar11 != 0) goto LAB_00487e3f;
      }
      else {
        if (0xf < *(uint *)(pbVar14 + 0x14)) {
          pbVar14 = *(byte **)pbVar14;
        }
        pcVar20 = "Jumping";
        do {
          bVar2 = *pbVar14;
          bVar24 = bVar2 < (byte)*pcVar20;
          if (bVar2 != *pcVar20) {
LAB_00487df4:
            uVar11 = -(uint)bVar24 | 1;
            goto LAB_00487df9;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar14[1];
          bVar24 = bVar2 < (byte)pcVar20[1];
          if (bVar2 != pcVar20[1]) goto LAB_00487df4;
          pbVar14 = pbVar14 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar2 != 0);
        uVar11 = 0;
LAB_00487df9:
        if (uVar11 != 0) goto LAB_00487e3f;
        pfVar12 = (float *)0x0;
      }
      if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
        *(undefined4 *)((int)in_ECX + 0xbc0) = 1;
      }
    }
    else {
      pbVar14 = *(byte **)((int)in_ECX + 0x7c);
      if (pbVar14 == (byte *)0x0) {
LAB_00487f66:
        pfVar12 = (float *)FUN_0040a5d0("JumpLoop",1);
        if ((char)pfVar12 != '\0') {
          pfVar12 = (float *)FUN_0040a1b0();
          *(undefined1 *)((int)in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar10 = pbVar14;
        if (0xf < *(uint *)(pbVar14 + 0x14)) {
          pbVar10 = *(byte **)pbVar14;
        }
        pcVar20 = "JumpLoop";
        do {
          bVar2 = *pbVar10;
          bVar24 = bVar2 < (byte)*pcVar20;
          if (bVar2 != *pcVar20) {
LAB_00487f50:
            uVar11 = -(uint)bVar24 | 1;
            goto LAB_00487f55;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar10[1];
          bVar24 = bVar2 < (byte)pcVar20[1];
          if (bVar2 != pcVar20[1]) goto LAB_00487f50;
          pbVar10 = pbVar10 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar2 != 0);
        uVar11 = 0;
LAB_00487f55:
        if ((uVar11 != 0) ||
           ((pfVar12 = (float *)0x0, pbVar14[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0')))
           ) goto LAB_00487f66;
      }
      fVar26 = *(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c);
      fVar25 = *(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340);
      if (fVar25 * fVar25 + fVar26 * fVar26 < 2.0) {
        *(undefined4 *)((int)in_ECX + 0xb64) = 7;
      }
    }
    if ((*(int *)((int)in_ECX + 0x7c) != 0) &&
       (pfVar12 = (float *)FUN_0040add0(&DAT_00b1d560), (char)pfVar12 != '\0')) {
      pfVar12 = (float *)FUN_006d6ba0(0x12f,0x3f800000,2,0,0x3f800000);
    }
    if ((*(int *)((int)in_ECX + 0xbc0) != 0) ||
       ((*(int *)((int)in_ECX + 0x7c) != 0 &&
        (pfVar12 = (float *)FUN_0040ae70(&DAT_00b1d560), (char)pfVar12 != '\0')))) {
      fVar26 = *(float *)((int)in_ECX + 0xbb0) + 0.02;
      if (1.0 <= fVar26) {
        fVar26 = 1.0;
      }
      *(float *)((int)in_ECX + 0xbb0) = fVar26;
      *(float *)((int)in_ECX + 0x340) =
           fVar26 * *(float *)((int)in_ECX + 0x338) +
           (1.0 - fVar26) * *(float *)((int)in_ECX + 0x340);
      *(float *)((int)in_ECX + 0x33c) =
           (1.0 - fVar26) * *(float *)((int)in_ECX + 0x33c) +
           fVar26 * *(float *)((int)in_ECX + 0x334);
      *(undefined4 *)((int)in_ECX + 0x188) = 0;
      *(undefined4 *)((int)in_ECX + 0x184) = 0;
    }
  }
  else {
    if (iVar15 == 7) {
      pbVar14 = *(byte **)((int)in_ECX + 0x7c);
      if (pbVar14 == (byte *)0x0) {
LAB_0048810e:
        pfVar12 = (float *)FUN_0040a5d0("Landing",1);
        if ((char)pfVar12 != '\0') {
          pfVar12 = (float *)FUN_0040a1b0();
          *(undefined1 *)((int)in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar10 = pbVar14;
        if (0xf < *(uint *)(pbVar14 + 0x14)) {
          pbVar10 = *(byte **)pbVar14;
        }
        pcVar20 = "Landing";
        do {
          bVar2 = *pbVar10;
          bVar24 = bVar2 < (byte)*pcVar20;
          if (bVar2 != *pcVar20) {
LAB_004880f0:
            uVar11 = -(uint)bVar24 | 1;
            goto LAB_004880f5;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar10[1];
          bVar24 = bVar2 < (byte)pcVar20[1];
          if (bVar2 != pcVar20[1]) goto LAB_004880f0;
          pbVar10 = pbVar10 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar2 != 0);
        uVar11 = 0;
LAB_004880f5:
        if ((uVar11 != 0) ||
           ((pfVar12 = (float *)0x0, pbVar14[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0')))
           ) goto LAB_0048810e;
      }
      if (*(int *)((int)in_ECX + 0x184) != 5) {
        local_2d8 = *(float **)((int)in_ECX + 0x33c);
        local_2d4 = *(int *)((int)in_ECX + 0x340);
        local_2f4 = *(int *)(DAT_00c71678 + 0x18300);
        iVar15 = FUN_007f0780(local_2d8,local_2d4);
        pfVar12 = (float *)0x0;
        if (iVar15 != 0) {
          puVar31 = (undefined4 *)
                    FUN_0081e520(local_1d0,(undefined4 *)((int)in_ECX + 0x33c),0x42a00000);
          *(undefined4 *)((int)in_ECX + 0x33c) = *puVar31;
          pfVar12 = (float *)puVar31[1];
          *(float **)((int)in_ECX + 0x340) = pfVar12;
        }
        *(undefined4 *)((int)in_ECX + 0x188) = 4;
        *(undefined4 *)((int)in_ECX + 0x184) = 5;
      }
      if (*(int *)((int)in_ECX + 0x7c) != 0) {
        pfVar12 = (float *)FUN_0040add0("Landed");
        if ((char)pfVar12 != '\0') {
          local_2f0 = 5;
          do {
            uVar9 = FUN_006eef60();
            iVar15 = FUN_006eef60();
            local_2ec = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                        2.3283064e-10 * 3.14;
            local_2ec = local_2ec + local_2ec;
            iVar15 = FUN_006eef60();
            local_2f8 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                        2.3283064e-10 * 75.0;
            fVar26 = local_2ec;
            FUN_0041d540();
            local_278 = fVar26 * local_2f8 + *(float *)((int)in_ECX + 0x33c);
            fVar26 = local_2ec;
            FUN_0041d520();
            local_274 = fVar26 * local_2f8 + *(float *)((int)in_ECX + 0x340);
            uVar9 = FUN_006fe410(1000,0x16,&local_278,&DAT_00c7b640,in_ECX,0,uVar9,0);
            piVar18 = (int *)__RTDynamicCast(uVar9,0,&IsaacRepentancePlus::Entity::
                                                      RTTI_Type_Descriptor,
                                             &IsaacRepentancePlus::Entity_Effect::
                                              RTTI_Type_Descriptor,0);
            local_f0 = 0;
            local_ec = 0;
            local_110 = 0x3f800000;
            uStack_10c = 0x3f800000;
            uStack_108 = 0x3f800000;
            uStack_104 = 0x3f800000;
            local_e8 = 0;
            local_100 = 0x404ccccd;
            uStack_fc = 0x404ccccd;
            uStack_f8 = 0x40133333;
            uStack_f4 = 0x3f800000;
            (**(code **)(*piVar18 + 0x3c))(&local_110,0xffffffff,0xff,0,1);
            local_2f0 = local_2f0 + -1;
            fVar26 = DAT_00c37940 * 2.0;
            piVar18[0x39] = (int)(DAT_00c3793c * 2.0);
            piVar18[0x3a] = (int)fVar26;
          } while (local_2f0 != 0);
          pfStack_318 = (float *)0x3f800000;
          if (*(int *)((int)in_ECX + 0xc64) == 0x12) {
            pfStack_318 = (float *)0x3fc00000;
          }
          else if (*(int *)((int)in_ECX + 0xc64) == 0x13) {
            pfStack_318 = (float *)0x3f000000;
          }
          uStack_2b0 = 0x12f;
          FUN_00956780();
          FUN_0092dc30(uStack_2b0,0x3f800000,2,0,pfStack_318,0);
          pfStack_318 = (float *)0x3f800000;
          if (*(int *)((int)in_ECX + 0xc64) == 0x12) {
            pfStack_318 = (float *)0x3fc00000;
          }
          else if (*(int *)((int)in_ECX + 0xc64) == 0x13) {
            pfStack_318 = (float *)0x3f000000;
          }
          fStack_2ac = 6.72623e-44;
          FUN_00956780();
          FUN_0092dc30(fStack_2ac,0x3f4ccccd,2,0,pfStack_318,0);
          FUN_00703670(10);
          uVar11 = FUN_006eef60();
          local_2fc = (int *)(360.0 / ((float)((uVar11 & 1) + 4) + 0.0));
          do {
            uVar9 = FUN_006eef60();
            uVar9 = FUN_006fe410(1000,0x48,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar9,0);
            local_2f4 = __RTDynamicCast(uVar9,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                        &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0)
            ;
            pfVar12 = (float *)(local_2f4 + 0x3bc);
            if (*(int *)(local_2f4 + 0x3bc) != 0) {
              pfStack_2c8 = pfVar12;
              FUN_004cf210(&pfStack_2c8);
            }
            *pfVar12 = in_ECX;
            FUN_004cdcf0(pfVar12);
            *(float *)(local_2f4 + 0x474) = local_308;
            local_308 = local_308 + (float)local_2fc;
          } while (local_308 < 360.0);
          if (*(int *)((int)in_ECX + 0xc64) == 0x12) {
            local_310 = 0x3fc00000;
          }
          else if (*(int *)((int)in_ECX + 0xc64) == 0x13) {
            local_310 = 0x3f000000;
          }
          uStack_2a8 = 0x30;
          FUN_00956780();
          FUN_0092dc30(uStack_2a8,0x3f800000,2,0,local_310,0);
          pfStack_2c8 = *(float **)((int)in_ECX + 0x33c);
          local_2f4 = *(int *)((int)in_ECX + 0x340);
          iStack_224 = 0;
          iVar15 = *(int *)(DAT_00c71678 + 0x18300);
          uStack_218 = 0;
          uStack_214 = 0xd;
          uStack_21c = 0x3ccccccd;
          *(int *)(iVar15 + 0x70fc) = *(int *)(iVar15 + 0x70fc) + 1;
          uStack_220 = 0x3d23d70a;
          local_2fc = (int *)(*(uint *)(iVar15 + 0x70fc) & 0x80000001);
          if ((int)local_2fc < 0) {
            local_2fc = (int *)(((int)local_2fc - 1U | 0xfffffffe) + 1);
          }
          if ((int *)0x1 < local_2fc) {
            FUN_00a112c0(0x10,"Shockwave id is too large!");
          }
          pfVar12 = (float *)((int)local_2fc + 0x407);
          *(float **)(iVar15 + (int)pfVar12 * 0x1c) = pfStack_2c8;
          *(int *)(iVar15 + 4 + (int)pfVar12 * 0x1c) = local_2f4;
          *(undefined4 *)(iVar15 + 8 + (int)pfVar12 * 0x1c) = 0;
          *(undefined4 *)(iVar15 + 0xc + (int)pfVar12 * 0x1c) = 0x3d23d70a;
          *(undefined4 *)(iVar15 + 0x10 + (int)pfVar12 * 0x1c) = 0x3ccccccd;
          *(undefined4 *)(iVar15 + 0x14 + (int)pfVar12 * 0x1c) = 0;
          *(undefined4 *)(iVar15 + 0x18 + (int)pfVar12 * 0x1c) = 0xd;
        }
LAB_00488693:
        if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0'))
        goto LAB_004886a6;
        goto LAB_004892ac;
      }
LAB_004886a6:
      *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    }
    else {
      if (iVar15 == 9) {
        pbVar14 = *(byte **)((int)in_ECX + 0x7c);
        if ((pbVar14 == (byte *)0x0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
LAB_0048870d:
          if ((pbVar14 != (byte *)0x0) && (*(char *)((int)in_ECX + 0x8c) == '\0')) {
            pbVar14 = *(byte **)((int)in_ECX + 0x7c);
            if (0xf < *(uint *)(pbVar14 + 0x14)) {
              pbVar14 = *(byte **)pbVar14;
            }
            pcVar20 = "Puking";
            do {
              bVar2 = *pbVar14;
              bVar24 = bVar2 < (byte)*pcVar20;
              if (bVar2 != *pcVar20) {
LAB_00488750:
                uVar11 = -(uint)bVar24 | 1;
                goto LAB_00488755;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar14[1];
              bVar24 = bVar2 < (byte)pcVar20[1];
              if (bVar2 != pcVar20[1]) goto LAB_00488750;
              pbVar14 = pbVar14 + 2;
              pcVar20 = pcVar20 + 2;
            } while (bVar2 != 0);
            uVar11 = 0;
LAB_00488755:
            pfVar12 = (float *)0x0;
            if (uVar11 == 0) goto LAB_004887ae;
          }
          FUN_0040a380("Puking",0);
          local_2dc = (uint *)0x39a;
          FUN_00956780();
          pfVar12 = (float *)FUN_0092dc30(local_2dc,0x3f800000,2,0,0x3f800000,0);
        }
        else {
          pbVar10 = pbVar14;
          if (0xf < *(uint *)(pbVar14 + 0x14)) {
            pbVar10 = *(byte **)pbVar14;
          }
          pcVar20 = "Puking";
          do {
            bVar2 = *pbVar10;
            bVar24 = bVar2 < (byte)*pcVar20;
            if (bVar2 != *pcVar20) {
LAB_00488700:
              uVar11 = -(uint)bVar24 | 1;
              goto LAB_00488705;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar10[1];
            bVar24 = bVar2 < (byte)pcVar20[1];
            if (bVar2 != pcVar20[1]) goto LAB_00488700;
            pbVar10 = pbVar10 + 2;
            pcVar20 = pcVar20 + 2;
          } while (bVar2 != 0);
          uVar11 = 0;
LAB_00488705:
          pfVar12 = (float *)0x0;
          if (uVar11 != 0) goto LAB_0048870d;
        }
LAB_004887ae:
        if (*(int *)((int)in_ECX + 0x7c) != 0) {
          pfVar12 = (float *)FUN_0040add0("Shoot");
          if ((char)pfVar12 != '\0') {
            pfVar12 = (float *)FUN_006d6ba0(0x137,0x3f800000,2,0,0x3f800000);
          }
          if (*(int *)((int)in_ECX + 0x7c) != 0) {
            pfVar12 = (float *)FUN_0040ae70("Shoot");
            if (((char)pfVar12 != '\0') &&
               (((*(int *)((int)in_ECX + 0x7c) == 0 ||
                 (pfVar12 = (float *)FUN_0040ae70("StopShooting"), (char)pfVar12 == '\0')) &&
                (pfVar12 = (float *)FUN_006ac710(3,0), (char)pfVar12 != '\0')))) {
              fVar26 = *(float *)((int)in_ECX + 0xbb0);
              local_308 = fVar26;
              if (fVar26 < fVar26 + 360.0) {
                do {
                  pfVar12 = (float *)FUN_006eef60();
                  if (((uint)pfVar12 & 3) != 0) {
                    local_2dc = (uint *)(local_308 * 0.017453292);
                    FUN_0043ef30();
                    local_b4 = 0xc1f00000;
                    local_b0 = 0x40400000;
                    local_ac = 0xbd4ccccd;
                    iVar15 = FUN_006eef60();
                    local_60 = local_60 | 0x20000;
                    local_24 = 3;
                    local_7c = 0x3f4ccccd;
                    uStack_78 = 0x3f800000;
                    uStack_74 = 0x3f59999a;
                    uStack_70 = 0x3f800000;
                    local_a4 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)])
                               * 2.3283064e-10 + 0.5;
                    puVar17 = local_2dc;
                    FUN_0041d540();
                    local_270 = (float)puVar17 * 8.0;
                    puVar17 = local_2dc;
                    FUN_0041d520();
                    local_26c = (float)puVar17 * 8.0;
                    pfVar12 = (float *)FUN_006cb2e0((int)in_ECX + 0x33c,&local_270,0,local_b8);
                  }
                  fVar26 = *(float *)((int)in_ECX + 0xbb0);
                  local_308 = local_308 + 60.0;
                } while (local_308 < fVar26 + 360.0);
              }
              *(float *)((int)in_ECX + 0xbb0) = *(float *)((int)in_ECX + 0xbb4) * 9.0 + fVar26;
            }
            goto LAB_00488693;
          }
        }
        goto LAB_004886a6;
      }
      if (iVar15 == 0xd) {
        pbVar14 = *(byte **)((int)in_ECX + 0x7c);
        if ((pbVar14 == (byte *)0x0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
LAB_00488a10:
          if ((pbVar14 != (byte *)0x0) && (*(char *)((int)in_ECX + 0x8c) == '\0')) {
            pbVar14 = *(byte **)((int)in_ECX + 0x7c);
            if (0xf < *(uint *)(pbVar14 + 0x14)) {
              pbVar14 = *(byte **)pbVar14;
            }
            pbVar10 = &DAT_00b1d2cc;
            do {
              bVar2 = *pbVar14;
              bVar24 = bVar2 < *pbVar10;
              if (bVar2 != *pbVar10) {
LAB_00488a50:
                uVar11 = -(uint)bVar24 | 1;
                goto LAB_00488a55;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar14[1];
              bVar24 = bVar2 < pbVar10[1];
              if (bVar2 != pbVar10[1]) goto LAB_00488a50;
              pbVar14 = pbVar14 + 2;
              pbVar10 = pbVar10 + 2;
            } while (bVar2 != 0);
            uVar11 = 0;
LAB_00488a55:
            pfVar12 = (float *)0x0;
            if (uVar11 == 0) goto LAB_00488ab1;
          }
          FUN_0040a380(&DAT_00b1d2cc,0);
          local_2a4 = 0x398;
          FUN_00956780();
          pfVar12 = (float *)FUN_0092dc30(local_2a4,0x3f800000,2,0,0x3f800000,0);
        }
        else {
          pbVar10 = pbVar14;
          if (0xf < *(uint *)(pbVar14 + 0x14)) {
            pbVar10 = *(byte **)pbVar14;
          }
          pbVar19 = &DAT_00b1d2cc;
          do {
            bVar2 = *pbVar10;
            bVar24 = bVar2 < *pbVar19;
            if (bVar2 != *pbVar19) {
LAB_00488a03:
              uVar11 = -(uint)bVar24 | 1;
              goto LAB_00488a08;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar10[1];
            bVar24 = bVar2 < pbVar19[1];
            if (bVar2 != pbVar19[1]) goto LAB_00488a03;
            pbVar10 = pbVar10 + 2;
            pbVar19 = pbVar19 + 2;
          } while (bVar2 != 0);
          uVar11 = 0;
LAB_00488a08:
          pfVar12 = (float *)0x0;
          if (uVar11 != 0) goto LAB_00488a10;
        }
LAB_00488ab1:
        if (*(int *)((int)in_ECX + 0x7c) == 0) goto LAB_004886a6;
        pfVar12 = (float *)FUN_0040add0("Shoot");
        if (((char)pfVar12 != '\0') &&
           ((cVar8 = FUN_00417430(0,0x10000000), cVar8 == '\0' ||
            (pfVar12 = (float *)FUN_006ac7e0(0x27,0,extraout_ECX,0), pfVar12 == (float *)0x0)))) {
          uVar9 = FUN_006eef60();
          local_260 = *(float *)((int)in_ECX + 0x33c) + local_308;
          local_25c = *(float *)((int)in_ECX + 0x340) + 20.0;
          local_268 = 0.0;
          local_264 = 0x40a00000;
          piVar18 = (int *)FUN_006fe410(0x27,0,&local_260,&local_268,in_ECX,0,uVar9,0);
          (**(code **)(*piVar18 + 0xc))();
          FUN_006d6ba0(0x13a,0x3f800000,2,0,0x3f800000);
          uVar11 = FUN_006eef60();
          pfStack_318 = (float *)0x0;
          local_2fc = (int *)(uVar11 % 3 + 2);
          pfVar12 = (float *)0x0;
          if (local_2fc != (int *)0x0) {
            do {
              iVar15 = FUN_006eef60();
              piVar18 = (int *)FUN_006b64d0((float)((double)iVar15 +
                                                   (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                                            2.3283064e-10 * 0.5 + 0.5);
              if (pfStack_318 == (float *)0x0) {
                fVar25 = *(float *)((int)in_ECX + 0x340) + 20.0;
                fVar26 = *(float *)((int)in_ECX + 0x33c) + local_308;
              }
              else {
                iVar15 = FUN_006eef60();
                fVar25 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                         2.3283064e-10;
                fVar26 = fVar25 * local_308 + *(float *)((int)in_ECX + 0x33c);
                fVar25 = fVar25 * 20.0 + *(float *)((int)in_ECX + 0x340);
              }
              piVar18[0xcf] = (int)fVar26;
              piVar18[0xd0] = (int)fVar25;
              uStack_d4 = 0;
              uStack_d0 = 0;
              uStack_cc = 0;
              uStack_c8 = 0;
              uStack_e4 = 0;
              uStack_e0 = 0;
              uStack_dc = 0;
              uStack_d8 = 0x3f800000;
              uStack_c4 = 0x3ed70a3d;
              uStack_c0 = 0x3edc28f6;
              uStack_bc = 0x3eb33333;
              (**(code **)(*piVar18 + 0x3c))(&uStack_e4,0xffffffff,0xff,0,1);
              (**(code **)(*piVar18 + 0xc))();
              pfVar12 = (float *)((int)pfStack_318 + 1);
              pfStack_318 = pfVar12;
            } while ((int)pfVar12 < (int)local_2fc);
          }
        }
        goto LAB_00488693;
      }
      if (iVar15 != 8) {
        if (iVar15 == 10) {
          iVar15 = FUN_0067f260();
          *(bool *)((int)in_ECX + 0x148) = iVar15 == 0;
          pfVar12 = *(float **)((int)in_ECX + 0xbc0);
          if (pfVar12 == (float *)0x0) {
            pfVar12 = (float *)FUN_0040a380((&PTR_s_LaserStartSide_00b1dbf4)[iVar15],0);
            if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
              *(int *)((int)in_ECX + 0xbc0) = *(int *)((int)in_ECX + 0xbc0) + 1;
            }
          }
          else if (pfVar12 == (float *)0x1) {
            FUN_0040a380((&PTR_s_LaserLoopSide_00b1dbe4)[iVar15],0);
            local_2d8 = (float *)0x0;
            local_2d4 = -0x3e100000;
            if (iVar15 == 0) {
              local_2d8 = (float *)0xc20c0000;
            }
            else if (iVar15 == 2) {
              local_2d8 = (float *)0x420c0000;
            }
            fVar26 = (float)iVar15 * 90.0 + 180.0;
            FUN_00682740(0x1e,&local_2d8);
            local_2fc = (int *)FUN_0096f310(6,(int)in_ECX + 0x33c,fVar26);
            if (iVar15 == 1) {
              iVar15 = -0x3ee00000;
            }
            else {
              iVar15 = 0x453b8000;
            }
            local_2fc[0xd6] = iVar15;
            (**(code **)(*local_2fc + 0xc))();
            piVar18 = (int *)((int)in_ECX + 0xbec);
            if (*(int *)((int)in_ECX + 0xbec) != 0) {
              apiStack_2c4[0] = piVar18;
              FUN_004cf210(apiStack_2c4);
            }
            *piVar18 = (int)local_2fc;
            pfVar12 = (float *)FUN_004cdcf0(piVar18);
            *(int *)((int)in_ECX + 0xbc0) = *(int *)((int)in_ECX + 0xbc0) + 1;
          }
          else if (pfVar12 == (float *)0x2) {
            if (*(int *)((int)in_ECX + 0xbec) == 0) {
              *(undefined4 *)((int)in_ECX + 0xbc0) = 3;
            }
          }
          else if ((pfVar12 == (float *)0x3) &&
                  ((pfVar12 = (float *)FUN_0040a380((&PTR_s_LaserEndSide_00b1dbd4)[iVar15],0),
                   *(int *)((int)in_ECX + 0x7c) == 0 || (*(char *)((int)in_ECX + 0x8c) == '\0')))) {
            *(undefined4 *)((int)in_ECX + 0xb64) = 3;
            *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
            goto LAB_004892a2;
          }
        }
        goto LAB_004892ac;
      }
      if (*(int *)((int)in_ECX + 0xbc0) != 0) {
        if (*(int *)((int)in_ECX + 0xbc0) == 1) {
          FUN_0040a380("RollLoop",0);
          cVar8 = FUN_00a10630(&DAT_00c7b640);
          if (cVar8 != '\0') {
            pfVar12 = (float *)FUN_00a10030(local_248);
            fVar26 = pfVar12[1];
            *(float *)((int)in_ECX + 0x360) = *pfVar12 * 25.0;
            *(float *)((int)in_ECX + 0x364) = fVar26 * 25.0;
            if (*(char *)((int)in_ECX + 400) != '\0') {
              local_29c = 0x39c;
              FUN_00956780();
              FUN_0092dc30(local_29c,0x3f800000,2,0,0x3f800000,0);
            }
          }
          iVar15 = *(int *)((int)in_ECX + 0x410);
          *(int *)((int)in_ECX + 0x410) = iVar15 + 1;
          if ((0x96 < iVar15) || (cVar8 = FUN_00417430(0x1000a00,0), cVar8 != '\0')) {
            *(int *)((int)in_ECX + 0xbc0) = *(int *)((int)in_ECX + 0xbc0) + 1;
          }
          pfVar12 = (float *)FUN_006be840();
          if ((*(int *)((int)in_ECX + 0x28) == 0x19a) &&
             ((ABS(pfVar12[0xcf] - *(float *)((int)in_ECX + 0x33c)) < 20.0 ||
              (ABS(pfVar12[0xd0] - *(float *)((int)in_ECX + 0x340)) < 20.0)))) {
            uVar11 = FUN_006eef60();
            pfVar12 = (float *)(uVar11 / 3);
            if (uVar11 % 3 == 0) {
              *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.6;
              *(int *)((int)in_ECX + 0xbc0) = *(int *)((int)in_ECX + 0xbc0) + 1;
            }
          }
          goto LAB_004892ac;
        }
        pbVar14 = *(byte **)((int)in_ECX + 0x7c);
        if (pbVar14 == (byte *)0x0) {
LAB_00489099:
          FUN_0040a380("Taunt",0);
          local_2e8 = 1.2934e-42;
          FUN_00956780();
          pfVar12 = (float *)FUN_0092dc30(local_2e8,0x3f800000,2,0,0x3f800000,0);
        }
        else if (*(char *)((int)in_ECX + 0x8c) == '\0') {
          pbVar14 = *(byte **)((int)in_ECX + 0x7c);
          if (0xf < *(uint *)(pbVar14 + 0x14)) {
            pbVar14 = *(byte **)pbVar14;
          }
          pcVar20 = "Taunt";
          do {
            bVar2 = *pbVar14;
            bVar24 = bVar2 < (byte)*pcVar20;
            if (bVar2 != *pcVar20) {
LAB_00489090:
              uVar11 = -(uint)bVar24 | 1;
              goto LAB_00489095;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar14[1];
            bVar24 = bVar2 < (byte)pcVar20[1];
            if (bVar2 != pcVar20[1]) goto LAB_00489090;
            pbVar14 = pbVar14 + 2;
            pcVar20 = pcVar20 + 2;
          } while (bVar2 != 0);
          uVar11 = 0;
LAB_00489095:
          pfVar12 = (float *)0x0;
          if (uVar11 != 0) goto LAB_00489099;
        }
        else {
          if (0xf < *(uint *)(pbVar14 + 0x14)) {
            pbVar14 = *(byte **)pbVar14;
          }
          pcVar20 = "Taunt";
          do {
            bVar2 = *pbVar14;
            bVar24 = bVar2 < (byte)*pcVar20;
            if (bVar2 != *pcVar20) {
LAB_00489050:
              uVar11 = -(uint)bVar24 | 1;
              goto LAB_00489055;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar14[1];
            bVar24 = bVar2 < (byte)pcVar20[1];
            if (bVar2 != pcVar20[1]) goto LAB_00489050;
            pbVar14 = pbVar14 + 2;
            pcVar20 = pcVar20 + 2;
          } while (bVar2 != 0);
          uVar11 = 0;
LAB_00489055:
          if (uVar11 != 0) goto LAB_00489099;
          pfVar12 = (float *)0x0;
        }
        if (*(int *)((int)in_ECX + 0x7c) != 0) {
          if (*(char *)((int)in_ECX + 0x8c) == '\0') {
            *(undefined4 *)((int)in_ECX + 0xb64) = 3;
          }
          goto LAB_004892a2;
        }
        goto LAB_004886a6;
      }
      pbVar14 = *(byte **)((int)in_ECX + 0x7c);
      if (pbVar14 == (byte *)0x0) {
LAB_00488d89:
        FUN_0040a380("RollStart",0);
        local_2a0 = 0x399;
        FUN_00956780();
        pfVar12 = (float *)FUN_0092dc30(local_2a0,0x3f800000,2,0,0x3f800000,0);
      }
      else if (*(char *)((int)in_ECX + 0x8c) == '\0') {
        pbVar14 = *(byte **)((int)in_ECX + 0x7c);
        if (0xf < *(uint *)(pbVar14 + 0x14)) {
          pbVar14 = *(byte **)pbVar14;
        }
        pcVar20 = "RollStart";
        do {
          bVar2 = *pbVar14;
          bVar24 = bVar2 < (byte)*pcVar20;
          if (bVar2 != *pcVar20) {
LAB_00488d80:
            uVar11 = -(uint)bVar24 | 1;
            goto LAB_00488d85;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar14[1];
          bVar24 = bVar2 < (byte)pcVar20[1];
          if (bVar2 != pcVar20[1]) goto LAB_00488d80;
          pbVar14 = pbVar14 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar2 != 0);
        uVar11 = 0;
LAB_00488d85:
        pfVar12 = (float *)0x0;
        if (uVar11 != 0) goto LAB_00488d89;
      }
      else {
        if (0xf < *(uint *)(pbVar14 + 0x14)) {
          pbVar14 = *(byte **)pbVar14;
        }
        pcVar20 = "RollStart";
        do {
          bVar2 = *pbVar14;
          bVar24 = bVar2 < (byte)*pcVar20;
          if (bVar2 != *pcVar20) {
LAB_00488d42:
            uVar11 = -(uint)bVar24 | 1;
            goto LAB_00488d47;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar14[1];
          bVar24 = bVar2 < (byte)pcVar20[1];
          if (bVar2 != pcVar20[1]) goto LAB_00488d42;
          pbVar14 = pbVar14 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar2 != 0);
        uVar11 = 0;
LAB_00488d47:
        if (uVar11 != 0) goto LAB_00488d89;
        pfVar12 = (float *)0x0;
      }
      if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0'))
      goto LAB_004892ac;
      *(int *)((int)in_ECX + 0xbc0) = *(int *)((int)in_ECX + 0xbc0) + 1;
      iVar15 = FUN_006be840();
      local_258 = CONCAT44(*(float *)(iVar15 + 0x340) - *(float *)((int)in_ECX + 0x340),
                           *(float *)(iVar15 + 0x33c) - *(float *)((int)in_ECX + 0x33c));
      pfVar12 = (float *)FUN_00a10030(local_1c8);
      fVar26 = pfVar12[1];
      *(float *)((int)in_ECX + 0x360) = *pfVar12 * 25.0 + *(float *)((int)in_ECX + 0x360);
      *(float *)((int)in_ECX + 0x364) = fVar26 * 25.0 + *(float *)((int)in_ECX + 0x364);
    }
LAB_004892a2:
    *(undefined4 *)((int)in_ECX + 0x410) = 0;
  }
LAB_004892ac:
  iVar15 = DAT_00c71678;
  if ((((*(int *)((int)in_ECX + 0x30) != 1) ||
       (pfVar12 = (float *)(*(uint *)((int)in_ECX + 0x168) & 0x4000), pfVar12 != (float *)0x0)) ||
      (pfVar12 = (float *)FUN_006fd350(), (char)pfVar12 != '\0')) ||
     (iVar15 = *(int *)(iVar15 + 0x264f8) + *(int *)((int)in_ECX + 0x20),
     pfVar12 = (float *)(iVar15 / 0x1e), iVar15 % 0x1e != 0)) goto LAB_00489c07;
  local_2e0 = FUN_006eef60();
  local_2b4 = (int)in_ECX + 0x33c;
  puVar17 = &local_30c;
  puVar31 = &DAT_00c7b640;
  local_310 = DAT_00c71678;
  local_30c = 0;
  local_314 = 0x17;
  local_2e4 = 1000;
  fVar26 = in_ECX;
  FUN_008646e0(&local_2e4,&local_314,local_2b4);
  uVar11 = uStack_300;
  uVar21 = uStack_300;
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    piVar18 = *(int **)(DAT_00c71678 + 0x26620);
    uVar16 = FUN_006eef60();
    local_258 = 0x900000005;
    uStack_304 = 7;
    uVar11 = uStack_300;
    uVar21 = uVar16;
    if (uStack_300 == 5) {
      uStack_300 = uVar16;
      if (puVar31 < (undefined4 *)0x12d) {
        if (puVar31 == (undefined4 *)0x12c) {
          while ((puVar17 == (uint *)0x0 ||
                 (cVar8 = (**(code **)(*piVar18 + 0x24))(puVar17), uVar21 = uStack_300,
                 cVar8 != '\0'))) {
            if (uVar16 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar3 = (code *)swi(3);
              pfVar12 = (float *)(*pcVar3)();
              return pfVar12;
            }
            uVar16 = uVar16 >> ((byte)local_258 & 0x1f) ^ uVar16;
            uVar16 = uVar16 << ((byte)((ulonglong)local_258 >> 0x20) & 0x1f) ^ uVar16;
            uVar16 = uVar16 >> ((byte)uStack_304 & 0x1f) ^ uVar16;
            uVar9 = FUN_00734180(uVar16,0x19,10,10,1);
            auStack_13c[1] = 5;
            auStack_13c[2] = 9;
            auStack_13c[3] = 7;
            auStack_13c[0] = uVar16;
            puVar17 = (uint *)FUN_00865340(auStack_13c,uVar9,1,1,0);
          }
        }
        else {
          if (puVar31 == (undefined4 *)0x46) {
            local_2e0 = (uint)puVar17 >> 0xb;
            do {
              if (puVar17 != (uint *)0x0) {
                pcVar3 = *(code **)(*piVar18 + 0x28);
                uVar9 = FUN_00734a80(puVar17,0);
                cVar8 = (*pcVar3)(uVar9);
                uVar16 = uStack_300;
                uVar21 = uStack_300;
                if (cVar8 == '\0') goto LAB_00489434;
              }
              local_2dc = (uint *)(DAT_00c71678 + 0x1a740);
              if (uVar16 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar3 = (code *)swi(3);
                pfVar12 = (float *)(*pcVar3)();
                return pfVar12;
              }
              uVar16 = uVar16 >> ((byte)local_258 & 0x1f) ^ uVar16;
              uVar16 = uVar16 << ((byte)((ulonglong)local_258 >> 0x20) & 0x1f) ^ uVar16;
              uVar16 = uVar16 >> ((byte)uStack_304 & 0x1f) ^ uVar16;
              uStack_300 = uVar16;
              uVar21 = FUN_00734900(uVar16);
              puVar17 = (uint *)(uVar21 | (local_2e0 & 1) << 0xb);
            } while( true );
          }
          if (puVar31 == (undefined4 *)0x64) {
            if ((puVar17 == (uint *)0x19) ||
               (((local_2dc = puVar17, FUN_004288a0(auStack_22c,&local_2dc),
                 *(char *)(iStack_224 + 0xd) == '\0' &&
                 (*(int *)(iStack_224 + 0x10) <= (int)puVar17)) &&
                (uVar16 = uStack_300, iStack_224 != piVar18[8])))) {
              uStack_300 = uVar16;
              bVar24 = false;
            }
            else {
              bVar24 = true;
            }
            if ((puVar17 == (uint *)0x0) || (uVar21 = uStack_300, bVar24)) {
              puVar17 = (uint *)(**(code **)(*piVar18 + 0x84))(0);
              uVar21 = uStack_300;
            }
          }
        }
      }
      else if (puVar31 == (undefined4 *)0x15e) {
        while ((puVar17 == (uint *)0x0 ||
               (cVar8 = (**(code **)(*piVar18 + 0x2c))(puVar17), in_ECX = local_2e8,
               uVar21 = uStack_300, cVar8 != '\0'))) {
          puVar17 = (uint *)FUN_00733ca0(0);
        }
      }
    }
  }
LAB_00489434:
  uStack_300 = uVar21;
  if ((((*(uint *)((int)in_ECX + 0x168) & 0x20000000) != 0) && (uVar11 == 1000)) &&
     ((int)puVar31 - 0x16U < 5)) {
                    /* WARNING: Could not recover jumptable at 0x00489460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pfVar12 = (float *)(*(code *)(&PTR_LAB_00489c80)[(int)puVar31 - 0x16U])();
    return pfVar12;
  }
  pfStack_318 = (float *)FUN_006f0090(uVar11,0);
  lVar6 = CONCAT44(local_2b4,local_2d8);
  if (pfStack_318 != (float *)0x0) {
    uVar27 = FUN_00a68490();
    fVar25 = local_2e8;
    pfVar12 = pfStack_318;
    uVar16 = (uint)(uVar27 >> 0x20);
    lVar6 = (uVar27 & 0xffffffff) * 0x431bde82;
    local_2b4 = (int)((ulonglong)lVar6 >> 0x20);
    uVar27 = (ulonglong)uVar16 * 0xd7b634db + ((uVar27 & 0xffffffff) * 0xd7b634db >> 0x20);
    uVar22 = (uint)(uVar27 >> 0x20);
    uVar21 = (uint)(lVar6 + (uVar27 & 0xffffffff) >> 0x20);
    lVar6 = (ulonglong)uVar16 * 0x431bde82 +
            (ulonglong)CONCAT14(CARRY4(uVar22,uVar21),uVar22 + uVar21);
    local_314 = (uint)((ulonglong)lVar6 >> 0x20);
    local_30c = (uint)lVar6 >> 0x12 | local_314 * 0x4000;
    local_314 = local_314 >> 0x12;
    pfStack_318[0xd] = *(float *)((int)local_2e8 + 0x28);
    pfStack_318[0xe] = *(float *)((int)local_2e8 + 0x2c);
    if (pfStack_318[0xf2] != 0.0) {
      local_2d8 = pfStack_318 + 0xf2;
      FUN_004cf210(&local_2d8);
    }
    pfVar12[0xf2] = fVar25;
    FUN_004cdcf0(pfVar12 + 0xf2);
    pfVar12[0xcf] = *(float *)((int)fVar25 + 0x33c);
    pfVar12[0xd0] = *(float *)((int)fVar25 + 0x340);
    pfVar12[0xd8] = DAT_00c7b640;
    pfVar12[0xd9] = DAT_00c7b644;
    (**(code **)((int)*pfVar12 + 4))(uVar11,puVar31,puVar17,local_2fc);
    fVar4 = *(float *)(*(int *)((int)fVar26 + 0x18300) + 0x1214);
    *(int *)(*(int *)((int)fVar26 + 0x18300) + 0x1214) = (int)fVar4 + 1;
    pfVar12[8] = fVar4;
    FUN_00418500(pfVar12);
    cVar8 = FUN_006b5b90(1);
    if (cVar8 != '\0') {
      cVar8 = FUN_00417430(0,0x10000000);
      if (cVar8 == '\0') {
        cVar8 = FUN_00417430(0x20000000,0);
        if (cVar8 != '\0') {
          uVar30 = 0;
          uVar29 = 0;
          uVar28 = 0xffffffff;
          uVar9 = FUN_00435c70(0xffffffff,0,0);
          FUN_006ad870(uVar9,uVar28,uVar29,uVar30);
        }
      }
      else {
        fVar4 = pfVar12[0x5b];
        fVar5 = pfVar12[0x5a];
        pfVar12[0x5a] = fVar5;
        pfVar12[0x5b] = (float)((uint)fVar4 | 0x10000000);
        if ((uVar11 != 9) && (uVar11 != 7)) {
          pfVar12[0x5a] = fVar5;
          pfVar12[0x5b] = (float)((uint)fVar4 | 0x10000020);
        }
        FUN_00431310(*(undefined4 *)((int)fVar25 + 0x264));
        FUN_006ad870(&local_1dc,0xffffffff,0,0);
        if (uVar11 - 10 < 0x3de) {
          FUN_004a5d10(puVar31,1);
        }
      }
      iVar15 = __RTDynamicCast(fVar25,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                               &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
      piVar18 = (int *)__RTDynamicCast(pfVar12,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                       &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
      if ((iVar15 != 0) && (piVar18 != (int *)0x0)) {
        cVar8 = FUN_00417430(1,0);
        if (cVar8 == '\0') {
          cVar8 = FUN_00417430(0,0x1000000);
          if (cVar8 != '\0') {
            FUN_00431310(0);
            FUN_006b78d0(auStack_1b4,0x5a);
          }
          cVar8 = FUN_00417430(0x1000000,0);
          if (cVar8 != '\0') {
            FUN_00431310(0);
            FUN_006b5c10(auStack_18c,0x5a,0,0);
            if (0 < piVar18[0x8f]) {
              piVar18[0x5a] = piVar18[0x5a] | 0x1000000;
              piVar18[0x5b] = piVar18[0x5b];
              piVar18[0xed] = piVar18[0xee];
            }
          }
        }
        FUN_006d6610((float)piVar18[0x30e] * *(float *)(iVar15 + 0xf48));
        piVar18[0x3d2] = (int)((float)piVar18[0x3d2] * *(float *)(iVar15 + 0xf48));
        piVar18[0x3d1] = (int)((float)piVar18[0x3d1] * *(float *)(iVar15 + 0xf44));
        piVar18[0xe1] = (int)((float)piVar18[0xe1] * *(float *)(iVar15 + 0xf44));
        piVar18[0xe0] = (int)((float)piVar18[0xe0] * *(float *)(iVar15 + 0xf44));
        cVar8 = (**(code **)(*piVar18 + 0x4c))();
        if (cVar8 != '\0') {
          FUN_0060d140(*(undefined4 *)(iVar15 + 0xf54));
        }
      }
    }
    cVar8 = FUN_007078f0(pfVar12);
    if (cVar8 != '\0') {
      FUN_007079c0(pfVar12,extraout_ECX_00);
    }
    if ((*(char *)((int)pfVar12 + 0x172) != '\0') &&
       (*(int *)((int)fVar26 + 0x67758) != *(int *)((int)fVar26 + 0x6775c))) {
      local_268 = pfVar12[0xb];
      local_26c = pfVar12[10];
      FUN_009e24a0(&local_2d4,&local_26c);
      if (local_2d4 == *(int *)((int)fVar26 + 0x67780)) {
        fStack_2ac = pfVar12[10];
        uStack_2a8 = 0xffffffff;
        piVar18 = (int *)FUN_009e24a0(auStack_24c,&fStack_2ac);
        if (*piVar18 == *(int *)((int)fVar26 + 0x67780)) goto LAB_00489b0d;
      }
      uVar11 = 0;
      if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
        do {
          FUN_009b92c0(uVar11);
          FUN_009e0680(6,pfVar12,uStack_2d0,&DAT_00c7b640);
          uVar11 = uVar11 + 1;
        } while (uVar11 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                                >> 2));
      }
    }
LAB_00489b0d:
    uVar27 = FUN_00a68490();
    local_2fc = (int *)(uVar27 >> 0x20);
    lVar7 = (uVar27 & 0xffffffff) * 0x431bde82;
    local_2d4 = (int)((ulonglong)lVar7 >> 0x20);
    uStack_2d0 = (undefined4)(ZEXT48(local_2fc) * 0xd7b634db >> 0x20);
    lVar6 = ZEXT48(local_2fc) * 0x431bde82;
    uVar27 = ZEXT48(local_2fc) * 0xd7b634db + ((uVar27 & 0xffffffff) * 0xd7b634db >> 0x20);
    uVar21 = (uint)(uVar27 >> 0x20);
    lVar7 = lVar7 + (uVar27 & 0xffffffff);
    local_264 = (undefined4)lVar7;
    uVar11 = (uint)((ulonglong)lVar7 >> 0x20);
    lVar7 = lVar6 + (ulonglong)CONCAT14(CARRY4(uVar21,uVar11),uVar21 + uVar11);
    uVar16 = (uint)((ulonglong)lVar7 >> 0x20);
    uVar11 = (uint)lVar7 >> 0x12 | uVar16 * 0x4000;
    uVar21 = uVar11 - local_30c;
    bVar24 = CARRY4(DAT_00c7b630,uVar21);
    DAT_00c7b630 = DAT_00c7b630 + uVar21;
    DAT_00c7b634 = DAT_00c7b634 + (((uVar16 >> 0x12) - local_314) - (uint)(uVar11 < local_30c)) +
                   (uint)bVar24;
    in_ECX = local_2e8;
  }
  local_2b4 = (int)((ulonglong)lVar6 >> 0x20);
  local_2d8 = (float *)lVar6;
  piVar18 = (int *)__RTDynamicCast(pfStack_318,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                   &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
  fVar26 = DAT_00c37940 * 2.5;
  piVar18[0x39] = (int)(DAT_00c3793c * 2.5);
  piVar18[0x11e] = 0x3f400000;
  piVar18[0x3a] = (int)fVar26;
  pfVar12 = (float *)(**(code **)(*piVar18 + 0xc))();
LAB_00489c07:
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    local_2f4 = 0x396;
    FUN_00956780();
    pfVar12 = (float *)FUN_0092dc30(local_2f4,0x3f800000,2,0,0x3f800000,0);
  }
  *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.5;
  return pfVar12;
}

