/* Static decompiler output; not original source. Address 0x0052c720 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0052c720(void)

{
  int iVar1;
  void *pvVar2;
  undefined1 *puVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  float *pfVar12;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 *extraout_ECX_03;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  TypeDescriptor *pTVar17;
  char *pcVar18;
  TypeDescriptor *pTVar19;
  undefined4 uVar20;
  float local_134;
  float *local_130;
  float local_12c;
  float *local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  char *local_54;
  char local_50 [12];
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  char local_38 [8];
  undefined1 local_30 [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar2 = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af46bd;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar5;
  if (*(int *)(in_ECX + 0x2c) == 0x16) {
    puStack_20 = &stack0xfffffffc;
    FUN_0052c2f0();
    ExceptionList = local_1c;
    return;
  }
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    iVar6 = DAT_00c7169c;
    if (*(int *)(in_ECX + 0x34) != 0x109) {
      puStack_20 = &stack0xfffffffc;
      iVar8 = FUN_00694fb0(1000,0x32,1);
      if (iVar8 != 0) {
        FUN_0069ba90(iVar8);
        iVar6 = DAT_00c7169c;
      }
      local_11c = 1.0285934e-38;
      _Find_lower_bound<>(local_30,&local_11c);
      if (((*(char *)(local_28 + 0xd) == '\0') && (*(uint *)(local_28 + 0x10) < 0x700101)) &&
         (local_28 != *(uint *)(iVar6 + 0x2a670))) {
        iVar6 = local_28 + 0x18;
      }
      else {
        iVar6 = FUN_00694fb0(7,0,0);
      }
      if (iVar6 == 0) {
        ExceptionList = local_1c;
        return;
      }
      FUN_0069ba90(iVar6);
      ExceptionList = local_1c;
      return;
    }
    if (*(int *)(in_ECX + 0x28) != 0x27) {
      ExceptionList = pvVar2;
      return;
    }
    if (*(int *)(in_ECX + 0x2c) != 0) {
      ExceptionList = pvVar2;
      return;
    }
    puStack_20 = &stack0xfffffffc;
    local_54 = (char *)FUN_0040cf00();
    local_44 = 0x2c;
    local_40 = 0x2f;
    builtin_strncpy(local_54,"gfx/Monsters/Classic/Monster_176_CageVis.png",0x2d);
    local_14 = 0;
    FUN_0040bf30(1,&local_54);
    local_14 = 0xffffffff;
    uVar7 = extraout_ECX;
    if (0xf < local_40) {
      uVar5 = local_40 + 1;
      pcVar18 = local_54;
      if (0xfff < uVar5) {
        pcVar18 = *(char **)(local_54 + -4);
        uVar5 = local_40 + 0x24;
        if ((char *)0x1f < local_54 + (-4 - (int)pcVar18)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar18,uVar5);
      uVar7 = extraout_ECX_00;
    }
    FUN_0040c000(uVar7);
    iVar6 = FUN_0040b220(0);
    *(undefined4 *)(iVar6 + 0x48) = 0x3ef0f0f2;
    *(undefined4 *)(iVar6 + 0x4c) = 0x3f028283;
    *(undefined4 *)(iVar6 + 0x50) = 0x3f028283;
    *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
    uVar7 = FUN_00456240(10,0x50,10,0xff,100,100,0x50);
    FUN_004071f0(uVar7);
    iVar6 = FUN_00694fb0(1000,0x32,2);
    if (iVar6 != 0) {
      FUN_0069ba90(iVar6);
    }
    FUN_0040ea10("gfx/Effects/Effect_018_CageLaserEffects.png");
    ExceptionList = local_1c;
    return;
  }
  puVar3 = &stack0xfffffffc;
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    iVar6 = *(int *)(DAT_00c71678 + 0x18300);
    uVar9 = FUN_00812c90(in_ECX + 0x33c);
    puVar3 = puStack_20;
    if ((uVar9 < 0x1c0) && (*(int *)(iVar6 + 0x76c + uVar9 * 4) < 0x3b7)) {
      *(undefined4 *)(iVar6 + 0x76c + uVar9 * 4) = 900;
    }
  }
  puStack_20 = puVar3;
  iVar6 = FUN_006be840(uVar5);
  pfVar12 = (float *)(in_ECX + 0x33c);
  local_11c = *(float *)(iVar6 + 0x33c) - *pfVar12;
  local_12c = *(float *)(iVar6 + 0x340) - *(float *)(in_ECX + 0x340);
  iVar6 = *(int *)(in_ECX + 0xb64);
  local_118 = local_11c;
  local_114 = local_12c;
  if (iVar6 == 4) {
    local_40 = 0xf;
    local_44 = 8;
    local_54 = (char *)0x6b6c6157;
    builtin_strncpy(local_50,"Hori",5);
    local_28 = 0xf;
    local_2c = 8;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Hori",5);
    local_14._0_1_ = 2;
    local_14._1_3_ = 0;
    FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
    local_14 = CONCAT31(local_14._1_3_,1);
    if (0xf < local_28) {
      uVar9 = local_28 + 1;
      uVar5 = local_3c;
      if (0xfff < uVar9) {
        uVar5 = *(uint *)(local_3c - 4);
        uVar9 = local_28 + 0x24;
        if (0x1f < (local_3c - uVar5) - 4) goto LAB_0052cad0;
      }
      FUN_00aef15c(uVar5,uVar9);
    }
    local_14 = 0xffffffff;
    local_2c = 0;
    local_28 = 0xf;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar5 = local_40 + 1;
      pcVar18 = local_54;
      if (0xfff < uVar5) {
        pcVar18 = *(char **)(local_54 + -4);
        uVar5 = local_40 + 0x24;
        if ((char *)0x1f < local_54 + (-4 - (int)pcVar18)) {
LAB_0052cad0:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar18,uVar5);
    }
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      FUN_007e5340(0x3f333333,0);
    }
    else {
      FUN_007e33c0(&DAT_00c7b640,0x3f333333,0,1);
    }
    iVar6 = *(int *)(in_ECX + 0xf1c);
    if ((iVar6 != -1) || (cVar4 = FUN_006ac710(3,*(undefined4 *)(in_ECX + 0x20)), cVar4 != '\0')) {
      if (*(int *)(in_ECX + 0x28) == 0x31) {
        if (iVar6 == -1) {
          uVar5 = FUN_006eef60();
          uVar9 = FUN_006eef60();
          if (uVar9 % 7 == 0) {
            pfVar12 = (float *)(local_11c * local_11c + local_12c * local_12c);
            FUN_00435a50();
            local_128 = pfVar12;
            iVar6 = FUN_006eef60();
            if ((float)local_128 <
                (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
                130.0 + 70.0) goto LAB_0052cbe2;
          }
          else if (uVar5 % 10 != 0) goto LAB_0052d8a5;
        }
        else {
          cVar4 = FUN_006d8260(9);
          if (cVar4 != '\0') {
LAB_0052cbe2:
            *(undefined4 *)(in_ECX + 0xb64) = 8;
            *(undefined4 *)(in_ECX + 0x410) = 0;
            goto LAB_0052d8a5;
          }
        }
      }
      cVar4 = FUN_00417430(0x1000a00,0);
      if (cVar4 == '\0') {
        if (*(int *)(in_ECX + 0xf1c) == -1) {
          if ((ABS(local_11c) < 20.0) || (ABS(local_12c) < 20.0)) {
            fVar15 = local_12c * local_12c + local_11c * local_11c;
            FUN_00435a50();
            if (fVar15 < 400.0) {
              cVar4 = FUN_00944a40(in_ECX + 0x33c);
              goto LAB_0052ccb7;
            }
          }
        }
        else {
          cVar4 = FUN_006cae60(0,7);
LAB_0052ccb7:
          if (cVar4 != '\0') {
            if (*(int *)(in_ECX + 0xf1c) != -1) {
              FUN_006d85a0(&local_134);
            }
            puVar10 = (undefined4 *)FUN_0067f170();
            *(undefined4 *)(in_ECX + 0xbb0) = *puVar10;
            *(undefined4 *)(in_ECX + 0xbb4) = puVar10[1];
            iVar6 = *(int *)(in_ECX + 0x2c);
            *(uint *)(in_ECX + 0xb64) = (iVar6 == 2) + 9;
            if (iVar6 != 2) {
              if (*(int *)(in_ECX + 0x28) == 0x344) {
                FUN_00738470(iVar6);
              }
              uVar7 = FUN_004238f0(0x3f4ccccd);
              local_118 = 0.0;
              local_114 = -20.0;
              FUN_0060b890((undefined4 *)(in_ECX + 0xbb0),0x1c,uVar7,0x40800000);
              uVar5 = 0x80000000;
              if (*(int *)(in_ECX + 0x28) == 0x27) {
                if ((*(int *)(in_ECX + 0x2c) == 1) || (*(int *)(in_ECX + 0x2c) == 3)) {
LAB_0052ce0e:
                  uVar7 = FUN_004238f0(0x3f4ccccd);
                  local_118 = (float)(*(uint *)(in_ECX + 0xbb0) ^ uVar5);
                  local_114 = (float)(*(uint *)(in_ECX + 0xbb4) ^ uVar5);
                  local_124 = 0.0;
                  local_120 = -20.0;
                  FUN_0060b890(&local_118,0x1c,uVar7,0x40800000);
                  if (*(int *)(in_ECX + 0x28) != 0x27) goto LAB_0052cfa4;
                }
                uVar5 = 0x80000000;
                if (*(int *)(in_ECX + 0x2c) == 3) {
                  uVar7 = FUN_004238f0(0x3f4ccccd);
                  local_118 = (float)(*(uint *)(in_ECX + 0xbb4) ^ uVar5);
                  local_114 = *(float *)(in_ECX + 0xbb0);
                  local_124 = 0.0;
                  local_120 = -20.0;
                  FUN_0060b890(&local_118,0x1c,uVar7,0x40800000);
                  uVar7 = FUN_004238f0(0x3f4ccccd);
                  local_118 = *(float *)(in_ECX + 0xbb4);
                  local_114 = -*(float *)(in_ECX + 0xbb0);
                  local_124 = 0.0;
                  local_120 = -20.0;
                  FUN_0060b890(&local_118,0x1c,uVar7,0x40800000);
                }
              }
              else if ((*(int *)(in_ECX + 0x28) == 0x31) && (*(int *)(in_ECX + 0x2c) == 1))
              goto LAB_0052ce0e;
            }
LAB_0052cfa4:
            *(undefined4 *)(in_ECX + 0x410) = 0;
            *(undefined4 *)(in_ECX + 0x334) = DAT_00c7b640;
            *(undefined4 *)(in_ECX + 0x338) = DAT_00c7b644;
            if (*(int *)(in_ECX + 0xb64) == 10) {
              if (ABS(*(float *)(in_ECX + 0xbb0)) <= 0.0) {
                if (0.0 < *(float *)(in_ECX + 0xbb4) || *(float *)(in_ECX + 0xbb4) == 0.0) {
                  pcVar18 = "Attack03Down";
                }
                else {
                  pcVar18 = "Attack03Up";
                }
                goto LAB_0052d02b;
              }
              pcVar18 = "Attack03Horiz";
LAB_0052cffc:
              FUN_0040a380(pcVar18,0);
              *(bool *)(in_ECX + 0x148) =
                   *(float *)(in_ECX + 0xbb0) <= 0.0 && *(float *)(in_ECX + 0xbb0) != 0.0;
            }
            else {
              FUN_0041e420(&DAT_00c7f778,0x40,"Attack%02uUp",*(int *)(in_ECX + 0x2c) + 1);
              FUN_0041e420(&DAT_00c7f7b8,0x40,"Attack%02uDown",*(int *)(in_ECX + 0x2c) + 1);
              FUN_0041e420(&DAT_00c7f7f8,0x40,"Attack%02uHoriz",*(int *)(in_ECX + 0x2c) + 1);
              if (0.0 < ABS(*(float *)(in_ECX + 0xbb0))) {
                pcVar18 = &DAT_00c7f7f8;
                goto LAB_0052cffc;
              }
              if (0.0 < *(float *)(in_ECX + 0xbb4) || *(float *)(in_ECX + 0xbb4) == 0.0) {
                pcVar18 = &DAT_00c7f7b8;
              }
              else {
                pcVar18 = &DAT_00c7f778;
              }
LAB_0052d02b:
              FUN_0040a380(pcVar18,0);
            }
            if ((*(int *)(in_ECX + 0xf1c) != -1) && (*(int *)(in_ECX + 0x7c) != 0)) {
              FUN_00408e00();
            }
          }
        }
      }
    }
  }
  else if (iVar6 == 8) {
    FUN_0040a380("FatAttack",0);
    if (*(int *)(in_ECX + 0x7c) == 0) {
LAB_0052d893:
      *(undefined4 *)(in_ECX + 0xb64) = 4;
    }
    else {
      cVar4 = FUN_0040add0("Shoot");
      if (cVar4 == '\0') goto LAB_0052d884;
      FUN_0043ef30();
      iVar6 = FUN_006d8240();
      if (iVar6 < 1) {
        local_118 = 8.0;
      }
      else {
        local_118 = 12.0;
      }
      local_114 = 0.0;
      FUN_006cb2e0(pfVar12,&local_118,8,extraout_ECX_01);
      if (*(int *)(in_ECX + 0x2c) == 1) {
        uVar7 = FUN_0043ef30();
        iVar6 = FUN_006be840();
        local_118 = *(float *)(iVar6 + 0x33c);
        local_114 = *(float *)(iVar6 + 0x340);
        FUN_006ccdd0(5,&local_118,0,uVar7);
      }
    }
  }
  else if (iVar6 == 9) {
    if (*(int *)(in_ECX + 0x28) == 0x344) {
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        if ((5 < *(int *)(in_ECX + 0x410)) && (cVar4 = FUN_00a10600(&DAT_00c7b640), cVar4 != '\0'))
        {
          local_11c = (float)FUN_006be840();
          pfVar12 = (float *)(in_ECX + 0x3c4);
          uVar7 = *(undefined4 *)((int)local_11c + 0x340);
          *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)((int)local_11c + 0x33c);
          *(undefined4 *)(in_ECX + 0x338) = uVar7;
          if (*pfVar12 != 0.0) {
            local_128 = pfVar12;
            FUN_004cf210(&local_128);
          }
          *pfVar12 = local_11c;
          FUN_004cdcf0(pfVar12);
        }
      }
      else {
        FUN_006d8b20(0);
        cVar4 = FUN_00a10600(&DAT_00c7b640);
        if (cVar4 == '\0') {
          fVar15 = *(float *)(in_ECX + 0x39c);
          fVar13 = 0.9;
          if (fVar15 != 1.0) {
            fVar13 = 0.9 / ((fVar15 + 0.9) - fVar15 * 0.9);
          }
          fVar13 = 1.0 - fVar13;
          pfVar12 = (float *)FUN_006d8d30(&local_134);
          fVar15 = *pfVar12;
          *(float *)(in_ECX + 0x338) =
               (pfVar12[1] - *(float *)(in_ECX + 0x338)) * fVar13 + *(float *)(in_ECX + 0x338);
          *(float *)(in_ECX + 0x334) =
               (fVar15 - *(float *)(in_ECX + 0x334)) * fVar13 + *(float *)(in_ECX + 0x334);
        }
        else {
          puVar10 = (undefined4 *)FUN_006d8d30(&local_134);
          *(undefined4 *)(in_ECX + 0x334) = *puVar10;
          *(undefined4 *)(in_ECX + 0x338) = puVar10[1];
        }
      }
    }
    cVar4 = FUN_0040b030("Shoot");
    if (cVar4 == '\0') {
LAB_0052d884:
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) goto LAB_0052d893;
    }
    else {
      fVar15 = *(float *)(in_ECX + 0xbb4);
      if (-0.5 <= fVar15) {
        local_11c = 3000.0;
      }
      else {
        local_11c = -10.0;
      }
      local_120 = *(float *)(in_ECX + 0x340) + 0.0;
      local_124 = *(float *)(in_ECX + 0xbb0) * 6.0 + *(float *)(in_ECX + 0x33c);
      local_118 = 0.0;
      local_114 = -20.0;
      FUN_00499d60(0x20,&local_118);
      piVar11 = (int *)FUN_0096f310(1,&local_124,fVar15 * 57.295776);
      piVar11[0xd6] = (int)local_11c;
      if (*(int *)(in_ECX + 0x28) == 0x344) {
        if (*(int *)(in_ECX + 0x3c0) != 0) {
          local_128 = (float *)(in_ECX + 0x3c0);
          FUN_004cf210(&local_128);
        }
        *(undefined4 *)(in_ECX + 0x3c0) = piVar11;
        FUN_004cdcf0((undefined4 *)(in_ECX + 0x3c0));
        iVar6 = *(int *)(in_ECX + 0x338);
        piVar11[0xcd] = *(int *)(in_ECX + 0x334);
        piVar11[0xce] = iVar6;
        iVar6 = FUN_00738470(extraout_ECX_02);
        if (iVar6 != 0x20) {
          (**(code **)(*piVar11 + 0x3c))(&DAT_00c34dd0,0xffffffff,0xff,0,1);
        }
        iVar1 = DAT_00c34b7c;
        iVar8 = DAT_00c34b78;
        iVar6 = DAT_00c34b74;
        piVar11[0x10a] = DAT_00c34b70;
        piVar11[0x10b] = iVar6;
        piVar11[0x10c] = iVar8;
        piVar11[0x10d] = iVar1;
      }
      (**(code **)(*piVar11 + 0xc))();
      if (*(int *)(in_ECX + 0x28) == 0x27) {
        if ((*(int *)(in_ECX + 0x2c) == 1) || (*(int *)(in_ECX + 0x2c) == 3)) goto LAB_0052d4e8;
      }
      else {
        if ((*(int *)(in_ECX + 0x28) != 0x31) || (*(int *)(in_ECX + 0x2c) != 1)) goto LAB_0052d8a5;
LAB_0052d4e8:
        local_128 = (float *)(*(uint *)(in_ECX + 0xbb0) ^ 0x80000000);
        fVar15 = -*(float *)(in_ECX + 0xbb4);
        local_118 = 0.0;
        local_114 = -20.0;
        FUN_00499d60();
        local_120 = *(float *)(in_ECX + 0x340) + 0.0;
        local_124 = (float)local_128 * 6.0 + *(float *)(in_ECX + 0x33c);
        piVar11 = (int *)FUN_0096f310(1,&local_124,fVar15 * 57.295776,0x20,&local_118);
        if (-0.5 < *(float *)(in_ECX + 0xbb4) || *(float *)(in_ECX + 0xbb4) == -0.5) {
          iVar6 = -0x3ee00000;
        }
        else {
          iVar6 = 0x453b8000;
        }
        piVar11[0xd6] = iVar6;
        (**(code **)(*piVar11 + 0xc))();
        if (*(int *)(in_ECX + 0x28) != 0x27) goto LAB_0052d8a5;
      }
      if (*(int *)(in_ECX + 0x2c) == 3) {
        fVar15 = -*(float *)(in_ECX + 0xbb0);
        local_118 = 0.0;
        local_114 = -20.0;
        FUN_00499d60();
        local_124 = *(float *)(in_ECX + 0x33c) - *(float *)(in_ECX + 0xbb4) * 6.0;
        local_120 = *(float *)(in_ECX + 0x340) + 0.0;
        piVar11 = (int *)FUN_0096f310(1,&local_124,fVar15 * 57.295776,0x20,&local_118);
        if ((*(float *)(in_ECX + 0xbb4) <= -0.5 && *(float *)(in_ECX + 0xbb4) != -0.5) ||
           (0.5 < *(float *)(in_ECX + 0xbb0))) {
          iVar6 = -0x3ee00000;
        }
        else {
          iVar6 = 0x453b8000;
        }
        piVar11[0xd6] = iVar6;
        (**(code **)(*piVar11 + 0xc))();
        fVar15 = *(float *)(in_ECX + 0xbb0);
        local_118 = 0.0;
        local_114 = -20.0;
        FUN_00499d60();
        local_120 = *(float *)(in_ECX + 0x340) + 0.0;
        local_124 = *(float *)(in_ECX + 0xbb4) * 6.0 + *(float *)(in_ECX + 0x33c);
        piVar11 = (int *)FUN_0096f310(1,&local_124,fVar15 * 57.295776,0x20,&local_118);
        if ((*(float *)(in_ECX + 0xbb4) <= -0.5 && *(float *)(in_ECX + 0xbb4) != -0.5) ||
           (*(float *)(in_ECX + 0xbb0) <= -0.5 && *(float *)(in_ECX + 0xbb0) != -0.5)) {
          piVar11[0xd6] = -0x3ee00000;
          (**(code **)(*piVar11 + 0xc))();
        }
        else {
          piVar11[0xd6] = 0x453b8000;
          (**(code **)(*piVar11 + 0xc))();
        }
      }
    }
  }
  else if (iVar6 == 10) {
    cVar4 = FUN_0040b030("Shoot");
    if (cVar4 == '\0') goto LAB_0052d884;
    local_114 = *(float *)(in_ECX + 0xbb4) * 16.0;
    local_118 = *(float *)(in_ECX + 0xbb0) * 16.0 * 1.4;
    uVar7 = FUN_006eef60();
    uVar20 = 0;
    pTVar19 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
    pTVar17 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar16 = 0;
    uVar7 = FUN_00428b20(*(undefined4 *)(in_ECX + 0x28),0x16,pfVar12,&local_118,in_ECX,0,uVar7);
    piVar11 = (int *)__RTDynamicCast(uVar7,uVar16,pTVar17,pTVar19,uVar20);
    piVar11[0x2d9] = 0;
    FUN_006a92a0(in_ECX);
    if (ABS(*(float *)(in_ECX + 0xbb4)) < ABS(*(float *)(in_ECX + 0xbb0))) {
      piVar11[0xcf] = (int)((float)piVar11[0xcf] + 0.0);
      piVar11[0xd0] = (int)((float)piVar11[0xd0] + 0.1);
    }
    (**(code **)(*piVar11 + 0xc))();
  }
LAB_0052d8a5:
  fVar15 = 0.4;
  if (*(int *)(in_ECX + 0x28) != 0x344) goto LAB_0052db02;
  if (((*(int *)(in_ECX + 0x3c0) == 0) || (*(int *)(*(int *)(in_ECX + 0x3c0) + 0x28) != 7)) &&
     (*(int *)(in_ECX + 0xb64) != 9)) {
    cVar4 = FUN_00a10630(&DAT_00c7b640);
    if (cVar4 != '\0') {
      *extraout_ECX_03 = DAT_00c7b640;
      extraout_ECX_03[1] = DAT_00c7b644;
      FUN_006a9320(0);
    }
    goto LAB_0052db02;
  }
  iVar6 = *(int *)(in_ECX + 0x3c4);
  if (iVar6 == 0) {
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      iVar8 = *(int *)(in_ECX + 0xf1c);
      pfVar12 = (float *)FUN_006d8d30(&local_134);
      goto LAB_0052d935;
    }
  }
  else {
    iVar8 = *(int *)(in_ECX + 0xf1c);
    if (iVar8 == -1) {
      local_118 = *(float *)(iVar6 + 0x33c);
      pfVar12 = &local_118;
      local_114 = (float)*(undefined4 *)(iVar6 + 0x340);
    }
    else {
      pfVar12 = (float *)FUN_006d8d30(&local_134);
    }
LAB_0052d935:
    fVar13 = *pfVar12;
    local_114 = *(float *)(in_ECX + 0x334);
    local_120 = pfVar12[1];
    local_134 = fVar13 - local_114;
    local_130 = (float *)(local_120 - *(float *)(in_ECX + 0x338));
    local_12c = 2.0;
    if (iVar8 != -1) {
      local_12c = fVar15;
    }
    local_128 = local_130;
    local_11c = local_134;
    pfVar12 = (float *)FUN_00a10030(&local_2c);
    fVar14 = *(float *)(in_ECX + 0xbb4) * pfVar12[1] + *pfVar12 * *(float *)(in_ECX + 0xbb0);
    fVar15 = local_12c;
    if (fVar14 < 0.0) {
      fVar15 = local_12c * (fVar14 + 1.0);
    }
    if (0.01 < (float)local_128 * (float)local_128 + local_11c * local_11c) {
      pfVar12 = (float *)FUN_00a10100(&local_2c,fVar15);
      *(float *)(in_ECX + 0x334) = local_114 + *pfVar12;
      local_120 = pfVar12[1] + *(float *)(in_ECX + 0x338);
    }
    else {
      *(float *)(in_ECX + 0x334) = fVar13;
    }
    *(float *)(in_ECX + 0x338) = local_120;
  }
  iVar6 = *(int *)(in_ECX + 0x3c0);
  if ((iVar6 != 0) && (*(int *)(iVar6 + 0x28) == 7)) {
    uVar7 = *(undefined4 *)(in_ECX + 0x338);
    *(undefined4 *)(iVar6 + 0x334) = *(undefined4 *)(in_ECX + 0x334);
    *(undefined4 *)(iVar6 + 0x338) = uVar7;
  }
LAB_0052db02:
  *(int *)(in_ECX + 0x410) =
       *(int *)(in_ECX + 0x410) +
       ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  ExceptionList = local_1c;
  return;
}

