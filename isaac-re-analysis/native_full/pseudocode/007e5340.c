/* Static decompiler output; not original source. Address 0x007e5340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007e5340(float param_1,char param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  float *pfVar11;
  uint *in_ECX;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint *puVar16;
  float fVar17;
  float fVar18;
  undefined1 *puVar19;
  undefined1 auStack_a8 [4];
  uint *local_a4;
  undefined1 *local_a0;
  undefined1 *local_9c;
  float *local_98;
  float local_94;
  uint local_90;
  uint *local_8c;
  float local_88;
  float local_84;
  undefined1 **local_80;
  float local_7c;
  float local_78;
  float local_74;
  int local_6c;
  float local_68;
  float local_64;
  uint local_50 [7];
  undefined1 *local_34;
  float afStack_30 [2];
  undefined1 *puStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)auStack_a8;
  uVar8 = *in_ECX;
  if (*(int *)(uVar8 + 0x3d4) == 0) {
    local_a4 = in_ECX;
    if ((param_2 == '\0') && (cVar3 = FUN_007e3340(), cVar3 != '\0')) {
      iVar4 = __RTDynamicCast(uVar8,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
      FUN_006bec40(&local_7c,0);
      if (((*(uint *)(*local_a4 + 0x168) & 0x20000000) != 0) &&
         ((iVar5 = FUN_006be840(), *(int *)(iVar5 + 0x28) == 1 &&
          (local_7c = *(float *)(iVar4 + 0x33c) - local_7c,
          local_78 = *(float *)(iVar4 + 0x340) - local_78,
          local_78 * local_78 + local_7c * local_7c < 1600.0)))) {
        *(float *)(*local_a4 + 0x36c) = *(float *)(*local_a4 + 0x36c) * 0.8;
        return;
      }
      uVar6 = FUN_006bec40(&local_7c,0);
      FUN_007e33c0(uVar6,param_1,0,1);
      local_78 = *(float *)(iVar4 + 0x364);
      local_7c = *(float *)(iVar4 + 0x360);
      pfVar7 = (float *)FUN_0067f170();
      fVar17 = *(float *)(iVar4 + 0x360) * *(float *)(iVar4 + 0x360) +
               *(float *)(iVar4 + 0x364) * *(float *)(iVar4 + 0x364);
      FUN_00435a50();
      fVar18 = *pfVar7;
      *(float *)(iVar4 + 0x364) = fVar17 * pfVar7[1];
      *(float *)(iVar4 + 0x360) = fVar17 * fVar18;
      return;
    }
    iVar4 = DAT_00c71678;
    local_34 = &DAT_bf800000;
    afStack_30[0] = 0.0;
    afStack_30[1] = 0.0;
    puStack_28 = &DAT_bf800000;
    uVar8 = *(uint *)(DAT_00c71678 + 0x264f8);
    uVar12 = local_a4[7];
    local_a4[7] = uVar8;
    iVar4 = *(int *)(iVar4 + 0x18300);
    local_24 = 0x3f800000;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0x3f800000;
    local_74 = (float)(uVar8 - uVar12);
    local_68 = *(float *)(iVar4 + 0x14);
    local_7c = *(float *)(iVar4 + 0x14);
    local_88 = *(float *)(iVar4 + 0x18);
    local_64 = *(float *)(iVar4 + 0x1c);
    local_84 = *(float *)(iVar4 + 0x20);
    local_78 = local_88;
    iVar4 = 10;
    while (((fVar18 = (float)local_a4[1], fVar18 == DAT_00c7b640 &&
            ((float)local_a4[2] == DAT_00c7b644)) && (0 < iVar4))) {
      local_8c = local_50;
      local_a0 = (undefined1 *)0x1;
      local_6c = iVar4 + -1;
      local_80 = &local_34;
      local_50[0] = 0;
      local_50[1] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      local_9c = (undefined1 *)0x4;
      puVar16 = local_a4;
      do {
        uVar8 = FUN_006eef60();
        uVar8 = uVar8 % 0xc;
        uVar12 = *puVar16;
        if ((*(uint *)(uVar12 + 0x168) & 0x1000800) != 0) {
          uVar8 = FUN_006eef60();
          uVar12 = *puVar16;
          uVar8 = (uVar8 & 3) + 1;
        }
        local_98 = *(float **)(uVar12 + 0x340);
        puVar15 = *local_80;
        fVar17 = (float)(uVar8 * 0x28) * (float)puVar15 + *(float *)(uVar12 + 0x33c);
        fVar18 = (float)(uVar8 * 0x28) * (float)local_80[1] + *(float *)(uVar12 + 0x340);
        if (((local_64 < fVar17) || (fVar17 < local_68)) ||
           ((local_84 < fVar18 || (fVar18 < local_88)))) {
          fVar18 = DAT_00c7b644;
          fVar17 = DAT_00c7b640;
        }
        if ((fVar17 != DAT_00c7b640) || (fVar18 != DAT_00c7b644)) {
          iVar4 = 1;
          if (1 < uVar8) {
            local_94 = 5.60519e-44;
            iVar5 = *(int *)(DAT_00c71678 + 0x18300);
            do {
              fVar18 = (((float)puVar15 * (float)(int)local_94 + *(float *)(uVar12 + 0x33c)) - 40.0)
                       / 40.0 + 0.5;
              iVar13 = (int)fVar18;
              if ((((iVar13 < 0) || (*(int *)(iVar5 + 0xc) <= iVar13)) ||
                  (iVar13 = (int)((((float)local_80[1] * (float)(int)local_94 + (float)local_98) -
                                  120.0) / 40.0 + 0.5), iVar13 < 0)) ||
                 ((*(int *)(iVar5 + 0x10) <= iVar13 ||
                  (uVar12 = *(int *)(iVar5 + 0xc) * iVar13 + (int)fVar18, 0x1bf < uVar12)))) {
                uVar9 = 0;
              }
              else {
                uVar9 = *(uint *)(iVar5 + 0x76c + uVar12 * 4);
              }
              uVar12 = *local_a4;
              if (*(int *)(uVar12 + 0x184) == 6) {
                uVar14 = uVar9 - 3000;
                if (999 < uVar9 - 3000) {
                  uVar14 = uVar9;
                }
              }
              else {
                uVar14 = uVar9;
                if (*(int *)(uVar12 + 0x184) != 5) {
                  if (uVar9 - 1000 < 1000) {
                    uVar9 = uVar9 - 1000;
                  }
                  uVar14 = uVar9;
                  if (uVar9 - 3000 < 1000) {
                    uVar14 = uVar9 - 3000;
                  }
                }
              }
              if (((300 < (int)uVar14) && ((0 < local_6c || (0x3e6 < (int)uVar14)))) &&
                 (((*(uint *)(uVar12 + 0x168) & 0x1000800) == 0 || (800 < (int)uVar14)))) {
                uVar8 = iVar4 - 1;
                break;
              }
              iVar4 = iVar4 + 1;
              local_94 = (float)((int)local_94 + 0x28);
            } while (iVar4 < (int)uVar8);
          }
          local_90 = *local_a4;
          fVar17 = (float)(int)(uVar8 * 0x28) * (float)local_80[1] + *(float *)(local_90 + 0x340);
          fVar18 = (float)(int)(uVar8 * 0x28) * (float)puVar15 + *(float *)(local_90 + 0x33c);
          uVar12 = (int)local_a0 + 2U & 0x80000003;
          if ((int)uVar12 < 0) {
            uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
          }
          uVar9 = (uint)local_a0 & 0x80000003;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
          }
          iVar4 = *(int *)(DAT_00c71678 + 0x18300);
          iVar5 = (int)((((float)(&local_34)[uVar12 * 2] * 40.0 + fVar18) - 40.0) / 40.0 + 0.5);
          if ((((iVar5 < 0) || (*(int *)(iVar4 + 0xc) <= iVar5)) ||
              (iVar13 = (int)(((afStack_30[uVar12 * 2] * 40.0 + fVar17) - 120.0) / 40.0 + 0.5),
              iVar13 < 0)) ||
             ((*(int *)(iVar4 + 0x10) <= iVar13 ||
              (uVar12 = iVar13 * *(int *)(iVar4 + 0xc) + iVar5, 0x1bf < uVar12)))) {
            uVar12 = 0;
          }
          else {
            uVar12 = *(uint *)(iVar4 + 0x76c + uVar12 * 4);
          }
          if (local_90 != 0) {
            if (*(int *)(local_90 + 0x184) == 6) {
              if (uVar12 - 3000 < 1000) {
                uVar12 = uVar12 - 3000;
              }
            }
            else if (*(int *)(local_90 + 0x184) != 5) {
              if (uVar12 - 1000 < 1000) {
                uVar12 = uVar12 - 1000;
              }
              if (uVar12 - 3000 < 1000) {
                uVar12 = uVar12 - 3000;
              }
            }
          }
          local_94 = (float)(int)((((float)(&local_34)[uVar9 * 2] * 40.0 + fVar18) - 40.0) / 40.0 +
                                 0.5);
          iVar5 = (int)(((afStack_30[uVar9 * 2] * 40.0 + fVar17) - 120.0) / 40.0 + 0.5);
          if ((((int)local_94 < 0) || (*(int *)(iVar4 + 0xc) <= (int)local_94)) ||
             ((iVar5 < 0 ||
              ((*(int *)(iVar4 + 0x10) <= iVar5 ||
               (uVar9 = iVar5 * *(int *)(iVar4 + 0xc) + (int)local_94, 0x1bf < uVar9)))))) {
            uVar9 = 0;
          }
          else {
            uVar9 = *(uint *)(iVar4 + 0x76c + uVar9 * 4);
          }
          if (local_90 != 0) {
            if (*(int *)(local_90 + 0x184) == 6) {
              if (uVar9 - 3000 < 1000) {
                uVar9 = uVar9 - 3000;
              }
            }
            else if (*(int *)(local_90 + 0x184) != 5) {
              if (uVar9 - 1000 < 1000) {
                uVar9 = uVar9 - 1000;
              }
              if (uVar9 - 3000 < 1000) {
                uVar9 = uVar9 - 3000;
              }
            }
          }
          if ((((int)uVar12 < 200) || ((int)uVar9 < 200)) ||
             (uVar12 = FUN_006eef60(), puVar16 = local_a4, uVar12 % 10 == 0)) {
            *local_8c = uVar8;
            puVar16 = local_a4;
          }
        }
        local_80 = local_80 + 2;
        local_a0 = (undefined1 *)((int)local_a0 + 1);
        local_8c = local_8c + 1;
        local_9c = local_9c + -1;
      } while (local_9c != (undefined1 *)0x0);
      uVar12 = 0;
      uVar8 = 0xffffffff;
      local_8c = (uint *)__RTDynamicCast(*local_a4,0,
                                         &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                         &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
      uVar9 = FUN_006eef60();
      local_a0 = (undefined1 *)(uVar9 & 3);
      if (((*(uint *)(*local_a4 + 0x168) & 0x1000800) == 0) || (local_8c == (uint *)0x0)) {
LAB_007e5b55:
        local_98 = (float *)(local_a0 + 4);
        puVar15 = local_a0;
        uVar9 = uVar12;
        do {
          uVar14 = (uint)puVar15 & 0x80000003;
          if ((int)uVar14 < 0) {
            uVar14 = (uVar14 - 1 | 0xfffffffc) + 1;
          }
          uVar12 = local_50[uVar14];
          if ((int)local_50[uVar14] <= (int)uVar9) {
            uVar12 = uVar9;
            uVar14 = uVar8;
          }
          uVar8 = uVar14;
          puVar15 = puVar15 + 1;
          uVar9 = uVar12;
        } while ((int)puVar15 < (int)local_98);
      }
      else {
        iVar4 = FUN_006be840();
        local_94 = *(float *)(iVar4 + 0x33c) - *(float *)(*local_a4 + 0x33c);
        local_98 = (float *)(*(float *)(iVar4 + 0x340) - *(float *)(*local_a4 + 0x340));
        local_80 = (undefined1 **)(local_a0 + 4);
        local_9c = local_a0;
        do {
          local_90 = (uint)local_9c & 0x80000003;
          if ((int)local_90 < 0) {
            local_90 = (local_90 - 1 | 0xfffffffc) + 1;
          }
          pfVar7 = (float *)FUN_0067f1d0();
          if (((float)local_98 * pfVar7[1] + local_94 * *pfVar7 <= 0.0) &&
             ((int)uVar12 < (int)local_50[local_90])) {
            uVar12 = local_50[local_90];
            uVar8 = local_90;
          }
          local_9c = local_9c + 1;
        } while ((int)local_9c < (int)local_80);
        if (uVar12 == 0) {
          if (ABS((float)local_98) <= ABS(local_94)) {
            uVar14 = 1;
            uVar9 = uVar12;
            do {
              uVar12 = local_50[uVar14];
              uVar2 = uVar14;
              if ((int)local_50[uVar14] <= (int)uVar9) {
                uVar12 = uVar9;
                uVar2 = uVar8;
              }
              uVar8 = uVar2;
              uVar14 = uVar14 + 2;
              uVar9 = uVar12;
            } while ((int)uVar14 < 4);
          }
          else {
            uVar14 = 0;
            uVar9 = uVar12;
            do {
              uVar12 = local_50[uVar14];
              uVar2 = uVar14;
              if ((int)local_50[uVar14] <= (int)uVar9) {
                uVar12 = uVar9;
                uVar2 = uVar8;
              }
              uVar8 = uVar2;
              uVar14 = uVar14 + 2;
              uVar9 = uVar12;
            } while ((int)uVar14 < 4);
          }
          if (uVar12 == 0) goto LAB_007e5b55;
        }
      }
      if ((((int)uVar12 < 2) && (uVar9 = FUN_006eef60(), uVar9 % 10 != 0)) &&
         ((*(uint *)(*local_a4 + 0x168) & 0x1000800) == 0)) {
        uVar8 = 0xffffffff;
      }
      uVar9 = (int)(local_a4[5] - uVar8) >> 0x1f;
      if (((((local_a4[5] - uVar8 ^ uVar9) - uVar9 == 2) && (uVar9 = FUN_006eef60(), uVar9 % 5 != 0)
           ) && ((*(uint *)(*local_a4 + 0x168) & 0x1000800) == 0)) || ((int)uVar8 < 0)) {
LAB_007e5bf0:
        local_a4[6] = 0;
        iVar4 = local_6c;
      }
      else {
        if ((*(uint *)(*local_a4 + 0x168) & 0x1000800) != 0) {
          local_98 = (float *)FUN_0067f1d0();
          iVar4 = FUN_006be840();
          local_9c = (undefined1 *)(*(float *)(iVar4 + 0x340) - *(float *)(*local_a4 + 0x340));
          local_a0 = (undefined1 *)(*(float *)(iVar4 + 0x33c) - *(float *)(*local_a4 + 0x33c));
          fVar18 = (float)local_9c * (float)local_9c + (float)local_a0 * (float)local_a0;
          FUN_00435a50();
          puVar19 = local_a0;
          puVar15 = local_9c;
          if (0.0 < fVar18) {
            puVar19 = (undefined1 *)((float)local_a0 * (1.0 / fVar18));
            puVar15 = (undefined1 *)((float)local_9c * (1.0 / fVar18));
          }
          if (0.95 < (float)puVar15 * local_98[1] + (float)puVar19 * *local_98) goto LAB_007e5bf0;
        }
        local_a0 = (&local_34)[uVar8 * 2];
        iVar4 = *(int *)(DAT_00c71678 + 0x18300);
        fVar18 = (((float)local_a0 * (float)(int)(uVar12 * 0x28) + *(float *)(*local_a4 + 0x33c)) -
                 40.0) / 40.0 + 0.5;
        iVar5 = (int)fVar18;
        if (((iVar5 < 0) || (iVar13 = *(int *)(iVar4 + 0xc), iVar13 <= iVar5)) ||
           ((iVar5 = (int)((((float)(int)(uVar12 * 0x28) * afStack_30[uVar8 * 2] +
                            *(float *)(*local_a4 + 0x340)) - 120.0) / 40.0 + 0.5), iVar5 < 0 ||
            (*(int *)(iVar4 + 0x10) <= iVar5)))) {
          iVar13 = *(int *)(iVar4 + 0xc);
          iVar4 = -1;
        }
        else {
          iVar4 = iVar5 * iVar13 + (int)fVar18;
        }
        local_94 = (float)(iVar4 % iVar13) * 40.0 + 40.0;
        local_98 = (float *)((float)(iVar4 / iVar13) * 40.0 + 120.0);
        local_9c = (undefined1 *)(int)((local_94 - 40.0) / 40.0 + 0.5);
        if (((((-1 < (int)local_9c) && ((int)local_9c < iVar13)) &&
             (iVar4 = (int)(((float)local_98 - 120.0) / 40.0 + 0.5), -1 < iVar4)) &&
            ((iVar4 < *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) &&
             (local_9c + iVar4 * iVar13 < (undefined1 *)0x1c0)))) &&
           (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + (int)(local_9c + iVar4 * iVar13) * 4
                    ) == 999)) goto LAB_007e5bf0;
        local_a4[5] = uVar8;
        iVar4 = *(int *)(DAT_00c71678 + 0x18300);
        iVar5 = (int)(((float)local_98 - 120.0) / 40.0 + 0.5);
        if ((((int)local_9c < 0) || (*(int *)(iVar4 + 0xc) <= (int)local_9c)) ||
           ((iVar5 < 0 || (*(int *)(iVar4 + 0x10) <= iVar5)))) {
          puVar15 = (undefined1 *)0xffffffff;
        }
        else {
          puVar15 = local_9c + iVar5 * *(int *)(iVar4 + 0xc);
        }
        piVar1 = *(int **)(*(int *)(iVar4 + 4) + 0x10);
        if (((piVar1 != (int *)0x0) && (piVar1[2] == 0x10)) && (*piVar1 == 0x23)) goto LAB_007e5ee3;
        if ((int)puVar15 < 0) {
LAB_007e5e93:
          if (*(int *)((int)local_8c + 0x184) == 3) {
            if ((((int)local_9c < 0) || (*(int *)(iVar4 + 0xc) <= (int)local_9c)) ||
               ((iVar5 < 0 || (*(int *)(iVar4 + 0x10) <= iVar5)))) {
              puVar15 = (undefined1 *)0xffffffff;
            }
            else {
              puVar15 = local_9c + *(int *)(iVar4 + 0xc) * iVar5;
            }
            iVar4 = FUN_007f0800(puVar15);
            if (iVar4 != 4) goto LAB_007e5ee3;
          }
          goto LAB_007e5bf0;
        }
        iVar13 = *(int *)(iVar4 + 0x24 + (int)puVar15 * 4);
        if (iVar13 == 0) {
          iVar13 = *(int *)(iVar4 + 0x76c + (int)puVar15 * 4);
          if ((2999 < iVar13) || (999 < iVar13)) goto LAB_007e5e93;
        }
        else if (*(int *)(iVar13 + 0x3c) != 0) goto LAB_007e5e93;
LAB_007e5ee3:
        local_a4[1] = (uint)local_94;
        fVar18 = afStack_30[uVar8 * 2];
        local_a4[2] = (uint)local_98;
        uVar8 = *local_a4;
        puVar10 = (undefined4 *)(uVar8 + 0x360);
        iVar4 = local_6c;
        if (ABS((float)local_a0) <= ABS(fVar18)) {
          *puVar10 = 0;
          *(undefined4 *)(uVar8 + 0x364) = *(undefined4 *)(uVar8 + 0x364);
          local_a4[6] = 0;
        }
        else {
          *puVar10 = *puVar10;
          *(undefined4 *)(uVar8 + 0x364) = 0;
          local_a4[6] = 0;
        }
      }
    }
    if ((fVar18 != DAT_00c7b640) || ((float)local_a4[2] != DAT_00c7b644)) {
      if (1 < (int)local_74) {
        local_a4[1] = (uint)DAT_00c7b640;
        local_a4[2] = (uint)DAT_00c7b644;
        return;
      }
      pfVar7 = &local_7c;
      if (local_68 < fVar18) {
        pfVar7 = (float *)(local_a4 + 1);
      }
      fVar18 = *pfVar7;
      if (local_64 <= fVar18) {
        fVar18 = local_64;
      }
      pfVar7 = (float *)(local_a4 + 2);
      local_a4[1] = (uint)fVar18;
      pfVar11 = &local_78;
      if (local_88 < *pfVar7) {
        pfVar11 = pfVar7;
      }
      local_88 = *pfVar11;
      if (local_84 <= local_88) {
        local_88 = local_84;
      }
      uVar8 = *local_a4;
      *pfVar7 = local_88;
      local_84 = (*(float *)(uVar8 + 0x33c) + *(float *)(uVar8 + 0x360)) - fVar18;
      local_88 = (*(float *)(uVar8 + 0x340) + *(float *)(uVar8 + 0x364)) - local_88;
      fVar18 = local_88 * local_88 + local_84 * local_84;
      local_74 = fVar18;
      FUN_00435a50();
      if (5.0 <= fVar18) {
        fVar18 = *(float *)(uVar8 + 0x360) * *(float *)(uVar8 + 0x360) +
                 *(float *)(uVar8 + 0x364) * *(float *)(uVar8 + 0x364);
        FUN_00435a50();
        puVar16 = local_a4;
        if ((fVar18 < 0.6) && (uVar8 = local_a4[6], local_a4[6] = uVar8 + 1, 10 < (int)(uVar8 + 1)))
        {
          local_a4[1] = (uint)DAT_00c7b640;
          local_a4[2] = (uint)DAT_00c7b644;
        }
      }
      else {
        local_a4[1] = (uint)DAT_00c7b640;
        local_a4[2] = (uint)DAT_00c7b644;
        puVar16 = local_a4;
      }
      FUN_00435a50();
      if (0.0 < local_74) {
        local_88 = local_88 * (1.0 / local_74);
        local_84 = local_84 * (1.0 / local_74);
      }
      uVar8 = *puVar16;
      fVar18 = *(float *)(uVar8 + 0x36c);
      if (fVar18 != 0.0) {
        *(float *)(uVar8 + 0x364) =
             (*(float *)(uVar8 + 0x39c) * -local_88 * param_1) / fVar18 + *(float *)(uVar8 + 0x364);
        *(float *)(uVar8 + 0x360) =
             (*(float *)(uVar8 + 0x39c) * -local_84 * param_1) / fVar18 + *(float *)(uVar8 + 0x360);
        uVar8 = *puVar16;
      }
      local_88 = *(float *)(uVar8 + 0x33c);
      local_98 = *(float **)(uVar8 + 0x360);
      local_74 = *(float *)(uVar8 + 0x364);
      local_84 = *(float *)(uVar8 + 0x340);
      fVar17 = (float)local_98 * (float)local_98 + local_74 * local_74;
      FUN_00435a50();
      pfVar7 = local_98;
      fVar18 = local_74;
      if (0.0 < fVar17) {
        pfVar7 = (float *)(*(float *)(uVar8 + 0x360) * (1.0 / fVar17));
        fVar18 = *(float *)(uVar8 + 0x364) * (1.0 / fVar17);
      }
      iVar4 = *(int *)(DAT_00c71678 + 0x18300);
      iVar5 = (int)((((float)pfVar7 * 40.0 + local_88) - 40.0) / 40.0 + 0.5);
      if ((((iVar5 < 0) || (*(int *)(iVar4 + 0xc) <= iVar5)) ||
          (iVar13 = (int)(((fVar18 * 40.0 + local_84) - 120.0) / 40.0 + 0.5), iVar13 < 0)) ||
         ((*(int *)(iVar4 + 0x10) <= iVar13 ||
          (uVar8 = *(int *)(iVar4 + 0xc) * iVar13 + iVar5, 0x1bf < uVar8)))) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(iVar4 + 0x76c + uVar8 * 4);
      }
      iVar4 = FUN_007e7fb0(uVar6);
      if (700 < iVar4) {
        fVar18 = *(float *)(*puVar16 + 0x360);
        fVar17 = *(float *)(*puVar16 + 0x364);
        fVar18 = fVar17 * fVar17 + fVar18 * fVar18;
        FUN_00435a50();
        if ((3.0 < fVar18) && (uVar8 = puVar16[6], puVar16[6] = uVar8 + 1, 2 < (int)(uVar8 + 1))) {
          puVar16[1] = (uint)DAT_00c7b640;
          puVar16[2] = (uint)DAT_00c7b644;
        }
      }
    }
  }
  return;
}

