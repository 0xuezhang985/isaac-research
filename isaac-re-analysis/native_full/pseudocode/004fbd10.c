/* Static decompiler output; not original source. Address 0x004fbd10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_004fbd10(void)

{
  undefined4 *puVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  byte *pbVar12;
  int in_ECX;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 local_168 [8];
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined1 local_110 [148];
  undefined4 local_7c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  int iStack_54;
  char acStack_50 [4];
  uint uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  char local_38 [12];
  float local_2c;
  float local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4055;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar8 = *(int *)(DAT_00c71678 + 0x18300);
  puVar7 = *(undefined4 **)(in_ECX + 0xb64);
  local_24 = uVar6;
  if (puVar7 != (undefined4 *)0x0) {
    if (puVar7 != (undefined4 *)&DAT_00000004) {
      if (puVar7 == (undefined4 *)&DAT_00000008) {
        *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
        if (*(int *)(in_ECX + 0x7c) != 0) {
          puStack_20 = &stack0xfffffffc;
          puVar7 = (undefined4 *)FUN_0040add0("Shoot");
          if ((char)puVar7 != '\0') {
            local_58 = 0;
            iStack_54 = 0;
            acStack_50[0] = '\0';
            acStack_50[1] = '\0';
            acStack_50[2] = '\0';
            acStack_50[3] = '\0';
            uStack_4c = 0;
            local_48 = 0;
            local_44 = 0;
            local_40 = 0;
            local_68 = 0x3f0c8c8d;
            uStack_64 = 0x3ef6f6f7;
            uStack_60 = 0x3ef6f6f7;
            uStack_5c = 0x3f800000;
            FUN_006d6ba0(0x6c,0x3f800000,10,0,0x3f8ccccd);
            iVar8 = FUN_006be840();
            local_120 = *(float *)(iVar8 + 0x33c);
            local_11c = *(float *)(iVar8 + 0x340);
            local_118 = local_11c;
            local_114 = local_120;
            FUN_006d9050(0);
            local_128 = local_114;
            local_124 = local_118;
            if (*(int *)(in_ECX + 0xf1c) != -1) {
              local_120 = *(float *)(in_ECX + 0xf20) * 100.0 + *(float *)(in_ECX + 0x33c);
              local_11c = *(float *)(in_ECX + 0xf24) * 100.0 + *(float *)(in_ECX + 0x340);
              local_128 = local_120;
              local_124 = local_11c;
            }
            local_128 = local_128 - *(float *)(in_ECX + 0x33c);
            local_124 = local_124 - *(float *)(in_ECX + 0x340);
            FUN_00a10030(&local_134);
            if (*(int *)(in_ECX + 0x2c) == 1) {
              iVar8 = FUN_006d0dd0(local_38 + 4,*(undefined4 *)(in_ECX + 0x20));
              uVar6 = 1 - *(int *)(iVar8 + 0xc);
              local_12c = (float)(-(uint)(uVar6 != 0) & uVar6);
              FUN_004175b0();
              iVar8 = 0;
              do {
                iVar9 = FUN_006eef60();
                fVar17 = ((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                          2.3283064e-10 - 0.5) * 30.0 * 0.017453292;
                local_114 = fVar17;
                FUN_0041d540();
                local_118 = fVar17;
                FUN_0041d520();
                fVar17 = local_114 * local_134;
                local_114 = local_118 * local_134 - local_114 * local_130;
                local_118 = fVar17 + local_118 * local_130;
                local_128 = local_114 * 4.0 + *(float *)(in_ECX + 0x33c);
                local_124 = local_118 * 4.0 + *(float *)(in_ECX + 0x340);
                iVar9 = FUN_006eef60();
                local_120 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                            2.3283064e-10 * 9.0 + 1.0;
                local_11c = local_120 * local_118;
                local_120 = local_120 * local_114;
                if (iVar8 < (int)local_12c) {
                  iVar9 = FUN_004f9920();
                  *(undefined4 *)(iVar9 + 0xc7c) = *(undefined4 *)(in_ECX + 0x20);
                }
                else {
                  FUN_004f9920();
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < 4);
              iVar8 = 6;
              do {
                iVar9 = FUN_006eef60();
                fVar18 = ((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                          2.3283064e-10 - 0.5) * 30.0 * 0.017453292;
                local_114 = fVar18;
                FUN_0041d540();
                fVar17 = local_114;
                local_118 = fVar18;
                FUN_0041d520();
                local_12c = local_118 * local_134 - fVar17 * local_130;
                local_118 = fVar17 * local_134 + local_118 * local_130;
                iVar9 = FUN_006eef60();
                local_124 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                            2.3283064e-10 * 4.0 + 2.0;
                local_114 = *(float *)(in_ECX + 0x370);
                iVar9 = FUN_006eef60();
                fVar17 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                         2.3283064e-10;
                local_138 = local_114 * local_118 * fVar17 + *(float *)(in_ECX + 0x340);
                local_13c = local_114 * local_12c * fVar17 + *(float *)(in_ECX + 0x33c);
                uVar10 = FUN_006eef60();
                local_120 = local_124 * local_12c;
                local_11c = local_124 * local_118;
                piVar11 = (int *)FUN_00428b20(1000,0x42,&local_13c,&local_120,0,0,uVar10);
                piVar11[0xd3] = (int)((float)piVar11[0xd3] + 0.0);
                piVar11[0xd4] = (int)((float)piVar11[0xd4] - 14.0);
                puVar7 = (undefined4 *)(**(code **)(*piVar11 + 0xc))();
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
            }
            else {
              FUN_0043ef30();
              local_7c = 9;
              iVar8 = FUN_006d0dd0(local_38 + 4,*(undefined4 *)(in_ECX + 0x20));
              uVar6 = 2 - *(int *)(iVar8 + 0xc);
              uVar6 = -(uint)(uVar6 != 0) & uVar6;
              FUN_004175b0();
              FUN_006ccdd0(6 - uVar6,&local_120,0x3f800000,local_110);
              if (0 < (int)uVar6) {
                do {
                  iVar8 = FUN_006eef60();
                  fVar17 = ((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                            2.3283064e-10 - 0.5) * 30.0 * 0.017453292;
                  local_124 = fVar17;
                  FUN_0041d540();
                  local_114 = fVar17;
                  FUN_0041d520();
                  fVar17 = local_124 * local_134;
                  local_124 = local_114 * local_134 - local_124 * local_130;
                  local_114 = fVar17 + local_114 * local_130;
                  local_120 = local_124 * 4.0 + *(float *)(in_ECX + 0x33c);
                  local_11c = local_114 * 4.0 + *(float *)(in_ECX + 0x340);
                  iVar8 = FUN_006eef60();
                  local_13c = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                              2.3283064e-10 * 3.0 + 1.0;
                  local_138 = local_13c * local_114;
                  local_13c = local_13c * local_124;
                  iVar8 = FUN_004f9920();
                  *(undefined4 *)(iVar8 + 0xc7c) = *(undefined4 *)(in_ECX + 0x20);
                  uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
              }
              local_114 = 7.00649e-45;
              do {
                iVar8 = FUN_006eef60();
                fVar18 = ((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                          2.3283064e-10 - 0.5) * 30.0 * 0.017453292;
                local_124 = fVar18;
                FUN_0041d540();
                fVar17 = local_124;
                local_118 = fVar18;
                FUN_0041d520();
                local_12c = local_118 * local_130;
                local_118 = local_118 * local_134 - fVar17 * local_130;
                local_12c = fVar17 * local_134 + local_12c;
                iVar8 = FUN_006eef60();
                local_11c = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                            2.3283064e-10 * 4.0 + 2.0;
                local_124 = *(float *)(in_ECX + 0x370);
                iVar8 = FUN_006eef60();
                fVar17 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                         2.3283064e-10;
                local_28 = local_124 * local_12c * fVar17 + *(float *)(in_ECX + 0x340);
                local_2c = local_124 * local_118 * fVar17 + *(float *)(in_ECX + 0x33c);
                uVar10 = FUN_006eef60();
                local_13c = local_11c * local_118;
                local_138 = local_11c * local_12c;
                piVar11 = (int *)FUN_00428b20(1000,0x23,&local_2c,&local_13c,0,99,uVar10);
                piVar11[0xd3] = (int)((float)piVar11[0xd3] + 0.0);
                piVar11[0xd4] = (int)((float)piVar11[0xd4] - 14.0);
                (**(code **)(*piVar11 + 0x3c))(&local_68,0xffffffff,0xff,0,1);
                puVar7 = (undefined4 *)(**(code **)(*piVar11 + 0xc))();
                local_114 = (float)((int)local_114 + -1);
              } while (local_114 != 0.0);
            }
          }
          if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0'))
          goto LAB_004fcbaa;
        }
        *(undefined4 *)(in_ECX + 0xb64) = 4;
      }
      goto LAB_004fcbaa;
    }
    local_40 = 0xf;
    local_44 = 8;
    iStack_54._0_1_ = 'W';
    iStack_54._1_1_ = 'a';
    iStack_54._2_1_ = 'l';
    iStack_54._3_1_ = 'k';
    builtin_strncpy(acStack_50,"Vert",4);
    uStack_4c = uStack_4c & 0xffffff00;
    local_28 = 2.10195e-44;
    local_2c = 1.12104e-44;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Hori",5);
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    puStack_20 = &stack0xfffffffc;
    FUN_006c1330(&local_3c,&iStack_54,0x3dcccccd);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < (uint)local_28) {
      uVar15 = (int)local_28 + 1;
      uVar6 = local_3c;
      if (0xfff < uVar15) {
        uVar6 = *(uint *)(local_3c - 4);
        uVar15 = (int)local_28 + 0x24;
        if (0x1f < (local_3c - uVar6) - 4) goto LAB_004fc752;
      }
      FUN_00aef15c(uVar6,uVar15);
    }
    local_14 = -1;
    local_2c = 0.0;
    local_28 = 2.10195e-44;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar6 = local_40 + 1;
      iVar9 = iStack_54;
      if (0xfff < uVar6) {
        iVar9 = *(int *)(iStack_54 + -4);
        uVar6 = local_40 + 0x24;
        if (0x1f < (iStack_54 - iVar9) - 4U) {
LAB_004fc752:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar9,uVar6);
    }
    if (((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) || (*(int *)(in_ECX + 0xf1c) == -1)) {
      uVar21 = 1;
      uVar20 = 0;
      uVar19 = 0x3f19999a;
      uVar10 = FUN_006bec40(&local_2c,0);
      FUN_007e33c0(uVar10,uVar19,uVar20,uVar21);
    }
    else {
      iVar9 = FUN_006be840();
      local_2c = *(float *)(iVar9 + 0x33c);
      local_28 = *(float *)(iVar9 + 0x340);
      FUN_007e4940(&local_2c,0);
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    }
    if ((*(char *)(in_ECX + 0xb40) != '\0') && (uVar6 = FUN_006eef60(), uVar6 % 3 == 0)) {
      FUN_006d6ba0(0xa7,0x3f4ccccd,0x78,0,0x3f800000);
    }
    puVar7 = (undefined4 *)FUN_006d8e40(1);
    iVar9 = *(int *)(in_ECX + 0x410);
    if (0 < iVar9) {
      puVar7 = (undefined4 *)(int)*(float *)(in_ECX + 0x3a4);
      iVar9 = iVar9 + ((int)*(float *)(in_ECX + 0x3a0) - (int)puVar7);
      *(int *)(in_ECX + 0x410) = iVar9;
    }
    if (*(float *)(in_ECX + 0xbb0) <= 6.0) {
LAB_004fc898:
      if (0 < iVar9) goto LAB_004fcbaa;
    }
    else if (0 < iVar9) {
      puVar7 = (undefined4 *)(int)*(float *)(in_ECX + 0x3a4);
      iVar9 = iVar9 + ((int)*(float *)(in_ECX + 0x3a0) - (int)puVar7);
      *(int *)(in_ECX + 0x410) = iVar9;
      goto LAB_004fc898;
    }
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      uVar6 = FUN_006eef60();
      puVar7 = (undefined4 *)(uVar6 / 0x3c);
      if (uVar6 % 0x3c != 0) {
        if (*(float *)(in_ECX + 0xbb0) <= 6.0) goto LAB_004fcbaa;
        uVar6 = FUN_006eef60();
        puVar7 = (undefined4 *)(uVar6 / 0x14);
        if (uVar6 % 0x14 != 0) goto LAB_004fcbaa;
      }
    }
    else {
      cVar5 = FUN_006cae60(0,7);
      puVar7 = (undefined4 *)0x0;
      if (cVar5 == '\0') goto LAB_004fcbaa;
    }
    puVar7 = (undefined4 *)FUN_00417430(0x1000a00,0);
    if (((char)puVar7 != '\0') || (*(int *)(in_ECX + 0x34) == 0x38a)) goto LAB_004fcbaa;
    iVar9 = FUN_006be840();
    local_11c = *(float *)(iVar9 + 0x33c);
    fVar18 = *(float *)(in_ECX + 0x33c) - local_11c;
    fVar17 = *(float *)(in_ECX + 0x340) - *(float *)(iVar9 + 0x340);
    fVar17 = fVar17 * fVar17 + fVar18 * fVar18;
    puVar7 = (undefined4 *)FUN_00435a50();
    if (200.0 <= fVar17) {
      if (fVar17 < 400.0) {
        uVar6 = FUN_006eef60();
        puVar7 = (undefined4 *)(uVar6 / 10);
        if (uVar6 % 10 == 0) goto LAB_004fc9a6;
      }
      if (*(int *)(in_ECX + 0xf1c) == -1) goto LAB_004fcbaa;
    }
LAB_004fc9a6:
    iVar9 = *(int *)(iVar8 + 0x1264);
    iVar13 = 0;
    if (*(int *)(in_ECX + 0x2c) == 1) {
      if (iVar9 != 0) {
        piVar11 = *(int **)(iVar8 + 0x125c);
        do {
          if ((*(int *)(*piVar11 + 0x28) == 0x21) && (*(int *)(*piVar11 + 0x2c) == 2)) {
            iVar13 = iVar13 + 1;
          }
          piVar11 = piVar11 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
LAB_004fca03:
        puVar7 = (undefined4 *)0x0;
        if (8 < iVar13) goto LAB_004fcbaa;
      }
    }
    else if (iVar9 != 0) {
      piVar11 = *(int **)(iVar8 + 0x125c);
      do {
        iVar8 = *piVar11;
        if (*(int *)(iVar8 + 0x28) == 0x55) {
          bVar16 = *(int *)(iVar8 + 0x2c) == 0;
        }
        else {
          bVar16 = *(int *)(iVar8 + 0x28) == 0x332;
        }
        if (bVar16) {
          iVar13 = iVar13 + 1;
        }
        piVar11 = piVar11 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      goto LAB_004fca03;
    }
    FUN_006d9050(1);
    fVar17 = local_11c;
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      fVar17 = *(float *)(in_ECX + 0xf20) * 100.0 + *(float *)(in_ECX + 0x33c);
    }
    *(bool *)(in_ECX + 0x148) = fVar17 < *(float *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0xb64) = 8;
    puVar7 = (undefined4 *)FUN_0040a380("Attack",0);
    *(undefined4 *)(in_ECX + 0x410) = 0x96;
    goto LAB_004fcbaa;
  }
  *(undefined4 *)(in_ECX + 0xb64) = 4;
  pbVar3 = *(byte **)(in_ECX + 0x7c);
  if (pbVar3 == (byte *)0x0) {
LAB_004fcad6:
    puVar7 = (undefined4 *)FUN_0040a5d0("WalkVert",1);
    puVar4 = puStack_20;
    if ((char)puVar7 != '\0') {
      puVar7 = (undefined4 *)FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
      puVar4 = puStack_20;
    }
  }
  else {
    pbVar12 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar12 = *(byte **)pbVar3;
    }
    pcVar14 = "WalkVert";
    do {
      bVar2 = *pbVar12;
      bVar16 = bVar2 < (byte)*pcVar14;
      if (bVar2 != *pcVar14) {
LAB_004fcab8:
        uVar15 = -(uint)bVar16 | 1;
        goto LAB_004fcabd;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar12[1];
      bVar16 = bVar2 < (byte)pcVar14[1];
      if (bVar2 != pcVar14[1]) goto LAB_004fcab8;
      pbVar12 = pbVar12 + 2;
      pcVar14 = pcVar14 + 2;
    } while (bVar2 != 0);
    uVar15 = 0;
LAB_004fcabd:
    if ((uVar15 != 0) ||
       ((puVar7 = (undefined4 *)0x0, puVar4 = &stack0xfffffffc, pbVar3[0x34] != 0 &&
        (puVar4 = &stack0xfffffffc, *(char *)(in_ECX + 0x8c) == '\0')))) goto LAB_004fcad6;
  }
  puStack_20 = puVar4;
  uVar20 = uRam00c34d58;
  uVar19 = uRam00c34d54;
  uVar10 = uRam00c34d50;
  puVar1 = (undefined4 *)(in_ECX + 0x1e4);
  if (*(int *)(in_ECX + 0x2c) == 1) {
    if (puVar1 != (undefined4 *)&DAT_00c34d4c) {
      *puVar1 = _DAT_00c34d4c;
      *(undefined4 *)(in_ECX + 0x1e8) = uVar10;
      *(undefined4 *)(in_ECX + 0x1ec) = uVar19;
      *(undefined4 *)(in_ECX + 0x1f0) = uVar20;
      uVar20 = uRam00c34d68;
      uVar19 = uRam00c34d64;
      uVar10 = uRam00c34d60;
      *(undefined4 *)(in_ECX + 500) = _DAT_00c34d5c;
      *(undefined4 *)(in_ECX + 0x1f8) = uVar10;
      *(undefined4 *)(in_ECX + 0x1fc) = uVar19;
      *(undefined4 *)(in_ECX + 0x200) = uVar20;
      *(undefined8 *)(in_ECX + 0x204) = DAT_00c34d6c;
      puVar7 = DAT_00c34d74;
LAB_004fcb81:
      *(undefined4 **)(in_ECX + 0x20c) = puVar7;
    }
  }
  else {
    puVar7 = local_168;
    local_148 = 0;
    uStack_144 = 0;
    local_140 = 0;
    if (puVar1 != puVar7) {
      puVar7 = (undefined4 *)0x0;
      *puVar1 = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1e8) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1ec) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
      *(undefined4 *)(in_ECX + 500) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1f8) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1fc) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x200) = 0x3dcccccd;
      *(undefined8 *)(in_ECX + 0x204) = 0;
      goto LAB_004fcb81;
    }
  }
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    uVar6 = FUN_006eef60(uVar6);
    puVar7 = (undefined4 *)(uVar6 / 10);
    iVar8 = uVar6 % 10 + 10;
  }
  else {
    iVar8 = 10;
  }
  *(int *)(in_ECX + 0x410) = iVar8;
LAB_004fcbaa:
  fVar17 = *(float *)(in_ECX + 0xbb0);
  if (0.0 < *(float *)(in_ECX + 0x14)) {
    fVar17 = *(float *)(in_ECX + 0x14) + fVar17;
    *(float *)(in_ECX + 0xbb0) = fVar17;
  }
  if (0.0 < fVar17) {
    fVar17 = fVar17 - *(float *)(in_ECX + 0x39c) * 0.11;
    if (fVar17 <= 0.0) {
      fVar17 = 0.0;
    }
    *(float *)(in_ECX + 0xbb0) = fVar17;
  }
  ExceptionList = local_1c;
  return puVar7;
}

