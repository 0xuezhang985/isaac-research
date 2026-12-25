/* Static decompiler output; not original source. Address 0x009688d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009688d0(void)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  char *pcVar11;
  float *in_ECX;
  int iVar12;
  undefined4 extraout_ECX;
  uint uVar13;
  int extraout_EDX;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  double dVar21;
  undefined4 uVar22;
  TypeDescriptor *pTVar23;
  undefined8 uVar24;
  float local_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  char local_1b0 [4];
  int local_1ac;
  uint local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float local_10c;
  float local_108;
  float local_104;
  int local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float *local_e4;
  float local_e0;
  float local_dc;
  uint local_d8;
  float local_d4;
  int *local_d0;
  int local_cc;
  float local_c8;
  float local_c4;
  float *local_c0;
  int *local_bc;
  undefined8 local_b8;
  char local_a9;
  undefined8 local_a8;
  uint local_9c;
  float local_98;
  float local_94;
  char local_8d;
  float *local_8c;
  int *local_88;
  float local_84;
  char local_7d;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_4c [40];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0c980;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_e8 = 0.0;
  if (*(char *)((int)in_ECX + 0x175) != '\0') {
    return;
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    return;
  }
  ExceptionList = &local_1c;
  local_8c = in_ECX;
  piVar5 = (int *)FUN_00966650(local_24);
  local_d4 = 0.0;
  fVar16 = in_ECX[0xef];
  if (((fVar16 != 0.0) &&
      ((*(int *)((int)fVar16 + 0x28) != 8 ||
       (fVar16 = *(float *)((int)fVar16 + 0x3bc), fVar16 != 0.0)))) &&
     ((iVar7 = *(int *)((int)fVar16 + 0x28), iVar7 == 1 || ((iVar7 == 3 || (iVar7 == 2)))))) {
    local_d4 = fVar16;
  }
  local_88 = piVar5;
  local_cc = FUN_00960a20();
  fVar16 = in_ECX[0xdf];
  if (in_ECX[0xb] == 2.8026e-45) {
    local_10c = 40.0;
    local_108 = 45.0;
    local_c4 = fVar16 * 9.0;
  }
  else {
    local_10c = 28.0;
    local_108 = 30.0;
    local_c4 = fVar16 * 18.0;
  }
  local_c4 = local_c4 / 3.0;
  local_104 = 4.0;
  local_12c = in_ECX[0x3a];
  local_d0 = (int *)((fVar16 * 4.0) / 3.0);
  local_94 = (float)FUN_0042eb10(in_ECX[8],1);
  if ((local_cc == 10) && (*(char *)((int)in_ECX + 0x465) == '\0')) {
    local_7d = '\x01';
  }
  else {
    local_7d = '\0';
  }
  fVar16 = in_ECX[0xb];
  if ((((fVar16 == 5.60519e-45) || (fVar16 == 7.00649e-45)) || (fVar16 == 1.26117e-44)) ||
     (fVar16 == 1.12104e-44)) {
    local_a9 = '\x01';
    if (fVar16 == 5.60519e-45) {
      local_c4 = 36.0;
      local_a9 = '\x01';
    }
  }
  else {
    local_a9 = '\0';
  }
  if ((piVar5 != (int *)0x0) && (piVar5[0x4f0] == 0x23)) {
    local_d0 = (int *)0x0;
  }
  if ((in_ECX[0xc] == 5.60519e-45) || (local_7d != '\0')) {
    piVar6 = (int *)FUN_00417170();
    if (((*piVar6 == 0 && piVar6[1] == 0) && (piVar6[2] == 0 && piVar6[3] == 0)) ||
       ((iVar7 = FUN_0040a780(), iVar7 < 5 ||
        (0x1d < *(int *)(DAT_00c71678 + 0x264f8) - (int)in_ECX[0xca])))) {
LAB_00968b38:
      if (in_ECX[0x1f] == 0.0) goto LAB_00968b3e;
      local_c0 = (float *)in_ECX[0x22];
      dVar21 = floor((double)(float)local_c0);
      local_c0 = (float *)(float)dVar21;
      local_a8 = CONCAT44((int)dVar21,(int *)local_a8);
      if (5 < (int)dVar21 - 2U) goto LAB_00968b48;
      bVar2 = true;
    }
    else {
      if (in_ECX[0x1f] != 0.0) {
        FUN_00408e00();
        goto LAB_00968b38;
      }
LAB_00968b3e:
      local_a8 = CONCAT44(0xffffffff,(int *)local_a8);
LAB_00968b48:
      bVar2 = false;
    }
    if ((local_cc == 10) || (bVar2)) {
      piVar6 = piVar5;
      if ((in_ECX[0xb] == 1.26117e-44) || (piVar6 = DAT_00c7ac6c, in_ECX[0xb] != 2.8026e-45)) {
        DAT_00c7ac6c = piVar6;
        local_c8 = 3.0;
      }
      else {
        local_c8 = 1.5;
      }
      local_c8 = local_c8 * in_ECX[0xe2];
      local_d8 = local_d8 & 0xffffff00;
      local_1c0 = in_ECX[0x104];
      fStack_1bc = in_ECX[0x105];
      fStack_1b8 = in_ECX[0x106];
      fStack_1b4 = in_ECX[0x107];
      if (piVar5 == (int *)0x0) {
        local_f8 = in_ECX[0xcf];
        local_f4 = in_ECX[0xd0];
      }
      else {
        local_f8 = (float)piVar5[0xcf];
        local_f4 = (float)piVar5[0xd0];
      }
      fVar15 = in_ECX[0x110] * 0.017453292;
      local_e4 = &local_f8;
      local_120 = local_1c0;
      fStack_11c = fStack_1bc;
      fStack_118 = fStack_1b8;
      fStack_114 = fStack_1b4;
      local_c0 = in_ECX + 0xcf;
      local_84 = fVar15;
      FUN_0041d520();
      fVar16 = local_84;
      local_fc = fVar15;
      FUN_0041d540();
      local_1a0 = fVar16 * local_10c * local_12c + in_ECX[0xcf];
      local_f0 = 1.0;
      local_19c = local_fc * local_10c * local_12c + in_ECX[0xd0];
      local_ec = 1.0;
      FUN_00945190(&local_1a0,&local_f0,0);
      FUN_00945190(&DAT_00c7b640,&DAT_00c7b640,0);
      if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (in_ECX[0xb] != 4.2039e-45)) {
        if (in_ECX[0xb] == 1.54143e-44) {
          local_1c0 = (float)((uint)local_120 | DAT_00c34c60);
          fStack_1bc = (float)((uint)fStack_11c | DAT_00c34c64);
          fStack_1b8 = (float)((uint)fStack_118 | DAT_00c34c68);
          fStack_1b4 = (float)((uint)fStack_114 | DAT_00c34c6c);
          local_120 = local_1c0;
          fStack_11c = fStack_1bc;
          fStack_118 = fStack_1b8;
          fStack_114 = fStack_1b4;
        }
      }
      else {
        local_c8 = in_ECX[0xe2] * 1.5;
      }
      if (local_cc == 10) {
        FUN_006b6c20(local_4c,&DAT_00b1d3b0);
        FUN_00499960();
        FUN_006b6c20(local_4c,&DAT_00b7cb20);
        FUN_00499960();
        local_c8 = in_ECX[0xe2];
        if (local_7d == '\0') {
          if (*(char *)((int)in_ECX + 0x4ea) == '\0') {
            local_c8 = local_c8 * 3.0 + 3.5;
            goto LAB_00968f51;
          }
          local_98 = 1.8;
          local_c8 = local_c8 * 8.0 + 10.0;
        }
        else {
          local_98 = 0.8;
        }
        local_130 = (local_134 + local_130) * local_98 - local_134;
        local_174 = (local_178 + local_174) * local_98 - local_178;
        local_14c = local_154 - local_130 * local_13c;
        local_148 = local_150 - local_130 * local_138;
        local_144 = local_154 + local_130 * local_13c;
        local_140 = local_150 + local_130 * local_138;
        local_190 = local_198 - local_174 * local_180;
        local_18c = local_194 - local_174 * local_17c;
        local_188 = local_198 + local_174 * local_180;
        local_184 = local_194 + local_174 * local_17c;
      }
LAB_00968f51:
      if ((*(uint *)(DAT_00c71678 + 0x26544) >> 5 & 1) != 0) {
        if (0.0 < local_134) {
          FUN_0042eef0();
        }
        if (0.0 < local_178) {
          FUN_0042eef0();
        }
      }
      if (local_178 <= 0.0) {
        local_98 = local_134 + local_130;
        uVar13 = *(uint *)(DAT_00c71678 + 0x26544);
        local_e0 = local_154;
        local_dc = local_150;
      }
      else {
        local_fc = local_194 - local_150;
        local_84 = local_198 - local_154;
        fVar16 = local_fc * local_fc + local_84 * local_84;
        FUN_00435a50();
        local_e0 = local_154;
        local_dc = local_150;
        local_98 = (fVar16 + local_134 + local_130 + local_178 + local_174) * 0.5;
        if (0.0 < fVar16) {
          fVar15 = (local_98 - local_134) - local_130;
          local_dc = local_150 + (fVar15 * local_fc) / fVar16;
          local_e0 = local_154 + (fVar15 * local_84) / fVar16;
        }
        uVar13 = *(uint *)(DAT_00c71678 + 0x26544);
      }
      if ((uVar13 >> 5 & 1) != 0) {
        FUN_0042ede0();
      }
      local_ec = 0.0;
      local_f0 = 0.0;
      uVar13 = *(uint *)(DAT_00c71678 + 0x18300);
      local_9c = uVar13;
      iVar7 = FUN_00812c90();
      if (-1 < iVar7) {
        local_94 = *(float *)(uVar13 + 0xc);
        local_84 = local_98 / 40.0;
        iVar8 = iVar7 / (int)local_94;
        iVar7 = iVar7 % (int)local_94;
        dVar21 = ceil((double)local_84);
        iVar12 = (int)dVar21;
        uVar9 = iVar7 - iVar12;
        uVar13 = 0;
        if (0 < (int)uVar9) {
          uVar13 = uVar9;
        }
        fVar15 = (float)(iVar8 - iVar12);
        fVar16 = 0.0;
        if (0 < (int)fVar15) {
          fVar16 = fVar15;
        }
        fVar15 = (float)(iVar12 + iVar7);
        if ((int)fVar15 < (int)local_94) {
          local_94 = fVar15;
        }
        fVar15 = (float)(iVar12 + iVar8);
        fVar17 = *(float *)(local_9c + 0x10);
        if ((int)fVar15 < (int)*(float *)(local_9c + 0x10)) {
          fVar17 = fVar15;
        }
        uVar9 = local_9c;
        in_ECX = local_8c;
        local_fc = fVar17;
        local_84 = fVar16;
        local_7c = uVar13;
        if ((int)uVar13 <= (int)local_94) {
          do {
            fVar15 = fVar16;
            local_124 = fVar16;
            local_7c = uVar13;
            if ((int)fVar16 <= (int)fVar17) {
              do {
                if (((((int)uVar13 < 0) || (*(int *)(uVar9 + 0xc) <= (int)uVar13)) ||
                    ((int)fVar16 < 0)) ||
                   ((*(int *)(uVar9 + 0x10) <= (int)fVar16 ||
                    (iVar7 = *(int *)(uVar9 + 0xc) * (int)fVar16 + uVar13, iVar7 < 0)))) {
                  piVar5 = (int *)0x0;
                }
                else {
                  piVar5 = *(int **)(uVar9 + 0x24 + iVar7 * 4);
                }
                local_124 = fVar16;
                local_bc = piVar5;
                if (piVar5 != (int *)0x0) {
                  iVar7 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
                  local_168 = (float)(piVar5[9] % iVar7) * 40.0 + 40.0;
                  local_164 = (float)(piVar5[9] / iVar7) * 40.0 + 120.0;
                  FUN_00945190(&local_168,&DAT_00c3793c,0);
                  cVar3 = FUN_00945470();
                  if ((cVar3 != '\0') ||
                     ((uVar9 = local_9c, uVar13 = local_7c, 0.0 < local_178 &&
                      (cVar3 = FUN_00945470(), uVar9 = local_9c, uVar13 = local_7c, cVar3 != '\0')))
                     ) {
                    pfVar10 = local_8c;
                    if (local_8c[0xb] == 1.26117e-44) {
                      uVar9 = local_9c;
                      uVar13 = local_7c;
                      if (0 < piVar5[0xf]) {
                        pcVar1 = *(code **)(*piVar5 + 0x14);
                        FUN_00431310();
                        cVar3 = (*pcVar1)();
                        uVar9 = local_9c;
                        uVar13 = local_7c;
                        if (cVar3 != '\0') {
                          fVar16 = (pfVar10[0x3b] + 90.0) * 0.017453292;
                          local_158 = fVar16;
                          FUN_0041d520();
                          local_b8 = CONCAT44(fVar16,(undefined4)local_b8);
                          fVar16 = local_158;
                          FUN_0041d540();
                          if (ABS(fVar16) <= ABS(local_b8._4_4_)) {
                            puVar19 = (undefined1 *)0x0;
                            if (0.0 <= local_b8._4_4_) {
                              puVar20 = (undefined1 *)0x3f800000;
                            }
                            else {
                              puVar20 = &DAT_bf800000;
                            }
                          }
                          else {
                            puVar20 = (undefined1 *)0x0;
                            if (0.0 <= fVar16) {
                              puVar19 = (undefined1 *)0x3f800000;
                            }
                            else {
                              puVar19 = &DAT_bf800000;
                            }
                          }
                          if (((float)puVar19 != DAT_00c7b640) || ((float)puVar20 != DAT_00c7b644))
                          {
                            iVar7 = *(int *)(DAT_00c71678 + 0x18300);
                            fVar16 = (((float)(local_bc[9] % *(int *)(iVar7 + 0xc)) * 40.0 + 40.0 +
                                      (float)puVar19 * 40.0) - 40.0) / 40.0 + 0.5;
                            iVar12 = (int)fVar16;
                            iVar8 = (int)((((float)(local_bc[9] / *(int *)(iVar7 + 0xc)) * 40.0 +
                                            120.0 + (float)puVar20 * 40.0) - 120.0) / 40.0 + 0.5);
                            local_b8 = CONCAT44(iVar12,(undefined4)local_b8);
                            if (((-1 < iVar12) &&
                                (((iVar12 < *(int *)(iVar7 + 0xc) && (-1 < iVar8)) &&
                                 (iVar8 < *(int *)(iVar7 + 0x10))))) &&
                               (iVar8 = iVar8 * *(int *)(iVar7 + 0xc) + (int)fVar16, -1 < iVar8)) {
                              if (iVar8 < 0x1c0) {
                                uVar14 = *(undefined4 *)(iVar7 + 0x24 + iVar8 * 4);
                              }
                              else {
                                uVar14 = 0;
                              }
                              FUN_0081e6e0(uVar14,local_bc);
                            }
                          }
                          cVar3 = FUN_00968660();
                          if (cVar3 != '\0') {
                            if (pfVar10[0xb] != 1.26117e-44) {
                              ExceptionList = local_1c;
                              return;
                            }
                            DAT_00c7ac6c = (int *)0x0;
                            ExceptionList = local_1c;
                            return;
                          }
                          local_d8 = CONCAT31(local_d8._1_3_,1);
                          uVar9 = local_9c;
                          uVar13 = local_7c;
                        }
                      }
                    }
                    else {
                      local_78 = 0;
                      local_74 = 0;
                      local_70 = 0;
                      local_6c = 0;
                      local_68 = DAT_00c7b640;
                      local_64 = DAT_00c7b644;
                      local_60 = DAT_00c7b640;
                      local_5c = DAT_00c7b644;
                      local_58 = 0;
                      local_54 = 0;
                      cVar3 = (**(code **)(*piVar5 + 0x10))();
                      local_d8 = local_d8 & 0xff;
                      uVar9 = local_9c;
                      uVar13 = local_7c;
                      if (cVar3 != '\0') {
                        local_d8 = 1;
                      }
                    }
                  }
                }
                fVar16 = (float)((int)local_124 + 1);
                fVar17 = local_fc;
                fVar15 = local_84;
                local_124 = fVar16;
              } while ((int)fVar16 <= (int)local_fc);
            }
            uVar13 = uVar13 + 1;
            in_ECX = local_8c;
            fVar16 = fVar15;
            local_7c = uVar13;
          } while ((int)uVar13 <= (int)local_94);
        }
      }
      uVar14 = 0x1d;
      piVar5 = (int *)FUN_00417170();
      if (((((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) ||
           ((in_ECX[0xb] == 5.60519e-45 || (in_ECX[0xb] == 4.2039e-45)))) ||
          ((local_cc == 10 && (*(char *)((int)in_ECX + 0x4ea) != '\0')))) &&
         ((int)local_a8._4_4_ < 5)) {
        uVar14 = 0x1f;
      }
      FUN_0041a790(local_1b0,&local_e0,uVar14);
      local_14 = 0;
      local_7c = 0;
      if (local_1a4 != 0) {
        fVar16 = 0.0;
        do {
          piVar5 = *(int **)(local_1ac + local_7c * 4);
          if (((float)piVar5[0xdc] != fVar16) && (piVar5[0x62] != 0)) {
            if (fVar16 < local_130) {
              FUN_006a9ba0(local_4c,&DAT_00c7b640);
              cVar3 = FUN_00945470();
              fVar16 = 0.0;
              if ((cVar3 == '\0') && (0.0 < local_178)) {
                FUN_006a9ba0(local_4c,&DAT_00c7b640);
                cVar3 = FUN_00945470();
                fVar16 = 0.0;
                if (cVar3 == '\0') goto LAB_0096a6af;
              }
            }
            piVar6 = piVar5 + 10;
            if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
LAB_00969714:
              iVar7 = *piVar6;
              local_a8 = CONCAT44(piVar6,(int *)local_a8);
              if (iVar7 - 10U < 0x3de) {
                if (iVar7 == 1) goto LAB_0096972f;
                goto LAB_0096973b;
              }
LAB_00969f92:
              if (local_7d == '\0') {
                if (iVar7 == 4) {
                  if ((((int *)piVar5[0xef] != local_88) || ((char)piVar5[0x112] == '\0')) ||
                     (fVar16 < (float)piVar5[0xd4] || fVar16 == (float)piVar5[0xd4])) {
                    FUN_009612e0();
                    cVar3 = FUN_00431640();
                    if (cVar3 == '\0') {
                      FUN_009612e0();
                      FUN_006b62b0();
                      FUN_00431570();
                      fVar16 = (float)piVar5[0xcf] - *local_e4;
                      local_84 = (float)piVar5[0xd0] - local_e4[1];
                      local_a8 = CONCAT44(fVar16,(int *)local_a8);
                      fVar18 = fVar16 * fVar16 + local_84 * local_84;
                      FUN_00435a50();
                      fVar16 = 0.0;
                      fVar15 = (float)local_a8._4_4_;
                      fVar17 = local_84;
                      if (0.0 < fVar18) {
                        fVar15 = (float)local_a8._4_4_ * (1.0 / fVar18);
                        fVar17 = (1.0 / fVar18) * local_84;
                      }
                      fVar18 = (float)piVar5[0xdb];
                      if (fVar18 != 0.0) {
                        piVar5[0xd8] = (int)((fVar15 * local_c4) / fVar18 + (float)piVar5[0xd8]);
                        piVar5[0xd9] = (int)((fVar17 * local_c4) / fVar18 + (float)piVar5[0xd9]);
                      }
                    }
                  }
                  else {
LAB_0096a33e:
                    if ((local_88 == (int *)0x0) || (iVar7 != 2)) {
                      if (((iVar7 == 5) && (piVar5[0xb] != 100)) &&
                         (((piVar5[0x14d] == 0 || (in_ECX[0xb] == 5.60519e-45)) &&
                          ((*(char *)((int)piVar5 + 0x173) == '\0' &&
                           (((piVar5[0x62] != 0 && ((piVar5[0x5a] & 0x4000000U) == 0)) &&
                            ((local_d4 == 0.0 || (*(int *)((int)local_d4 + 0x28) != 2)))))))))) {
                        FUN_009612e0();
                        cVar3 = FUN_00431640();
                        if (cVar3 == '\0') {
                          FUN_009612e0();
                          FUN_006b62b0();
                          FUN_00431570();
                          fVar16 = (float)piVar5[0xcf] - *local_c0;
                          local_84 = (float)piVar5[0xd0] - local_c0[1];
                          local_a8 = CONCAT44(fVar16,(int *)local_a8);
                          fVar18 = fVar16 * fVar16 + local_84 * local_84;
                          FUN_00435a50();
                          fVar16 = 0.0;
                          fVar17 = local_84;
                          fVar15 = (float)local_a8._4_4_;
                          if (0.0 < fVar18) {
                            fVar17 = local_84 * (1.0 / fVar18);
                            fVar15 = (float)local_a8._4_4_ * (1.0 / fVar18);
                          }
                          fVar18 = (float)piVar5[0xdb];
                          if (fVar18 != 0.0) {
                            piVar5[0xd8] = (int)((fVar15 * local_c4) / fVar18 + (float)piVar5[0xd8])
                            ;
                            piVar5[0xd9] = (int)((fVar17 * local_c4) / fVar18 + (float)piVar5[0xd9])
                            ;
                          }
                          if (local_88 != (int *)0x0) {
                            fVar15 = local_8c[0xb];
                            cVar3 = FUN_006ee390();
                            if ((cVar3 != '\0') || (cVar3 = FUN_006ee340(), cVar3 != '\0')) {
                              piVar6 = local_88;
                              if ((fVar15 != 5.60519e-45) || (cVar3 = FUN_007d5170(), cVar3 == '\0')
                                 ) {
                                DAT_00c79c64 = DAT_00c79c64 + 1;
                                (**(code **)(*piVar6 + 0x5c))();
                                (**(code **)(*piVar5 + 0x5c))(piVar6,0);
                                DAT_00c79c64 = DAT_00c79c64 + -1;
                              }
                              fVar16 = 0.0;
                            }
                          }
                          cVar3 = FUN_006ee340();
                          if (cVar3 != '\0') {
                            local_b8 = 0;
                            if (*(int *)(extraout_EDX + 0x2c) == 9) {
                              local_84 = 2.3509887e-38;
                            }
                            else {
                              local_84 = 0.0;
                            }
                            local_a8 = local_a8 & 0xffffffff;
                            pcVar1 = *(code **)(*piVar5 + 0x20);
                            FUN_00431310();
                            (*pcVar1)(local_c8,local_84,local_a8._4_4_);
                            goto LAB_0096a6a9;
                          }
                        }
                      }
                    }
                    else if ((int *)piVar5[0xef] == local_88) {
                      local_120 = (float)piVar5[0x10a];
                      fStack_11c = (float)piVar5[0x10b];
                      fStack_118 = (float)piVar5[0x10c];
                      fStack_114 = (float)piVar5[0x10d];
                      piVar6 = (int *)FUN_00417170();
                      if ((*piVar6 != 0 || piVar6[1] != 0) || (piVar6[2] != 0 || piVar6[3] != 0)) {
                        FUN_009612e0();
                        cVar3 = FUN_00431640();
                        if (cVar3 == '\0') {
                          FUN_009612e0();
                          FUN_006b62b0();
                          FUN_00431570();
                          fVar16 = (float)piVar5[0xd0] - local_c0[1];
                          local_84 = (float)piVar5[0xcf] - *local_c0;
                          local_a8 = CONCAT44(fVar16,(int *)local_a8);
                          fVar18 = fVar16 * fVar16 + local_84 * local_84;
                          FUN_00435a50();
                          fVar16 = 0.0;
                          fVar17 = local_84;
                          fVar15 = (float)local_a8._4_4_;
                          if (0.0 < fVar18) {
                            fVar17 = local_84 * (1.0 / fVar18);
                            fVar15 = (float)local_a8._4_4_ * (1.0 / fVar18);
                          }
                          piVar5[0xd8] = (int)(fVar17 * local_c4 * 1.25);
                          piVar5[0xd9] = (int)(fVar15 * local_c4 * 1.25);
                        }
                      }
                    }
                  }
                }
                else if (iVar7 == 3) {
                  if (piVar5[0xb] == 0xef) {
                    FUN_009612e0();
                    cVar3 = FUN_00431640();
                    if (cVar3 == '\0') {
                      FUN_009612e0();
                      FUN_006b62b0();
                      FUN_00431570();
                      local_84 = (float)piVar5[0xcf] - *local_e4;
                      fVar16 = (float)piVar5[0xd0] - local_e4[1];
                      fVar15 = local_84 * local_84 + fVar16 * fVar16;
                      local_a8._4_4_ = (int *)fVar16;
                      FUN_00435a50();
                      fVar16 = local_84;
                      if (0.0 < fVar15) {
                        local_a8._4_4_ = (int *)((float)local_a8._4_4_ * (1.0 / fVar15));
                        fVar16 = local_84 * (1.0 / fVar15);
                      }
                      fVar15 = (float)piVar5[0xd8];
                      piVar5[0xd8] = (int)(fVar15 * 0.25);
                      piVar5[0xd9] = (int)((float)piVar5[0xd9] * 0.25);
                      fVar17 = (float)piVar5[0xdb];
                      if (fVar17 != 0.0) {
                        piVar5[0xd8] = (int)(fVar15 * 0.25 + (fVar16 * local_c4) / fVar17);
                        piVar5[0xd9] = (int)(((float)local_a8._4_4_ * local_c4) / fVar17 +
                                            (float)piVar5[0xd9]);
                      }
                      local_a8 = CONCAT44(0x354,(int *)local_a8);
                      FUN_00956780();
                      FUN_0092dc30(local_a8._4_4_,0x3f800000,2,0,0x3f800000,0);
                      goto LAB_0096a6a9;
                    }
                  }
                }
                else {
                  if (iVar7 != 9) goto LAB_0096a33e;
                  if (((local_88 != (int *)0x0) && (*(char *)((int)piVar5 + 0x173) == '\0')) &&
                     (-50.0 < (float)piVar5[0x104])) {
                    local_84 = (float)piVar5[0xd0] - local_e4[1];
                    fVar16 = (float)piVar5[0xcf] - *local_e4;
                    local_a8 = CONCAT44(fVar16,(int *)local_a8);
                    fVar18 = local_84 * local_84 + fVar16 * fVar16;
                    FUN_00435a50();
                    fVar16 = 0.0;
                    fVar17 = (float)local_a8._4_4_;
                    fVar15 = local_84;
                    if (0.0 < fVar18) {
                      fVar17 = (float)local_a8._4_4_ * (1.0 / fVar18);
                      fVar15 = local_84 * (1.0 / fVar18);
                    }
                    if (in_ECX[0xb] != 5.60519e-45) {
                      local_128 = fVar17 * local_c4;
                      local_124 = fVar15 * local_c4;
                      FUN_00652fa0(extraout_ECX,&local_128);
                      goto LAB_0096a6a9;
                    }
                    piVar5[0x10e] = 0;
                    piVar5[0x10f] = 0;
                    *(undefined1 *)((int)piVar5 + 0x173) = 1;
                  }
                }
              }
            }
            else {
              local_a8 = CONCAT44(piVar6,(int *)local_a8);
              if (*piVar6 != 1) goto LAB_00969714;
              iVar7 = 1;
LAB_0096972f:
              if (piVar5 == (int *)in_ECX[0xf2]) goto LAB_00969f92;
LAB_0096973b:
              if ((piVar5[0x5a] & 0x20000000U) != 0) goto LAB_00969f92;
              FUN_009612e0();
              cVar3 = FUN_00431640();
              if (cVar3 != '\0') goto LAB_0096a6af;
              iVar7 = *local_a8._4_4_;
              if ((iVar7 != 0xf5) && (iVar7 != 0x124)) {
                FUN_009612e0();
                FUN_006b62b0();
                FUN_00431570();
                iVar7 = piVar5[10];
                in_ECX = local_8c;
              }
              piVar6 = local_88;
              if (iVar7 == 0x21) {
                if (piVar5[0xb] == 0xb) goto LAB_009699e7;
                pcVar1 = *(code **)(*piVar5 + 0x20);
                FUN_00431310();
                (*pcVar1)(0x447a0000,0,0);
                local_d8 = CONCAT31(local_d8._1_3_,1);
              }
              else if (iVar7 == 0x3c3) {
                DAT_00c79c64 = DAT_00c79c64 + 1;
                (**(code **)(*local_88 + 0x5c))();
                (**(code **)(*piVar5 + 0x5c))(piVar6,0);
                DAT_00c79c64 = DAT_00c79c64 + -1;
              }
              else {
                if (iVar7 == 0x390) {
                  if (piVar5[0xb] == 100) {
                    fVar16 = 0.0;
                    if ((0.0 < (float)piVar5[0xd9]) && ((float)piVar5[0xd0] < in_ECX[0xd0])) {
                      iVar7 = piVar5[0xef];
                      piVar5[0x2d9] = 0x10;
                      if (iVar7 == 0) {
                        pfVar10 = &local_e0;
                        local_e0 = (float)piVar5[0xcf] - in_ECX[0xcf];
                        local_dc = (float)piVar5[0xd0] - in_ECX[0xd0];
                      }
                      else {
                        pfVar10 = &local_168;
                        local_168 = *(float *)(iVar7 + 0x33c) - in_ECX[0xcf];
                        local_164 = *(float *)(iVar7 + 0x340) - in_ECX[0xd0];
                      }
                      local_94 = *pfVar10;
                      local_98 = pfVar10[1];
                      fVar17 = local_94 * local_94 + local_98 * local_98;
                      FUN_00435a50();
                      local_b8 = CONCAT44(fVar17,(undefined4)local_b8);
                      fVar15 = local_98;
                      fVar16 = local_94;
                      if (0.0 < fVar17) {
                        fVar15 = local_98 * (18.0 / fVar17);
                        fVar16 = local_94 * (18.0 / fVar17);
                      }
                      piVar5[0xd8] = (int)fVar16;
                      piVar5[0xd9] = (int)fVar15;
                      fVar18 = (float)piVar5[0xcd] * (float)piVar5[0xcd] +
                               (float)piVar5[0xce] * (float)piVar5[0xce];
                      FUN_00435a50();
                      fVar16 = 0.0;
                      fVar15 = local_94;
                      fVar17 = local_98;
                      if (0.0 < local_b8._4_4_) {
                        fVar17 = (fVar18 + 0.1) / local_b8._4_4_;
                        fVar15 = local_94 * fVar17;
                        fVar17 = local_98 * fVar17;
                      }
                      piVar5[0xcd] = (int)fVar15;
                      piVar5[0xce] = (int)fVar17;
                      piVar5[0xdf] = (int)((float)piVar5[0xdf] + 1.0);
                    }
                    goto LAB_0096a6af;
                  }
                }
                else if (iVar7 == 0x11) goto LAB_0096a6a9;
LAB_009699e7:
                if (*(char *)((int)piVar5 + 0x173) == '\0') {
                  local_98 = (float)piVar5[0xcf] - *local_e4;
                  local_94 = (float)piVar5[0xd0] - local_e4[1];
                  fVar16 = local_98 * local_98 + local_94 * local_94;
                  FUN_00435a50();
                  if (0.0 < fVar16) {
                    local_98 = (1.0 / fVar16) * local_98;
                    local_94 = local_94 * (1.0 / fVar16);
                  }
                  if (((in_ECX[0xb] == 1.26117e-44) && (iVar7 = FUN_00966650(), iVar7 != 0)) &&
                     (cVar3 = FUN_007706e0(0x3b,0), cVar3 != '\0')) {
                    local_8d = '\x01';
                  }
                  else {
                    local_8d = '\0';
                  }
                  if ((piVar5[0x5a] & 0x4000000U) == 0) {
                    fVar16 = (float)piVar5[0xdb];
                    fVar15 = (local_c4 * 50.0) / ((float)piVar5[0xdf] + 50.0);
                    if (fVar16 != 0.0) {
                      piVar5[0xd9] = (int)(((float)piVar5[0xe7] * local_94 * fVar15) / fVar16 +
                                          (float)piVar5[0xd9]);
                      piVar5[0xd8] = (int)(((float)piVar5[0xe7] * local_98 * fVar15) / fVar16 +
                                          (float)piVar5[0xd8]);
                    }
                    if (local_8d != '\0') {
                      fVar16 = ((float)piVar5[0xdf] - 10.0) / 70.0;
                      if (fVar16 <= 0.0) {
                        fVar16 = 0.0;
                      }
                      if (1.0 <= fVar16) {
                        fVar16 = 1.0;
                      }
                      fVar16 = 20.0 - fVar16 * 19.0;
                      local_b8 = CONCAT44(fVar16,(undefined4)local_b8);
                      dVar21 = floor((double)fVar16);
                      local_15c = local_98 * 16.0;
                      local_158 = local_94 * 16.0;
                      local_b8 = CONCAT44((float)dVar21,(undefined4)local_b8);
                      FUN_00431310();
                      FUN_006b7a80(local_4c,&local_15c,(int)dVar21,1);
                      in_ECX = local_8c;
                    }
                  }
                  local_a8 = 0;
                  local_b8 = CONCAT44((uint)(*(int *)(DAT_00c71678 + 0x26614) < 2) * 2 + 4,
                                      (undefined4)local_b8);
                  cVar3 = FUN_006ac560();
                  if ((cVar3 == '\0') || (local_88 == (int *)0x0)) {
LAB_00969c8e:
                    local_9c = (uint)local_a8._4_4_;
                    local_bc = (int *)local_a8;
                  }
                  else {
                    if (((char)local_88[0x80b] != '\0') ||
                       ((*(char *)((int)local_88 + 0x20a9) != '\0' || (local_88[0x5f7] < 3)))) {
                      cVar3 = FUN_007706e0(0x97,0);
                      if (cVar3 != '\0') {
                        uVar13 = FUN_006eef60();
                        if (uVar13 % (uint)local_b8._4_4_ == 0) goto LAB_00969c7c;
                      }
                      goto LAB_00969c8e;
                    }
LAB_00969c7c:
                    if (0x1d < local_88[0x4db]) goto LAB_00969c8e;
                    local_9c = 0;
                    local_bc = (int *)0x4000;
                  }
                  if (in_ECX[0xb] == 1.26117e-44) {
                    local_bc = (int *)((uint)local_bc | 0x1000000);
                  }
                  if (((uint)in_ECX[0x5b] & 4) != 0) {
                    local_bc = (int *)((uint)local_bc | 0x20000000);
                  }
                  if (local_8d != '\0') {
                    local_9c = local_9c | 2;
                  }
                  pcVar1 = *(code **)(*piVar5 + 0x20);
                  FUN_00431310();
                  cVar3 = (*pcVar1)(local_c8,local_bc,local_9c);
                  pfVar10 = local_8c;
                  if (cVar3 != '\0') {
                    cVar3 = FUN_006ac560();
                    pfVar10 = local_8c;
                    if (cVar3 != '\0') {
                      local_a8 = CONCAT44(0x4d,(int *)local_a8);
                      FUN_00956780();
                      FUN_0092dc30(local_a8._4_4_,0x3f800000,10,0,0x3fc00000,0);
                      pfVar10 = local_8c;
                      FUN_0067af60(local_1c0,fStack_1bc,fStack_1b8,fStack_1b4,local_8c);
                      if (pfVar10[0xb] == 4.2039e-45) {
                        if (local_88[0x4ef] < 1) {
                          local_88[0x5a] = local_88[0x5a];
                          local_88[0x5b] = local_88[0x5b] | 0x10;
                          pfVar10 = local_8c;
                        }
                        local_b8 = CONCAT44(0xf,(undefined4)local_b8);
                        piVar6 = (int *)((int)&local_b8 + 4);
                        if (0xe < local_88[0x4ef]) {
                          piVar6 = local_88 + 0x4ef;
                        }
                        local_88[0x4ef] = *piVar6;
                      }
                      if (local_8d != '\0') {
                        FUN_00431310();
                        FUN_006ae280(local_4c,0x5a,0,0);
                      }
                    }
                    if ((pfVar10[0xb] == 1.26117e-44) && (cVar3 = FUN_00968660(), cVar3 != '\0')) {
                      DAT_00c7ac6c = (int *)0x0;
                      FUN_004175b0();
                      ExceptionList = local_1c;
                      return;
                    }
                    local_100 = piVar5[0xcf];
                    local_fc = (float)piVar5[0xd0];
                    FUN_0096ae70(&local_1a0,piVar5,&local_100,piVar5[0xdc],local_c8,local_bc,
                                 local_9c,0);
                  }
                  if (((((float)piVar5[5] < (float)piVar5[0xe0]) &&
                       (*(char *)((int)pfVar10 + 0x4e9) == '\0')) &&
                      (*(char *)(pfVar10 + 0x119) == '\0')) && (fVar16 = 0.0, local_d4 != 0.0)) {
                    fVar15 = *(float *)((int)local_d4 + 0x36c);
                    if (fVar15 != 0.0) {
                      *(float *)((int)local_d4 + 0x360) =
                           (-local_98 * (float)local_d0) / fVar15 +
                           *(float *)((int)local_d4 + 0x360);
                      *(float *)((int)local_d4 + 0x364) =
                           (-local_94 * (float)local_d0) / fVar15 +
                           *(float *)((int)local_d4 + 0x364);
                    }
                    *(undefined1 *)((int)pfVar10 + 0x4e9) = 1;
                    if ((local_7d != '\0') && (*(int *)((int)local_d4 + 0x28) != 2)) {
                      *(undefined1 *)((int)pfVar10 + 0x466) = 0;
                      local_d8 = CONCAT31(local_d8._1_3_,1);
                      goto LAB_0096a6af;
                    }
                  }
                  fVar16 = 0.0;
                  local_d8 = CONCAT31(local_d8._1_3_,1);
                  goto LAB_0096a6af;
                }
              }
LAB_0096a6a9:
              fVar16 = 0.0;
            }
          }
LAB_0096a6af:
          local_7c = local_7c + 1;
          in_ECX = local_8c;
        } while (local_7c < local_1a4);
      }
      in_ECX = local_8c;
      if (((((char)local_d8 != '\0') && (local_88 != (int *)0x0)) &&
          (cVar3 = FUN_007706e0(0x175,0), in_ECX = local_8c, cVar3 != '\0')) &&
         (fVar16 = local_8c[0x13d], fVar16 != 0.0)) {
        if (*(char *)((int)fVar16 + 0x4e4) == '\0') {
          FUN_007c78b0();
        }
        *(undefined1 *)((int)fVar16 + 0x4e4) = 1;
      }
      local_14 = 0xffffffff;
      if (in_ECX[0xb] == 1.26117e-44) {
        DAT_00c7ac6c = (int *)0x0;
      }
      if (local_1b0[0] == '\0') {
        local_14 = 1;
        FUN_00a648b0(0,0);
        local_14 = 0xffffffff;
      }
    }
  }
  if (in_ECX[0xc] == 5.60519e-45) goto LAB_0096ae0c;
  if (0 < *(short *)(in_ECX + 0x13b)) {
    sVar4 = *(short *)((int)in_ECX + 0x4ee);
    if (((int)sVar4 & 1U) == 0) {
      local_d0 = (int *)in_ECX[0xef];
      if ((local_d0 != (int *)0x0) && (local_d0[10] == 8)) {
        local_d0 = (int *)local_d0[0xef];
      }
      piVar5 = local_d0;
      local_d4 = (float)((int)sVar4 / 2 & 0xffffff01);
      if (local_cc == 1) {
        FUN_00452bf0();
        local_e8 = 1.4013e-45;
        cVar3 = FUN_0040cae0("Swing2",6);
        local_7d = '\x01';
        if (cVar3 == '\0') goto LAB_0096a80d;
      }
      else {
LAB_0096a80d:
        local_7d = '\0';
      }
      if (((uint)local_e8 & 1) != 0) {
        FUN_0040d040();
      }
      if (local_7d != '\0') {
        local_d4 = (float)((uint)local_d4 ^ 1);
      }
      if (piVar5 != (int *)0x0) {
        if (piVar5[10] == 1) {
          fVar16 = ((float)piVar5[0x520] - 260.0) * 0.15;
          if (fVar16 <= 0.0) {
            fVar16 = 0.0;
          }
          fVar16 = fVar16 + 4.0;
          local_104 = fVar16;
        }
        else {
          fVar16 = 4.0;
        }
        local_e8 = fVar16;
        if ((in_ECX[0xb] == 4.2039e-45) && (local_104 = 20.0, local_e8 = 20.0, 20.0 <= fVar16)) {
          local_104 = fVar16;
          local_e8 = fVar16;
        }
        local_b8 = CONCAT44(in_ECX[0x39],(undefined4)local_b8);
        uVar14 = FUN_006eef60();
        local_168 = (float)piVar5[0xcf];
        local_164 = (float)piVar5[0xd0];
        uVar24 = 0xc5d89c;
        pTVar23 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar22 = 0;
        uVar14 = FUN_00428b20(8,in_ECX[0xb],&local_168,&DAT_00c7b640,in_ECX[0xf2],4,uVar14);
        pfVar10 = (float *)__RTDynamicCast(uVar14,uVar22,pTVar23,uVar24);
        local_c0 = pfVar10;
        if (pfVar10 == in_ECX) {
          (**(code **)((int)*in_ECX + 0x28))();
          ExceptionList = local_1c;
          return;
        }
        FUN_006a92a0();
        sVar4 = *(short *)((int)in_ECX + 0x4ee);
        pfVar10[0xce] = 0.0;
        if (sVar4 == 0) {
          pfVar10[0xcd] = local_104;
          pfVar10[0x10e] = in_ECX[0x10e] + in_ECX[0x10f];
        }
        else {
          pfVar10[0xcd] = local_b8._4_4_ * 5.0 * (float)(int)sVar4 + local_e8;
          iVar7 = FUN_006eef60();
          pfVar10[0x10e] =
               ((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
                30.0 - 15.0) + in_ECX[0x10e] + in_ECX[0x10f];
          iVar7 = FUN_006eef60();
          FUN_009568e0(0xfc,1,0,(float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                                2.3283064e-10 * 0.2 + 0.9);
        }
        pfVar10[0xdf] = in_ECX[0xdf];
        pfVar10[0xd3] = in_ECX[0xd3];
        pfVar10[0xd4] = in_ECX[0xd4];
        (**(code **)((int)*pfVar10 + 0x3c))(in_ECX + 0x3c,0xffffffff,0xff,0,1);
        pfVar10[0x39] = in_ECX[0x39];
        pfVar10[0x3a] = in_ECX[0x3a];
        fVar16 = in_ECX[0x105];
        fVar15 = in_ECX[0x106];
        fVar17 = in_ECX[0x107];
        pfVar10[0x104] = in_ECX[0x104];
        pfVar10[0x105] = fVar16;
        pfVar10[0x106] = fVar15;
        pfVar10[0x107] = fVar17;
        (**(code **)((int)*pfVar10 + 0x40))(in_ECX[0xe2]);
        FUN_006b5b50();
        FUN_006b5b50();
        if (local_cc == 1) {
          pcVar11 = "Swing";
          if (local_d4._0_1_ == '\0') {
            pcVar11 = "Swing2";
          }
          FUN_0040a380(pcVar11,1);
          FUN_009680d0();
        }
        else if (local_cc == 10) {
          if (*(char *)(in_ECX + 0x119) != '\0') {
            pfVar10[0xcf] = in_ECX[0xcf];
            pfVar10[0xd0] = in_ECX[0xd0];
          }
          if (*(char *)((int)in_ECX + 0x4ea) == '\0') {
            FUN_009680d0();
          }
          else {
            uVar14 = FUN_0040a780();
            FUN_00968430(1,uVar14);
          }
          pfVar10[0x3b] = in_ECX[0x3b];
        }
        (**(code **)((int)*pfVar10 + 0xc))();
        if (local_88 != (int *)0x0) {
          cVar3 = FUN_007706e0(0x44,0);
          if (cVar3 != '\0') {
            fVar16 = in_ECX[0x10f];
            FUN_00682740();
            local_b8 = CONCAT44(((fVar16 * 60.0) / 180.0 + local_108 + local_10c) * local_12c,
                                (undefined4)local_b8);
            uVar14 = FUN_006eef60();
            local_f8 = pfVar10[0xcf];
            local_f4 = pfVar10[0xd0];
            uVar24 = 0xc5d740;
            pTVar23 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar22 = 0;
            uVar14 = FUN_00428b20(7,2,&local_f8,&DAT_00c7b640,local_88,3,uVar14);
            piVar5 = (int *)__RTDynamicCast(uVar14,uVar22,pTVar23,uVar24);
            uVar14 = FUN_00665c20();
            (**(code **)(*piVar5 + 0x3c))(uVar14,0xffffffff,0xff,0,1);
            in_ECX = local_8c;
            piVar5[0xd3] = (int)local_8c[0xd3];
            piVar5[0xd4] = (int)local_8c[0xd4];
            FUN_006a92a0(local_c0);
            piVar5[0xd6] = 0x453b8000;
            fVar16 = in_ECX[0x105];
            fVar15 = in_ECX[0x106];
            fVar17 = in_ECX[0x107];
            piVar5[0x10a] = (int)in_ECX[0x104];
            piVar5[0x10b] = (int)fVar16;
            piVar5[0x10c] = (int)fVar15;
            piVar5[0x10d] = (int)fVar17;
            (**(code **)(*piVar5 + 0x40))(in_ECX[0xe2]);
            *(undefined1 *)((int)piVar5 + 0x515) = 1;
            piVar5[0x116] = 3;
            piVar5[0x12f] = (int)local_b8._4_4_;
            FUN_006a9360(local_88);
            (**(code **)(*piVar5 + 0xc))();
            pfVar10 = local_c0;
          }
          if ((((local_88 == local_d0) && (local_a9 == '\0')) &&
              (cVar3 = FUN_007706e0(0x19a,0), cVar3 != '\0')) &&
             (iVar7 = FUN_0067f010(), iVar7 == 0)) {
            uVar14 = FUN_006eef60();
            fVar16 = pfVar10[0x10e] * 0.017453292;
            local_b8 = CONCAT44(fVar16,(undefined4)local_b8);
            FUN_0041d540();
            local_f8 = fVar16 * 3.0;
            fVar16 = local_b8._4_4_;
            FUN_0041d520();
            local_f0 = pfVar10[0xcf];
            local_f4 = fVar16 * 3.0;
            local_ec = pfVar10[0xd0];
            FUN_00428b20(1000,0x54,&local_f0,&local_f8,local_8c[0xf2],10,uVar14);
            FUN_006a92a0();
            in_ECX = local_8c;
          }
        }
      }
      *(short *)(in_ECX + 0x13b) = *(short *)(in_ECX + 0x13b) + -1;
      sVar4 = *(short *)((int)in_ECX + 0x4ee);
    }
    *(short *)((int)in_ECX + 0x4ee) = sVar4 + 1;
  }
  if (((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) &&
     ((local_88 != (int *)0x0 && (*(char *)((int)in_ECX + 0x467) != '\0')))) {
    if (*(char *)(in_ECX + 0x139) == '\0') {
      FUN_007c78e0();
    }
    *(undefined1 *)(in_ECX + 0x139) = 0;
  }
LAB_0096ae0c:
  if (((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) ||
     ((local_cc == 10 &&
      ((*(char *)((int)in_ECX + 0x466) != '\0' && (cVar3 = FUN_0040ae70(), cVar3 != '\0')))))) {
    *(undefined1 *)((int)in_ECX + 0x465) = 0;
  }
  ExceptionList = local_1c;
  return;
}

