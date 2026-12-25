/* Static decompiler output; not original source. Address 0x005562b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ** FUN_005562b0(void)

{
  void *pvVar1;
  char cVar2;
  void **ppvVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  void **ppvVar9;
  int **ppiVar10;
  int *in_ECX;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  float fVar16;
  int *piVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  undefined4 uVar22;
  undefined4 local_170;
  int *local_16c;
  int *local_168;
  int *local_164;
  float local_160;
  int *local_15c;
  int *local_158;
  int *local_154;
  float local_150;
  float local_14c;
  int *local_148;
  int *local_144;
  int *local_140 [47];
  undefined1 local_84 [24];
  undefined1 local_6c [24];
  undefined1 local_54 [24];
  undefined1 local_3c [24];
  undefined1 local_24 [8];
  float local_1c;
  float local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af4c55;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar13 = in_ECX[0x2dd];
  if ((iVar13 == 1) || (iVar13 == 2)) {
    if (in_ECX[0xb] != 10) {
      return &local_10;
    }
    iVar6 = in_ECX[0xef];
    ppvVar3 = &local_10;
    if ((iVar6 != 0) &&
       (((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)(iVar6 + 0x28) == 1)) ||
        (ppvVar3 = (void **)(*(int *)(iVar6 + 0x28) + -10), ppvVar3 < (void **)0x3de)))) {
      ExceptionList = &local_10;
      pfVar5 = (float *)FUN_006b6af0(&local_1c,"CordPos");
      fVar16 = (float)in_ECX[0xd4];
      fVar18 = (float)in_ECX[0xd0];
      uVar7 = in_ECX[0x304] & 1;
      fVar19 = pfVar5[1];
      iVar13 = *(int *)(in_ECX[0x302] + ((uint)in_ECX[0x304] >> 1 & in_ECX[0x303] - 1U) * 4);
      *(float *)(iVar13 + uVar7 * 8) = (float)in_ECX[0xd3] + *pfVar5 + (float)in_ECX[0xcf];
      *(float *)(iVar13 + 4 + uVar7 * 8) = fVar18 + 0.0;
      uVar7 = in_ECX[0x304] + 1U & 1;
      iVar13 = *(int *)(in_ECX[0x302] + (in_ECX[0x303] - 1U & in_ECX[0x304] + 1U >> 1) * 4);
      *(int *)(iVar13 + uVar7 * 8) = in_ECX[0xd8];
      *(int *)(iVar13 + 4 + uVar7 * 8) = in_ECX[0xd9];
      uVar7 = in_ECX[0x304] + 2U & 1;
      iVar13 = *(int *)(in_ECX[0x302] + (in_ECX[0x303] - 1U & in_ECX[0x304] + 2U >> 1) * 4);
      *(float *)(iVar13 + uVar7 * 8) = fVar16 + fVar19;
      *(undefined4 *)(iVar13 + 4 + uVar7 * 8) = 0;
      FUN_00447770();
      pcVar11 = "LeftEye";
      if (in_ECX[0xc] != 0) {
        pcVar11 = "RightEye";
      }
      FUN_006b6af0(&local_144,pcVar11);
      uVar7 = in_ECX[0x305] + -3 + in_ECX[0x304];
      fVar16 = *(float *)(in_ECX[0xef] + 0x340);
      uVar14 = uVar7 & 1;
      iVar13 = *(int *)(in_ECX[0x302] + (in_ECX[0x303] - 1U & uVar7 >> 1) * 4);
      *(float *)(iVar13 + uVar14 * 8) = *(float *)(in_ECX[0xef] + 0x33c) + (float)local_144;
      *(float *)(iVar13 + 4 + uVar14 * 8) = fVar16 + 0.0;
      uVar7 = in_ECX[0x305] + -2 + in_ECX[0x304];
      fVar16 = *(float *)(in_ECX[0xef] + 0x364);
      uVar14 = uVar7 & 1;
      iVar13 = *(int *)(in_ECX[0x302] + (uVar7 >> 1 & in_ECX[0x303] - 1U) * 4);
      *(float *)(iVar13 + uVar14 * 8) = *(float *)(in_ECX[0xef] + 0x360) * 0.2;
      *(float *)(iVar13 + 4 + uVar14 * 8) = fVar16 * 0.2;
      uVar7 = in_ECX[0x305] + -1 + in_ECX[0x304];
      uVar14 = uVar7 & 1;
      iVar13 = *(int *)(in_ECX[0x302] + (uVar7 >> 1 & in_ECX[0x303] - 1U) * 4);
      *(int **)(iVar13 + uVar14 * 8) = local_140[0];
      *(undefined4 *)(iVar13 + 4 + uVar14 * 8) = 0;
      if ((**(char **)(DAT_00c71678 + 0x18300) == '\0') ||
         (*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0) <
          2)) {
        local_148 = (int *)0x1;
        local_150 = 4.2039e-45;
        do {
          uVar7 = in_ECX[0x304];
          uVar14 = uVar7 & 1;
          fVar16 = *(float *)(in_ECX[0xef] + 0x340);
          iVar13 = *(int *)(in_ECX[0x302] + (in_ECX[0x303] - 1U & uVar7 >> 1) * 4);
          fVar20 = (float)((double)(int)local_148 +
                          (double)(&DAT_00bacb00)[-((int)local_148 >> 0x1f)]) / 5.0;
          fVar18 = *(float *)(iVar13 + 4 + uVar14 * 8);
          fVar19 = *(float *)(iVar13 + 4 + uVar14 * 8);
          uVar12 = (int)local_150 + uVar7 & 1;
          iVar6 = *(int *)(in_ECX[0x302] + (in_ECX[0x303] - 1U & (int)local_150 + uVar7 >> 1) * 4);
          *(float *)(iVar6 + uVar12 * 8) =
               ((*(float *)(in_ECX[0xef] + 0x33c) + (float)local_144) -
               *(float *)(iVar13 + uVar14 * 8)) * fVar20 + *(float *)(iVar13 + uVar14 * 8);
          *(float *)(iVar6 + 4 + uVar12 * 8) = ((fVar16 + 0.0) - fVar18) * fVar20 + fVar19;
          uVar7 = (int)local_150 + 1U + in_ECX[0x304];
          uVar14 = uVar7 & 1;
          iVar13 = *(int *)(in_ECX[0x302] + (in_ECX[0x303] - 1U & uVar7 >> 1) * 4);
          *(undefined4 *)(iVar13 + uVar14 * 8) = 0;
          *(undefined4 *)(iVar13 + 4 + uVar14 * 8) = 0;
          uVar7 = in_ECX[0x304] + 2;
          uVar14 = uVar7 & 1;
          iVar13 = *(int *)(in_ECX[0x302] + (in_ECX[0x303] - 1U & uVar7 >> 1) * 4);
          uVar7 = (int)local_150 + 2U + in_ECX[0x304];
          uVar12 = uVar7 & 1;
          iVar6 = *(int *)(in_ECX[0x302] + (uVar7 >> 1 & in_ECX[0x303] - 1U) * 4);
          *(float *)(iVar6 + uVar12 * 8) =
               ((float)local_140[0] - *(float *)(iVar13 + uVar14 * 8)) * fVar20 +
               *(float *)(iVar13 + uVar14 * 8);
          *(undefined4 *)(iVar6 + 4 + uVar12 * 8) = 0;
          local_150 = (float)((int)local_150 + 3);
          local_148 = (int *)((int)local_148 + 1);
        } while ((uint)local_150 < 0x12);
        FUN_004b0e40();
      }
      else {
        FUN_004e8fa0();
      }
      local_148 = (int *)((*(float *)(in_ECX[0xef] + 0x340) + 0.0) - (float)in_ECX[0xd0]);
      local_140[0] = (int *)((*(float *)(in_ECX[0xef] + 0x33c) + (float)local_144) -
                            (float)in_ECX[0xcf]);
      fVar16 = (float)local_148 * (float)local_148 + (float)local_140[0] * (float)local_140[0];
      ppvVar3 = (void **)FUN_00435a50();
      if (fVar16 <= 75.0) {
        ExceptionList = local_10;
        return ppvVar3;
      }
      in_ECX[0xd8] = (int)(((float)local_140[0] / fVar16) * (fVar16 - 75.0) * 0.1 * 0.3 *
                           (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)(((float)local_148 / fVar16) * (fVar16 - 75.0) * 0.1 * 0.3 *
                           (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
      ExceptionList = local_10;
      return ppvVar3;
    }
    if (iVar13 != 1) {
      return ppvVar3;
    }
    ExceptionList = &local_10;
    FUN_00435c70(local_14);
    ppvVar3 = (void **)(**(code **)(*in_ECX + 0x24))();
    ExceptionList = local_10;
    return ppvVar3;
  }
  ppvVar3 = (void **)in_ECX[0xb];
  if (iVar13 == 3) {
    if (ppvVar3 != (void **)0xa) {
      return ppvVar3;
    }
    ppvVar3 = (void **)in_ECX[0x2df];
    if (ppvVar3 != (void **)in_ECX[0xef]) {
      return ppvVar3;
    }
    in_ECX[0x2e0] = 0;
    return ppvVar3;
  }
  if (ppvVar3 != (void **)0xa) {
    local_154 = (int *)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
    ExceptionList = &local_10;
    FUN_006d8e40();
    ppvVar3 = (void **)in_ECX[0x2d9];
    if (ppvVar3 == (void **)0x0) {
      in_ECX[0x2d9] = 4;
      FUN_0040a6e0("WalkVert",0);
      if (in_ECX[0x3c7] == -1) {
        uVar7 = FUN_006eef60();
        iVar13 = uVar7 % 0x96 + 0x3c;
      }
      else {
        iVar13 = 0x3c;
      }
      in_ECX[0x2e8] = iVar13;
      local_140[0] = (int *)0x0;
      FUN_0044bcc0(2,local_140);
      uVar7 = 0;
      do {
        uVar8 = FUN_007e90f0();
        if (uVar7 == 0) {
          local_1c = -30.0;
        }
        else {
          local_1c = 30.0;
        }
        local_1c = local_1c + (float)in_ECX[0xcf];
        local_18 = (float)in_ECX[0xd0] + 30.0;
        piVar4 = (int *)FUN_00428b20(0x343,10,&local_1c,&DAT_00c7b640,in_ECX,uVar7,uVar8);
        uVar14 = in_ECX[0x2ff] + uVar7 & 3;
        iVar13 = *(int *)(in_ECX[0x2fd] + (in_ECX[0x2fe] - 1U & in_ECX[0x2ff] + uVar7 >> 2) * 4);
        local_148 = (int *)(iVar13 + uVar14 * 4);
        if (*(int *)(iVar13 + uVar14 * 4) != 0) {
          local_140[0] = local_148;
          FUN_004cf210();
        }
        *local_148 = (int)piVar4;
        if (piVar4 != (int *)0x0) {
          FUN_004cdcf0();
        }
        if (piVar4[0xef] != 0) {
          local_140[0] = piVar4 + 0xef;
          FUN_004cf210();
        }
        piVar4[0xef] = (int)in_ECX;
        FUN_004cdcf0();
        (**(code **)(*piVar4 + 0xc))();
        uVar7 = uVar7 + 1;
      } while (uVar7 < 2);
      ExceptionList = local_10;
      return (void **)(in_ECX + 0xf7);
    }
    if (ppvVar3 != (void **)&DAT_00000004) {
      if (ppvVar3 != (void **)&DAT_00000008) {
        ExceptionList = local_10;
        return ppvVar3;
      }
      cVar2 = FUN_0040b030();
      if (cVar2 != '\0') {
        FUN_00704360(in_ECX + 0xcf,0x42f00000,in_ECX,1,0);
        uVar8 = FUN_0043ef30();
        local_170 = 0x41000000;
        local_16c = (int *)0x40c00000;
        FUN_006cb2e0(in_ECX + 0xcf,&local_170,9,uVar8);
      }
      ppvVar3 = (void **)FUN_0040a550();
      if ((char)ppvVar3 != '\0') {
        in_ECX[0x2d9] = 4;
        in_ECX[0x104] = 0;
        if (in_ECX[0x3c7] == -1) {
          uVar7 = FUN_006eef60();
          ppvVar3 = (void **)(uVar7 / 0x96);
          iVar13 = uVar7 % 0x96 + 0x3c;
        }
        else {
          iVar13 = 0x3c;
        }
        in_ECX[0x2e8] = iVar13;
      }
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.4);
      ExceptionList = local_10;
      return ppvVar3;
    }
    FUN_0040c340();
    local_8 = 0;
    FUN_0040c340();
    local_8._0_1_ = 1;
    FUN_0040c340();
    local_8._0_1_ = 2;
    FUN_0040c340();
    local_8 = CONCAT31(local_8._1_3_,3);
    FUN_006c1870(local_3c,local_54,local_6c,local_84,0x3dcccccd);
    FUN_0040d040();
    FUN_0040d040();
    FUN_0040d040();
    local_8 = 0xffffffff;
    FUN_0040d040();
    if (in_ECX[0x3c7] == -1) {
      fVar16 = (float)in_ECX[0xcf];
      fVar18 = (float)in_ECX[0xd0];
      fVar19 = 1e+08;
      local_148 = (int *)0x0;
      local_160 = fVar16;
      local_15c = (int *)fVar18;
      if (in_ECX[0x300] != 0) {
        do {
          uVar7 = (int)local_148 + in_ECX[0x2ff] & 3;
          uVar14 = (uint)((int)local_148 + in_ECX[0x2ff]) >> 2;
          if (((*(int *)(*(int *)(in_ECX[0x2fd] + (in_ECX[0x2fe] - 1U & uVar14) * 4) + uVar7 * 4) !=
                0) && (((iVar13 = *(int *)(*(int *)(in_ECX[0x2fd] +
                                                   (in_ECX[0x2fe] - 1U & uVar14) * 4) + uVar7 * 4),
                        1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)(iVar13 + 0x28) == 1)) ||
                       (*(int *)(iVar13 + 0x28) - 10U < 0x3de)))) &&
             (fVar20 = *(float *)(*(int *)(*(int *)(in_ECX[0x2fd] +
                                                   (in_ECX[0x2fe] - 1U & uVar14) * 4) + uVar7 * 4) +
                                 3000), fVar20 < fVar19)) {
            iVar13 = *(int *)(*(int *)(in_ECX[0x2fd] + (in_ECX[0x2fe] - 1U & uVar14) * 4) +
                             uVar7 * 4);
            fVar16 = *(float *)(iVar13 + 0x33c);
            fVar18 = *(float *)(iVar13 + 0x340);
            fVar19 = fVar20;
            local_160 = fVar16;
            local_15c = (int *)fVar18;
          }
          local_148 = (int *)((int)local_148 + 1);
        } while (local_148 < (int *)in_ECX[0x300]);
        if (fVar19 < 1e+08) {
          piVar4 = (int *)0x3f000000;
          if (0.0 < fVar19) {
            fVar16 = (fVar18 - (float)in_ECX[0xd0]) * (fVar18 - (float)in_ECX[0xd0]) +
                     (fVar16 - (float)in_ECX[0xcf]) * (fVar16 - (float)in_ECX[0xcf]);
            FUN_00435a50();
            local_148 = (int *)0x3f000000;
            local_140[0] = (int *)(fVar16 / 100.0);
            ppiVar10 = local_140;
            if (0.5 <= fVar16 / 100.0) {
              ppiVar10 = &local_148;
            }
            piVar4 = *ppiVar10;
          }
          FUN_007e33c0(&local_160,piVar4,900,1);
          goto LAB_00557237;
        }
      }
      FUN_007e6b90();
    }
    else {
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.6);
      pfVar5 = (float *)FUN_006d82d0();
      fVar16 = pfVar5[1];
      in_ECX[0xd8] = (int)(*pfVar5 * 1.2 * 1.25 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)(fVar16 * 1.2 * 1.25 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
    }
LAB_00557237:
    uVar7 = FUN_006eef60();
    if (uVar7 % 0x28 == 0) {
      FUN_006d6ba0(0xa7,0x3f800000,0x3c,0,0x3f800000);
    }
    if (0 < in_ECX[0x2e8]) {
      ppvVar3 = (void **)(in_ECX[0x2e8] - (int)local_154);
      in_ECX[0x2e8] = (int)ppvVar3;
      if (0 < (int)ppvVar3) {
        ExceptionList = local_10;
        return ppvVar3;
      }
    }
    if (((in_ECX[0x3c7] != -1) || (uVar7 = FUN_006eef60(), uVar7 % 0x3c != 0)) &&
       (ppvVar3 = (void **)FUN_006cae60(0,7), (char)ppvVar3 == '\0')) {
      ExceptionList = local_10;
      return ppvVar3;
    }
    in_ECX[0x2d9] = 8;
    FUN_0040c340();
    local_8 = 4;
    FUN_0040c340();
    local_8._0_1_ = 5;
    FUN_0040c340();
    local_8._0_1_ = 6;
    FUN_0040c340();
    local_8 = CONCAT31(local_8._1_3_,7);
    FUN_006c1870(local_84,local_6c,local_54,local_3c,0);
    FUN_0040d040();
    FUN_0040d040();
    FUN_0040d040();
    ppvVar3 = (void **)FUN_0040d040();
    in_ECX[0x104] = 0;
    ExceptionList = local_10;
    return ppvVar3;
  }
  ppvVar3 = (void **)in_ECX[0x2d9];
  if (ppvVar3 == (void **)0x0) {
    ExceptionList = &local_10;
    in_ECX[0x5a] = in_ECX[0x5a] | 1;
    in_ECX[0x5b] = in_ECX[0x5b] | 8;
    in_ECX[0x3c6] = 7;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0x61] = 3;
    in_ECX[0x2d9] = 4;
    in_ECX[0xd4] = -0x3e600000;
    FUN_0040a380(&DAT_00b1d428,0);
    in_ECX[0x30d] = 0x42b40000;
    in_ECX[0x2ee] = 0x461c4000;
    in_ECX[0xcd] = (int)((float)in_ECX[0xcf] + 0.0);
    in_ECX[0xce] = (int)((float)in_ECX[0xd0] + 100.0);
    FUN_0040a940(&DAT_00b1d20c,0);
    ppvVar3 = (void **)FUN_0040b220();
    *(undefined1 *)(ppvVar3 + 0x1d) = 0;
    if (in_ECX[0xef] == 0) {
      ExceptionList = local_10;
      return ppvVar3;
    }
    ppvVar3 = (void **)FUN_006ac530();
    if ((char)ppvVar3 == '\0') {
      ExceptionList = local_10;
      return ppvVar3;
    }
    *(bool *)(in_ECX + 0x52) = in_ECX[0xc] == 0;
    pfVar5 = (float *)FUN_006b6af0(&local_1c,"CordPos");
    local_154 = (int *)(*pfVar5 + (float)in_ECX[0xd3] + (float)in_ECX[0xcf]);
    local_15c = (int *)((float)in_ECX[0xd0] + 0.0);
    local_148 = (int *)((float)in_ECX[0xd4] + pfVar5[1]);
    FUN_00447770();
    pcVar11 = "LeftEye";
    if (in_ECX[0xc] != 0) {
      pcVar11 = "RightEye";
    }
    FUN_006b6af0(&local_144,pcVar11);
    uVar7 = 0;
    local_16c = (int *)((float)local_140[0] - (float)local_148);
    local_164 = (int *)((*(float *)(in_ECX[0xef] + 0x33c) + (float)local_144) - (float)local_154);
    local_150 = (*(float *)(in_ECX[0xef] + 0x340) + 0.0) - (float)local_15c;
    do {
      local_140[0] = (int *)((float)((double)(int)uVar7 +
                                    (double)(&DAT_00bacb00)[-((int)uVar7 >> 0x1f)]) / 5.0);
      FUN_004b0f50();
      FUN_004b0f50();
      local_18 = 0.0;
      local_1c = (float)local_140[0] * (float)local_16c + (float)local_148;
      FUN_004b0f50();
      uVar7 = uVar7 + 1;
    } while (uVar7 < 6);
    FUN_004b0e40();
    iVar13 = 10;
    do {
      ppvVar3 = (void **)FUN_004e8fa0();
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    ExceptionList = local_10;
    return ppvVar3;
  }
  if (ppvVar3 != (void **)&DAT_00000004) {
    return ppvVar3;
  }
  ExceptionList = &local_10;
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.95);
  if (in_ECX[0xef] == 0) {
    ExceptionList = pvVar1;
    return ppvVar3;
  }
  ppvVar3 = (void **)FUN_006ac530();
  if ((char)ppvVar3 == '\0') {
    ExceptionList = local_10;
    return ppvVar3;
  }
  FUN_00447770();
  piVar4 = (int *)FUN_006be840();
  local_164 = piVar4;
  FUN_00447770();
  FUN_006bec40(&local_144,0);
  piVar15 = (int *)((float)in_ECX[0x30d] * 0.017453292);
  local_148 = piVar15;
  FUN_0041d540();
  piVar17 = local_148;
  local_16c = piVar15;
  FUN_0041d520();
  iVar13 = in_ECX[0x2e9];
  if (0 < iVar13) {
    iVar13 = iVar13 + ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]);
    in_ECX[0x2e9] = iVar13;
  }
  fVar16 = (float)in_ECX[0xcf] - (float)local_144;
  fVar18 = (float)in_ECX[0xd0] - (float)local_140[0];
  local_15c = piVar17;
  if (40000.0 <= fVar18 * fVar18 + fVar16 * fVar16) {
LAB_005564af:
    if (((in_ECX[0x2fb] == 0) && (iVar6 = FUN_006ac760(), iVar6 != 0)) && (iVar13 < 1)) {
      uVar7 = 0;
      fVar16 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
      piVar4 = local_164;
      local_150 = fVar16;
      if (fVar16 != 0.0) {
        local_140[0] = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c);
        do {
          iVar13 = local_140[0][uVar7];
          iVar6 = *(int *)(iVar13 + 0x28);
          if (((((iVar6 == 1) ||
                ((iVar6 - 10U < 0x3de && (fVar16 = local_150, iVar6 != in_ECX[10])))) ||
               (fVar16 = local_150, iVar6 == 5)) || (iVar6 == 4)) &&
             (*(char *)(iVar13 + 0x173) == '\0')) {
            fVar19 = *(float *)(in_ECX[0xef] + 0x33c) - *(float *)(iVar13 + 0x33c);
            fVar18 = *(float *)(in_ECX[0xef] + 0x340) - *(float *)(iVar13 + 0x340);
            fVar16 = local_150;
            if (14400.0 < fVar18 * fVar18 + fVar19 * fVar19) {
              local_154 = (int *)(*(float *)(iVar13 + 0x33c) - (float)in_ECX[0xcf]);
              local_148 = (int *)(*(float *)(iVar13 + 0x340) - (float)in_ECX[0xd0]);
              fVar16 = (float)local_154 * (float)local_154 + (float)local_148 * (float)local_148;
              FUN_00435a50();
              piVar17 = local_148;
              piVar4 = local_154;
              if (0.0 < fVar16) {
                piVar17 = (int *)((float)local_148 * (1.0 / fVar16));
                piVar4 = (int *)((float)local_154 * (1.0 / fVar16));
              }
              fVar16 = local_150;
              if (0.85 < (float)local_16c * (float)piVar4 + (float)local_15c * (float)piVar17) {
                FUN_006d0c20();
                piVar4 = local_164;
                break;
              }
            }
          }
          uVar7 = uVar7 + 1;
          piVar4 = local_164;
        } while (uVar7 < (uint)fVar16);
      }
    }
  }
  else {
    local_144 = (int *)((float)local_144 - (float)in_ECX[0xcf]);
    local_140[0] = (int *)((float)local_140[0] - (float)in_ECX[0xd0]);
    pfVar5 = (float *)FUN_00a10030();
    if ((float)local_15c * pfVar5[1] + (float)local_16c * *pfVar5 <= 0.85) goto LAB_005564af;
    FUN_006d0c20();
  }
  iVar13 = in_ECX[0x2fb];
  if (iVar13 == 0) {
    local_148 = (int *)in_ECX[0xcd];
    local_164 = (int *)in_ECX[0xce];
  }
  else {
    local_148 = *(int **)(iVar13 + 0x33c);
    local_164 = *(int **)(iVar13 + 0x340);
  }
  local_168 = local_148;
  local_154 = local_164;
  if (((80.0 <= ((float)local_164 - (float)in_ECX[0xd0]) * ((float)local_164 - (float)in_ECX[0xd0])
                + ((float)local_148 - (float)in_ECX[0xcf]) *
                  ((float)local_148 - (float)in_ECX[0xcf])) ||
      (uVar7 = FUN_006eef60(), uVar7 % 0x14 != 0)) || ((int *)in_ECX[0x2fb] == piVar4)) {
    if (in_ECX[0xc] == 0) {
      piVar17 = (int *)0x3f800000;
    }
    else {
      piVar17 = (int *)&DAT_bf800000;
    }
    local_144 = (int *)((float)local_148 - *(float *)(in_ECX[0xef] + 0x33c));
    local_140[0] = (int *)((float)local_154 - *(float *)(in_ECX[0xef] + 0x340));
    local_148 = piVar17;
    pfVar5 = (float *)FUN_00a10030();
    if ((float)local_148 * *pfVar5 <= 0.1) goto LAB_0055677f;
  }
  FUN_006d0c20();
  in_ECX[0x2e8] = 0;
  in_ECX[0x2e9] = 0x2d;
LAB_0055677f:
  local_148 = (int *)in_ECX[0xcf];
  fVar16 = ((float)local_168 - (float)local_148) * ((float)local_168 - (float)local_148) +
           ((float)local_164 - (float)in_ECX[0xd0]) * ((float)local_164 - (float)in_ECX[0xd0]);
  FUN_00435a50();
  in_ECX[0x2ee] = (int)fVar16;
  if (in_ECX[0x2fb] != 0) {
    fVar16 = fVar16 * 0.5;
    in_ECX[0x2ee] = (int)fVar16;
  }
  if ((int *)in_ECX[0x2fb] == piVar4) {
    local_144 = local_168;
    ppiVar10 = &local_144;
    in_ECX[0x2ee] = (int)(fVar16 * 0.0);
    local_140[0] = local_164;
    piVar4 = (int *)in_ECX[0xd0];
  }
  else {
    local_158 = (int *)((float)local_148 - (float)local_168);
    local_140[0] = (int *)in_ECX[0xd0];
    local_154 = (int *)((float)local_140[0] - (float)local_164);
    pfVar5 = (float *)FUN_00a10100(&local_1c,0x42200000);
    local_158 = (int *)((float)local_168 + *pfVar5);
    ppiVar10 = &local_158;
    local_154 = (int *)((float)local_164 + pfVar5[1]);
    piVar4 = local_140[0];
  }
  uVar22 = 0;
  local_14c = (float)*ppiVar10 - (float)local_148;
  local_148 = (int *)((float)ppiVar10[1] - (float)piVar4);
  uVar8 = FUN_00a10100(&local_1c,0x3e800000);
  FUN_00431450(uVar8,uVar22);
  local_14c = (float)*ppiVar10 - (float)in_ECX[0xcf];
  local_148 = (int *)((float)ppiVar10[1] - (float)in_ECX[0xd0]);
  iVar13 = FUN_00a10100(&local_1c,0x3f000000);
  fVar16 = (float)in_ECX[0xe7] * *(float *)(iVar13 + 4) + (float)local_15c;
  FUN_00499d60();
  fVar16 = fVar16 * 57.295776;
  in_ECX[0x30d] = (int)fVar16;
  if (in_ECX[0x2e8] < 1) {
    uVar7 = 0;
    do {
      if (in_ECX[0xc] == 0) {
        local_148 = (int *)&DAT_bf800000;
      }
      else {
        local_148 = (int *)0x3f800000;
      }
      iVar13 = FUN_006eef60();
      piVar17 = (int *)(((float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                         2.3283064e-10 * 220.0 - 110.0) * 0.017453292);
      local_140[0] = piVar17;
      FUN_0041d540();
      piVar4 = local_140[0];
      local_154 = piVar17;
      FUN_0041d520();
      iVar13 = in_ECX[0xef];
      fVar18 = (float)local_148 * (float)local_154 - (float)piVar4 * 0.0;
      fVar19 = (float)local_148 * (float)piVar4 + (float)local_154 * 0.0;
      fVar16 = *(float *)(iVar13 + 0x340);
      in_ECX[0xcd] = (int)(fVar18 * 200.0 + *(float *)(iVar13 + 0x33c));
      in_ECX[0xce] = (int)(fVar19 * 200.0 + fVar16);
      local_160 = fVar18 * 80.0 + *(float *)(iVar13 + 0x33c);
      local_15c = (int *)(fVar19 * 80.0 + *(float *)(iVar13 + 0x340));
      cVar2 = FUN_00813360(&local_160,0);
    } while ((cVar2 == '\0') && (uVar7 = uVar7 + 1, uVar7 < 10));
    uVar7 = FUN_006eef60();
    fVar16 = (float)in_ECX[0x30d];
    iVar13 = uVar7 % 0x3c + 0xf;
  }
  else {
    iVar13 = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + in_ECX[0x2e8];
  }
  in_ECX[0x2e8] = iVar13;
  FUN_00682740();
  local_140[0] = (int *)(fVar16 / 45.0 + 0.5);
  dVar21 = floor((double)(float)local_140[0]);
  local_140[0] = (int *)(float)dVar21;
  ppvVar9 = (void **)(int)dVar21;
  ppvVar3 = (void **)(4 - (int)ppvVar9);
  if (in_ECX[0xc] != 0) {
    ppvVar3 = ppvVar9 + 2;
  }
  uVar7 = (uint)ppvVar3 & 0x80000007;
  if ((int)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
  }
  if (uVar7 < 8) {
    FUN_0041e420(local_24,0x10,"Idle%d",uVar7);
    ppvVar9 = (void **)FUN_0040a380(local_24,0);
  }
  ExceptionList = local_10;
  return ppvVar9;
}

