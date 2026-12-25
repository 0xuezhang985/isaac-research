/* Static decompiler output; not original source. Address 0x0058a010 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0058a010(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  int *piVar6;
  char cVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 extraout_ECX;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  float fVar18;
  ulonglong uVar19;
  undefined1 local_11c [8];
  int local_114;
  undefined1 local_110 [8];
  int local_108;
  undefined1 local_104 [8];
  int local_fc;
  int *local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  uint local_ac [3];
  int local_a0;
  int local_9c;
  uint local_98;
  int local_94;
  int *local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  int local_64;
  float local_60;
  float local_5c;
  uint local_58;
  undefined4 local_54;
  int *local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  float local_40;
  int local_3c;
  int local_38;
  int *local_34;
  int *local_30;
  uint local_2c;
  uint local_28;
  uint local_24 [5];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af549a;
  local_10 = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8c = param_1;
  iVar12 = *(int *)(DAT_00c71678 + 0x18300);
  local_94 = (int)((*(float *)(param_1 + 0x33c) - 40.0) / 40.0 + 0.5);
  iVar13 = (int)((*(float *)(param_1 + 0x340) - 120.0) / 40.0 + 0.5);
  if ((((local_94 < 0) || (iVar16 = *(int *)(iVar12 + 0xc), iVar16 <= local_94)) || (iVar13 < 0)) ||
     (*(int *)(iVar12 + 0x10) <= iVar13)) {
    iVar16 = *(int *)(iVar12 + 0xc);
    local_94 = -1;
  }
  else {
    local_94 = iVar16 * iVar13 + local_94;
  }
  local_9c = local_94 / iVar16;
  local_94 = local_94 % iVar16;
  *(int *)(param_1 + 0x450) = *(int *)(param_1 + 0x450) + 1;
  local_3c = *(int *)(param_1 + 0x450);
  local_84 = -1;
  local_64 = 0;
  local_88 = 0;
  local_38 = iVar12;
  local_24[4] = uVar8;
  do {
    local_78 = 0;
    local_7c = local_84 * local_3c + local_94;
    local_80 = local_64 * local_3c + local_9c;
    iVar13 = local_84;
    if (0 < local_3c) {
      do {
        if (((local_7c < 0) || (*(int *)(iVar12 + 0xc) <= local_7c)) ||
           ((local_80 < 0 || (*(int *)(iVar12 + 0x10) <= local_80)))) {
          uVar15 = 0xffffffff;
        }
        else {
          uVar15 = *(int *)(iVar12 + 0xc) * local_80 + local_7c;
        }
        cVar7 = FUN_00822820(uVar15,0);
        if (cVar7 != '\0') {
          if (((uVar15 < 0x1c0) &&
              (piVar9 = *(int **)(iVar12 + 0x24 + uVar15 * 4), piVar9 != (int *)0x0)) &&
             (piVar9[0xf] != 0)) {
            local_f4 = 0;
            local_f0 = 0;
            local_ec = 0;
            local_e8 = 0;
            local_e4 = DAT_00c7b640;
            local_e0 = DAT_00c7b644;
            local_dc = DAT_00c7b640;
            local_d8 = DAT_00c7b644;
            local_d4 = 0;
            local_d0 = 0;
            (**(code **)(*piVar9 + 0x14))(1,&local_f4);
          }
          iVar13 = FUN_006eef60();
          if (((-1 < (int)uVar15) && ((int)uVar15 < 0x1c0)) ||
             ((FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n"), -1 < (int)uVar15 &&
              ((int)uVar15 < 0x1c0)))) {
            if (*(int *)(iVar12 + 0x76c + uVar15 * 4) < 0x385) {
              piVar9 = (int *)FUN_00a0f4c0(0x158);
              local_8 = 6;
              local_f8 = piVar9;
              if (piVar9 == (int *)0x0) {
                piVar9 = (int *)0x0;
              }
              else {
                FUN_00709c40();
                *piVar9 = (int)IsaacRepentancePlus::GridEntity_Pit::vftable;
              }
              local_8 = 0xffffffff;
              iVar12 = local_38;
              if (piVar9 != (int *)0x0) {
                piVar9[1] = 7;
                piVar9[9] = uVar15;
                puVar1 = *(undefined4 **)(local_38 + 0x24 + uVar15 * 4);
                if (puVar1 != (undefined4 *)0x0) {
                  (**(code **)*puVar1)(1);
                }
                *(int **)(local_38 + 0x24 + uVar15 * 4) = piVar9;
                piVar9[2] = 0;
                piVar9[6] = 0;
                piVar9[0xf] = 0;
                piVar9[5] = iVar13;
                (**(code **)(*piVar9 + 0x20))();
                iVar12 = DAT_00c71678;
                piVar9[4] = piVar9[4] + 1;
                *(undefined1 *)(piVar9 + 7) = 1;
                piVar9[10] = *(int *)(iVar12 + 0x264f8);
                iVar12 = local_38;
              }
            }
            piVar9 = *(int **)(iVar12 + 0x24 + uVar15 * 4);
            if ((piVar9 != (int *)0x0) && (piVar9[1] == 7)) {
              (**(code **)(*piVar9 + 4))();
            }
          }
          local_6c = (float)((int)uVar15 % *(int *)(iVar12 + 0xc)) * 40.0 + 40.0;
          local_68 = (float)((int)uVar15 / *(int *)(iVar12 + 0xc)) * 40.0 + 120.0;
          local_5c = local_6c - *(float *)(local_8c + 0x33c);
          local_60 = local_68 - *(float *)(local_8c + 0x340);
          fVar18 = local_5c * local_5c + local_60 * local_60;
          FUN_00435a50();
          if (0.0 < fVar18) {
            local_5c = local_5c * (1.0 / fVar18);
            local_60 = local_60 * (1.0 / fVar18);
          }
          local_70 = (float)FUN_006eef60();
          local_4c = DAT_00c71678;
          local_28 = 0;
          local_58 = 0xf;
          local_48 = 1000;
          FUN_008646e0(&local_48,&local_58,&local_6c,&DAT_00c7b640,0,&local_28,&local_70);
          uVar15 = local_58;
          if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
LAB_0058a5f2:
            local_2c = local_28;
          }
          else {
            piVar9 = *(int **)(DAT_00c71678 + 0x26620);
            local_34 = piVar9;
            uVar10 = FUN_006eef60();
            uVar14 = local_28;
            local_c8 = 0x900000005;
            local_40 = 9.80909e-45;
            local_c0 = 7;
            if (local_48 != 5) goto LAB_0058a5f2;
            if (uVar15 < 0x12d) {
              if (uVar15 == 300) {
                while ((local_2c = local_28, local_28 == 0 ||
                       (cVar7 = (**(code **)(*piVar9 + 0x24))(local_28), cVar7 != '\0'))) {
                  if (uVar10 == 0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    pcVar2 = (code *)swi(3);
                    (*pcVar2)();
                    return;
                  }
                  uVar10 = uVar10 >> ((byte)local_c8 & 0x1f) ^ uVar10;
                  uVar10 = uVar10 << ((byte)((ulonglong)local_c8 >> 0x20) & 0x1f) ^ uVar10;
                  uVar10 = uVar10 >> (SUB41(local_40,0) & 0x1f) ^ uVar10;
                  uVar11 = FUN_00734180(uVar10,0x19,10,10,1);
                  local_24[1] = 5;
                  local_24[2] = 9;
                  local_24[3] = 7;
                  local_24[0] = uVar10;
                  local_28 = FUN_00865340(local_24,uVar11,1,1,0);
                }
              }
              else {
                if (uVar15 == 0x46) {
                  local_50 = (int *)(local_28 >> 0xb);
                  do {
                    local_2c = local_28;
                    if (local_28 != 0) {
                      pcVar2 = *(code **)(*piVar9 + 0x28);
                      uVar11 = FUN_00734a80(local_28,0);
                      cVar7 = (*pcVar2)(uVar11);
                      piVar9 = local_34;
                      if (cVar7 == '\0') goto LAB_0058a5f8;
                    }
                    if (uVar10 == 0) {
                      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                      pcVar2 = (code *)swi(3);
                      (*pcVar2)();
                      return;
                    }
                    uVar10 = uVar10 >> ((byte)local_c8 & 0x1f) ^ uVar10;
                    uVar10 = uVar10 << ((byte)((ulonglong)local_c8 >> 0x20) & 0x1f) ^ uVar10;
                    uVar10 = uVar10 >> (SUB41(local_40,0) & 0x1f) ^ uVar10;
                    local_28 = FUN_00734900(uVar10);
                    local_28 = local_28 | ((uint)local_50 & 1) << 0xb;
                  } while( true );
                }
                if (uVar15 != 100) goto LAB_0058a5f2;
                local_2c = local_28;
                if (local_28 == 0x19) {
LAB_0058a467:
                  bVar17 = false;
                }
                else {
                  local_98 = local_28;
                  FUN_004288a0(local_104,&local_98);
                  if (((*(char *)(local_fc + 0xd) == '\0') &&
                      (*(int *)(local_fc + 0x10) <= (int)uVar14)) && (local_fc != piVar9[8]))
                  goto LAB_0058a467;
                  bVar17 = true;
                }
                if ((uVar14 == 0) || (bVar17)) {
                  local_2c = (**(code **)(*piVar9 + 0x84))(0);
                  local_28 = local_2c;
                }
              }
            }
            else {
              if (uVar15 != 0x15e) goto LAB_0058a5f2;
              while ((local_2c = local_28, local_28 == 0 ||
                     (cVar7 = (**(code **)(*piVar9 + 0x2c))(local_28), cVar7 != '\0'))) {
                local_28 = FUN_00733ca0(0);
              }
            }
          }
LAB_0058a5f8:
          local_30 = (int *)FUN_006f0090(local_48,0);
          if (local_30 != (int *)0x0) {
            uVar19 = FUN_00a68490();
            piVar6 = local_30;
            local_50 = (int *)(uVar19 >> 0x20);
            uVar3 = (uVar19 & 0xffffffff) * 0xd7b634db;
            local_44 = (undefined4)uVar3;
            uVar3 = ZEXT48(local_50) * 0xd7b634db + (uVar3 >> 0x20);
            uVar14 = (uint)(uVar3 >> 0x20);
            lVar4 = (uVar19 & 0xffffffff) * 0x431bde82 + (uVar3 & 0xffffffff);
            local_54 = (undefined4)lVar4;
            uVar15 = (uint)((ulonglong)lVar4 >> 0x20);
            lVar4 = ZEXT48(local_50) * 0x431bde82 +
                    (ulonglong)CONCAT14(CARRY4(uVar14,uVar15),uVar14 + uVar15);
            uVar15 = (uint)((ulonglong)lVar4 >> 0x20);
            piVar9 = local_30 + 0xf2;
            local_34 = (int *)((uint)lVar4 >> 0x12 | uVar15 * 0x4000);
            local_40 = (float)(uVar15 >> 0x12);
            local_30[0xd] = 0;
            local_30[0xe] = 0;
            if (*piVar9 != 0) {
              local_90 = piVar9;
              FUN_004cf210(&local_90);
            }
            iVar12 = *piVar6;
            *piVar9 = 0;
            piVar6[0xcf] = (int)local_6c;
            piVar6[0xd0] = (int)local_68;
            piVar6[0xd8] = DAT_00c7b640;
            piVar6[0xd9] = DAT_00c7b644;
            (**(code **)(iVar12 + 4))(local_48,local_58,local_2c,local_70);
            iVar13 = local_4c;
            iVar12 = *(int *)(*(int *)(local_4c + 0x18300) + 0x1214);
            *(int *)(*(int *)(local_4c + 0x18300) + 0x1214) = iVar12 + 1;
            piVar6[8] = iVar12;
            FUN_00418500(piVar6);
            cVar7 = FUN_007078f0(piVar6);
            if (cVar7 != '\0') {
              FUN_007079c0(piVar6,extraout_ECX);
            }
            if ((*(char *)((int)piVar6 + 0x172) != '\0') &&
               (*(int *)(iVar13 + 0x67758) != *(int *)(iVar13 + 0x6775c))) {
              local_a0 = piVar6[0xb];
              uVar15 = piVar6[10];
              local_ac[2] = uVar15;
              FUN_009e2760(local_110,local_ac + 2);
              if (((*(char *)(local_108 + 0xd) == '\0') && (*(uint *)(local_108 + 0x10) <= uVar15))
                 && ((uVar15 != *(uint *)(local_108 + 0x10) ||
                     (*(uint *)(local_108 + 0x14) <= (uint)piVar6[0xb])))) {
                iVar12 = *(int *)(local_4c + 0x67780);
                if (local_108 == iVar12) goto LAB_0058a7bc;
              }
              else {
                iVar12 = *(int *)(iVar13 + 0x67780);
LAB_0058a7bc:
                local_ac[1] = 0xffffffff;
                local_ac[0] = uVar15;
                FUN_009e2760(local_11c,local_ac);
                if (((*(char *)(local_114 + 0xd) != '\0') || (uVar15 < *(uint *)(local_114 + 0x10)))
                   || (local_114 == iVar12)) goto LAB_0058a878;
              }
              uVar15 = 0;
              piVar9 = (int *)(DAT_00c71678 + 0x1baa8);
              if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar9 >> 2 != 0) {
                do {
                  if (piVar9[1] - *piVar9 >> 2 == 0) {
                    FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                  }
                  FUN_009e0680(6,piVar6,&local_6c,&DAT_00c7b640);
                  uVar15 = uVar15 + 1;
                  piVar9 = (int *)(DAT_00c71678 + 0x1baa8);
                } while (uVar15 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar9 >> 2));
              }
            }
LAB_0058a878:
            uVar19 = FUN_00a68490();
            uVar15 = (uint)(uVar19 >> 0x20);
            uVar3 = (uVar19 & 0xffffffff) * 0xd7b634db;
            local_54 = (undefined4)uVar3;
            lVar4 = (uVar19 & 0xffffffff) * 0x431bde82;
            local_50 = (int *)((ulonglong)lVar4 >> 0x20);
            lVar5 = (ulonglong)uVar15 * 0x431bde82;
            local_30 = (int *)lVar5;
            uVar3 = (ulonglong)uVar15 * 0xd7b634db + (uVar3 >> 0x20);
            uVar14 = (uint)(uVar3 >> 0x20);
            lVar4 = lVar4 + (uVar3 & 0xffffffff);
            local_74 = (undefined4)lVar4;
            uVar15 = (uint)((ulonglong)lVar4 >> 0x20);
            lVar5 = lVar5 + (ulonglong)CONCAT14(CARRY4(uVar14,uVar15),uVar14 + uVar15);
            uVar14 = (uint)((ulonglong)lVar5 >> 0x20);
            piVar9 = (int *)((uint)lVar5 >> 0x12 | uVar14 * 0x4000);
            uVar15 = (int)piVar9 - (int)local_34;
            bVar17 = CARRY4(DAT_00c7b630,uVar15);
            DAT_00c7b630 = DAT_00c7b630 + uVar15;
            DAT_00c7b634 = DAT_00c7b634 +
                           (((uVar14 >> 0x12) - (int)local_40) - (uint)(piVar9 < local_34)) +
                           (uint)bVar17;
          }
          iVar16 = 5;
          do {
            uVar11 = FUN_006eef60();
            iVar12 = FUN_006eef60();
            piVar9 = (int *)(((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                              2.3283064e-10 * 60.0 - 30.0) * 0.017453292);
            local_30 = piVar9;
            FUN_0041d540();
            local_50 = piVar9;
            FUN_0041d520();
            iVar12 = FUN_006eef60();
            local_b0 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                       2.3283064e-10 * 6.0 + 6.0;
            local_b4 = ((float)local_50 * local_5c - (float)local_30 * local_60) * local_b0;
            local_b0 = ((float)local_30 * local_5c + (float)local_50 * local_60) * local_b0;
            iVar12 = FUN_006eef60();
            local_70 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
            local_70 = local_70 + local_70;
            iVar12 = FUN_006eef60();
            local_40 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                       2.3283064e-10 * 20.0;
            fVar18 = local_70;
            FUN_0041d540();
            local_bc = fVar18 * local_40 + local_6c;
            fVar18 = local_70;
            FUN_0041d520();
            local_b8 = fVar18 * local_40 + local_68;
            FUN_006fe410(1000,4,&local_bc,&local_b4,0,0x20000,uVar11,0);
            iVar16 = iVar16 + -1;
            iVar13 = local_84;
            iVar12 = local_38;
          } while (iVar16 != 0);
        }
        local_78 = local_78 + 1;
        local_7c = local_7c - (local_64 + iVar13);
        local_80 = local_80 + (iVar13 - local_64);
      } while (local_78 < local_3c);
    }
    local_84 = -local_64;
    local_88 = local_88 + 1;
    local_64 = iVar13;
    if (3 < local_88) {
      local_3c = 0x89;
      FUN_00956780(uVar8);
      FUN_0092dc30(local_3c,0x3f800000,2,0,0x3f800000,0);
      ExceptionList = local_10;
      return;
    }
  } while( true );
}

