/* Static decompiler output; not original source. Address 0x00921ce0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00921ce0(undefined1 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  code *pcVar5;
  bool bVar6;
  undefined4 *puVar7;
  char ****ppppcVar8;
  undefined1 *puVar9;
  char cVar10;
  char *****pppppcVar11;
  int iVar12;
  undefined4 *****pppppuVar13;
  int *piVar14;
  short *psVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  undefined4 *puVar20;
  int iVar21;
  undefined4 *in_ECX;
  int *piVar22;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar23;
  int **ppiVar24;
  float fVar25;
  char *pcVar26;
  undefined4 uVar27;
  undefined4 local_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 local_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined1 local_308 [8];
  int local_300;
  uint local_2fc;
  undefined8 uStack_2f8;
  undefined4 uStack_2f0;
  uint local_2ec;
  undefined8 uStack_2e8;
  undefined4 uStack_2e0;
  undefined8 local_2d8;
  undefined4 local_2d0;
  undefined8 local_2c8;
  undefined4 local_2c0;
  undefined8 local_2b8;
  undefined4 local_2b0;
  uint local_2ac;
  undefined8 uStack_2a8;
  int iStack_2a0;
  undefined4 local_29c;
  uint local_298;
  undefined8 uStack_294;
  undefined4 uStack_28c;
  int *local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 local_278;
  int *local_274;
  uint local_270;
  int *local_26c;
  int local_268;
  uint local_264;
  uint local_260;
  int *local_25c;
  int *local_258;
  uint local_254;
  undefined4 *local_250;
  uint local_24c;
  char ****local_248;
  undefined8 local_244;
  undefined4 local_23c;
  char local_12f;
  undefined1 local_120 [24];
  uint local_108;
  uint local_104;
  undefined1 local_100 [24];
  uint local_e8;
  undefined4 local_e4;
  undefined4 ****local_e0 [4];
  undefined4 local_d0;
  uint local_cc;
  uint local_c8 [4];
  undefined4 local_b8;
  uint local_b4;
  undefined8 local_b0;
  undefined4 local_a8;
  char ****local_a4 [5];
  uint local_90;
  char *local_8c [4];
  undefined4 local_7c;
  uint local_78;
  char *local_74;
  int local_64;
  uint local_60;
  char *local_5c [4];
  undefined4 local_4c;
  uint local_48;
  char ****local_44 [4];
  undefined4 local_34;
  uint local_30;
  uint local_2c [3];
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  piVar14 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0a72a;
  local_1c = ExceptionList;
  local_2c[2] = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  puVar19 = (uint *)DAT_00c71678[0x6eaa];
  local_250 = in_ECX;
  puVar9 = &stack0xfffffffc;
  if (DAT_00c71678[0x6eab] - (int)puVar19 >> 2 == 0) {
    FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n",local_2c[2]);
    puVar19 = (uint *)piVar14[0x6eaa];
    puVar9 = puStack_20;
  }
  puStack_20 = puVar9;
  local_270 = *puVar19;
  FUN_0040cf50(in_ECX[2] + *(int *)(in_ECX[5] + in_ECX[0xd8] * 4) * 0x18);
  piVar14 = DAT_00c71678;
  local_14 = 0;
  local_29c = 0x4f;
  FUN_004288a0(local_308,&local_29c);
  if ((*(char *)(local_300 + 0xd) != '\0') || (0x4f < *(int *)(local_300 + 0x10))) {
    local_300 = piVar14[0x6ef6];
  }
  if (local_300 != piVar14[0x6ef6]) {
    pppppcVar11 = local_a4;
    if (0xf < local_90) {
      pppppcVar11 = (char *****)local_a4[0];
    }
    iVar12 = strncmp((char *)pppppcVar11,"gfx/ui/stage/nightmare",0x16);
    if (iVar12 == 0) {
      pppppcVar11 = local_a4;
      if (0xf < local_90) {
        pppppcVar11 = (char *****)local_a4[0];
      }
      local_60 = 0xf;
      local_74 = (char *)0x0;
      local_64 = iVar12;
      local_74 = (char *)FUN_0040cf00();
      local_64 = 0x23;
      local_60 = 0x2f;
      builtin_strncpy(local_74,"gfx/promo/gfuel/ui/stage/nightmareg",0x24);
      local_14._0_1_ = 1;
      FUN_0060c790((char *)((int)pppppcVar11 + 0x16));
      local_14._0_1_ = 3;
      if (0xf < local_60) {
        uVar23 = local_60 + 1;
        pcVar26 = local_74;
        if (0xfff < uVar23) {
          pcVar26 = *(char **)(local_74 + -4);
          uVar23 = local_60 + 0x24;
          if ((char *)0x1f < local_74 + (-4 - (int)pcVar26)) {
LAB_00921eab:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar26,uVar23);
      }
      local_64 = 0;
      local_60 = 0xf;
      local_74 = (char *)((uint)local_74 & 0xffffff00);
      FUN_004074c0();
      local_14 = CONCAT31(local_14._1_3_,4);
      FUN_0040bd50(local_e0,1);
      if (local_12f != '\0') {
        pppppuVar13 = local_e0;
        if (0xf < local_cc) {
          pppppuVar13 = (undefined4 *****)local_e0[0];
        }
        FUN_0040ccd0(pppppuVar13,local_d0);
      }
      local_14._0_1_ = 5;
      FUN_00407f10();
      FUN_004087a0();
      FUN_004087a0();
      FUN_0040d040();
      FUN_0040d040();
      local_14 = (uint)local_14._1_3_ << 8;
      if (0xf < local_cc) {
        uVar23 = local_cc + 1;
        pppppuVar13 = (undefined4 *****)local_e0[0];
        if (0xfff < uVar23) {
          pppppuVar13 = (undefined4 *****)local_e0[0][-1];
          uVar23 = local_cc + 0x24;
          if (0x1f < (uint)((int)local_e0[0] + (-4 - (int)pppppuVar13))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pppppuVar13,uVar23);
      }
      local_d0 = 0;
      local_cc = 0xf;
      local_e0[0] = (undefined4 ****)((uint)local_e0[0] & 0xffffff00);
    }
  }
  in_ECX[0xe9] = 0x28;
  *(undefined1 *)(in_ECX + 0x12f) = 0;
  local_288 = (int *)0x0;
  uStack_284 = 0;
  uStack_280 = 0;
  uStack_27c = 0;
  local_278 = 0;
  piVar14 = (int *)FUN_00a0f4c0(8);
  puVar7 = local_250;
  piVar14[1] = 0;
  *piVar14 = (int)&local_288;
  ppiVar24 = (int **)(in_ECX + 0x130);
  local_14._0_1_ = 6;
  local_288 = piVar14;
  if (ppiVar24 != &local_288) {
    local_288 = *ppiVar24;
    *ppiVar24 = piVar14;
    if (piVar14 != (int *)0x0) {
      *piVar14 = (int)ppiVar24;
    }
    if (local_288 != (int *)0x0) {
      *local_288 = (int)&local_288;
    }
    uVar27 = in_ECX[0x131];
    in_ECX[0x131] = uStack_284;
    uVar1 = in_ECX[0x132];
    in_ECX[0x132] = uStack_280;
    uVar2 = in_ECX[0x133];
    in_ECX[0x133] = uStack_27c;
    uVar3 = in_ECX[0x134];
    in_ECX[0x134] = local_278;
    uStack_284 = uVar27;
    uStack_280 = uVar1;
    uStack_27c = uVar2;
    local_278 = uVar3;
  }
  if (*(char *)(local_250 + 0x17a) == '\0') {
    iVar12 = FUN_009be080(0x236,DAT_00c71678 + 0x6eaa,1);
    if ((iVar12 != 0) && (*DAT_00c71678 != 0xd)) {
      if (*(char *)((int)puVar7 + 0x4b1) == '\0') {
        local_4c = 0;
        local_48 = 0xf;
        local_5c[0] = (char *)0x0;
        local_5c[0] = (char *)FUN_0040cf00();
        local_4c = 0x18;
        local_48 = 0x1f;
        builtin_strncpy(local_5c[0],"gfx/ui/Death Screen.anm2",0x19);
        local_14._0_1_ = 7;
        FUN_0040bd50(local_5c,1);
        local_14._0_1_ = 6;
        if (0xf < local_48) {
          uVar23 = local_48 + 1;
          pcVar26 = local_5c[0];
          if (0xfff < uVar23) {
            pcVar26 = *(char **)(local_5c[0] + -4);
            uVar23 = local_48 + 0x24;
            if ((char *)0x1f < local_5c[0] + (-4 - (int)pcVar26)) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pcVar26,uVar23);
        }
        local_4c = 0;
        local_48 = 0xf;
        local_5c[0] = (char *)((uint)local_5c[0] & 0xffffff00);
        FUN_0040a380("Diary",0);
        local_314 = 0xbe036113;
        local_324 = 0;
        uStack_320 = 0;
        uStack_31c = 0;
        uStack_318 = 0;
        local_310 = 0xbe010625;
        local_334 = 0x3f94af4f;
        uStack_330 = 0x3fa930be;
        uStack_32c = 0x3fcc710d;
        uStack_328 = 0x3f800000;
        local_30c = 0xbe28240b;
        FUN_004073d0(&local_334);
      }
      piVar14 = DAT_00c71678;
      *(undefined1 *)(puVar7 + 0x12f) = 1;
      puVar7[0xe9] = 10;
      local_26c = piVar14 + 5;
      local_274 = (int *)0x0;
      if (0 < piVar14[0x60b3]) {
        piVar22 = piVar14 + 9;
        do {
          local_258 = piVar22;
          if ((((piVar22[-1] == 0) &&
               (piVar4 = (int *)*piVar22, local_25c = piVar4, piVar4 != (int *)0x0)) &&
              (piVar4[2] == 4)) && (piVar22[0x29] == -1)) {
            iVar12 = FUN_009be080(0x19e,piVar14 + 0x6eaa,1);
            if (iVar12 != 0) {
              uVar23 = piVar22[0x13];
              local_2b8 = 0x500000001;
              local_254 = 0x10;
              local_2b0 = 0x10;
              if (uVar23 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              uVar23 = uVar23 >> 1 ^ uVar23;
              uVar23 = uVar23 << 5 ^ uVar23;
              cVar10 = '\0';
              local_254 = uVar23 >> 0x10 ^ uVar23;
              iVar12 = DAT_00c71678[1];
              if ((iVar12 == 4) || (iVar12 == 5)) {
                iVar21 = *DAT_00c71678;
                if ((iVar21 == 1) || (iVar21 == 2)) {
                  cVar10 = (iVar12 != 4) + '\x1b';
                }
                else if ((iVar21 == 3) || (iVar21 == 4)) {
                  cVar10 = (iVar12 != 4) + '\x1d';
                }
                else if ((iVar21 == 5) || (iVar21 == 6)) {
                  cVar10 = (iVar12 != 4) + '\x1f';
                }
              }
              if (piVar4[4] == 0) {
                uVar27 = 1;
              }
              else {
                if (piVar4[4] != 2) goto LAB_00922378;
                uVar27 = 3;
              }
              piVar14 = (int *)FUN_0082c7d0(local_254,0,cVar10,4,piVar4[0x12],0,0xffffffff,1,10,
                                            piVar4 + 0xe,uVar27,0xffffffff);
              local_25c = piVar4;
              if (piVar14 != (int *)0x0) {
                local_25c = piVar14;
              }
            }
LAB_00922378:
            iVar12 = 0;
            local_34 = 0;
            local_30 = 0xf;
            local_44[0] = (char ****)0x0;
            local_2c[0] = 0;
            local_2c[1] = 0;
            local_14._0_1_ = 8;
            local_264 = local_258[0x13];
            local_254 = 7;
            local_2c0 = 7;
            local_2c8 = 0x700000002;
            local_260 = 0;
            if ((short)local_25c[0x11] == 0) {
LAB_00922789:
              uVar23 = local_30;
              if (0x7fffffff - (local_30 >> 1) < local_30) {
                uVar18 = 0x7fffffff;
              }
              else {
                uVar17 = local_30 + (local_30 >> 1);
                uVar18 = 0x1f;
                if (0x1f < uVar17) {
                  uVar18 = uVar17;
                }
              }
              local_248 = (char ****)FUN_0040cf00();
              local_34 = 0x10;
              *local_248 = (char ***)0x61657254;
              local_248[1] = (char ***)0x65727573;
              local_248[2] = (char ***)0x6d6f6f52;
              local_248[3] = (char ***)0x706f6f50;
              *(char *)(local_248 + 4) = '\0';
              pppppcVar11 = (char *****)local_248;
              local_30 = uVar18;
              if (0xf < uVar23) {
                uVar17 = uVar23 + 1;
                pppppcVar11 = (char *****)local_44[0];
                if (0xfff < uVar17) {
                  pppppcVar11 = (char *****)local_44[0][-1];
                  pcVar26 = (char *)((int)local_44[0] + (-4 - (int)pppppcVar11));
joined_r0x009227f3:
                  uVar17 = uVar23 + 0x24;
                  if ((char *)0x1f < pcVar26) goto LAB_00921eab;
                }
LAB_009227fa:
                FUN_00aef15c(pppppcVar11,uVar17);
                pppppcVar11 = (char *****)local_248;
              }
            }
            else {
              local_24c = 0;
              do {
                if (1 < iVar12) break;
                if (local_264 == 0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
                local_264 = local_264 >> ((byte)local_2c8 & 0x1f) ^ local_264;
                local_264 = local_264 << ((byte)((ulonglong)local_2c8 >> 0x20) & 0x1f) ^ local_264;
                uVar23 = local_264 >> ((byte)local_254 & 0x1f) ^ local_264;
                psVar15 = (short *)(local_25c[0x10] + local_24c);
                local_248 = (char ****)
                            (*psVar15 + 1 +
                            (psVar15[1] + 1) * (uint)*(byte *)((int)local_25c + 0x46));
                local_264 = uVar23;
                if ((char)psVar15[4] != '\0') {
                  puVar16 = (undefined8 *)
                            FUN_0082d290((float)((double)(int)uVar23 +
                                                (double)(&DAT_00bacb00)[-((int)uVar23 >> 0x1f)]) *
                                         2.3283062e-10);
                  local_b0 = *puVar16;
                  local_a8 = *(undefined4 *)(puVar16 + 1);
                  FUN_007ec100(&local_b0,local_248,uVar23);
                  uStack_294 = 0x900000005;
                  local_248 = (char ****)&DAT_00000007;
                  if (uVar23 == 0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    pcVar5 = (code *)swi(3);
                    (*pcVar5)();
                    return;
                  }
                  uVar23 = uVar23 >> 5 ^ uVar23;
                  uStack_2a8 = 0x900000005;
                  uVar23 = uVar23 << 9 ^ uVar23;
                  local_2ac = uVar23 >> 7 ^ uVar23;
                  iStack_2a0 = 7;
                  uStack_294 = 0x900000005;
                  uStack_28c = 7;
                  local_298 = local_2ac;
                  if (((int)local_b0 == 5) && (local_b0._4_2_ == 100)) {
                    uVar17 = (uint)local_b0._6_2_;
                    if (uVar17 == 0) {
                      if (uVar23 >> 7 == uVar23) {
                        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                        pcVar5 = (code *)swi(3);
                        (*pcVar5)();
                        return;
                      }
                      local_298 = local_2ac >> 5 ^ local_2ac;
                      local_298 = local_298 << 9 ^ local_298;
                      local_298 = local_298 >> 7 ^ local_298;
                      uVar17 = FUN_007ec0a0(local_258 + -4);
                    }
                    uVar23 = FUN_0072fd10(uVar17);
                    local_2c[iVar12] = uVar23;
                    iVar12 = iVar12 + 1;
                  }
                }
                local_24c = local_24c + 0x10;
                local_260 = local_260 + 1;
              } while (local_260 < *(ushort *)(local_25c + 0x11));
              uVar23 = local_30;
              ppppcVar8 = local_44[0];
              if (iVar12 == 0) {
                if (0xf < local_30) {
                  local_34 = 0x10;
                  memmove(local_44[0],"TreasureRoomPoop",0x10);
                  *(char *)(ppppcVar8 + 4) = '\0';
                  pppppcVar11 = (char *****)local_44[0];
                  goto LAB_0092280c;
                }
                goto LAB_00922789;
              }
              if (iVar12 == 1) {
                if (0xb < local_30) {
                  local_34 = 0xc;
                  pppppcVar11 = local_44;
                  if (0xf < local_30) {
                    pppppcVar11 = (char *****)local_44[0];
                  }
                  memmove(pppppcVar11,"TreasureRoom",0xc);
                  *(char *)(pppppcVar11 + 3) = '\0';
                  pppppcVar11 = (char *****)local_44[0];
                  goto LAB_0092280c;
                }
                if (0x7fffffff - (local_30 >> 1) < local_30) {
                  uVar18 = 0x7fffffff;
                }
                else {
                  uVar17 = local_30 + (local_30 >> 1);
                  uVar18 = 0xf;
                  if (0xf < uVar17) {
                    uVar18 = uVar17;
                  }
                }
                local_248 = (char ****)FUN_0040cf00();
                local_34 = 0xc;
                local_248[0] = (char ***)0x61657254;
                local_248[1] = (char ***)0x65727573;
                local_248[2] = (char ***)0x6d6f6f52;
                *(char *)(local_248 + 3) = '\0';
LAB_009226d0:
                pppppcVar11 = (char *****)local_248;
                local_30 = uVar18;
                if (uVar23 < 0x10) goto LAB_0092280c;
                uVar17 = uVar23 + 1;
                pppppcVar11 = (char *****)local_44[0];
                if (0xfff < uVar17) {
                  pppppcVar11 = (char *****)local_44[0][-1];
                  pcVar26 = (char *)((int)local_44[0] + (-4 - (int)pppppcVar11));
                  goto joined_r0x009227f3;
                }
                goto LAB_009227fa;
              }
              if (local_30 < 0x12) {
                if (0x7fffffff - (local_30 >> 1) < local_30) {
                  uVar18 = 0x7fffffff;
                }
                else {
                  uVar17 = local_30 + (local_30 >> 1);
                  uVar18 = 0x1f;
                  if (0x1f < uVar17) {
                    uVar18 = uVar17;
                  }
                }
                local_248 = (char ****)FUN_0040cf00();
                local_34 = 0x12;
                *local_248 = (char ***)0x61657254;
                local_248[1] = (char ***)0x65727573;
                local_248[2] = (char ***)0x6d6f6f52;
                local_248[3] = (char ***)0x62756f44;
                *(undefined2 *)(local_248 + 4) = 0x656c;
                *(char *)((int)local_248 + 0x12) = '\0';
                goto LAB_009226d0;
              }
              local_34 = 0x12;
              pppppcVar11 = local_44;
              if (0xf < local_30) {
                pppppcVar11 = (char *****)local_44[0];
              }
              memmove(pppppcVar11,"TreasureRoomDouble",0x12);
              *(char *)((int)pppppcVar11 + 0x12) = '\0';
              pppppcVar11 = (char *****)local_44[0];
            }
LAB_0092280c:
            local_44[0] = (char ****)pppppcVar11;
            puVar7 = local_250;
            iVar12 = local_250[0x134];
            uVar23 = local_250[0x132];
            if (uVar23 <= iVar12 + 1U) {
              FUN_009236c0(iVar12);
              uVar23 = puVar7[0x132];
              iVar12 = puVar7[0x134];
            }
            uVar17 = uVar23 - 1 & puVar7[0x133];
            puVar7[0x133] = uVar17;
            uVar23 = uVar23 - 1 & uVar17 + iVar12;
            iVar12 = puVar7[0x131];
            if (*(int *)(iVar12 + uVar23 * 4) == 0) {
              uVar27 = FUN_00a0f4c0(0x20);
              *(undefined4 *)(puVar7[0x131] + uVar23 * 4) = uVar27;
              iVar12 = puVar7[0x131];
            }
            iVar12 = *(int *)(iVar12 + uVar23 * 4);
            FUN_0040cf50(local_44);
            *(uint *)(iVar12 + 0x18) = local_2c[0];
            *(uint *)(iVar12 + 0x1c) = local_2c[1];
            puVar7[0x134] = puVar7[0x134] + 1;
            local_14._0_1_ = 6;
            if (0xf < local_30) {
              uVar23 = local_30 + 1;
              pppppcVar11 = (char *****)local_44[0];
              if (0xfff < uVar23) {
                pppppcVar11 = (char *****)local_44[0][-1];
                uVar23 = local_30 + 0x24;
                if ((char *)0x1f < (char *)((int)local_44[0] + (-4 - (int)pppppcVar11)))
                goto LAB_00921eab;
              }
              FUN_00aef15c(pppppcVar11,uVar23);
            }
            local_34 = 0;
            local_30 = 0xf;
            local_44[0] = (char ****)((uint)local_44[0] & 0xffffff00);
            piVar14 = DAT_00c71678;
          }
          local_274 = (int *)((int)local_274 + 1);
          piVar22 = local_258 + 0x2e;
          local_258 = piVar22;
        } while ((int)local_274 < piVar14[0x60b3]);
      }
      local_260 = 0;
      if (0 < piVar14[0x60b3]) {
        local_25c = local_26c + 0x2d;
        do {
          if (((((local_25c[-0x2a] == 0) && (iVar12 = local_25c[-0x29], iVar12 != 0)) &&
               (*(int *)(iVar12 + 8) == 5)) && (*local_25c == -1)) &&
             (((piVar14[0x9a72] != 2 && (piVar14[0x9a72] != 3)) ||
              (piVar14[0x60c5] == local_25c[-0x2b])))) {
            uVar23 = local_25c[-0x16];
            local_26c = (int *)&DAT_00000007;
            local_2d0 = 7;
            iVar12 = *(ushort *)(iVar12 + 0x44) - 1;
            local_2d8 = 0x700000002;
            local_258 = (int *)0x0;
            local_274 = (int *)0x0;
            local_24c = 0;
            local_254 = 0;
            if (iVar12 < 0) {
LAB_00922baf:
              iVar12 = DAT_00c7169c;
              uVar23 = local_24c;
              if (((piVar14[0x9953] & 0x8000U) != 0) && (*piVar14 == 6)) {
                local_268 = 0x2d00000;
                _Find_lower_bound<>(&uStack_2a8,&local_268);
                uVar23 = local_24c;
                if (((*(char *)(iStack_2a0 + 0xd) == '\0') &&
                    (((*(uint *)(iStack_2a0 + 0x10) < 0x2d00001 &&
                      (iStack_2a0 != *(int *)(iVar12 + 0x2a670))) && (iStack_2a0 + 0x18U != 0)))) &&
                   (*(int *)(iStack_2a0 + 0x48) != 0)) {
                  uVar23 = iStack_2a0 + 0x18U;
                }
              }
            }
            else {
              local_264 = iVar12 * 0x10;
              do {
                if (uVar23 == 0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
                uVar23 = uVar23 >> ((byte)local_2d8 & 0x1f) ^ uVar23;
                uVar23 = uVar23 << ((byte)((ulonglong)local_2d8 >> 0x20) & 0x1f) ^ uVar23;
                uVar23 = uVar23 >> ((byte)local_26c & 0x1f) ^ uVar23;
                psVar15 = (short *)(*(int *)(local_25c[-0x29] + 0x40) + local_264);
                local_248 = (char ****)
                            (*psVar15 + 1 +
                            (psVar15[1] + 1) * (uint)*(byte *)(local_25c[-0x29] + 0x46));
                piVar14 = local_258;
                uVar17 = local_24c;
                if ((char)psVar15[4] != '\0') {
                  puVar16 = (undefined8 *)
                            FUN_0082d290((float)((double)(int)uVar23 +
                                                (double)(&DAT_00bacb00)[-((int)uVar23 >> 0x1f)]) *
                                         2.3283062e-10);
                  local_244 = *puVar16;
                  local_23c = *(undefined4 *)(puVar16 + 1);
                  FUN_007ec100(&local_244,local_248,uVar23);
                  uStack_2f8 = 0x900000005;
                  local_248 = (char ****)&DAT_00000007;
                  if (uVar23 == 0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    pcVar5 = (code *)swi(3);
                    (*pcVar5)();
                    return;
                  }
                  local_2fc = uVar23 >> 5 ^ uVar23;
                  uStack_2e8 = 0x900000005;
                  local_2fc = local_2fc << 9 ^ local_2fc;
                  local_2fc = local_2fc >> 7 ^ local_2fc;
                  uStack_2e0 = 7;
                  uStack_2f8 = 0x900000005;
                  uStack_2f0 = 7;
                  local_2ec = local_2fc;
                  uVar18 = FUN_00694fb0((undefined4)local_244,local_244._4_2_,local_244._6_2_);
                  piVar14 = local_258;
                  uVar17 = local_24c;
                  if (((uVar18 != 0) && (piVar22 = *(int **)(uVar18 + 0x30), piVar22 != (int *)0x0))
                     && ((piVar14 = piVar22, uVar17 = uVar18, local_258 != (int *)0x0 &&
                         (piVar14 = local_258, uVar17 = local_24c, piVar22 != local_258)))) {
                    local_274 = piVar22;
                    local_254 = uVar18;
                  }
                }
                local_24c = uVar17;
                local_258 = piVar14;
                local_264 = local_264 - 0x10;
                iVar12 = iVar12 + -1;
              } while (-1 < iVar12);
              piVar14 = DAT_00c71678;
              uVar23 = local_24c;
              if (local_258 == (int *)0x0) goto LAB_00922baf;
            }
            if ((*(int *)(local_25c[-0x29] + 8) == 5) &&
               (*(int *)(local_25c[-0x29] + 0xc) - 0xe74U < 0x96)) {
              bVar6 = true;
            }
            else {
              bVar6 = false;
            }
            if (bVar6) {
              local_8c[0] = (char *)FUN_0040cf00();
              local_7c = 0x11;
              local_78 = 0x1f;
              builtin_strncpy(local_8c[0],"BossDoubleTrouble",0x12);
              local_14._0_1_ = 9;
              FUN_0040cf50(local_8c);
              local_104 = uVar23;
              if (local_274 != (int *)0x0) {
                local_104 = local_254;
              }
              local_14._0_1_ = 10;
              local_108 = uVar23;
              FUN_00923550(local_120);
              FUN_0040d040();
              local_14._0_1_ = 6;
              if (0xf < local_78) {
                uVar23 = local_78 + 1;
                pcVar26 = local_8c[0];
                if (0xfff < uVar23) {
                  pcVar26 = *(char **)(local_8c[0] + -4);
                  uVar23 = local_78 + 0x24;
                  if ((char *)0x1f < local_8c[0] + (-4 - (int)pcVar26)) goto LAB_00921eab;
                }
                FUN_00aef15c(pcVar26,uVar23);
              }
              local_7c = 0;
              local_78 = 0xf;
              local_8c[0] = (char *)((uint)local_8c[0] & 0xffffff00);
              piVar14 = DAT_00c71678;
            }
            else {
              local_b8 = 0;
              local_b4 = 0xf;
              local_c8[0] = 0;
              FUN_0040ccd0(&DAT_00b6c734,4);
              local_14._0_1_ = 0xb;
              FUN_0040cf50(local_c8);
              local_e4 = 0;
              local_14._0_1_ = 0xc;
              local_e8 = uVar23;
              FUN_00923550(local_100);
              FUN_0040d040();
              local_14._0_1_ = 6;
              if (0xf < local_b4) {
                uVar17 = local_b4 + 1;
                uVar23 = local_c8[0];
                if (0xfff < uVar17) {
                  uVar23 = *(uint *)(local_c8[0] - 4);
                  uVar17 = local_b4 + 0x24;
                  if (0x1f < (local_c8[0] - uVar23) - 4) goto LAB_00921eab;
                }
                FUN_00aef15c(uVar23,uVar17);
              }
              local_b8 = 0;
              local_b4 = 0xf;
              local_c8[0] = local_c8[0] & 0xffffff00;
              piVar14 = DAT_00c71678;
            }
          }
          local_260 = local_260 + 1;
          local_25c = local_25c + 0x2e;
        } while ((int)local_260 < piVar14[0x60b3]);
      }
      uVar27 = 0x1e;
      pcVar26 = "gfx/ui/stage/nightmare_dc.anm2";
      goto LAB_00922e39;
    }
  }
  else {
    uVar27 = 0x21;
    pcVar26 = "gfx/ui/stage/nightmare_dogma.anm2";
LAB_00922e39:
    FUN_0040ccd0(pcVar26,uVar27);
  }
  if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
    piVar14 = DAT_00c71678 + 0x6eaa;
    local_254 = 0;
    uVar23 = local_270;
    if (DAT_00c71678[0x6eab] - *piVar14 >> 2 != 0) {
      while( true ) {
        uVar23 = local_254;
        iVar12 = piVar14[1];
        puVar19 = (uint *)*piVar14;
        if (iVar12 - (int)puVar19 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar12 = piVar14[1];
          puVar19 = (uint *)*piVar14;
        }
        uVar17 = local_254;
        if (uVar23 < (uint)(iVar12 - (int)puVar19 >> 2)) {
          puVar19 = puVar19 + uVar23;
        }
        local_260 = *puVar19;
        piVar14 = *(int **)(DAT_00c7169c + 0x4b3d8);
        uVar23 = local_260;
        if (piVar14 == *(int **)(DAT_00c7169c + 0x4b3dc)) break;
        piVar22 = (int *)0x0;
        local_26c = (int *)((int)*(int **)(DAT_00c7169c + 0x4b3dc) - (int)piVar14 >> 2);
        if (local_26c == (int *)0x0) break;
        while (*(int *)(*piVar14 + 0xc) != *(int *)(local_260 + 0x1618)) {
          piVar22 = (int *)((int)piVar22 + 1);
          piVar14 = piVar14 + 1;
          if (local_26c <= piVar22) goto LAB_00922f14;
        }
        cVar10 = (**(code **)(*(int *)(*piVar14 + 0x370) + 0x14))();
        uVar23 = local_260;
        if (cVar10 != '\0') break;
        local_254 = uVar17 + 1;
        piVar14 = DAT_00c71678 + 0x6eaa;
        uVar23 = local_270;
        if ((uint)(DAT_00c71678[0x6eab] - *piVar14 >> 2) <= local_254) break;
      }
    }
LAB_00922f14:
    local_270 = uVar23;
    iVar12 = FUN_0090b070();
    uVar23 = *(int *)(DAT_00c7169c + 0x4b3e4) - 5;
    uVar23 = -(uint)(uVar23 != 0) & uVar23;
    while( true ) {
      if (*(int *)(iVar12 + 0x3a4) == 0) {
        uVar17 = *(uint *)(DAT_00c7169c + 0x4b3e4);
      }
      else {
        local_268 = *(int *)(iVar12 + 0x3a0);
        puVar19 = (uint *)FUN_009012b0();
        uVar17 = *puVar19;
      }
      if (uVar17 < uVar23) break;
      FUN_00902950(uVar23);
      uVar23 = uVar23 + 1;
    }
  }
  iVar12 = *(int *)(local_270 + 0x13c0);
  local_268 = iVar12;
  if ((iVar12 < 0) ||
     ((*(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678)) / 0x148 <= iVar12)) {
    uVar23 = 0;
  }
  else {
    uVar23 = iVar12 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678);
    local_270 = uVar23;
    if (uVar23 != 0) {
      FUN_0040bf30(2,uVar23 + 0x4c);
      FUN_0040bf30(6,uVar23 + 0x4c);
      uVar23 = local_270;
      iVar12 = local_268;
      goto LAB_00923057;
    }
  }
  FUN_00a112c0(1,"[warn] could not load player config for type %d.\n",iVar12);
LAB_00923057:
  FUN_00407f10();
  puVar7 = local_250;
  uVar27 = extraout_ECX;
  if (*(int *)(uVar23 + 0x8c) != 0) {
    FUN_0040bd50(uVar23 + 0x7c,1);
    puVar20 = puVar7 + 0x13b;
    if (0xf < (uint)puVar7[0x140]) {
      puVar20 = (undefined4 *)*puVar20;
    }
    FUN_0040a380(puVar20,0);
    uVar27 = extraout_ECX_00;
  }
  piVar14 = DAT_00c71678;
  iVar21 = FUN_00738470(uVar27);
  FUN_0040cf50(piVar14 + iVar21 * 0x31 + 0x6251);
  puVar7 = local_250;
  local_14._0_1_ = 0xd;
  FUN_0040bf30(3,local_8c);
  local_14 = CONCAT31(local_14._1_3_,6);
  FUN_0040d040();
  FUN_0040c000(extraout_ECX_01);
  cVar10 = FUN_0040a5d0("Intro",1);
  if (cVar10 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(puVar7 + 0x19) = 1;
  }
  puVar7 = local_250;
  FUN_00407f10();
  FUN_0040bd50(local_a4,1);
  cVar10 = FUN_0040a5d0("Scene",1);
  if (((cVar10 != '\0') && (puVar7[0x5a] != 0)) && (FUN_00408e00(), puVar7[0x5a] != 0)) {
    *(undefined1 *)(puVar7 + 0x5e) = 0;
  }
  if ((((iVar12 == 4) || (iVar12 == 0x10)) ||
      ((iVar12 == 0x11 || ((iVar12 == 0xe || (iVar12 == 0x19)))))) ||
     ((iVar12 == 0x23 || (iVar12 == 0x21)))) {
    iVar12 = FUN_0040b220(2);
    *(undefined1 *)(iVar12 + 0x74) = 0;
    iVar12 = FUN_0040b220(6);
    *(undefined1 *)(iVar12 + 0x74) = 1;
  }
  else {
    iVar12 = FUN_0040b220(2);
    *(undefined1 *)(iVar12 + 0x74) = 1;
    iVar12 = FUN_0040b220(6);
    *(undefined1 *)(iVar12 + 0x74) = 0;
  }
  *local_250 = 1;
  local_250[1] = 0;
  fVar25 = DAT_00c78edc * 0.5;
  local_250[0x2d] = DAT_00c78dc4 * 0.5;
  local_250[0x2e] = fVar25;
  fVar25 = DAT_00c78edc * 0.5;
  local_250[0x72] = DAT_00c78dc4 * 0.5;
  local_250[0x73] = fVar25;
  piVar14 = DAT_00c71678;
  local_250[0xd8] = (local_250[0xd8] + 1) % (uint)((int)(local_250[3] - local_250[2]) / 0x18);
  iVar12 = *piVar14;
  local_250[0xd9] = iVar12 + -1;
  iVar21 = piVar14[1];
  if ((iVar21 == 4) || (iVar21 == 5)) {
    local_250[0xd9] = iVar12;
  }
  iVar12 = DAT_00c7169c;
  *(undefined1 *)(local_250 + 0xda) = param_1;
  uVar27 = 0x60;
  if (*(char *)(local_250 + 0x17a) != '\0') {
    uVar27 = 0x41;
  }
  FUN_007e1d50(uVar27,*(undefined4 *)(iVar12 + 0x2a354));
  if (*DAT_00c71678 == 0xc) {
    local_250[0xd9] = 9;
  }
  FUN_00923600();
  FUN_0040d040();
  ExceptionList = local_1c;
  return;
}

