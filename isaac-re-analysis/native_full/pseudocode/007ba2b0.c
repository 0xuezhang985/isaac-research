/* Static decompiler output; not original source. Address 0x007ba2b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007ba2b0(void)

{
  code *pcVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  float in_ECX;
  int iVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  undefined1 local_d0 [40];
  int local_a8;
  float local_a4 [5];
  int local_90;
  undefined4 local_8c;
  float *local_88;
  float local_84;
  float *local_80;
  undefined1 local_7c [104];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar10 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00affe10;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    return;
  }
  iVar7 = *(int *)((int)in_ECX + 0x1aec);
  ExceptionList = &local_10;
  local_84 = in_ECX;
  local_14 = uVar4;
  if (iVar7 == 0) {
    cVar3 = FUN_006ac710(0x78,*(undefined4 *)((int)in_ECX + 0x20));
    iVar10 = DAT_00c71678;
    if ((cVar3 != '\0') && (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x1e == 0)) {
      iVar11 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
               *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0);
      iVar7 = 0;
      if (0 < iVar11) {
        iVar7 = iVar11;
      }
      if ((0 < iVar7) && (cVar3 = FUN_00417430(0x4000,0), cVar3 == '\0')) {
        FUN_00813520(&local_8c,(int)in_ECX + 0x33c,0,1,0,0);
        *(int *)((int)in_ECX + 0x1370) = *(int *)((int)in_ECX + 0x1370) + 1;
        FUN_00638e30(&DAT_00c7b640);
        iVar10 = DAT_00c71678;
      }
    }
    goto LAB_007bb592;
  }
  if (iVar7 == 5) {
    local_80 = (float *)0x0;
    local_88 = *(float **)(DAT_00c71678 + 0x18300);
    if (local_88[0x499] != 0.0) {
      do {
        local_a8 = *(int *)((int)local_88[0x497] + (int)local_80 * 4);
        if (((1 < *(int *)(iVar10 + 0x26614)) && (*(int *)(local_a8 + 0x28) == 1)) ||
           ((*(int *)(local_a8 + 0x28) - 10U < 0x3de || (*(int *)(local_a8 + 0x28) == 9)))) {
          local_a4[1] = *(float *)((int)in_ECX + 0x340);
          local_a4[2] = *(float *)((int)in_ECX + 0x33c);
          local_a4[3] = local_a4[1] - *(float *)(local_a8 + 0x340);
          local_84 = local_a4[2] - *(float *)(local_a8 + 0x33c);
          fVar13 = local_a4[3] * local_a4[3] + local_84 * local_84;
          FUN_00435a50();
          if (0.0 < fVar13) {
            local_84 = local_84 * (1.0 / fVar13);
            local_a4[3] = local_a4[3] * (1.0 / fVar13);
          }
          local_a4[0] = 0.9;
          fVar13 = local_a4[1] - *(float *)(local_a8 + 0x340);
          fVar14 = local_a4[2] - *(float *)(local_a8 + 0x33c);
          fVar13 = fVar13 * fVar13 + fVar14 * fVar14;
          FUN_00435a50();
          local_a4[2] = 0.0;
          local_a4[1] = ((300.0 - fVar13) * 0.9) / 300.0;
          pfVar12 = local_a4 + 1;
          if (local_a4[1] <= 0.0) {
            pfVar12 = local_a4 + 2;
          }
          pfVar5 = local_a4;
          if (*pfVar12 <= 0.9 && *pfVar12 != 0.9) {
            pfVar5 = pfVar12;
          }
          fVar13 = *(float *)(local_a8 + 0x36c);
          fVar14 = *pfVar5;
          if (fVar13 != 0.0) {
            *(float *)(local_a8 + 0x360) =
                 (fVar14 * local_84 * *(float *)(local_a8 + 0x39c)) / fVar13 +
                 *(float *)(local_a8 + 0x360);
            *(float *)(local_a8 + 0x364) =
                 (fVar14 * local_a4[3] * *(float *)(local_a8 + 0x39c)) / fVar13 +
                 *(float *)(local_a8 + 0x364);
          }
        }
        local_80 = (float *)((int)local_80 + 1);
      } while (local_80 < (float *)local_88[0x499]);
    }
    goto LAB_007bb592;
  }
  if (iVar7 == 6) {
    if ((((*(int *)(DAT_00c71678 + 0x264f8) - *(int *)((int)in_ECX + 0x328)) % 900 == 0) &&
        (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, (uVar4 & 1) == 0)) &&
       (5 < *(int *)(DAT_00c71678 + 0x264f8) - *(int *)((int)in_ECX + 0x328))) {
      uVar6 = FUN_006eef60();
      uVar18 = 0;
      pTVar17 = &IsaacRepentancePlus::Entity_Bomb::RTTI_Type_Descriptor;
      pTVar16 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar15 = 0;
      uVar6 = FUN_00428b20(4,3,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar6);
      iVar7 = __RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
      iVar10 = DAT_00c71678;
      if (iVar7 != 0) {
        puVar8 = (undefined4 *)FUN_00780560(local_a4 + 4,0);
        uVar6 = *puVar8;
        uVar15 = puVar8[1];
        uVar18 = puVar8[2];
        uVar2 = puVar8[3];
        *(undefined1 *)(iVar7 + 0x463) = 1;
        *(undefined4 *)(iVar7 + 0x438) = uVar6;
        *(undefined4 *)(iVar7 + 0x43c) = uVar15;
        *(undefined4 *)(iVar7 + 0x440) = uVar18;
        *(undefined4 *)(iVar7 + 0x444) = uVar2;
        iVar10 = DAT_00c71678;
      }
    }
    goto LAB_007bb592;
  }
  if (iVar7 == 10) {
    uVar4 = FUN_006eef60();
    if (uVar4 % 0x50 == 0) {
      uVar6 = FUN_006eef60();
      uVar18 = 0;
      pTVar17 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
      pTVar16 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar15 = 0;
      uVar6 = FUN_00428b20(1000,0x2e,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar6);
      piVar9 = (int *)__RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
      iVar10 = FUN_006eef60();
      fVar14 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10
               * 0.5 + 0.2;
      fVar13 = fVar14 * DAT_00c3793c;
      piVar9[0x3a] = (int)(fVar14 * DAT_00c37940);
      piVar9[0x39] = (int)fVar13;
      (**(code **)(*piVar9 + 0xc))();
    }
    cVar3 = FUN_007ab110();
    iVar10 = DAT_00c71678;
  }
  else {
    if (iVar7 != 3) {
      if (iVar7 == 0x1f) {
        if (*(int *)((int)in_ECX + 0x18c0) < 1) {
          cVar3 = FUN_006ac710(0x1e,0);
          iVar10 = DAT_00c71678;
          if (((cVar3 != '\0') && (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 == 0)
              ) && (local_80 = (float *)0x0,
                   *(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0)) {
            do {
              iVar7 = FUN_00417870(local_80);
              iVar10 = *(int *)(iVar7 + 0x18c0);
              if (iVar10 < 0x96) {
                iVar10 = 0x96;
              }
              *(int *)(iVar7 + 0x18c0) = iVar10;
              *(uint *)(iVar7 + 0x1574) = *(uint *)(iVar7 + 0x1574) | 1;
              FUN_00763570();
              local_80 = (float *)((int)local_80 + 1);
              iVar10 = DAT_00c71678;
              in_ECX = local_84;
            } while (local_80 <
                     (float *)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                              >> 2));
          }
          goto LAB_007bb592;
        }
LAB_007bade5:
        if (*(int *)((int)in_ECX + 0x1aec) == 0x28) {
          FUN_007ce270(uVar4);
          cVar3 = FUN_009305f0(0xf8);
          if (cVar3 != '\0') goto LAB_007bae5e;
          cVar3 = FUN_006ac710(0x1e,0);
          iVar10 = DAT_00c71678;
          if ((cVar3 == '\0') || (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 != 0))
          goto LAB_007bb592;
          if (0x3e0 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                           0xfffffffcU)) {
            local_a4[4] = *(float *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x3e0);
            goto LAB_007bad9f;
          }
LAB_007bad98:
          local_a4[4] = 0.0;
          goto LAB_007bad9f;
        }
LAB_007bae5e:
        if (*(int *)((int)in_ECX + 0x1aec) == 0x29) {
          FUN_007ce270(uVar4);
          cVar3 = FUN_009305f0(0xce);
          if (cVar3 == '\0') {
            cVar3 = FUN_006ac710(0x1e,0);
            iVar10 = DAT_00c71678;
            if ((cVar3 == '\0') ||
               (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 != 0))
            goto LAB_007bb592;
            if (0x338 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                             0xfffffffcU)) {
              local_a4[4] = *(float *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x338);
              goto LAB_007bad9f;
            }
            goto LAB_007bad98;
          }
        }
        if (*(int *)((int)in_ECX + 0x1aec) == 0x2b) {
          FUN_007ce270(uVar4);
          cVar3 = FUN_009305f0(0x7a);
          if (cVar3 == '\0') {
            cVar3 = FUN_006ac710(0x1e,0);
            iVar10 = DAT_00c71678;
            if ((cVar3 == '\0') ||
               (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 != 0))
            goto LAB_007bb592;
            if (0x1e8 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                             0xfffffffcU)) {
              local_a4[4] = *(float *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x1e8);
              goto LAB_007bad9f;
            }
            goto LAB_007bad98;
          }
        }
        if (*(int *)((int)in_ECX + 0x1aec) == 0x2d) {
          FUN_007ce270(uVar4);
          cVar3 = FUN_009305f0(0xd6);
          if (cVar3 == '\0') {
            cVar3 = FUN_006ac710(0x1e,0);
            iVar10 = DAT_00c71678;
            if ((cVar3 == '\0') ||
               (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 != 0))
            goto LAB_007bb592;
            if (0x358 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                             0xfffffffcU)) {
              local_a4[4] = *(float *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x358);
              goto LAB_007bad9f;
            }
            goto LAB_007bad98;
          }
        }
        iVar10 = *(int *)((int)in_ECX + 0x1aec);
        if (iVar10 == 0x30) {
          cVar3 = FUN_006ac710(0x1e,0);
          iVar10 = DAT_00c71678;
          if (((cVar3 != '\0') && (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 == 0)
              ) && (local_a4[3] = 0.0,
                   *(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0)) {
            do {
              iVar7 = FUN_00417870(local_a4[3]);
              iVar10 = *(int *)(iVar7 + 0x18c0);
              if (iVar10 < 0x96) {
                iVar10 = 0x96;
              }
              *(int *)(iVar7 + 0x18c0) = iVar10;
              *(uint *)(iVar7 + 0x1574) = *(uint *)(iVar7 + 0x1574) | 1;
              FUN_00763570();
              fVar13 = local_a4[3];
              iVar7 = FUN_00417870(local_a4[3]);
              iVar10 = *(int *)(iVar7 + 0x18c4);
              if (iVar10 < 0x96) {
                iVar10 = 0x96;
              }
              *(int *)(iVar7 + 0x18c4) = iVar10;
              *(uint *)(iVar7 + 0x1574) = *(uint *)(iVar7 + 0x1574) | 2;
              FUN_00763570();
              iVar7 = FUN_00417870(fVar13);
              iVar10 = *(int *)(iVar7 + 0x18c8);
              if (iVar10 < 0x96) {
                iVar10 = 0x96;
              }
              *(int *)(iVar7 + 0x18c8) = iVar10;
              *(uint *)(iVar7 + 0x1574) = *(uint *)(iVar7 + 0x1574) | 0x10;
              FUN_00763570();
              iVar7 = FUN_00417870(fVar13);
              iVar10 = *(int *)(iVar7 + 0x18cc);
              if (iVar10 < 0x96) {
                iVar10 = 0x96;
              }
              *(int *)(iVar7 + 0x18cc) = iVar10;
              *(uint *)(iVar7 + 0x1574) = *(uint *)(iVar7 + 0x1574) | 0xc;
              FUN_00763570();
              iVar7 = FUN_00417870(fVar13);
              iVar10 = *(int *)(iVar7 + 0x18d0);
              if (iVar10 < 0x96) {
                iVar10 = 0x96;
              }
              *(int *)(iVar7 + 0x18d0) = iVar10;
              *(uint *)(iVar7 + 0x1574) = *(uint *)(iVar7 + 0x1574) | 0x400;
              FUN_00763570();
              local_a4[3] = (float)((int)fVar13 + 1);
              iVar10 = DAT_00c71678;
              in_ECX = local_84;
            } while ((uint)local_a4[3] <
                     (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2
                           ));
          }
          goto LAB_007bb592;
        }
        if (iVar10 == 0x2f) {
          cVar3 = FUN_006ac710(7,*(undefined4 *)((int)in_ECX + 0x20));
          iVar10 = DAT_00c71678;
          if (cVar3 != '\0') {
            FUN_0041a790(local_a4 + 4,(int)in_ECX + 0x33c,8);
            local_8 = 0;
            local_80 = (float *)0x0;
            if (local_88 != (float *)0x0) {
              do {
                pfVar12 = local_80;
                cVar3 = FUN_006ac560(0);
                if (cVar3 != '\0') {
                  pcVar1 = *(code **)(**(int **)(local_90 + (int)pfVar12 * 4) + 0x20);
                  FUN_00431310(local_84);
                  uVar4 = FUN_006eef60();
                  iVar10 = FUN_007bf6c0(local_7c,1,0x3f800000,(uVar4 & 1) * 2 + -1,0);
                  (*pcVar1)(*(float *)(iVar10 + 0x48) * 0.3,0,0,local_d0,0x1e);
                  pfVar12 = local_80;
                }
                local_80 = (float *)((int)pfVar12 + 1);
                in_ECX = local_84;
              } while (local_80 < local_88);
            }
            FUN_004175b0();
            iVar10 = DAT_00c71678;
          }
          goto LAB_007bb592;
        }
        if (iVar10 != 0x32) {
LAB_007bb2d2:
          if (*(int *)((int)in_ECX + 0x1aec) == 0x33) {
            FUN_007ce270();
            cVar3 = FUN_009305f0(0x22);
            if (cVar3 == '\0') {
              cVar3 = FUN_006ac710(0x1e,0);
              iVar10 = DAT_00c71678;
              if ((cVar3 == '\0') ||
                 (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 != 0))
              goto LAB_007bb592;
              if (0x88 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                              0xfffffffcU)) {
                local_a4[4] = *(float *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x88);
                goto LAB_007bad9f;
              }
              goto LAB_007bad98;
            }
          }
          iVar10 = DAT_00c71678;
          if (*(int *)((int)in_ECX + 0x1aec) == 0x34) {
            cVar3 = FUN_009305f0(0x40);
            if (cVar3 != '\0') goto LAB_007bb44f;
            cVar3 = FUN_006ac710(0x1e,0);
            if ((cVar3 == '\0') ||
               (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 != 0))
            goto LAB_007bb592;
            if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                     0xfffffffcU) < 0x101) {
LAB_007bb3be:
              local_a4[4] = 0.0;
            }
            else {
              local_a4[4] = *(float *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x100);
            }
LAB_007bb3c8:
            local_90 = 0;
            local_88 = (float *)0x0;
            local_8c = 0x96;
            FUN_00930220(local_a4 + 4,1,1);
            iVar10 = DAT_00c71678;
            goto LAB_007bb592;
          }
          if ((*(int *)((int)in_ECX + 0x1aec) == 0x31) &&
             (iVar7 = FUN_007ce270(), iVar10 = DAT_00c71678, *(int *)(iVar7 + 0x18e0) < 1)) {
            iVar7 = FUN_007ce270();
            iVar10 = *(int *)(iVar7 + 0x18e0);
            if (iVar10 < 0x96) {
              iVar10 = 0x96;
            }
            *(int *)(iVar7 + 0x18e0) = iVar10;
            iVar10 = DAT_00c71678;
            goto LAB_007bb592;
          }
LAB_007bb44f:
          iVar7 = *(int *)((int)in_ECX + 0x1aec);
          if (iVar7 == 0x35) {
            cVar3 = FUN_009305f0(0xd7);
            if (cVar3 == '\0') {
              cVar3 = FUN_006ac710(0x1e,0);
              if ((cVar3 == '\0') ||
                 (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 != 0))
              goto LAB_007bb592;
              if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                       0xfffffffcU) < 0x35d) goto LAB_007bb3be;
              local_a4[4] = *(float *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x35c);
              goto LAB_007bb3c8;
            }
LAB_007bb562:
            if (*(char *)((int)in_ECX + 0x20a9) == '\0') goto LAB_007bb592;
          }
          else {
            if (iVar7 == 0x37) {
              if (*(int *)((int)in_ECX + 0x1b14) == 0) {
                uVar18 = 0;
                pTVar17 = &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor;
                pTVar16 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
                uVar15 = 0;
                uVar6 = FUN_007599d0(1,(int)in_ECX + 0x33c,0);
                local_a4[0] = (float)__RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
                FUN_0062e020(in_ECX);
                pfVar12 = (float *)((int)in_ECX + 0x1b14);
                if (*(int *)((int)in_ECX + 0x1b14) != 0) {
                  local_88 = pfVar12;
                  FUN_004cf210(&local_88);
                }
                *pfVar12 = local_a4[0];
                iVar10 = DAT_00c71678;
                if (local_a4[0] != 0.0) {
                  FUN_004cdcf0(pfVar12);
                  iVar10 = DAT_00c71678;
                }
              }
              goto LAB_007bb592;
            }
            if ((iVar7 != 0x3a) && (iVar7 != 0x3b)) goto LAB_007bb562;
          }
          cVar3 = FUN_007ab110();
          goto joined_r0x007ba766;
        }
        FUN_007ce270();
        cVar3 = FUN_009305f0(0x19b);
        if (cVar3 != '\0') goto LAB_007bb2d2;
        cVar3 = FUN_006ac710(0x1e,0);
        iVar10 = DAT_00c71678;
        if ((cVar3 == '\0') || (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 != 0))
        goto LAB_007bb592;
        if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) & 0xfffffffcU)
            < 0x66d) {
          local_a4[4] = 0.0;
          local_90 = 5;
        }
        else {
          local_a4[4] = *(float *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x66c);
          local_90 = 5;
        }
      }
      else {
        if (iVar7 == 0x20) {
          if (*(int *)((int)in_ECX + 0x18c4) < 1) {
            cVar3 = FUN_006ac710(0x1e,0);
            iVar10 = DAT_00c71678;
            if (((cVar3 != '\0') &&
                (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 == 0)) &&
               (local_80 = (float *)0x0,
               *(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0)) {
              do {
                iVar7 = FUN_00417870(local_80);
                iVar10 = *(int *)(iVar7 + 0x18c4);
                if (iVar10 < 0x96) {
                  iVar10 = 0x96;
                }
                *(int *)(iVar7 + 0x18c4) = iVar10;
                *(uint *)(iVar7 + 0x1574) = *(uint *)(iVar7 + 0x1574) | 2;
                FUN_00763570();
                local_80 = (float *)((int)local_80 + 1);
                iVar10 = DAT_00c71678;
                in_ECX = local_84;
              } while (local_80 <
                       (float *)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                                >> 2));
            }
            goto LAB_007bb592;
          }
          goto LAB_007bade5;
        }
        if (iVar7 == 0x21) {
          if (*(int *)((int)in_ECX + 0x18c8) < 1) {
            cVar3 = FUN_006ac710(0x1e,0);
            iVar10 = DAT_00c71678;
            if (((cVar3 != '\0') &&
                (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 == 0)) &&
               (local_80 = (float *)0x0,
               *(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0)) {
              do {
                iVar7 = FUN_00417870(local_80);
                iVar10 = *(int *)(iVar7 + 0x18c8);
                if (iVar10 < 0x96) {
                  iVar10 = 0x96;
                }
                *(int *)(iVar7 + 0x18c8) = iVar10;
                *(uint *)(iVar7 + 0x1574) = *(uint *)(iVar7 + 0x1574) | 0x10;
                FUN_00763570();
                local_80 = (float *)((int)local_80 + 1);
                iVar10 = DAT_00c71678;
                in_ECX = local_84;
              } while (local_80 <
                       (float *)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                                >> 2));
            }
            goto LAB_007bb592;
          }
          goto LAB_007bade5;
        }
        if (iVar7 == 0x22) {
          if (*(int *)((int)in_ECX + 0x18cc) < 1) {
            cVar3 = FUN_006ac710(0x1e,0);
            iVar10 = DAT_00c71678;
            if (((cVar3 != '\0') &&
                (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 == 0)) &&
               (local_80 = (float *)0x0,
               *(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0)) {
              do {
                iVar7 = FUN_00417870(local_80);
                iVar10 = *(int *)(iVar7 + 0x18cc);
                if (iVar10 < 0x96) {
                  iVar10 = 0x96;
                }
                *(int *)(iVar7 + 0x18cc) = iVar10;
                *(uint *)(iVar7 + 0x1574) = *(uint *)(iVar7 + 0x1574) | 0xc;
                FUN_00763570();
                local_80 = (float *)((int)local_80 + 1);
                iVar10 = DAT_00c71678;
                in_ECX = local_84;
              } while (local_80 <
                       (float *)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                                >> 2));
            }
            goto LAB_007bb592;
          }
          goto LAB_007bade5;
        }
        if (iVar7 == 0x23) {
          if (*(int *)((int)in_ECX + 0x18d0) < 1) {
            cVar3 = FUN_006ac710(0x1e,0);
            iVar10 = DAT_00c71678;
            if (((cVar3 != '\0') &&
                (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 == 0)) &&
               (local_80 = (float *)0x0,
               *(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0)) {
              do {
                iVar7 = FUN_00417870(local_80);
                iVar10 = *(int *)(iVar7 + 0x18d0);
                if (iVar10 < 0x96) {
                  iVar10 = 0x96;
                }
                *(int *)(iVar7 + 0x18d0) = iVar10;
                *(uint *)(iVar7 + 0x1574) = *(uint *)(iVar7 + 0x1574) | 0x400;
                FUN_00763570();
                local_80 = (float *)((int)local_80 + 1);
                iVar10 = DAT_00c71678;
                in_ECX = local_84;
              } while (local_80 <
                       (float *)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                                >> 2));
            }
            goto LAB_007bb592;
          }
          goto LAB_007bade5;
        }
        if (iVar7 == 0x24) {
          if (*(int *)((int)in_ECX + 0x18d4) < 1) {
            cVar3 = FUN_006ac710(0x1e,0);
            iVar10 = DAT_00c71678;
            if (((cVar3 != '\0') &&
                (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 == 0)) &&
               (local_80 = (float *)0x0,
               *(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0)) {
              do {
                iVar7 = FUN_00417870(local_80);
                iVar10 = *(int *)(iVar7 + 0x18d4);
                if (iVar10 < 1) {
                  *(uint *)(iVar7 + 0x1574) = *(uint *)(iVar7 + 0x1574) | 0x800;
                  FUN_00763570();
                  iVar10 = *(int *)(iVar7 + 0x18d4);
                }
                if (iVar10 < 0x96) {
                  iVar10 = 0x96;
                }
                local_80 = (float *)((int)local_80 + 1);
                *(int *)(iVar7 + 0x18d4) = iVar10;
                iVar10 = DAT_00c71678;
                in_ECX = local_84;
              } while (local_80 <
                       (float *)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                                >> 2));
            }
            goto LAB_007bb592;
          }
          goto LAB_007bade5;
        }
        if (iVar7 == 0x25) {
          if (*(int *)((int)in_ECX + 0x18d8) < 1) {
            cVar3 = FUN_006ac710(0x1e,0);
            iVar10 = DAT_00c71678;
            if (((cVar3 != '\0') &&
                (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 == 0)) &&
               (local_80 = (float *)0x0,
               *(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0)) {
              do {
                iVar7 = FUN_00417870(local_80);
                iVar10 = *(int *)(iVar7 + 0x18d8);
                if (iVar10 < 1) {
                  *(uint *)(iVar7 + 0x1574) = *(uint *)(iVar7 + 0x1574) | 0x800;
                  FUN_00763570();
                  iVar10 = *(int *)(iVar7 + 0x18d8);
                }
                if (iVar10 < 0x96) {
                  iVar10 = 0x96;
                }
                local_80 = (float *)((int)local_80 + 1);
                *(int *)(iVar7 + 0x18d8) = iVar10;
                iVar10 = DAT_00c71678;
                in_ECX = local_84;
              } while (local_80 <
                       (float *)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                                >> 2));
            }
            goto LAB_007bb592;
          }
          goto LAB_007bade5;
        }
        if (iVar7 == 0x26) {
          if (*(int *)((int)in_ECX + 0x18dc) < 1) {
            cVar3 = FUN_006ac710(0x1e,0);
            iVar10 = DAT_00c71678;
            if (((cVar3 != '\0') &&
                (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 == 0)) &&
               (local_80 = (float *)0x0,
               *(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0)) {
              do {
                iVar11 = FUN_00417870(local_80);
                iVar10 = DAT_00c71678;
                iVar7 = *(int *)(iVar11 + 0x18dc);
                if (iVar7 < 0x96) {
                  iVar7 = 0x96;
                }
                *(int *)(iVar11 + 0x18dc) = iVar7;
                local_80 = (float *)((int)local_80 + 1);
                in_ECX = local_84;
              } while (local_80 <
                       (float *)(*(int *)(iVar10 + 0x1baac) - *(int *)(iVar10 + 0x1baa8) >> 2));
            }
            goto LAB_007bb592;
          }
          goto LAB_007bade5;
        }
        if (iVar7 != 0x27) goto LAB_007bade5;
        FUN_007ce270(uVar4);
        cVar3 = FUN_009305f0(0x14);
        if (cVar3 != '\0') goto LAB_007bade5;
        cVar3 = FUN_006ac710(0x1e,0);
        iVar10 = DAT_00c71678;
        if ((cVar3 == '\0') || (uVar4 = FUN_006eef60(), iVar10 = DAT_00c71678, uVar4 % 0x32 != 0))
        goto LAB_007bb592;
        if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) & 0xfffffffcU)
            < 0x51) goto LAB_007bad98;
        local_a4[4] = *(float *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x50);
LAB_007bad9f:
        local_90 = 0;
      }
      local_8c = 0x96;
      local_88 = (float *)0x0;
      FUN_007ce270();
      FUN_00930220(local_a4 + 4,1,1);
      iVar10 = DAT_00c71678;
      goto LAB_007bb592;
    }
    iVar10 = FUN_0040bcd0("Dripping");
    if (iVar10 == 0) goto LAB_007bade5;
    cVar3 = FUN_007ab110();
    iVar10 = DAT_00c71678;
  }
joined_r0x007ba766:
  if (cVar3 != '\0') {
    FUN_0040a940("Dripping",0);
    *(undefined1 *)((int)in_ECX + 0xb8) = 1;
    iVar10 = DAT_00c71678;
  }
LAB_007bb592:
  fVar13 = (float)*(int *)(iVar10 + 0x264f8) * 0.2;
  FUN_0041d520();
  *(float *)((int)in_ECX + 0x350) = fVar13 + fVar13;
  ExceptionList = local_10;
  return;
}

