/* Static decompiler output; not original source. Address 0x008ffc70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008ffc70(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  undefined1 *puVar14;
  bool bVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 *******pppppppuVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  bool bVar23;
  undefined4 uStack_29c;
  int *local_294;
  uint local_290;
  uint local_284;
  int local_280;
  int local_278;
  uint local_26c;
  undefined4 ******local_258 [4];
  undefined4 local_248;
  uint local_244;
  undefined8 local_240;
  undefined1 local_238 [16];
  undefined1 local_228 [516];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar13 = DAT_00c7169c;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0815b;
  local_1c = ExceptionList;
  uVar16 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  bVar15 = false;
  uVar22 = 0;
  iVar20 = *(int *)(DAT_00c7169c + 0x4b3d8);
  local_24 = uVar16;
  puVar14 = &stack0xfffffffc;
  if (*(int *)(DAT_00c7169c + 0x4b3dc) - iVar20 >> 2 != 0) {
    do {
      iVar21 = *(int *)(iVar20 + uVar22 * 4);
      if (*(int *)(iVar21 + 0x3bc) == 0) {
        uVar17 = (**(code **)(*(int *)(iVar21 + 0x370) + 4))(uVar16);
        FUN_00a112c0(8,
                     "[Frame: %d] Missing Desync Frame States from user \"%s\"! Cannot create Desync Diff \n"
                     ,*(undefined4 *)(DAT_00c7169c + 0x4b3e4),uVar17);
        iVar20 = *(int *)(iVar13 + 0x4b3d8);
        bVar15 = true;
      }
      uVar22 = uVar22 + 1;
    } while (uVar22 < (uint)(*(int *)(iVar13 + 0x4b3dc) - iVar20 >> 2));
    puVar14 = puStack_20;
    if (bVar15) {
      ExceptionList = local_1c;
      return;
    }
  }
  puStack_20 = puVar14;
  local_238._0_6_ = 0x78742e666669;
  local_238._8_4_ = 0xf;
  local_238._12_4_ = 0xf;
  local_240 = 0x645f636e79736564;
  local_238._0_8_ = 0x7478742e666669;
  local_14 = 0;
  FUN_009047f0(1);
  local_14 = 0xffffffff;
  if (0xf < (uint)local_238._12_4_) {
    uVar16 = local_238._12_4_ + 1;
    iVar20 = (int)local_240;
    if (0xfff < uVar16) {
      iVar20 = *(int *)((int)local_240 + -4);
      uVar16 = local_238._12_4_ + 0x24;
      if (0x1f < ((int)local_240 - iVar20) - 4U) goto LAB_008ffe40;
    }
    FUN_00aef15c(iVar20,uVar16);
  }
  local_14 = 1;
  pppppppuVar18 = local_258;
  if (0xf < local_244) {
    pppppppuVar18 = (undefined4 *******)local_258[0];
  }
  piVar19 = (int *)FUN_00a25090(pppppppuVar18,0);
  local_14 = 0xffffffff;
  if (0xf < local_244) {
    uVar16 = local_244 + 1;
    pppppppuVar18 = (undefined4 *******)local_258[0];
    if (0xfff < uVar16) {
      pppppppuVar18 = (undefined4 *******)local_258[0][-1];
      uVar16 = local_244 + 0x24;
      if (0x1f < (uint)((int)local_258[0] + (-4 - (int)pppppppuVar18))) {
LAB_008ffe40:
        local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppppuVar18,uVar16);
  }
  local_248 = 0;
  local_244 = 0xf;
  local_258[0] = (undefined4 ******)((uint)local_258[0] & 0xffffff00);
  if (piVar19 == (int *)0x0) {
    ExceptionList = local_1c;
    return;
  }
  puVar1 = *(undefined4 **)(**(int **)(iVar13 + 0x4b3d8) + 0x3bc);
  uVar17 = FUN_0041e420(local_228,0x200,
                        "Desync detected on frame: %d \r\n\r\n--------------------------------------------------------------------------------------------\r\n\r\nNumber of players: %d \r\nPlayer Info: \r\n"
                        ,*puVar1,*(int *)(DAT_00c7169c + 0x4b3dc) - *(int *)(DAT_00c7169c + 0x4b3d8)
                                 >> 2);
  (**(code **)(*piVar19 + 0x1c))(local_228,1,uVar17);
  FUN_00a112c0(8,local_228);
  uVar16 = 0;
  iVar20 = *(int *)(iVar13 + 0x4b3d8);
  if (*(int *)(iVar13 + 0x4b3dc) - iVar20 >> 2 != 0) {
    do {
      iVar20 = *(int *)(iVar20 + uVar16 * 4);
      iVar21 = *(int *)(iVar20 + 0x374);
      if (iVar21 == 0) {
        uStack_29c = 0;
        local_278 = 0;
      }
      else {
        local_278 = *(undefined4 *)(iVar21 + 8);
        uStack_29c = *(undefined4 *)(iVar21 + 0xc);
      }
      uVar17 = (**(code **)(*(int *)(iVar20 + 0x370) + 4))();
      uVar17 = FUN_0041e420(local_228,0x200," - Player %d: Username = %s, ID = %llu \r\n",uVar16,
                            uVar17,local_278,uStack_29c);
      (**(code **)(*piVar19 + 0x1c))(local_228,1,uVar17);
      FUN_00a112c0(8,local_228);
      uVar16 = uVar16 + 1;
      iVar20 = *(int *)(iVar13 + 0x4b3d8);
    } while (uVar16 < (uint)(*(int *)(iVar13 + 0x4b3dc) - iVar20 >> 2));
  }
  uVar17 = FUN_0041e420(local_228,0x200,
                        "\r\n--------------------------------------------------------------------------------------------\r\n\r\nChecksums: \r\n"
                       );
  (**(code **)(*piVar19 + 0x1c))(local_228,1,uVar17);
  FUN_00a112c0(8,local_228);
  uVar16 = 0;
  local_26c = (int)(puVar1[2] - puVar1[1]) / 0x38;
  if (*(int *)(iVar13 + 0x4b3dc) - *(int *)(iVar13 + 0x4b3d8) >> 2 != 0) {
    do {
      iVar20 = *(int *)(*(int *)(*(int *)(iVar13 + 0x4b3d8) + uVar16 * 4) + 0x3bc);
      uVar17 = FUN_00420a80(local_228,
                            " - Player%d: Checksum (%08x), Global RNG checksum (%08x) \r\n",uVar16,
                            *(undefined4 *)(iVar20 + 0x14),*(undefined4 *)(iVar20 + 0x10));
      (**(code **)(*piVar19 + 0x1c))(local_228,1,uVar17);
      FUN_00a112c0(8,local_228);
      uVar22 = (*(int *)(iVar20 + 8) - *(int *)(iVar20 + 4)) / 0x38;
      if (local_26c < uVar22) {
        local_26c = uVar22;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < (uint)(*(int *)(iVar13 + 0x4b3dc) - *(int *)(iVar13 + 0x4b3d8) >> 2));
  }
  uVar17 = FUN_0041e420(local_228,0x200,
                        "\r\n--------------------------------------------------------------------------------------------\r\n\r\nDesyncd Entities: \r\n\r\n"
                       );
  (**(code **)(*piVar19 + 0x1c))(local_228,1,uVar17);
  FUN_00a112c0(8,local_228);
  local_278 = 0;
  local_284 = 0;
  if (local_26c != 0) {
    local_280 = 0;
    do {
      iVar20 = *(int *)(iVar13 + 0x4b3dc);
      iVar21 = *(int *)(iVar13 + 0x4b3d8);
      uVar22 = 0;
      uVar16 = iVar20 - iVar21 >> 2;
      local_238 = ZEXT816(0);
      if (uVar16 != 0) {
        do {
          iVar2 = *(int *)(*(int *)(iVar21 + uVar22 * 4) + 0x3bc);
          iVar3 = *(int *)(iVar2 + 4);
          if (local_284 < (uint)((*(int *)(iVar2 + 8) - iVar3) / 0x38)) {
            *(int *)(local_238 + uVar22 * 4) = local_280 + iVar3;
          }
          uVar22 = uVar22 + 1;
        } while (uVar22 < uVar16);
        local_290 = 1;
        bVar15 = false;
        iVar21 = *(int *)(iVar13 + 0x4b3d8);
        local_294 = (int *)local_238;
        bVar6 = false;
        bVar7 = false;
        bVar8 = false;
        bVar9 = false;
        bVar10 = false;
        bVar11 = false;
        bVar12 = false;
        do {
          if (local_290 < (uint)(iVar20 - iVar21 >> 2)) {
            piVar4 = (int *)*local_294;
            uVar22 = local_290;
            do {
              piVar5 = *(int **)(local_238 + uVar22 * 4);
              if ((piVar4 == (int *)0x0) != (piVar5 == (int *)0x0)) {
                bVar15 = true;
              }
              if ((piVar4 != (int *)0x0) && (piVar5 != (int *)0x0)) {
                if (*piVar4 != *piVar5) {
                  uVar22 = 1;
                }
                iVar21 = *(int *)(local_238 + uVar22 * 4);
                if (((piVar4[1] != *(int *)(iVar21 + 4)) || (piVar4[3] != *(int *)(iVar21 + 0xc)))
                   || (piVar4[2] != *(int *)(iVar21 + 8))) {
                  bVar6 = true;
                }
                if (((float)piVar4[6] != *(float *)(iVar21 + 0x18)) ||
                   ((float)piVar4[7] != *(float *)(iVar21 + 0x1c))) {
                  bVar7 = true;
                }
                if (((float)piVar4[8] != *(float *)(iVar21 + 0x20)) ||
                   ((float)piVar4[9] != *(float *)(iVar21 + 0x24))) {
                  bVar8 = true;
                }
                if (((float)piVar4[10] != *(float *)(iVar21 + 0x28)) ||
                   ((float)piVar4[0xb] != *(float *)(iVar21 + 0x2c))) {
                  bVar9 = true;
                }
                if (((float)piVar4[0xc] != *(float *)(iVar21 + 0x30)) ||
                   ((float)piVar4[0xd] != *(float *)(iVar21 + 0x34))) {
                  bVar10 = true;
                }
                if (piVar4[4] != *(int *)(*(int *)(local_238 + uVar22 * 4) + 0x10)) {
                  bVar11 = true;
                }
                if (piVar4[5] != *(int *)(*(int *)(local_238 + uVar22 * 4) + 0x14)) {
                  bVar12 = true;
                }
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 < uVar16);
            iVar21 = *(int *)(iVar13 + 0x4b3d8);
          }
          local_294 = local_294 + 1;
          bVar23 = local_290 < (uint)(iVar20 - iVar21 >> 2);
          local_290 = local_290 + 1;
        } while (bVar23);
        if (((((bVar15) || (bVar6)) || (bVar7)) || ((bVar8 || (bVar9)))) ||
           ((bVar10 || ((bVar11 || (bVar12)))))) {
          local_278 = local_278 + 1;
          uVar17 = FUN_0041e420(local_228,0x200,"Entity %d:\r\n",local_284);
          (**(code **)(*piVar19 + 0x1c))(local_228,1,uVar17);
          FUN_00a112c0(8,local_228);
          uVar16 = 0;
          if (*(int *)(iVar13 + 0x4b3dc) - *(int *)(iVar13 + 0x4b3d8) >> 2 != 0) {
            do {
              uVar17 = FUN_0041e420(local_228,0x200," - Player %d: ",uVar16);
              (**(code **)(*piVar19 + 0x1c))(local_228,1,uVar17);
              FUN_00a112c0(8,local_228);
              iVar20 = *(int *)(local_238 + uVar16 * 4);
              if (iVar20 == 0) {
                uVar17 = FUN_0041e420(local_228,0x200,"Missing!");
                (**(code **)(*piVar19 + 0x1c))(local_228,1,uVar17);
                FUN_00a112c0(8,local_228);
              }
              else {
                uVar17 = FUN_0041e420();
                (**(code **)(*piVar19 + 0x1c))(local_228,1,uVar17);
                FUN_00a112c0(8,local_228);
                if (bVar6) {
                  FUN_0041e420();
                  (**(code **)(*piVar19 + 0x1c))();
                  FUN_00a112c0(8,local_228);
                }
                if (bVar7) {
                  FUN_0041e420(local_228,0x200," PrePosition: (%.16f, %.16f) ",
                               (double)*(float *)(iVar20 + 0x18),(double)*(float *)(iVar20 + 0x1c));
                  (**(code **)(*piVar19 + 0x1c))();
                  FUN_00a112c0(8,local_228);
                }
                if (bVar8) {
                  FUN_0041e420(local_228,0x200," PreVelocity: (%.16f, %.16f) ",
                               (double)*(float *)(iVar20 + 0x20),(double)*(float *)(iVar20 + 0x24));
                  (**(code **)(*piVar19 + 0x1c))();
                  FUN_00a112c0(8,local_228);
                }
                if (bVar9) {
                  FUN_0041e420(local_228,0x200," PostPosition: (%.16f, %.16f) ",
                               (double)*(float *)(iVar20 + 0x28),(double)*(float *)(iVar20 + 0x2c));
                  (**(code **)(*piVar19 + 0x1c))();
                  FUN_00a112c0(8,local_228);
                }
                if (bVar10) {
                  FUN_0041e420(local_228,0x200," PostVelocity: (%.16f, %.16f) ",
                               (double)*(float *)(iVar20 + 0x30),(double)*(float *)(iVar20 + 0x34));
                  (**(code **)(*piVar19 + 0x1c))();
                  FUN_00a112c0(8,local_228);
                }
                if (bVar11) {
                  FUN_0041e420(local_228,0x200," Seed: (%08x) ");
                  (**(code **)(*piVar19 + 0x1c))();
                  FUN_00a112c0(8,local_228);
                }
                if (bVar12) {
                  FUN_0041e420(local_228,0x200," GlobalSeed: (%08x) ");
                  (**(code **)(*piVar19 + 0x1c))();
                  FUN_00a112c0(8,local_228);
                }
              }
              FUN_0041e420();
              (**(code **)(*piVar19 + 0x1c))();
              FUN_00a112c0(8,local_228);
              uVar16 = uVar16 + 1;
            } while (uVar16 < (uint)(*(int *)(iVar13 + 0x4b3dc) - *(int *)(iVar13 + 0x4b3d8) >> 2));
          }
        }
      }
      local_280 = local_280 + 0x38;
      local_284 = local_284 + 1;
    } while (local_284 < local_26c);
    if (local_278 != 0) goto LAB_00900912;
  }
  uVar17 = FUN_0041e420(local_228,0x200,"No Entity Desyncs Detected \r\n");
  (**(code **)(*piVar19 + 0x1c))(local_228,1,uVar17);
  FUN_00a112c0(8,local_228);
LAB_00900912:
  (**(code **)*piVar19)(1);
  ExceptionList = local_1c;
  return;
}

