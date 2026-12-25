/* Static decompiler output; not original source. Address 0x00569170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00569170(void)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  int *piVar12;
  float *pfVar13;
  int iVar14;
  int *in_ECX;
  int iVar15;
  undefined4 extraout_ECX;
  uint uVar16;
  int extraout_EDX;
  code *pcVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 local_204 [10];
  undefined1 local_1dc [40];
  float local_1b4;
  int *local_1b0;
  float local_1ac;
  float local_1a8;
  undefined1 local_1a4 [4];
  int local_1a0;
  float local_19c;
  int *local_198;
  float local_194;
  int *local_190;
  float local_18c;
  float local_188;
  int local_184;
  float local_180;
  float local_17c;
  int *local_178;
  undefined1 local_174 [4];
  int local_170;
  float local_16c;
  int *local_168;
  int *local_164;
  int *local_160;
  int *local_15c;
  float local_158;
  int *local_154;
  float local_150;
  float local_14c;
  int *local_148;
  int *local_144;
  int *local_140;
  float local_13c;
  int *local_138;
  int *local_134;
  char local_12d;
  int local_12c;
  int *local_128;
  int *local_124;
  undefined1 local_120 [4];
  float local_11c;
  float local_118;
  undefined4 local_114;
  undefined4 local_10c;
  undefined4 local_8c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  char *local_3c;
  float local_38;
  undefined1 local_34 [4];
  int local_30;
  float local_2c;
  int *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar3 = iRam00c34e8c;
  iVar14 = iRam00c34e88;
  iVar15 = iRam00c34e84;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4f53;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar10 = *(int *)(DAT_00c71678 + 0x18300);
  local_124 = *(int **)(iVar10 + 0x18);
  local_17c = *(float *)(iVar10 + 0x14);
  local_194 = (float)local_124 + 40.0;
  local_180 = *(float *)(iVar10 + 0x1c);
  local_1b0 = *(int **)(iVar10 + 0x20);
  local_12c = (int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8];
  local_140 = (int *)((float)local_124 - 40.0);
  fVar19 = 80.0;
  local_1b4 = local_17c - 80.0;
  local_184 = iVar10;
  local_134 = local_1b0;
  local_24 = uVar6;
  if (in_ECX[0x2dd] == 1) {
    if (in_ECX[0xc] == 0) {
      puStack_20 = &stack0xfffffffc;
      if (*(char *)((int)in_ECX + 0x173) != '\0') {
        puStack_20 = &stack0xfffffffc;
        FUN_00568a90();
      }
    }
    else {
      puStack_20 = &stack0xfffffffc;
      if (in_ECX[0xc] != 1) {
        iVar15 = in_ECX[0xef];
        if (iVar15 == 0) {
          puStack_20 = &stack0xfffffffc;
          uVar7 = FUN_00435c70();
          (**(code **)(*in_ECX + 0x24))(uVar7);
        }
        else {
          if (*(float *)(iVar15 + 0x380) <= (float)in_ECX[0xe0]) {
            in_ECX[0xe0] = (int)*(float *)(iVar15 + 0x380);
          }
          else {
            *(int *)(iVar15 + 0x380) = in_ECX[0xe0];
          }
          puStack_20 = &stack0xfffffffc;
          if (*(char *)((int)in_ECX + 0x173) != '\0') {
            puStack_20 = &stack0xfffffffc;
            uVar21 = FUN_00435c70();
            (*(code *)((ulonglong)uVar21 >> 0x20))((int)uVar21);
            FUN_00568a90();
            iVar10 = local_184;
          }
        }
      }
    }
    if (in_ECX[0xc] == 0) {
      iVar10 = *(int *)(iVar10 + 0x11f8);
      local_150 = (local_180 + local_17c) * 0.5;
      local_14c = ((float)local_134 - (float)local_124) * 0.43 + (float)local_124;
      if (*(char *)(iVar10 + 0x8c) == '\0') {
        FUN_00945130(&local_150);
        *(undefined1 *)(iVar10 + 0x8c) = 1;
      }
    }
    if ((float)in_ECX[5] <= 0.0) {
      ExceptionList = local_1c;
      return;
    }
    in_ECX[5] = 0;
    iVar10 = in_ECX[2];
    local_124 = (int *)0x0;
    iVar15 = in_ECX[3] - iVar10 >> 0x1f;
    if ((in_ECX[3] - iVar10) / 0x38 + iVar15 == iVar15) {
      ExceptionList = local_1c;
      return;
    }
    iVar15 = 0;
    do {
      if (((*(int *)(iVar15 + 0x10 + iVar10) == in_ECX[10]) ||
          (*(int *)(iVar15 + 0x18 + iVar10) == in_ECX[10])) &&
         ((bool)((byte)(*(uint *)(iVar15 + 0x30 + iVar10) >> 1) & 1) ==
          ((in_ECX[0x5a] & 0x20000000U) != 0))) {
        *(undefined4 *)(iVar15 + iVar10) = 0;
      }
      pfVar13 = (float *)(iVar15 + iVar10);
      local_124 = (int *)((int)local_124 + 1);
      iVar15 = iVar15 + 0x38;
      in_ECX[5] = (int)((float)in_ECX[5] + *pfVar13);
      iVar10 = in_ECX[2];
    } while (local_124 < (uint)((in_ECX[3] - iVar10) / 0x38));
    ExceptionList = local_1c;
    return;
  }
  local_15c = in_ECX;
  if (in_ECX[0x2d9] == 0) {
    if (in_ECX + 0x79 != (int *)&DAT_00c34e80) {
      in_ECX[0x79] = _DAT_00c34e80;
      in_ECX[0x7a] = iVar15;
      in_ECX[0x7b] = iVar14;
      in_ECX[0x7c] = iVar3;
      iVar3 = iRam00c34e9c;
      iVar14 = iRam00c34e98;
      iVar15 = iRam00c34e94;
      in_ECX[0x7d] = _DAT_00c34e90;
      in_ECX[0x7e] = iVar15;
      in_ECX[0x7f] = iVar14;
      in_ECX[0x80] = iVar3;
      *(undefined8 *)(in_ECX + 0x81) = DAT_00c34ea0;
      in_ECX[0x83] = DAT_00c34ea8;
    }
    in_ECX[0x3c6] = 1;
    if (in_ECX[0xc] == 0) {
      puStack_20 = &stack0xfffffffc;
      piVar8 = (int *)FUN_00812d00(&local_2c);
      in_ECX[0xcf] = *piVar8;
      in_ECX[0xd0] = (int)local_194;
      in_ECX[0xd4] = 0x42a00000;
      in_ECX[0xd5] = 8000;
      uVar6 = 0;
      do {
        FUN_008167e0(uVar6);
        iVar15 = DAT_00c71678;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 8);
      piVar8 = (int *)(DAT_00c71678 + 0x1baa8);
      local_124 = (int *)0x0;
      *(undefined4 *)(*(int *)(iVar10 + 4) + 0x18) = 0;
      iVar10 = *(int *)(iVar15 + 0x18300);
      local_14c = *(float *)(iVar10 + 0x20) - 120.0;
      local_150 = (*(float *)(iVar10 + 0x1c) + *(float *)(iVar10 + 0x14)) * 0.5;
      if (*(int *)(iVar15 + 0x1baac) - *piVar8 >> 2 != 0) {
        do {
          iVar10 = piVar8[1];
          if (iVar10 - *piVar8 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            iVar10 = piVar8[1];
            iVar15 = DAT_00c71678;
          }
          puVar9 = (undefined4 *)*piVar8;
          if (local_124 < (uint)(iVar10 - (int)puVar9 >> 2)) {
            puVar9 = puVar9 + (int)local_124;
          }
          uVar23 = 0;
          uVar22 = 0;
          uVar7 = FUN_009bc690(&local_16c,*puVar9,&local_150,iVar15 + 0x1baa8);
          FUN_007cd950(uVar7,uVar22,uVar23);
          piVar8 = (int *)(DAT_00c71678 + 0x1baa8);
          local_124 = (int *)((int)local_124 + 1);
          iVar15 = DAT_00c71678;
        } while (local_124 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar8 >> 2));
      }
      iVar10 = *(int *)(iVar15 + 0x18300);
      local_140 = (int *)0x0;
      local_128 = (int *)iVar10;
      if (*(int *)(iVar10 + 0x1264) != 0) {
        do {
          iVar15 = *(int *)(*(int *)(iVar10 + 0x125c) + (int)local_140 * 4);
          if ((iVar15 != 0) && (*(int *)(iVar15 + 0x28) == 3)) {
            puVar9 = (undefined4 *)FUN_0063b4a0(&local_2c,0);
            *(undefined4 *)(iVar15 + 0x33c) = *puVar9;
            *(undefined4 *)(iVar15 + 0x340) = puVar9[1];
          }
          local_140 = (int *)((int)local_140 + 1);
        } while (local_140 < *(uint *)(iVar10 + 0x1264));
      }
      in_ECX = local_15c;
      FUN_00568cc0();
      uVar7 = FUN_006eef60();
      local_124 = (int *)FUN_00428b20(1000,0x8c,&local_1b4,&DAT_00c7b640,0,0,uVar7);
      local_2c = 0.0;
      local_140 = (int *)((int)local_124 + 0x48);
      local_28 = (int *)0xf;
      local_3c = (char *)0x0;
      local_3c = (char *)FUN_0040cf00();
      local_2c = 5.46506e-44;
      local_28 = (int *)0x2f;
      builtin_strncpy(local_3c,"gfx/backdrop/07x_corpse_bottomwall.anm2",0x28);
      local_14 = 0;
      FUN_0040bd50(&local_3c,1);
      local_14 = 0xffffffff;
      if (0xf < local_28) {
        uVar6 = (int)local_28 + 1;
        pcVar11 = local_3c;
        if (0xfff < uVar6) {
          pcVar11 = *(char **)(local_3c + -4);
          uVar6 = (int)local_28 + 0x24;
          if ((char *)0x1f < local_3c + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar11,uVar6);
      }
      uVar6 = 1;
      if (1 < *(uint *)((int)local_124 + 200)) {
        do {
          iVar10 = FUN_0040b220(uVar6);
          uVar6 = uVar6 + 1;
          *(undefined1 *)(iVar10 + 0x74) = 0;
          in_ECX = local_15c;
        } while (uVar6 < *(uint *)((int)local_124 + 200));
      }
      piVar8 = local_140;
      cVar5 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (((cVar5 != '\0') && (*(int *)((int)piVar8 + 0x34) != 0)) &&
         (FUN_00408e00(), *(int *)((int)piVar8 + 0x34) != 0)) {
        *(undefined1 *)((int)piVar8 + 0x44) = 0;
      }
      iVar10 = FUN_0040b220(0);
      *(undefined4 *)(iVar10 + 0x78) = 0;
      *(undefined4 *)(iVar10 + 0x7c) = 0;
      *(undefined4 *)(iVar10 + 0x80) = 2;
      *(undefined4 *)(iVar10 + 0x84) = 1;
      *(undefined4 *)(iVar10 + 0x88) = 1;
      *(undefined4 *)((int)local_124 + 0x35c) = 0;
      uVar7 = FUN_006eef60();
      iVar10 = FUN_00428b20(1000,0x8c,&local_1b4,&DAT_00c7b640,0,0,uVar7);
      local_2c = 0.0;
      local_28 = (int *)0xf;
      local_3c = (char *)0x0;
      local_128 = (int *)iVar10;
      FUN_0040ccd0("gfx/backdrop/07x_corpse_bottomwall.anm2",0x27);
      local_14 = 1;
      FUN_0040bd50(&local_3c,1);
      local_14 = 0xffffffff;
      if (0xf < local_28) {
        uVar6 = (int)local_28 + 1;
        pcVar11 = local_3c;
        if (0xfff < uVar6) {
          pcVar11 = *(char **)(local_3c + -4);
          uVar6 = (int)local_28 + 0x24;
          if ((char *)0x1f < local_3c + (-4 - (int)pcVar11)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar11,uVar6);
      }
      iVar15 = FUN_0040b220(0);
      *(undefined1 *)(iVar15 + 0x74) = 0;
      cVar5 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (((cVar5 != '\0') && (*(int *)(iVar10 + 0x7c) != 0)) &&
         (FUN_00408e00(), *(int *)(iVar10 + 0x7c) != 0)) {
        *(undefined1 *)(iVar10 + 0x8c) = 0;
      }
      local_140 = (int *)0x270;
      *(undefined4 *)((int)local_128 + 0x35c) = 1;
      in_ECX[0x2f1] = 0;
      FUN_00956780();
      FUN_0092dc30(local_140,0x3f800000,2,0,0x3f800000,0);
    }
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    in_ECX[0x2d9] = 3;
    goto LAB_0056c6a7;
  }
  if (in_ECX[0xc] != 0) goto LAB_0056c6a7;
  puVar4 = &stack0xfffffffc;
  switch(in_ECX[0x2d9]) {
  case 3:
    puStack_20 = &stack0xfffffffc;
    cVar5 = FUN_0040a550(&DAT_00b1a4ec);
    if (cVar5 != '\0') {
      FUN_0040a380(&DAT_00b1bc54,0);
      fVar19 = 80.0;
    }
    iVar10 = in_ECX[0x104];
    if (0 < iVar10) {
      iVar10 = iVar10 - local_12c;
      in_ECX[0x104] = iVar10;
    }
    iVar15 = in_ECX[0x2fb];
    if (iVar15 == 0) {
      if (in_ECX[0x2f1] == -1) {
        cVar5 = FUN_004073b0();
        puVar4 = puStack_20;
        if (cVar5 != '\0') {
          in_ECX[0x2f1] = 0;
          FUN_006b6470(0x26e,2,0,0x3f800000);
          FUN_0040a380("GroundPound3",0);
          in_ECX[0x2d9] = 0xc;
          in_ECX[0x104] = 0;
          puVar4 = puStack_20;
        }
      }
      else if (in_ECX[0x2f1] < 1) {
        puVar4 = puStack_20;
        if (iVar10 < 1) {
          if ((float)in_ECX[0xe9] < (float)(in_ECX[0x2f0] * 0x654 + 0x474)) {
            local_124 = (int *)FUN_006d6c20();
            uVar16 = FUN_006eef60();
            if ((uVar16 % 6 == 0) && (2 < in_ECX[0x2ea])) {
              in_ECX[0x2d9] = 0x13;
              FUN_0040a380("Shoot1",0);
              FUN_006b6470(0x26f,2,0,0x3f800000);
              in_ECX[0x2ea] = -1;
            }
            else {
              uVar16 = FUN_006eef60();
              if (uVar16 % 3 == 0) {
                in_ECX[0x2d9] = 10;
                uVar16 = FUN_006eef60();
                pcVar11 = "WristAttackLeft";
                if ((uVar16 & 1) == 0) {
                  pcVar11 = "WristAttackRight";
                }
                FUN_0040a380(pcVar11,0);
                FUN_006b6470(0x276,2,0,0x3f800000);
              }
              else {
                iVar10 = FUN_0067f010();
                if ((iVar10 == 0) && ((int)local_124 < 0xf)) {
                  in_ECX[0x2d9] = 9;
                  uVar16 = FUN_006eef60();
                  pcVar11 = "GroundPound";
                  if ((uVar16 & 1) == 0) {
                    pcVar11 = "GroundPound2";
                  }
                  FUN_0040a380(pcVar11,0);
                  uVar16 = FUN_0040a4d0("GroundPound");
                  FUN_006b6470((uVar16 & 0xff ^ 1) + 0x26c,2,0,0x3f800000);
                }
                else {
                  in_ECX[0x2d9] = 8;
                  uVar16 = FUN_006eef60();
                  pcVar11 = "ThrowKnife";
                  if ((uVar16 & 1) == 0) {
                    pcVar11 = "ThrowKnife2";
                  }
                  FUN_0040a380(pcVar11,0);
                }
              }
            }
            in_ECX[0x2ea] = in_ECX[0x2ea] + 1;
            in_ECX[0x104] = 0;
            puVar4 = puStack_20;
          }
          else {
            in_ECX[0x2d9] = 0xd;
            in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
            FUN_0040a380("SummonBegin",0);
            in_ECX[0x104] = 0;
            in_ECX[0x2f1] = 0;
            puVar4 = puStack_20;
          }
        }
      }
      else {
        cVar5 = FUN_004073b0();
        puVar4 = puStack_20;
        if (cVar5 != '\0') {
          FUN_006d0c60(local_34,0x390,0x14);
          piVar8 = (int *)0x0;
          local_14 = 2;
          iVar10 = 0;
          if (local_28 != (int *)0x0) {
            local_124 = (int *)0x0;
            do {
              iVar15 = *(int *)(local_30 + (int)piVar8 * 4);
              pfVar13 = (float *)(iVar15 + 0x340);
              if (*pfVar13 <= (float)in_ECX[0xd0] + 140.0 && (float)in_ECX[0xd0] + 140.0 != *pfVar13
                 ) {
                pfVar13 = (float *)(iVar15 + 0x33c);
                if ((float)in_ECX[0xcf] < *pfVar13 || (float)in_ECX[0xcf] == *pfVar13) {
                  local_124 = (int *)((int)local_124 + 1);
                }
                else {
                  iVar10 = iVar10 + 1;
                }
              }
              piVar8 = (int *)((int)piVar8 + 1);
            } while (piVar8 < local_28);
            if ((0 < iVar10) || (0 < (int)local_124)) {
              local_128 = (int *)0xb61958;
              pcVar11 = "ScrapeAttack2";
              if (iVar10 <= (int)local_124) {
                pcVar11 = "ScrapeAttack";
              }
              FUN_0040a380(pcVar11,0);
              in_ECX[0x2d9] = 0xb;
              in_ECX[0x2e8] = 1 - in_ECX[0x2e8];
            }
          }
          local_14 = 0xffffffff;
          FUN_004175b0();
          puVar4 = puStack_20;
        }
      }
    }
    else {
      fVar18 = 13.0;
      local_124 = (int *)((float)in_ECX[0xd0] + fVar19);
      fVar19 = *(float *)(*(int *)(iVar15 + 0x330) + 0x44);
      local_12d = '\0';
      cVar5 = '\0';
      if (*(float *)(iVar15 + 0x37c) < fVar19 + 6.0) {
        piVar8 = local_124;
        if (*(float *)(iVar15 + 0x37c) == fVar19) {
          fVar19 = *(float *)(iVar15 + 0x334) * *(float *)(iVar15 + 0x334) +
                   *(float *)(iVar15 + 0x338) * *(float *)(iVar15 + 0x338);
          FUN_00435a50();
          iVar15 = in_ECX[0x2fb];
          piVar8 = local_124;
          if (fVar19 < 3.0) {
            fVar18 = 13.0;
            cVar5 = local_12d;
          }
          else {
            fVar18 = 15.0;
            cVar5 = '\x01';
          }
        }
      }
      else {
        piVar8 = (int *)((float)local_124 - 140.0);
      }
      fVar19 = *(float *)(iVar15 + 0x39c) / (float)in_ECX[0xe7];
      fVar20 = *(float *)(iVar15 + 0x360) * fVar18 * fVar19 + *(float *)(iVar15 + 0x33c);
      puVar4 = puStack_20;
      if ((*(float *)(iVar15 + 0x364) < 0.0) &&
         (*(float *)(iVar15 + 0x364) * fVar18 * fVar19 + *(float *)(iVar15 + 0x340) < (float)piVar8)
         ) {
        fVar19 = (local_180 + local_17c) * 0.5;
        if (cVar5 == '\0') {
          pcVar11 = "ScrapeAttack2";
          if (fVar19 <= fVar20) {
            pcVar11 = "ScrapeAttack";
          }
          FUN_0040a380(pcVar11,1);
          in_ECX[0x2d9] = 0xb;
          uVar16 = FUN_006eef60();
          iVar10 = uVar16 % 3 + 0x26c;
        }
        else {
          pcVar11 = "GroundPound2";
          if (fVar19 <= fVar20) {
            pcVar11 = "GroundPound";
          }
          FUN_0040a380(pcVar11,1);
          in_ECX[0x2d9] = 9;
          uVar16 = FUN_0040a4d0("GroundPound");
          iVar10 = (uVar16 & 0xff ^ 1) + 0x26c;
        }
        goto LAB_0056c1b5;
      }
    }
    break;
  case 5:
    puStack_20 = &stack0xfffffffc;
    cVar5 = FUN_0040a550(&DAT_00b1a4ec);
    puVar4 = puStack_20;
    if (cVar5 != '\0') {
      FUN_0040a380(&DAT_00b1bc54,0);
      in_ECX[0x2d9] = 3;
      puVar4 = puStack_20;
    }
    break;
  case 8:
    puStack_20 = &stack0xfffffffc;
    cVar5 = FUN_0040b030("Sound");
    if (cVar5 != '\0') {
      FUN_009568e0(0x272,2,0,0x3f800000);
      FUN_009568e0(0x21c,2,0,0x3f800000);
      FUN_00703670(8);
    }
    cVar5 = FUN_0040b030("Shoot");
    if (cVar5 != '\0') {
      FUN_009568e0(0x273,2,0,0x3f800000);
      FUN_009568e0(0xfc,2,0,0x3f4ccccd);
      FUN_009568e0(0x12d,2,0,0x3f800000);
      puVar9 = (undefined4 *)FUN_006b6af0(&local_2c,"ShootPos");
      local_128 = (int *)in_ECX[0xcf];
      local_154 = (int *)*puVar9;
      local_124 = (int *)in_ECX[0xd0];
      local_134 = (int *)puVar9[1];
      uVar7 = FUN_006eef60();
      local_18c = (float)local_128 + (float)local_154 + 0.0;
      local_150 = 0.0;
      local_14c = 15.0;
      local_188 = (float)local_124 + (float)local_134 + 60.0;
      piVar8 = (int *)FUN_00428b20(1000,0xb6,&local_18c,&local_150,in_ECX,0,uVar7);
      FUN_006a92a0(in_ECX);
      (**(code **)(*piVar8 + 0xc))();
    }
    goto LAB_0056a095;
  case 9:
    puStack_20 = &stack0xfffffffc;
    if (in_ECX[0x2fb] != 0) {
      puStack_20 = &stack0xfffffffc;
      pfVar13 = (float *)FUN_006b6af0(&local_2c,"ShootPos");
      iVar10 = in_ECX[0x2fb];
      local_150 = (*pfVar13 + (float)in_ECX[0xcf] + 0.0) - *(float *)(iVar10 + 0x33c);
      local_14c = (pfVar13[1] + (float)in_ECX[0xd0] + 80.0) - *(float *)(iVar10 + 0x340);
      pfVar13 = (float *)FUN_00a10100(&local_2c,0x41200000);
      fVar19 = *(float *)(iVar10 + 0x334);
      local_150 = fVar19 + *pfVar13;
      fVar18 = *(float *)(iVar10 + 0x338);
      local_14c = fVar18 + pfVar13[1];
      fVar19 = fVar18 * fVar18 + fVar19 * fVar19;
      FUN_00435a50();
      puVar9 = (undefined4 *)FUN_00a10100(&local_16c,fVar19);
      uVar7 = puVar9[1];
      *(undefined4 *)(iVar10 + 0x334) = *puVar9;
      *(undefined4 *)(iVar10 + 0x338) = uVar7;
    }
    cVar5 = FUN_0040b030("Shoot");
    if (cVar5 != '\0') {
      FUN_009568e0(0x34,2,0,0x3f800000);
      FUN_00703670(0xc);
      pfVar13 = (float *)FUN_006b6af0(&local_2c,"ShootPos");
      iVar10 = in_ECX[0x2fb];
      local_164 = (int *)((float)in_ECX[0xcf] + *pfVar13 + 0.0);
      local_160 = (int *)(pfVar13[1] + (float)in_ECX[0xd0] + 60.0);
      local_154 = local_160;
      local_128 = local_164;
      if (iVar10 == 0) {
        pfVar13 = (float *)FUN_00812d00(&local_16c);
        local_150 = *pfVar13 - (float)local_128;
        local_14c = pfVar13[1] - (float)local_154;
        FUN_00a10030(&local_148);
        uVar16 = 0xfffffffa;
        do {
          piVar12 = (int *)((((float)(int)uVar16 * 80.0) / 6.0) * 0.017453292);
          local_124 = piVar12;
          FUN_0041d540();
          piVar8 = local_124;
          local_128 = piVar12;
          FUN_0041d520();
          local_154 = piVar8;
          iVar10 = FUN_006eef60();
          fVar20 = (float)local_148 * (float)local_128;
          fVar19 = (float)local_144 * (float)local_128;
          local_128 = (int *)(uVar16 & 1);
          fVar18 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                   2.3283064e-10 * 6.0 + 3.0;
          local_13c = (fVar20 - (float)local_144 * (float)local_154) * fVar18;
          local_138 = (int *)(((float)local_148 * (float)local_154 + fVar19) * fVar18);
          if (local_128 != (int *)0x0) {
            local_150 = (float)local_164 + local_13c;
            local_14c = (float)local_160 + (float)local_138;
            FUN_004d8b50(&local_13c,0xc1000000);
          }
          if (local_128 == (int *)0x0) {
            piVar8 = local_124;
            FUN_0041d540();
            piVar12 = local_124;
            local_128 = piVar8;
            FUN_0041d520();
            local_13c = ((float)local_128 * (float)local_148 - (float)local_144 * (float)piVar12) *
                        14.0;
            local_138 = (int *)(((float)local_148 * (float)piVar12 +
                                (float)local_128 * (float)local_144) * 14.0);
            FUN_0043ef30();
            local_18c = local_13c + (float)local_164;
            local_114 = 0xbd23d70a;
            local_188 = (float)local_138 + (float)local_160;
            local_10c = 0x3fb33333;
            iVar10 = FUN_006cb2e0(&local_18c,&local_13c,0,local_120);
            *(undefined4 *)(iVar10 + 0x30) = 1;
          }
          uVar16 = uVar16 + 1;
        } while ((int)uVar16 < 7);
      }
      else {
        *(uint *)(iVar10 + 0x168) = *(uint *)(iVar10 + 0x168) | 0x40000;
        *(undefined4 *)(iVar10 + 0x16c) = *(undefined4 *)(iVar10 + 0x16c);
        pcVar17 = *(code **)(*(int *)in_ECX[0x2fb] + 0x24);
        FUN_00431310(local_15c);
        (*pcVar17)(&local_4c);
        in_ECX = local_15c;
        iVar10 = local_15c[0x2fb];
        if ((*(int *)(iVar10 + 0x28) == 0x390) && (*(int *)(iVar10 + 0x2c) == 100)) {
          FUN_00567d50(iVar10);
        }
        FUN_00568980(1);
      }
      FUN_006b66c0(&local_164,in_ECX + 0x79);
      FUN_00703770(&local_164,0x3d23d70a,0x3ccccccd,0xd);
    }
LAB_0056a095:
    cVar5 = FUN_0040a550(&DAT_00b1a4ec);
    puVar4 = puStack_20;
    if (cVar5 != '\0') {
LAB_0056a0ab:
      FUN_0040a380(&DAT_00b1bc54,0);
LAB_0056a0b7:
      in_ECX[0x2d9] = 3;
      in_ECX[0x104] = 0x32;
      puVar4 = puStack_20;
    }
    break;
  case 10:
    puStack_20 = &stack0xfffffffc;
    cVar5 = FUN_0040b030("Sound");
    if (cVar5 != '\0') {
      FUN_006b6470(0x283,2,0,0x3f800000);
    }
    cVar5 = FUN_0040b030("Shoot");
    if (cVar5 != '\0') {
      pfVar13 = (float *)FUN_006b6af0(&local_2c,"ShootPos");
      local_198 = (int *)0xc1a00000;
      local_128 = (int *)0x0;
      local_19c = 0.0;
      local_124 = (int *)&DAT_0000000f;
      local_148 = (int *)((float)in_ECX[0xcf] + *pfVar13 + 0.0);
      local_144 = (int *)(pfVar13[1] + (float)in_ECX[0xd0] + 60.0);
      do {
        fVar19 = ((float)(int)local_128 - 0.0) / 7.0;
        if (fVar19 <= 0.0) {
          fVar19 = 0.0;
        }
        if (1.0 <= fVar19) {
          fVar19 = 1.0;
        }
        piVar8 = (int *)((fVar19 * 120.0 + 30.0) * 0.017453292);
        local_154 = piVar8;
        FUN_0041d540();
        local_134 = piVar8;
        FUN_0041d520();
        uVar7 = FUN_006eef60();
        iVar10 = FUN_006eef60();
        local_150 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                    2.3283064e-10 * 4.0 + 6.0;
        local_14c = local_150 * (float)local_154;
        local_150 = local_150 * (float)local_134;
        local_160 = (int *)((float)local_134 * 4.0);
        local_138 = (int *)((float)local_154 * 4.0);
        local_18c = (float)local_160 + (float)local_148;
        local_188 = (float)local_138 + (float)local_144;
        piVar8 = (int *)FUN_00428b20(0x390,0x1e,&local_18c,&local_150,in_ECX,0,uVar7);
        local_178 = (int *)FUN_006be840();
        if (piVar8[0xf1] != 0) {
          local_190 = piVar8 + 0xf1;
          FUN_004cf210(&local_190);
        }
        piVar8[0xf1] = (int)local_178;
        if (local_178 != (int *)0x0) {
          FUN_004cdcf0(piVar8 + 0xf1);
        }
        piVar8[0x2e9] = (int)local_124;
        iVar10 = FUN_006eef60();
        fVar18 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                 2.3283064e-10 * 0.2 + 0.7;
        piVar8[0x30e] = (int)fVar18;
        fVar18 = fVar18 * (float)piVar8[0xed];
        fVar19 = fVar18 * DAT_00c3793c;
        piVar8[0x3a] = (int)(fVar18 * DAT_00c37940);
        piVar8[0x39] = (int)fVar19;
        (**(code **)(*piVar8 + 0xc))();
        iVar10 = FUN_006eef60();
        local_1ac = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                    2.3283064e-10 * 4.0 + 6.0;
        local_1a8 = local_1ac * (float)local_154;
        local_1ac = local_1ac * (float)local_134;
        local_16c = (float)local_148 + (float)local_160;
        local_168 = (int *)((float)local_144 + (float)local_138);
        FUN_006d7cf0(&local_19c,in_ECX + 0x79,&local_1ac);
        local_124 = local_124 + 2;
        local_128 = (int *)((int)local_128 + 1);
      } while ((int)local_124 < 0x4f);
      local_16c = 0.0;
      local_168 = (int *)0x40c00000;
      local_138 = (int *)&DAT_00000005;
      FUN_006b31b0(&local_138);
      FUN_006b6470(0x284,2,0,0x3f800000);
      uVar23 = 0x3f800000;
      uVar22 = 0;
      uVar7 = 2;
      uVar16 = FUN_006eef60(2,0,0x3f800000);
      FUN_006b6470((~uVar16 & 1) * 2 + 0x278,uVar7,uVar22,uVar23);
    }
    cVar5 = FUN_0040a550(&DAT_00b1a4ec);
    puVar4 = puStack_20;
    if (cVar5 != '\0') {
      FUN_0040a380(&DAT_00b1bc54,0);
      in_ECX[0x2d9] = 3;
      in_ECX[0x104] = 0x5a;
      puVar4 = puStack_20;
    }
    break;
  case 0xb:
    puStack_20 = &stack0xfffffffc;
    cVar5 = FUN_0040b030("Shoot");
    puVar4 = puStack_20;
    if (cVar5 == '\0') break;
    FUN_00703670(8);
    FUN_006b6c20(&local_4c,"ShootPos");
    if (0.0 < local_2c) {
      fVar19 = (float)in_ECX[0xd3];
      fVar18 = (float)in_ECX[0xd4];
      local_4c = local_4c + fVar19;
      local_48 = local_48 + fVar18;
      local_44 = local_44 + fVar19;
      local_40 = local_40 + fVar18;
      local_3c = (char *)((float)local_3c + fVar19);
      local_38 = local_38 + fVar18;
      cVar5 = FUN_00431760(5);
      if (cVar5 != '\0') {
        iVar10 = FUN_006b5f10(1);
        *(undefined4 *)(iVar10 + 4) = 1;
        FUN_0042eef0(&local_4c);
      }
      FUN_0041a790(local_1a4,&local_4c,0xffffffff);
      local_14 = 3;
      local_124 = (int *)0x0;
      if (local_198 != (int *)0x0) {
        do {
          piVar8 = *(int **)(local_1a0 + (int)local_124 * 4);
          local_134 = piVar8;
          if (((piVar8 != in_ECX) && (piVar8[0x62] != 0)) && (piVar8[0x61] != 4)) {
            if ((piVar8[10] == 0x390) && (piVar8[0xb] == 100)) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if (!bVar2) {
              FUN_006a9ba0(local_1dc,&DAT_00c7b640);
              local_168 = (int *)0x0;
              local_16c = 0.0;
              cVar5 = FUN_00945470(&local_16c);
              if (cVar5 != '\0') {
                local_128 = (int *)((float)piVar8[0xcf] - (float)in_ECX[0xcf]);
                local_154 = (int *)((float)piVar8[0xd0] - (float)in_ECX[0xd0]);
                fVar19 = (float)local_128 * (float)local_128 + (float)local_154 * (float)local_154;
                FUN_00435a50();
                piVar12 = local_154;
                piVar1 = local_128;
                if (0.0 < fVar19) {
                  piVar12 = (int *)((1.0 / fVar19) * (float)local_154);
                  piVar1 = (int *)((1.0 / fVar19) * (float)local_128);
                }
                piVar8[0xd8] = (int)((float)piVar1 * 10.0 + (float)piVar8[0xd8]);
                piVar8[0xd9] = (int)((float)piVar12 * 10.0 + (float)piVar8[0xd9]);
                if ((piVar8[10] == 1) || (piVar8[10] == 3)) {
                  pcVar17 = *(code **)(*piVar8 + 0x20);
                  FUN_00431310(in_ECX);
                  puVar9 = &uStack_74;
                  uVar7 = 0x40000000;
                }
                else {
                  pcVar17 = *(code **)(*piVar8 + 0x20);
                  FUN_00431310(in_ECX);
                  puVar9 = local_204;
                  uVar7 = 0x42c80000;
                }
                (*pcVar17)(uVar7,0,0,puVar9,0x1e);
                piVar8 = local_134;
              }
              if ((piVar8[10] == 0x390) && (piVar8[0xb] == 0x14)) {
                local_128 = (int *)0x282;
                FUN_00956780();
                FUN_0092dc30(local_128,0x3f800000,2,0,0x3f800000,0);
              }
            }
          }
          local_124 = (int *)((int)local_124 + 1);
        } while (local_124 < local_198);
      }
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
    if ((in_ECX[0x2fb] != 0) &&
       (pfVar13 = (float *)(in_ECX[0x2fb] + 0x340),
       *pfVar13 <= (float)in_ECX[0xd0] + 150.0 && (float)in_ECX[0xd0] + 150.0 != *pfVar13)) {
      iVar10 = FUN_006be840();
      local_148 = (int *)(*(float *)(iVar10 + 0x33c) - *(float *)(in_ECX[0x2fb] + 0x33c));
      local_144 = (int *)(*(float *)(iVar10 + 0x340) - *(float *)(in_ECX[0x2fb] + 0x340));
      FUN_00a0ffc0();
      FUN_006b6470(0x4d,2,0,0x3f800000);
      puVar9 = (undefined4 *)FUN_00a10100(&local_2c,0x41800000);
      iVar10 = in_ECX[0x2fb];
      *(undefined4 *)(iVar10 + 0x360) = *puVar9;
      *(undefined4 *)(iVar10 + 0x364) = puVar9[1];
      iVar10 = in_ECX[0x2fb];
      fVar19 = *(float *)(iVar10 + 0x334) * *(float *)(iVar10 + 0x334) +
               *(float *)(iVar10 + 0x338) * *(float *)(iVar10 + 0x338);
      FUN_00435a50();
      fVar19 = fVar19 + 0.15;
      if (3.0 <= fVar19) {
        fVar19 = 3.0;
      }
      puVar9 = (undefined4 *)FUN_00a10100(&local_16c,fVar19);
      uVar7 = puVar9[1];
      *(undefined4 *)(iVar10 + 0x334) = *puVar9;
      *(undefined4 *)(iVar10 + 0x338) = uVar7;
      if (*(float *)(in_ECX[0x2fb] + 0x37c) == *(float *)(*(int *)(in_ECX[0x2fb] + 0x330) + 0x44)) {
        uVar7 = FUN_006be840();
        FUN_006a9320(uVar7);
      }
    }
    goto LAB_0056a0b7;
  case 0xc:
    puStack_20 = &stack0xfffffffc;
    cVar5 = FUN_0040b030(&DAT_00b619dc);
    if (cVar5 != '\0') {
      in_ECX[0xce] = (int)local_194;
      FUN_005688c0(4);
    }
    cVar5 = FUN_0040b030("Shoot");
    if (cVar5 != '\0') {
      in_ECX[0x2ec] = in_ECX[0xd0];
      in_ECX[0x2ed] = 0;
      FUN_009568e0(0x34,2,0,0x3f800000);
      FUN_00703670(0xc);
      pfVar13 = (float *)FUN_006b6af0(&local_2c,"ShootPos");
      local_13c = *pfVar13 + (float)in_ECX[0xcf] + 0.0;
      local_138 = (int *)(pfVar13[1] + (float)in_ECX[0xd0] + 60.0);
      FUN_006b66c0(&local_13c,in_ECX + 0x79);
      FUN_00703770(&local_13c,0x3d23d70a,0x3ccccccd,0xd);
      pfVar13 = (float *)FUN_006b6af0(&local_2c,"ShootPos2");
      local_13c = (float)in_ECX[0xcf] + *pfVar13 + 0.0;
      local_138 = (int *)(pfVar13[1] + (float)in_ECX[0xd0] + 60.0);
      FUN_006b66c0(&local_13c,in_ECX + 0x79);
      FUN_00703770(&local_13c,0x3d23d70a,0x3ccccccd,0xd);
    }
    cVar5 = FUN_0040b090("Shoot");
    if ((cVar5 != '\0') || (cVar5 = FUN_004073b0(), cVar5 != '\0')) {
      in_ECX[0x2ec] = (int)((float)in_ECX[0xe7] * 20.0 + (float)in_ECX[0x2ec]);
      iVar10 = FUN_006ac760();
      if (iVar10 != 0) {
        FUN_006d0c60(local_34,0x390,0x14);
        local_14 = 4;
        local_154 = (int *)0x0;
        iVar10 = local_30;
        piVar8 = local_28;
        if (local_28 != (int *)0x0) {
          do {
            piVar12 = *(int **)(iVar10 + (int)local_154 * 4);
            local_128 = piVar12;
            if (((piVar12 != (int *)0x0) &&
                (((iVar10 = local_30, 1 < *(int *)(DAT_00c71678 + 0x26614) && (piVar12[10] == 1)) ||
                 (piVar12[10] - 10U < 0x3de)))) &&
               ((float)piVar12[0xd0] <= (float)in_ECX[0x2ec] &&
                (float)in_ECX[0x2ec] != (float)piVar12[0xd0])) {
              uVar7 = FUN_006eef60();
              local_16c = (float)piVar12[0xcf];
              local_168 = (int *)piVar12[0xd0];
              piVar8 = (int *)FUN_00428b20(1000,0x3e,&local_16c,&DAT_00c7b640,in_ECX,0,uVar7);
              (**(code **)(*piVar8 + 0xc))();
              piVar12[0x5a] = piVar12[0x5a] | 0x40000;
              piVar12[0x5b] = piVar12[0x5b];
              pcVar17 = *(code **)(*piVar12 + 0x24);
              FUN_00431310(in_ECX);
              (*pcVar17)(&uStack_74);
              FUN_0043ef30();
              local_114 = 0x3fc00000;
              iVar10 = FUN_006eef60();
              local_11c = local_11c -
                          (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                          2.3283064e-10 * 8.0;
              iVar10 = FUN_006eef60();
              local_8c = 0xf;
              local_19c = (float)local_128[0xcf];
              local_198 = (int *)local_128[0xd0];
              local_118 = (-3.0 - (float)((double)iVar10 +
                                         (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10
                                  * 10.0) - (float)in_ECX[0x2ed];
              FUN_006cb2e0(&local_19c,&DAT_00c7b640,0,local_120);
              in_ECX[0x2ed] = (int)((float)in_ECX[0x2ed] + 3.0);
              iVar10 = local_30;
              piVar8 = local_28;
            }
            local_154 = (int *)((int)local_154 + 1);
          } while (local_154 < piVar8);
        }
        local_14 = 0xffffffff;
        FUN_004175b0();
      }
    }
    cVar5 = FUN_0040a550(&DAT_00b1a4ec);
    if (cVar5 != '\0') {
      FUN_0040a380(&DAT_00b1bc54,0);
    }
    in_ECX[0x104] = in_ECX[0x104] + local_12c;
    cVar5 = FUN_004073b0();
    puVar4 = puStack_20;
    if ((cVar5 != '\0') && (0x2d < extraout_EDX)) {
      in_ECX[0x2d9] = 3;
      in_ECX[0x104] = 0x32;
    }
    break;
  case 0xd:
    puStack_20 = &stack0xfffffffc;
    cVar5 = FUN_0040a550(&DAT_00b1a4ec);
    if (-1 < in_ECX[0x104]) {
      if (cVar5 != '\0') {
        FUN_0040a380("LaserAttackLoop",0);
      }
      cVar5 = FUN_0040b030(&DAT_00b619dc);
      if (cVar5 != '\0') {
        in_ECX[0xce] = (int)local_140;
        FUN_005688c0(0);
      }
      cVar5 = FUN_0040b030("Sound");
      if (cVar5 != '\0') {
        FUN_006b6470(0x274,2,0,0x3f800000);
      }
      cVar5 = FUN_0040b030("Shoot");
      if (cVar5 != '\0') {
        uVar16 = FUN_006eef60();
        in_ECX[0x2f1] = 1;
        in_ECX[0x2e8] = uVar16 & 1;
        in_ECX[0x2ec] = 0x41f00000;
      }
      cVar5 = FUN_0040b090("Shoot");
      if ((cVar5 != '\0') || (cVar5 = FUN_004073b0(), cVar5 != '\0')) {
        FUN_00703670(4);
        iVar10 = FUN_006ac760();
        if (iVar10 != 0) {
          local_138 = (int *)(local_17c + 20.0);
          iVar10 = FUN_006eef60();
          local_158 = ((local_180 - 20.0) - (float)local_138) *
                      (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                      2.3283064e-10 + (float)local_138;
          local_154 = (int *)((float)local_134 - 20.0);
          iVar10 = FUN_006eef60();
          local_154 = (int *)((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                              2.3283064e-10 * 40.0 + (float)local_154);
          uVar7 = FUN_00407170();
          FUN_00703330(&local_158,4,1,0x40c00000,uVar7,0x47c35000,0x20000);
          uVar16 = FUN_006eef60();
          if (uVar16 % 3 == 0) {
            FUN_006d7cf0(&DAT_00c7b640,&DAT_00c34e80,&DAT_00c7b640);
          }
        }
      }
      iVar10 = in_ECX[0x104];
      in_ECX[0x104] = iVar10 + local_12c;
      puVar4 = puStack_20;
      if (0x78 < iVar10 + local_12c) {
        FUN_0040a380("LaserAttackEnd",0);
        in_ECX[0x2d9] = 3;
        in_ECX[0x104] = -1;
        puVar4 = puStack_20;
      }
      break;
    }
    puVar4 = puStack_20;
    if (cVar5 == '\0') break;
    goto LAB_0056a0ab;
  case 0x10:
    puStack_20 = &stack0xfffffffc;
    cVar5 = FUN_0040b030("Shoot");
    if (cVar5 != '\0') {
      iVar15 = in_ECX[0x2f0];
      if (((iVar15 == 0) || (iVar15 == 1)) || (iVar15 == 3)) {
        piVar8 = (int *)FUN_0044bc90(1);
        if (*piVar8 == 0) {
          piVar8 = (int *)FUN_0044bc90(2);
          if (*piVar8 != 0) {
            puVar9 = (undefined4 *)FUN_0044bc90(2);
            (**(code **)(*(int *)*puVar9 + 0x28))();
            uVar7 = 2;
            goto LAB_0056b7ea;
          }
        }
        else {
          puVar9 = (undefined4 *)FUN_0044bc90(1);
          (**(code **)(*(int *)*puVar9 + 0x28))();
          uVar7 = 1;
LAB_0056b7ea:
          FUN_0044bc90(uVar7);
          FUN_006b5b50();
        }
        local_138 = (int *)((float)in_ECX[0xd3] + (float)in_ECX[0xcf]);
        local_160 = (int *)((float)in_ECX[0xd0] + (float)in_ECX[0xd4]);
        pfVar13 = (float *)FUN_006b6af0(&local_2c,"ShootPos");
        local_18c = (float)local_138 + *pfVar13;
        local_188 = (float)local_160 + pfVar13[1];
        FUN_006b31b0(in_ECX[0xcc] + 0x60);
        FUN_006d7cf0(&DAT_00c7b640,in_ECX + 0x79,&DAT_00c7b640);
        FUN_006b6470(0x8d,2,0,0x3f800000);
        iVar15 = in_ECX[0x2f0];
      }
      if (iVar15 == 2) {
        local_138 = (int *)((float)in_ECX[0xd3] + (float)in_ECX[0xcf]);
        local_16c = 0.0;
        local_168 = (int *)0xc1200000;
        local_160 = (int *)((float)in_ECX[0xd0] + (float)in_ECX[0xd4]);
        pfVar13 = (float *)FUN_006b6af0(&local_2c,"ShootPos");
        local_150 = ((float)local_138 + *pfVar13) - 0.0;
        local_14c = ((float)local_160 + pfVar13[1]) - -10.0;
        piVar8 = (int *)FUN_0096f310(6,&local_150,0x42b40000,0x2f,&local_16c);
        local_58 = 0;
        local_78 = 0x3f800000;
        uStack_74 = 0x3f800000;
        uStack_70 = 0x3f800000;
        uStack_6c = 0x3f800000;
        local_54 = 0;
        local_68 = 0x40000000;
        uStack_64 = 0x400ccccd;
        uStack_60 = 0x3f800000;
        uStack_5c = 0x3f800000;
        local_50 = 0;
        (**(code **)(*piVar8 + 0x3c))(&local_78,0xffffffff,0xff,0,1);
        piVar8[0xd6] = 0x447a0000;
        FUN_006b6830(&local_150,in_ECX + 0x79);
        iVar15 = in_ECX[0x2f0];
        iVar10 = local_184;
      }
      if (iVar15 == 3) {
        FUN_006b6830(in_ECX + 0xcf,in_ECX + 0x79);
        piVar8 = (int *)FUN_0044bc90(0);
        if (*piVar8 != 0) {
          FUN_0044bc90(0);
          FUN_006a92a0(0);
          FUN_0044bc90(0);
          uVar7 = FUN_00452bf0(&local_3c);
          local_14 = 5;
          FUN_0040a360(uVar7,0);
          local_14 = 0xffffffff;
          FUN_0040d040();
          FUN_0044bc90(0);
          uVar7 = FUN_0040a780();
          FUN_0040a720(uVar7);
          fVar18 = DAT_00c33d3c + (float)in_ECX[0xcd];
          fVar19 = DAT_00c33d40 + (float)in_ECX[0xce];
          piVar8 = (int *)FUN_0044bc90(0);
          iVar10 = *piVar8;
          *(float *)(iVar10 + 0x334) = fVar18;
          *(float *)(iVar10 + 0x338) = fVar19;
          piVar8 = (int *)FUN_0044bc90(0);
          *(undefined4 *)(*piVar8 + 0x358) = 0x42c80000;
        }
        FUN_006c0f30(0x390,10,0,0xffffffff);
        FUN_0044bc90(0);
        FUN_006b5b50();
        FUN_0040a380("ChargeLoop",0);
        in_ECX[0x5a] = in_ECX[0x5a] & 0xffffffee;
        in_ECX[0x2d9] = 0x10;
        in_ECX[0x2f0] = 0;
        in_ECX[0x2f1] = 0;
        in_ECX[0xe0] = in_ECX[0xe1];
        in_ECX[0xd8] = 0;
        in_ECX[0xd9] = 0x41800000;
        in_ECX[0x62] = 4;
        in_ECX[0x5b] = in_ECX[0x5b];
        *(undefined1 *)(in_ECX + 0xec) = 0;
        in_ECX[0xd3] = 0;
        in_ECX[0xd4] = 0x42700000;
        local_16c = (float)in_ECX[0xcf] + 0.0;
        local_168 = (int *)((float)in_ECX[0xd0] + 100.0);
        FUN_00944d10(&local_16c);
        ExceptionList = local_1c;
        return;
      }
      in_ECX[0x2f0] = iVar15 + 1;
    }
    if (((in_ECX[0x2f0] == 3) && (cVar5 = FUN_006ac710(2,0), cVar5 != '\0')) &&
       (local_134 = (int *)0x1, 1 < *(int *)(iVar10 + 0x10) + -1)) {
LAB_0056bc51:
      iVar15 = *(int *)(iVar10 + 0xc);
      local_12d = '\0';
      local_128 = (int *)0x1;
      if (iVar15 + -1 < 2) goto LAB_0056c068;
      while ((((((-1 < (int)local_128 && ((int)local_128 < iVar15)) && (-1 < (int)local_134)) &&
               (((int)local_134 < *(int *)(iVar10 + 0x10) &&
                (piVar8 = (int *)(iVar15 * (int)local_134 + (int)local_128), -1 < (int)piVar8)))) &&
              (local_124 = *(int **)(iVar10 + 0x24 + (int)piVar8 * 4), local_124 != (int *)0x0)) &&
             (local_124[1] == 0xf))) {
        uVar21 = FUN_00407170();
        iVar10 = *(int *)((int)((ulonglong)uVar21 >> 0x20) + 0x24);
        iVar15 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
        local_16c = (float)(iVar10 % iVar15) * 40.0 + 40.0;
        local_168 = (int *)((float)(iVar10 / iVar15) * 40.0 + 120.0);
        FUN_00703330(&local_16c,4,1,0x40c00000,(int)uVar21,0x47c35000,0);
        uVar16 = FUN_006eef60();
        if (uVar16 % 3 == 0) {
          iVar10 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
          local_190 = (int *)((float)(local_124[9] % iVar10) * 40.0 + 40.0);
          local_154 = (int *)((float)(local_124[9] / iVar10) * 40.0 + 120.0);
          iVar10 = FUN_006eef60();
          fVar19 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          piVar8 = (int *)(fVar19 + fVar19);
          local_138 = piVar8;
          FUN_0041d520();
          local_178 = piVar8;
          iVar10 = FUN_006eef60();
          local_160 = (int *)((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                              2.3283064e-10 * 40.0);
          piVar8 = local_138;
          FUN_0041d540();
          local_19c = (float)piVar8 * (float)local_160 + (float)local_190;
          local_198 = (int *)((float)local_154 + (float)local_178 * (float)local_160);
          FUN_006d7cf0(&DAT_00c7b640,&DAT_00c34e80,&DAT_00c7b640);
        }
        uVar7 = FUN_006eef60();
        iVar10 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
        local_1ac = (float)(local_124[9] % iVar10) * 40.0 + 40.0;
        local_1a8 = (float)(local_124[9] / iVar10) * 40.0 + 120.0;
        piVar8 = (int *)FUN_00428b20(1000,7,&local_1ac,&DAT_00c7b640,local_15c,0,uVar7);
        iVar10 = FUN_006eef60();
        piVar12 = local_15c + 0x79;
        fVar18 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                 2.3283064e-10 + 2.0;
        fVar19 = fVar18 * DAT_00c3793c;
        piVar8[0x3a] = (int)(fVar18 * DAT_00c37940);
        piVar8[0x39] = (int)fVar19;
        (**(code **)(*piVar8 + 0x3c))(piVar12,0xffffffff,0xff,0,1);
        (**(code **)(*piVar8 + 0xc))();
        piVar8 = local_124;
        local_138 = (int *)0x1;
        iVar10 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
        local_2c = (float)(local_124[9] % iVar10) * 40.0 + 40.0;
        local_28 = (int *)((float)(local_124[9] / iVar10) * 40.0 + 120.0);
        FUN_006b31b0(&local_138,0,piVar12,&DAT_00c7b640,0x3f800000);
        iVar10 = local_184;
        uVar16 = piVar8[9];
        if (((uVar16 < 0x1c0) &&
            (puVar9 = *(undefined4 **)(local_184 + 0x24 + uVar16 * 4), puVar9 != (undefined4 *)0x0))
           && (puVar9[1] != 1)) {
          *(undefined4 *)(local_184 + 0x76c + uVar16 * 4) = 900;
          *(undefined4 *)(local_184 + 0x24 + uVar16 * 4) = 0;
          (**(code **)*puVar9)(1);
        }
        iVar15 = *(int *)(iVar10 + 0xc);
        local_128 = (int *)((int)local_128 + 1);
        local_12d = '\x01';
        if (iVar15 + -1 <= (int)local_128) goto LAB_0056c080;
      }
      if (local_12d == '\0') goto LAB_0056c068;
LAB_0056c080:
      piVar8 = local_134;
      uVar7 = FUN_00812e60(0,local_134);
      FUN_00812f00(&local_16c,uVar7);
      FUN_00956940(0x4d,extraout_ECX,2,0,0x3f800000);
      FUN_0041af60(local_174,1000,0x8c,0xffffffff,0,0);
      local_14 = 6;
      local_128 = (int *)0x0;
      iVar15 = local_170;
      piVar12 = local_168;
      if (local_168 != (int *)0x0) {
        do {
          piVar1 = *(int **)(iVar15 + (int)local_128 * 4);
          if ((piVar1 != (int *)0x0) && (piVar1[10] == 1000)) {
            if (piVar8 == (int *)(*(int *)(iVar10 + 0x10) + -1)) {
              (**(code **)(*piVar1 + 0x28))();
              iVar15 = local_170;
              piVar12 = local_168;
            }
            else {
              piVar1[0xcf] = (int)((float)piVar1[0xcf] + 0.0);
              piVar1[0xd0] = (int)((float)piVar1[0xd0] + 40.0);
              iVar15 = local_170;
            }
          }
          local_128 = (int *)((int)local_128 + 1);
        } while (local_128 < piVar12);
      }
      FUN_007f2390(0);
      local_14 = 0xffffffff;
      FUN_004175b0();
      in_ECX = local_15c;
    }
LAB_0056c18d:
    puVar4 = puStack_20;
    if ((in_ECX[0x1f] != 0) && (cVar5 = FUN_0040add0("Sound"), puVar4 = puStack_20, cVar5 != '\0'))
    {
      iVar10 = 0xd4;
LAB_0056c1b5:
      FUN_006b6470(iVar10,2,0,0x3f800000);
      puVar4 = puStack_20;
    }
    break;
  case 0x13:
    cVar5 = FUN_0040b030("Shoot");
    puVar4 = puStack_20;
    if (cVar5 != '\0') {
      iVar10 = FUN_006be840();
      local_160 = (int *)(*(float *)(iVar10 + 0x33c) - (float)in_ECX[0xcf]);
      local_178 = (int *)(*(float *)(iVar10 + 0x340) - (float)in_ECX[0xd0]);
      local_138 = (int *)((float)local_160 * 0.0 + (float)local_178);
      fVar19 = (float)local_178 * (float)local_178 + (float)local_160 * (float)local_160;
      local_148 = local_160;
      local_144 = local_178;
      FUN_00435a50();
      if ((float)local_138 < fVar19 * 0.5) {
        fVar19 = fVar19 * 0.5 - (float)local_138;
        local_144 = (int *)(fVar19 + (float)local_178);
        local_148 = (int *)(fVar19 * 0.0 + (float)local_160);
      }
      FUN_006b6470(0xd5,2,0,0x3f800000);
      FUN_006b6830(in_ECX + 0xcf,in_ECX + 0x79);
      uVar7 = FUN_006eef60();
      uVar22 = FUN_00a10100(&local_2c,0x41800000);
      piVar8 = (int *)FUN_00428b20(0x390,100,in_ECX + 0xcf,uVar22,in_ECX,0,uVar7);
      piVar12 = (int *)FUN_00a10100(&local_16c,0x40000000);
      iVar10 = piVar12[1];
      piVar8[0xcd] = *piVar12;
      piVar8[0xce] = iVar10;
      FUN_006a92a0(in_ECX);
      FUN_006d0c20(piVar8);
      uVar7 = FUN_006be840();
      FUN_006a9320(uVar7);
      (**(code **)(*piVar8 + 0xc))();
      goto LAB_0056a0b7;
    }
  }
  puStack_20 = puVar4;
  iVar10 = in_ECX[0x2f1];
  if (0 < iVar10) {
    if (0 < local_12c) {
      do {
        iVar15 = local_184;
        iVar10 = in_ECX[0x2f1];
        fVar19 = (float)in_ECX[0x2ec];
        in_ECX[0x2ec] = (int)(fVar19 + 1.0);
        fVar18 = 20.0 - (float)iVar10 * 0.5;
        if (fVar18 <= 6.0) {
          fVar18 = 6.0;
        }
        if (fVar18 <= fVar19 + 1.0) {
          iVar10 = 10;
          local_178 = (int *)(local_17c + 20.0);
          local_144 = (int *)0x0;
          local_148 = (int *)0x0;
          local_160 = (int *)((local_180 - 20.0) - (float)local_178);
          local_190 = (int *)((float)local_1b0 + 40.0);
          local_128 = (int *)(int)(((float)local_190 - 120.0) / 40.0 + 0.5);
          while( true ) {
            iVar14 = FUN_006eef60(uVar6);
            local_144 = local_190;
            local_148 = (int *)((float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)])
                                * 2.3283064e-10 * (float)local_160 + (float)local_178);
            iVar14 = (int)(((float)local_148 - 40.0) / 40.0 + 0.5);
            if (((iVar14 < 0) || (*(int *)(iVar15 + 0xc) <= iVar14)) || ((int)local_128 < 0)) break;
            if (((*(int *)(iVar15 + 0x10) <= (int)local_128) ||
                (uVar16 = (int)local_128 * *(int *)(iVar15 + 0xc) + iVar14, 0x1bf < uVar16)) ||
               ((*(int *)(iVar15 + 0x76c + uVar16 * 4) < 0x65 || (iVar10 = iVar10 + -1, iVar10 < 1))
               )) break;
          }
          FUN_004cdd80(&local_148,900);
          local_128 = (int *)0x281;
          FUN_00956780();
          FUN_0092dc30(local_128,0x3f800000,2,0,0x3f800000,0);
          uVar7 = FUN_006eef60();
          in_ECX = local_15c;
          piVar8 = (int *)FUN_00428b20(0x390,0x14,&local_148,&DAT_00c7b640,local_15c,0,uVar7);
          fVar19 = (float)in_ECX[0xdc];
          fVar18 = (float)in_ECX[0xd0];
          piVar8[0xcd] = (int)local_148;
          piVar8[0xce] = (int)((fVar19 + fVar18) - 40.0);
          (**(code **)(*piVar8 + 0xc))();
          in_ECX[0x2f1] = in_ECX[0x2f1] + 1;
          iVar10 = in_ECX[0x2f1];
          in_ECX[0x2ec] = 0;
        }
        local_12c = local_12c + -1;
      } while (local_12c != 0);
    }
    if (0x22 < iVar10) {
      in_ECX[0x2f1] = -1;
      local_128 = (int *)0x275;
      FUN_00956780();
      FUN_0092dc30(local_128,0x3f800000,2,0,0x3f800000,0);
    }
  }
  if ((float)in_ECX[0xce] == (float)local_140) {
    local_124 = (int *)in_ECX[0xd0];
    if (local_194 == (float)local_140) {
      FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
    }
    fVar19 = ((float)local_124 - local_194) / ((float)local_140 - local_194);
    if (fVar19 <= 0.0) {
      fVar19 = 0.0;
    }
    if (1.0 <= fVar19) {
      fVar19 = 1.0;
    }
    fVar19 = fVar19 + 0.0;
  }
  else {
    fVar19 = 0.0;
  }
  uVar6 = 0;
  if (in_ECX[0x32] != 0) {
    local_124 = (int *)((uint)fVar19 ^ 0x80000000);
    local_138 = (int *)(1.0 - fVar19 * 0.5);
    do {
      iVar10 = FUN_0040b220(uVar6);
      *(int **)(iVar10 + 0x48) = local_138;
      *(int **)(iVar10 + 0x4c) = local_138;
      *(int **)(iVar10 + 0x50) = local_138;
      *(undefined4 *)(iVar10 + 0x54) = 0x3f800000;
      iVar10 = FUN_0040b220(uVar6);
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar10 + 0x58) = 0x3f800000;
      *(undefined4 *)(iVar10 + 0x5c) = 0x3f800000;
      *(undefined4 *)(iVar10 + 0x60) = 0x3f800000;
      *(int **)(iVar10 + 100) = local_124;
    } while (uVar6 < (uint)in_ECX[0x32]);
  }
  local_140 = (int *)in_ECX[0x2fb];
  if (((local_140 != (int *)0x0) &&
      (*(float *)(local_140[0xcc] + 0x44) + 6.0 <= (float)local_140[0xdf])) &&
     (((float)local_140[0xd9] <= 0.0 && (float)local_140[0xd9] != 0.0 &&
      ((float)local_140[0xd0] <= (float)in_ECX[0xd0] + 100.0 &&
       (float)in_ECX[0xd0] + 100.0 != (float)local_140[0xd0])))) {
    if ((local_140[10] == 0x390) && (local_140[0xb] == 100)) {
      FUN_006d0c20(in_ECX);
      local_140 = (int *)in_ECX[0x2fb];
      if (*(char *)((int)local_140 + 0x173) == '\0') {
        FUN_00567d50(local_140);
        local_140 = (int *)in_ECX[0x2fb];
      }
    }
    pcVar17 = *(code **)(*local_140 + 0x24);
    FUN_00431310(in_ECX);
    (*pcVar17)(&uStack_74);
    if (in_ECX[0x2d9] != 0x10) {
      FUN_0040a380("Stunned",0);
      in_ECX[0x2d9] = 5;
    }
  }
LAB_0056c6a7:
  iVar10 = in_ECX[0xef];
  pfVar13 = (float *)(in_ECX + 0xd8);
  if (iVar10 == 0) {
    fVar19 = (float)in_ECX[0xce];
    fVar18 = (float)in_ECX[0xcd];
  }
  else {
    uVar16 = -(uint)(in_ECX[0xc] != 0) & in_ECX[0xc];
    uVar6 = 3;
    if (uVar16 < 3) {
      uVar6 = uVar16;
    }
    fVar19 = *(float *)(iVar10 + 0x338) + *(float *)(&DAT_00c33d38 + uVar6 * 8);
    fVar18 = *(float *)(iVar10 + 0x334) + *(float *)(&DAT_00c33d34 + uVar6 * 8);
  }
  *pfVar13 = fVar18 - (float)in_ECX[0xcf];
  in_ECX[0xd9] = (int)(fVar19 - (float)in_ECX[0xd0]);
  if (in_ECX[0xef] == 0) {
    iVar10 = in_ECX[0x62];
  }
  else {
    iVar10 = *(int *)(in_ECX[0xef] + 0x188);
  }
  if (iVar10 == 0) {
    *pfVar13 = *pfVar13 * 0.5;
    in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.5);
  }
  ExceptionList = local_1c;
  return;
LAB_0056c068:
  local_134 = (int *)((int)local_134 + 1);
  in_ECX = local_15c;
  if (*(int *)(iVar10 + 0x10) + -1 <= (int)local_134) goto LAB_0056c18d;
  goto LAB_0056bc51;
}

