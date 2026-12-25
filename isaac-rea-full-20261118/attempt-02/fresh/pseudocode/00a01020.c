/* Static decompiler output; not original source. Address 0x00a01020 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_00a01020(undefined4 param_1,float *param_2)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int in_ECX;
  undefined4 extraout_ECX;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  float in_XMM3_Da;
  float fVar18;
  double dVar19;
  undefined4 uVar20;
  TypeDescriptor *pTVar21;
  TypeDescriptor *pTVar22;
  undefined4 uVar23;
  float local_200;
  float local_1fc;
  float local_1e0;
  float local_1dc;
  uint local_1a0;
  uint uStack_19c;
  uint uStack_198;
  uint uStack_194;
  float local_190;
  char local_16c [4];
  int local_168;
  uint local_160;
  int *local_15c;
  float local_150;
  int *local_14c;
  undefined4 local_148;
  undefined4 local_144;
  int local_140;
  int iStack_13c;
  undefined8 uStack_138;
  float local_130;
  int local_12c;
  int local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined1 local_fd;
  int *local_fc;
  int local_f8;
  float local_f4;
  uint local_f0;
  float local_ec;
  undefined1 local_e8 [108];
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined8 local_30;
  int local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b107a0;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  piVar7 = *(int **)(in_ECX + 4);
  fVar18 = 1.0;
  local_10c = 1.0;
  local_f8 = in_ECX;
  if (piVar7 == (int *)0x0) {
LAB_00a01284:
    local_fc = (int *)0x0;
    FUN_005cd690(local_24);
    local_1a0 = local_1a0 | DAT_00c34c60;
    uStack_19c = uStack_19c | DAT_00c34c64;
    uStack_198 = uStack_198 | DAT_00c34c68;
    uStack_194 = uStack_194 | DAT_00c34c6c;
    local_104 = DAT_00c7b640;
    local_108 = DAT_00c7b644;
  }
  else {
    local_ec = in_XMM3_Da;
    if (piVar7[10] == 1) {
      puStack_20 = &stack0xfffffffc;
      FUN_005cd690(local_24);
    }
    else {
      if (piVar7[10] != 3) goto LAB_00a01284;
      piVar7 = (int *)piVar7[0x104];
      puStack_20 = &stack0xfffffffc;
      FUN_005cd690(local_24);
      if (piVar7 == (int *)0x0) {
        local_1a0 = local_1a0 | DAT_00c34c60;
        uStack_19c = uStack_19c | DAT_00c34c64;
        uStack_198 = uStack_198 | DAT_00c34c68;
        uStack_194 = uStack_194 | DAT_00c34c6c;
        local_104 = DAT_00c7b640;
        local_108 = DAT_00c7b644;
        local_10c = fVar18;
        local_fc = piVar7;
        goto LAB_00a01301;
      }
    }
    uVar8 = *(undefined4 *)(local_f8 + 4);
    uVar3 = FUN_006eef60();
    FUN_007bf6c0(local_e8,2,local_ec * 1.5,(uVar3 & 1) * 2 + -1,uVar8);
    FUN_006075a0();
    local_1a0 = local_1a0 | DAT_00c34c60;
    uStack_19c = uStack_19c | DAT_00c34c64;
    uStack_198 = uStack_198 | DAT_00c34c68;
    uStack_194 = uStack_194 | DAT_00c34c6c;
    local_fc = piVar7;
    if ((piVar7[0x4f0] == 0x1c) && (cVar2 = FUN_007706e0(0x26b,0), cVar2 != '\0')) {
      fVar18 = 2.0;
      local_10c = 2.0;
      local_fc = piVar7;
    }
    else {
      fVar18 = 1.0;
      local_104 = DAT_00c7b640;
      local_108 = DAT_00c7b644;
      local_10c = 1.0;
      if (piVar7 == (int *)0x0) goto LAB_00a01301;
    }
    local_108 = DAT_00c7b644;
    local_104 = DAT_00c7b640;
    if (piVar7 == *(int **)(local_f8 + 4)) {
      local_108 = DAT_00c7b644 + (float)piVar7[0x594];
      local_104 = DAT_00c7b640 + (float)piVar7[0x593];
    }
  }
LAB_00a01301:
  iVar12 = *(int *)(local_f8 + 4);
  fVar13 = DAT_00c7b644;
  fVar6 = DAT_00c7b640;
  if (iVar12 != 0) {
    fVar13 = *(float *)(iVar12 + 0x340);
    fVar6 = *(float *)(iVar12 + 0x33c);
  }
  fVar14 = param_2[1];
  fVar18 = fVar18 * 26.0 + 12.0;
  local_130 = fVar14 * fVar18 + local_108 + fVar13;
  local_124 = *param_2 * fVar18 + local_104 + fVar6;
  if (iVar12 == 0) {
    local_11c = DAT_00c7b640;
    local_118 = DAT_00c7b644;
  }
  else {
    local_11c = *(float *)(iVar12 + 0x33c);
    local_118 = *(float *)(iVar12 + 0x340);
  }
  local_120 = local_130;
  local_110 = local_124;
  FUN_00499d60();
  local_148 = 0x3fc00000;
  local_144 = 0x3f800000;
  FUN_00945190(&local_124,&local_148,fVar14 * 57.295776);
  if (((*(uint *)(DAT_00c71678 + 0x26544) >> 5 & 1) != 0) && (0.0 < local_1e0)) {
    FUN_0042eb10(*(undefined4 *)(*(int *)(local_f8 + 4) + 0x20),1);
    FUN_0042eef0();
  }
  local_150 = local_200;
  local_14c = (int *)local_1fc;
  local_ec = local_1dc + local_1e0;
  local_120 = *(float *)(DAT_00c71678 + 0x18300);
  local_fd = 0;
  local_144 = 0;
  local_148 = 0;
  iVar12 = (int)((local_200 - 40.0) / 40.0 + 0.5);
  iVar10 = (int)((local_1fc - 120.0) / 40.0 + 0.5);
  if ((((-1 < iVar12) && (local_f0 = *(int *)((int)local_120 + 0xc), iVar12 < (int)local_f0)) &&
      (-1 < iVar10)) &&
     ((local_12c = *(int *)((int)local_120 + 0x10), iVar10 < local_12c &&
      (iVar12 = iVar10 * local_f0 + iVar12, -1 < iVar12)))) {
    iVar4 = iVar12 / (int)local_f0;
    iVar12 = iVar12 % (int)local_f0;
    local_f4 = local_ec / 40.0;
    dVar19 = ceil((double)local_f4);
    iVar10 = (int)dVar19;
    iVar5 = iVar12 - iVar10;
    iVar11 = 0;
    if (0 < iVar5) {
      iVar11 = iVar5;
    }
    fVar6 = (float)(iVar4 - iVar10);
    fVar18 = 0.0;
    if (0 < (int)fVar6) {
      fVar18 = fVar6;
    }
    iVar12 = iVar10 + iVar12;
    uVar3 = local_f0;
    if (iVar12 < (int)local_f0) {
      uVar3 = iVar12;
    }
    iVar10 = iVar10 + iVar4;
    iVar12 = local_12c;
    if (iVar10 < local_12c) {
      iVar12 = iVar10;
    }
    local_12c = iVar12;
    local_128 = iVar11;
    local_f4 = fVar18;
    local_f0 = uVar3;
    if (iVar11 <= (int)uVar3) {
      do {
        fVar6 = fVar18;
        local_128 = iVar11;
        if ((int)fVar18 <= iVar12) {
          do {
            if (((iVar11 < 0) || (*(int *)((int)local_120 + 0xc) <= iVar11)) ||
               (((int)fVar6 < 0 ||
                ((*(int *)((int)local_120 + 0x10) <= (int)fVar6 ||
                 (iVar12 = *(int *)((int)local_120 + 0xc) * (int)fVar6 + iVar11, iVar12 < 0)))))) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = *(int **)((int)local_120 + 0x24 + iVar12 * 4);
            }
            local_15c = piVar7;
            if (piVar7 != (int *)0x0) {
              iVar12 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
              uStack_138 = CONCAT44((float)(piVar7[9] / iVar12) * 40.0 + 120.0,
                                    (float)(piVar7[9] % iVar12) * 40.0 + 40.0);
              FUN_00945190(&uStack_138,&DAT_00c3793c,0);
              cVar2 = FUN_00945470();
              iVar11 = local_128;
              if (cVar2 != '\0') {
                pcVar1 = *(code **)(*piVar7 + 0x10);
                FUN_00431310();
                (*pcVar1)();
                iVar11 = local_128;
              }
            }
            fVar6 = (float)((int)fVar6 + 1);
            fVar18 = local_f4;
            iVar12 = local_12c;
            uVar3 = local_f0;
          } while ((int)fVar6 <= local_12c);
        }
        iVar11 = iVar11 + 1;
        local_128 = iVar11;
      } while (iVar11 <= (int)uVar3);
    }
  }
  piVar7 = (int *)FUN_00417170();
  if ((*piVar7 != 0 || piVar7[1] != 0) || (uVar8 = 0x1c, piVar7[2] != 0 || piVar7[3] != 0)) {
    uVar8 = 0x1e;
  }
  FUN_0041a790(local_16c,&local_150,uVar8);
  local_14 = 0;
  local_f0 = 0;
  if (local_160 != 0) {
    fVar18 = 0.0;
    do {
      uVar3 = local_f0;
      piVar7 = *(int **)(local_168 + local_f0 * 4);
      if (((float)piVar7[0xdc] != fVar18) && (piVar7[0x62] != 0)) {
        if (local_1dc <= fVar18) {
LAB_00a017fb:
          cVar2 = FUN_006a8fa0();
          piVar9 = local_fc;
          if (cVar2 == '\0') {
            if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (piVar7[10] != 1)) {
              iVar12 = piVar7[10];
              if (iVar12 - 10U < 0x3de) goto LAB_00a0183f;
            }
            else {
              iVar12 = 1;
LAB_00a0183f:
              uVar15 = piVar7[0x5a];
              uStack_138 = CONCAT44(piVar7[0x5b],(float)uStack_138);
              uVar3 = local_f0;
              if ((uVar15 & 0x20000000) == 0) {
                if (iVar12 == 0x21) {
                  if (piVar7[0xb] == 0xb) {
LAB_00a01d15:
                    if (*(char *)((int)piVar7 + 0x173) == '\0') {
                      local_f4 = (float)piVar7[0xd0] - local_118;
                      local_ec = (float)piVar7[0xcf] - local_11c;
                      fVar13 = local_f4 * local_f4 + local_ec * local_ec;
                      FUN_00435a50();
                      fVar18 = local_ec;
                      fVar6 = local_f4;
                      if (0.0 < fVar13) {
                        fVar6 = local_f4 * (1.0 / fVar13);
                        fVar18 = local_ec * (1.0 / fVar13);
                      }
                      if ((uVar15 & 0x4000000) == 0) {
                        fVar13 = (float)piVar7[0xdb];
                        fVar14 = 900.0 / ((float)piVar7[0xdf] + 50.0);
                        if (fVar13 != 0.0) {
                          piVar7[0xd9] = (int)(((float)piVar7[0xe7] * fVar6 * fVar14) / fVar13 +
                                              (float)piVar7[0xd9]);
                          piVar7[0xd8] = (int)(((float)piVar7[0xe7] * fVar18 * fVar14) / fVar13 +
                                              (float)piVar7[0xd8]);
                        }
                        local_150 = fVar18 * 20.0;
                        local_14c = (int *)(fVar6 * 20.0);
                        FUN_00431310();
                        FUN_006b7a80(&iStack_4c,&local_150,0xe,1);
                      }
                      uStack_138 = 0;
                      cVar2 = FUN_006ac560();
                      piVar9 = local_fc;
                      if (((cVar2 == '\0') ||
                          (((((char)local_fc[0x80b] != '\0' ||
                             (*(char *)((int)local_fc + 0x20a9) != '\0')) || (local_fc[0x5f7] < 3))
                           && ((cVar2 = FUN_007706e0(0x97,0), cVar2 == '\0' ||
                               (uVar3 = FUN_006eef60(), uVar3 % 6 != 0)))))) ||
                         (0x1d < piVar9[0x4db])) {
                        local_ec = uStack_138._4_4_;
                        local_f4 = (float)uStack_138;
                      }
                      else {
                        local_f4 = 2.29589e-41;
                        local_ec = 0.0;
                      }
                      pcVar1 = *(code **)(*piVar7 + 0x20);
                      FUN_00431310();
                      cVar2 = (*pcVar1)(local_190,local_f4,local_ec);
                      if ((cVar2 != '\0') && (cVar2 = FUN_006ac560(), cVar2 != '\0')) {
                        FUN_0067af60(local_1a0,uStack_19c,uStack_198,uStack_194,
                                     *(undefined4 *)(local_f8 + 4));
                        FUN_00431310();
                        FUN_006b78d0(&iStack_4c,0xffffff6a);
                        local_fd = 1;
                      }
                    }
                  }
                  else {
                    pcVar1 = *(code **)(*piVar7 + 0x20);
                    FUN_00431310();
                    (*pcVar1)(0x447a0000,0,0);
                  }
                }
                else if (iVar12 == 0x3c3) {
                  DAT_00c79c64 = DAT_00c79c64 + 1;
                  (**(code **)(*local_fc + 0x5c))();
                  (**(code **)(*piVar7 + 0x5c))(piVar9,0);
                  DAT_00c79c64 = DAT_00c79c64 + -1;
                }
                else if (iVar12 != 0x11) goto LAB_00a01d15;
                fVar18 = 0.0;
                goto LAB_00a018a9;
              }
            }
            if (iVar12 == 4) {
              if ((((int *)piVar7[0xef] != local_fc) || ((char)piVar7[0x112] == '\0')) ||
                 (0.0 < (float)piVar7[0xd4] || (float)piVar7[0xd4] == 0.0)) {
                local_f4 = (float)piVar7[0xd0] - local_118;
                local_ec = (float)piVar7[0xcf] - local_11c;
                fVar14 = local_f4 * local_f4 + local_ec * local_ec;
                FUN_00435a50();
                fVar18 = 0.0;
                fVar6 = local_ec;
                fVar13 = local_f4;
                if (0.0 < fVar14) {
                  fVar6 = local_ec * (1.0 / fVar14);
                  fVar13 = local_f4 * (1.0 / fVar14);
                }
                fVar14 = (float)piVar7[0xdb];
                if (fVar14 != 0.0) {
                  piVar7[0xd8] = (int)((fVar6 * 18.0 * (float)piVar7[0xe7]) / fVar14 +
                                      (float)piVar7[0xd8]);
                  piVar7[0xd9] = (int)((fVar13 * 18.0 * (float)piVar7[0xe7]) / fVar14 +
                                      (float)piVar7[0xd9]);
                }
                goto LAB_00a018a9;
              }
            }
            else if (iVar12 == 9) {
              if (((local_fc != (int *)0x0) && (*(char *)((int)piVar7 + 0x173) == '\0')) &&
                 (-50.0 < (float)piVar7[0x104])) {
                local_f4 = (float)piVar7[0xd0] - local_118;
                local_ec = (float)piVar7[0xcf] - local_11c;
                fVar18 = local_f4 * local_f4 + local_ec * local_ec;
                FUN_00435a50();
                local_124 = local_ec;
                local_120 = local_f4;
                if (0.0 < fVar18) {
                  local_124 = local_ec * (1.0 / fVar18);
                  local_120 = local_f4 * (1.0 / fVar18);
                }
                local_124 = local_124 * 18.0;
                local_120 = local_120 * 18.0;
                FUN_00652fa0(extraout_ECX,&local_124);
              }
              goto LAB_00a021a0;
            }
            fVar18 = 0.0;
            if ((local_fc == (int *)0x0) || (iVar12 != 2)) {
              if (((iVar12 == 5) &&
                  (((piVar7[0xb] != 100 && (piVar7[0x14d] == 0)) &&
                   (*(char *)((int)piVar7 + 0x173) == '\0')))) &&
                 ((piVar7[0x62] != 0 && ((piVar7[0x5a] & 0x4000000U) == 0)))) {
                local_ec = (float)piVar7[0xcf] - local_11c;
                local_f4 = (float)piVar7[0xd0] - local_118;
                fVar14 = local_ec * local_ec + local_f4 * local_f4;
                FUN_00435a50();
                fVar18 = 0.0;
                fVar13 = local_ec;
                fVar6 = local_f4;
                if (0.0 < fVar14) {
                  fVar13 = local_ec * (1.0 / fVar14);
                  fVar6 = (1.0 / fVar14) * local_f4;
                }
                fVar14 = (float)piVar7[0xdb];
                if (fVar14 != 0.0) {
                  piVar7[0xd8] = (int)((fVar13 * 18.0 * (float)piVar7[0xe7]) / fVar14 +
                                      (float)piVar7[0xd8]);
                  piVar7[0xd9] = (int)((fVar6 * 18.0 * (float)piVar7[0xe7]) / fVar14 +
                                      (float)piVar7[0xd9]);
                }
              }
            }
            else if ((int *)piVar7[0xef] == local_fc) {
              local_140 = piVar7[0x10a];
              iStack_13c = piVar7[0x10b];
              uStack_138 = *(undefined8 *)(piVar7 + 0x10c);
              piVar9 = (int *)FUN_00417170();
              if ((*piVar9 != 0 || piVar9[1] != 0) || (piVar9[2] != 0 || piVar9[3] != 0)) {
                local_f4 = (float)piVar7[0xd0] - local_118;
                local_ec = (float)piVar7[0xcf] - local_11c;
                fVar14 = local_f4 * local_f4 + local_ec * local_ec;
                FUN_00435a50();
                fVar18 = 0.0;
                fVar13 = local_f4;
                fVar6 = local_ec;
                if (0.0 < fVar14) {
                  fVar13 = local_f4 * (1.0 / fVar14);
                  fVar6 = local_ec * (1.0 / fVar14);
                }
                piVar7[0xd8] = (int)(fVar6 * 18.0 * 1.25);
                piVar7[0xd9] = (int)(fVar13 * 18.0 * 1.25);
              }
            }
            goto LAB_00a018a9;
          }
        }
        else {
          FUN_006a9ba0(&iStack_4c,&DAT_00c7b640);
          cVar2 = FUN_00945470();
          if (cVar2 != '\0') goto LAB_00a017fb;
        }
LAB_00a021a0:
        local_f0 = uVar3;
        fVar18 = 0.0;
      }
LAB_00a018a9:
      local_f0 = local_f0 + 1;
    } while (local_f0 < local_160);
  }
  uVar3 = local_1a0;
  uVar15 = uStack_19c;
  uVar16 = uStack_198;
  uVar17 = uStack_194;
  piVar7 = (int *)FUN_00417170();
  iVar12 = local_f8;
  if ((*piVar7 != 0 || piVar7[1] != 0) || (piVar7[2] != 0 || piVar7[3] != 0)) {
    local_114 = local_110;
    local_110 = local_130;
    FUN_007009a0(&local_114,0x41f00000,uVar3,uVar15,uVar16,uVar17,*(undefined4 *)(local_f8 + 4),
                 0x3f800000);
    FUN_006ff2a0(&local_114,local_190 * 2.0 + 10.0,0x41f00000,1,*(undefined4 *)(iVar12 + 4),
                 local_1a0,uStack_19c,uStack_198,uStack_194,4,4,0);
    piVar7 = (int *)FUN_00417170(&DAT_00c34bd0);
    if ((*piVar7 != 0 || piVar7[1] != 0) || (piVar7[2] != 0 || piVar7[3] != 0)) {
      uVar8 = FUN_006eef60();
      uVar23 = 0;
      pTVar22 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
      pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar20 = 0;
      uVar8 = FUN_00428b20(1000,7,&local_114,&DAT_00c7b640,0,0,uVar8);
      piVar7 = (int *)__RTDynamicCast(uVar8,uVar20,pTVar21,pTVar22,uVar23);
      iVar12 = FUN_006eef60();
      pcVar1 = *(code **)(*piVar7 + 0x3c);
      fVar18 = ((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) * 2.3283064e-10
               + 1.0) * 0.5;
      piVar7[0x39] = (int)fVar18;
      piVar7[0x3a] = (int)fVar18;
      FUN_00682ed0();
      local_50 = 0x3ca3d70a;
      iStack_4c = 0x3f666666;
      iStack_48 = 0x3ca3d70a;
      iStack_44 = 0x3f800000;
      local_30 = 0x3eaaaaab00000000;
      local_28 = 0;
      (*pcVar1)(&local_50,0xffffffff,0xff,0,1);
      (**(code **)(*piVar7 + 0xc))();
      uVar8 = FUN_006eef60();
      piVar7 = (int *)FUN_00428b20(1000,2,&local_114,&DAT_00c7b640,0,4,uVar8);
      pcVar1 = *(code **)(*piVar7 + 0x3c);
      FUN_00682ed0();
      local_50 = 0x3ca3d70a;
      iStack_4c = 0x3f666666;
      iStack_48 = 0x3ca3d70a;
      iStack_44 = 0x3f800000;
      local_30 = 0x3ec8c8ca3d20a0a1;
      local_28 = 0;
      (*pcVar1)(&local_50,0xffffffff,0xff,0,1);
      piVar7[0x39] = 0x3f000000;
      piVar7[0x3a] = 0x3e4ccccd;
      piVar7[0xd6] = -0x3f600000;
      (**(code **)(*piVar7 + 0xc))();
    }
    uVar8 = FUN_006eef60();
    uVar23 = 0;
    pTVar22 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar20 = 0;
    uVar8 = FUN_00428b20(1000,1,&local_114,&DAT_00c7b640,0,0,uVar8);
    piVar7 = (int *)__RTDynamicCast(uVar8,uVar20,pTVar21,pTVar22,uVar23);
    pcVar1 = *(code **)(*piVar7 + 0x3c);
    piVar7[0x39] = (int)((float)piVar7[0x39] * 0.5);
    piVar7[0x3a] = (int)((float)piVar7[0x3a] * 0.5);
    uVar8 = FUN_009f3f60(&local_50);
    (*pcVar1)(uVar8,0xffffffff,0xff,0,1);
  }
  local_ec = 7.553e-43;
  FUN_00956780();
  FUN_0092dc30(local_ec,0x3f800000,2,0,0x3f800000,0);
  iVar12 = local_f8;
  FUN_009f5a30(&local_124,4,param_2);
  FUN_00682ed0();
  piVar7 = local_fc;
  local_7c = 0x40000000;
  uStack_78 = 0x3f800000;
  uStack_74 = 0x3f800000;
  uStack_70 = 0x3f800000;
  if (local_fc != (int *)0x0) {
    local_50 = local_fc[0x531];
    iStack_4c = local_fc[0x532];
    iStack_48 = local_fc[0x533];
    iStack_44 = local_fc[0x534];
    local_28 = local_fc[0x53b];
    local_40 = local_fc[0x535];
    iStack_3c = local_fc[0x536];
    iStack_38 = local_fc[0x537];
    iStack_34 = local_fc[0x538];
    local_30 = *(undefined8 *)(local_fc + 0x539);
    FUN_006831c0();
  }
  uVar8 = FUN_006eef60();
  iVar12 = *(int *)(iVar12 + 4);
  local_150 = *param_2 * 5.0;
  local_14c = (int *)(param_2[1] * 5.0);
  fVar6 = DAT_00c7b644;
  fVar18 = DAT_00c7b640;
  if (iVar12 != 0) {
    fVar6 = *(float *)(iVar12 + 0x340);
    fVar18 = *(float *)(iVar12 + 0x33c);
  }
  uStack_138 = CONCAT44(param_2[1] + local_108 + fVar6,*param_2 + local_104 + fVar18);
  piVar9 = (int *)FUN_00428b20(1000,2,&uStack_138,&local_150,iVar12,(1.5 < local_10c) + '\x02',uVar8
                              );
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar9 + 0x3c))(&local_7c,0xffffffff,0xff,0,1);
  }
  piVar9[0xd3] = (int)local_124;
  piVar9[0xd4] = (int)local_120;
  iVar12 = FUN_006eef60();
  piVar9[0x11d] =
       (int)((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) * 2.3283064e-10 *
            360.0);
  (**(code **)(*piVar9 + 0xc))();
  local_ec = 8.40779e-45;
  do {
    iVar12 = FUN_006eef60();
    fVar18 = ((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) * 2.3283064e-10 *
              60.0 - 30.0) * 0.017453292;
    local_110 = fVar18;
    FUN_0041d540();
    local_fc = (int *)fVar18;
    FUN_0041d520();
    fVar18 = local_110 * *param_2;
    local_110 = (float)local_fc * *param_2 - local_110 * param_2[1];
    local_fc = (int *)((float)local_fc * param_2[1] + fVar18);
    iVar12 = FUN_006eef60();
    fVar18 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) * 2.3283064e-10;
    local_14c = (int *)((float)local_fc * fVar18 * 8.0 * local_10c);
    local_150 = fVar18 * local_110 * 8.0 * local_10c;
    local_110 = local_150;
    local_fc = local_14c;
    uVar8 = FUN_006eef60();
    iVar12 = *(int *)(local_f8 + 4);
    fVar6 = DAT_00c7b644;
    fVar18 = DAT_00c7b640;
    if (iVar12 != 0) {
      fVar6 = *(float *)(iVar12 + 0x340);
      fVar18 = *(float *)(iVar12 + 0x33c);
    }
    uStack_138 = CONCAT44(local_108 + fVar6 + (float)local_fc,local_104 + fVar18 + local_110);
    piVar9 = (int *)FUN_00428b20(1000,0x6f,&uStack_138,&local_150,iVar12,1,uVar8);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar9 + 0x3c))(&local_7c,0xffffffff,0xff);
    }
    piVar9[0xd3] = (int)local_124;
    piVar9[0xd4] = (int)local_120;
    fVar18 = local_10c * DAT_00c3793c;
    piVar9[0x3a] = (int)(local_10c * DAT_00c37940);
    piVar9[0x39] = (int)fVar18;
    iVar12 = FUN_006eef60();
    piVar9[0x53] = (int)((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                         2.3283064e-10 * 0.4 + 0.6);
    (**(code **)(*piVar9 + 0xc))();
    local_ec = (float)((int)local_ec + -1);
  } while (local_ec != 0.0);
  if (local_16c[0] == '\0') {
    local_14 = 1;
    FUN_00a648b0(0,0);
  }
  ExceptionList = local_1c;
  return local_fd;
}

