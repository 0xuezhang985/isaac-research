/* Static decompiler output; not original source. Address 0x006ab440 */

void FUN_006ab440(char param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  code *pcVar13;
  undefined1 *puVar14;
  float fVar15;
  undefined1 *puVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  uint local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  uint local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  uint local_68;
  float *local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 *local_50;
  float local_4c;
  float local_48;
  code *local_44;
  float local_40;
  float local_3c;
  int local_38;
  int local_34;
  code *local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afa457;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_3c = (float)__RTDynamicCast();
  if (local_3c == 0.0) {
    FUN_00a112c0(0x10,"Called PlayerCollideWithGrid with Entity type != Entity_Player\n",uVar6);
  }
  if (param_1 == '\0') {
    *(undefined1 *)(in_ECX + 400) = 0;
  }
  iVar9 = DAT_00c71678;
  if (*(int *)(in_ECX + 0x184) == 0) {
    ExceptionList = local_1c;
    return;
  }
  if (*(int *)(in_ECX + 0x178) == *(int *)(in_ECX + 0x17c)) {
    ExceptionList = local_1c;
    return;
  }
  if (*(int *)(in_ECX + 0x3d4) != 0) {
    ExceptionList = local_1c;
    return;
  }
  local_60 = (float *)(in_ECX + 0x33c);
  local_38 = *(int *)(DAT_00c71678 + 0x18300);
  FUN_00812f50(&local_54,local_60,0,0,0);
  piVar11 = *(int **)(*(int *)(*(int *)(iVar9 + 0x18300) + 4) + 0x10);
  if (((piVar11 == (int *)0x0) || (piVar11[2] != 0x10)) || (*piVar11 != 0x23)) {
    pfVar1 = (float *)(in_ECX + 0x33c);
    iVar9 = FUN_00812c90(pfVar1);
    if ((iVar9 < 0) || (iVar9 = FUN_006b5fd0(pfVar1), iVar9 == 4)) {
      if (param_1 == '\0') {
        if ((*pfVar1 == local_54) && (*(float *)(in_ECX + 0x340) == (float)local_50)) {
          uVar4 = 0;
        }
        else {
          uVar4 = 1;
        }
        *(undefined1 *)(in_ECX + 400) = uVar4;
      }
      if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) != 0x10) {
        *pfVar1 = local_54;
        *(undefined4 **)(in_ECX + 0x340) = local_50;
      }
    }
  }
  else {
    uVar2 = *(undefined4 *)(in_ECX + 0x370);
    pfVar1 = (float *)(in_ECX + 0x33c);
    local_54 = *pfVar1 - 0.0;
    local_50 = (undefined4 *)(*(float *)(in_ECX + 0x340) - 20.0);
    FUN_00812f50(&local_5c,&local_54,uVar2,uVar2,uVar2);
    local_5c = local_5c + 0.0;
    local_58 = local_58 + 20.0;
    if (param_1 == '\0') {
      if ((*pfVar1 == local_5c) && (*(float *)(in_ECX + 0x340) == local_58)) {
        *(undefined1 *)(in_ECX + 400) = 0;
        *pfVar1 = local_5c;
        *(float *)(in_ECX + 0x340) = local_58;
        goto LAB_006ab679;
      }
      *(undefined1 *)(in_ECX + 400) = 1;
    }
    *pfVar1 = local_5c;
    *(float *)(in_ECX + 0x340) = local_58;
  }
LAB_006ab679:
  local_58 = (float)(*(int *)(in_ECX + 0x17c) - *(int *)(in_ECX + 0x178) >> 3);
  local_24 = DAT_00c7b640;
  local_28 = DAT_00c7b644;
  local_40 = 0.0;
  fVar15 = DAT_00c7b640;
  fVar17 = DAT_00c7b644;
  if (local_58 != 0.0) {
    do {
      local_4c = *(float *)(in_ECX + 0x33c) +
                 *(float *)(*(int *)(in_ECX + 0x178) + (int)local_40 * 8);
      local_48 = *(float *)(*(int *)(in_ECX + 0x178) + 4 + (int)local_40 * 8) +
                 *(float *)(in_ECX + 0x340);
      iVar10 = (int)((local_4c - 40.0) / 40.0 + 0.5);
      iVar9 = (int)((local_48 - 120.0) / 40.0 + 0.5);
      if ((((iVar10 < 0) ||
           (iVar12 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar12 <= iVar10)) ||
          (iVar9 < 0)) ||
         ((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar9 ||
          (local_30 = (code *)(iVar12 * iVar9 + iVar10), (int)local_30 < 0)))) goto LAB_006aba00;
      if ((int)local_30 < 0x1c0) {
        piVar11 = *(int **)(local_38 + 0x24 + (int)local_30 * 4);
      }
      else {
        piVar11 = (int *)0x0;
      }
      local_34 = FUN_006b5fd0(&local_4c);
      if (param_1 != '\0') goto LAB_006abf5a;
      cVar5 = FUN_009305f0(0x271);
      pcVar13 = local_30;
      if ((cVar5 == '\0') || (piVar11 == (int *)0x0)) {
LAB_006abb5a:
        if ((local_34 == 3) || (local_34 == 2)) {
          cVar5 = FUN_007c3380();
          if (cVar5 == '\0') {
            if (piVar11 != (int *)0x0) {
              if ((piVar11[1] != 0xe) || (cVar5 = FUN_009305f0(0x251), cVar5 == '\0'))
              goto LAB_006abbad;
              goto LAB_006abcae;
            }
          }
          else if (piVar11 != (int *)0x0) {
LAB_006abcae:
            if ((piVar11[0xf] == 3) || (piVar11[0xf] == 2)) {
              local_c8 = *(undefined4 *)(in_ECX + 0x33c);
              local_c4 = *(undefined4 *)(in_ECX + 0x340);
              local_44 = *(code **)(*piVar11 + 0x14);
              local_d8 = *(undefined4 *)(in_ECX + 0x28);
              local_d4 = *(undefined4 *)(in_ECX + 0x2c);
              local_d0 = *(undefined4 *)(in_ECX + 0x34);
              local_cc = *(undefined4 *)(in_ECX + 0x38);
              local_c0 = *(undefined4 *)(in_ECX + 0x360);
              local_bc = *(undefined4 *)(in_ECX + 0x364);
              local_2c = (float)(uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
              if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
                uVar6 = 0;
              }
              else {
                uVar6 = 2;
              }
              if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) {
                uVar8 = 0;
              }
              else {
                uVar8 = 4;
              }
              local_b8 = uVar8 | uVar6 | (uint)local_2c;
              cVar5 = (*local_44)(0,&local_d8);
              if (cVar5 != '\0') {
                local_2c = *(float *)(DAT_00c71678 + 0x18300);
                iVar9 = *(int *)((int)local_2c + 0xc);
                fVar18 = (float)(piVar11[9] % iVar9) * 40.0 + 40.0;
                fVar19 = (float)(piVar11[9] / iVar9) * 40.0 + 120.0;
                fVar15 = fVar18 - *(float *)(in_ECX + 0x33c);
                fVar17 = fVar19 - *(float *)(in_ECX + 0x340);
                if (ABS(fVar15) <= ABS(fVar17)) {
                  puVar14 = (undefined1 *)0x0;
                  if (0.0 <= fVar17) {
                    puVar16 = (undefined1 *)0x3f800000;
                  }
                  else {
                    puVar16 = &DAT_bf800000;
                  }
                }
                else {
                  puVar16 = (undefined1 *)0x0;
                  if (0.0 <= fVar15) {
                    puVar14 = (undefined1 *)0x3f800000;
                  }
                  else {
                    puVar14 = &DAT_bf800000;
                  }
                }
                fVar18 = (((float)puVar14 * 40.0 + fVar18) - 40.0) / 40.0 + 0.5;
                iVar12 = (int)fVar18;
                iVar10 = (int)((((float)puVar16 * 40.0 + fVar19) - 120.0) / 40.0 + 0.5);
                fVar15 = local_24;
                fVar17 = local_28;
                if ((((-1 < iVar12) && (iVar12 < iVar9)) && (-1 < iVar10)) &&
                   ((iVar10 < *(int *)((int)local_2c + 0x10) &&
                    (iVar9 = iVar9 * iVar10 + (int)fVar18, -1 < iVar9)))) {
                  if (iVar9 < 0x1c0) {
                    FUN_0081e6e0(*(undefined4 *)(local_38 + 0x24 + iVar9 * 4),piVar11);
                    fVar15 = local_24;
                    fVar17 = local_28;
                  }
                  else {
                    FUN_0081e6e0(0,piVar11);
                    fVar15 = local_24;
                    fVar17 = local_28;
                  }
                }
                goto LAB_006aba00;
              }
            }
            goto LAB_006abbad;
          }
        }
        else {
          if (piVar11 == (int *)0x0) goto LAB_006abf5a;
LAB_006abbad:
          if (((local_34 == 4) && (piVar11[1] == 0x10)) &&
             (*(int *)((int)local_3c + 0x1600) == 0x93)) {
            iVar9 = __RTDynamicCast(piVar11,0,&IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor
                                    ,&IsaacRepentancePlus::GridEntity_Door::RTTI_Type_Descriptor,0);
            if ((((*(int *)(iVar9 + 0x15c) == 7) || (*(int *)(iVar9 + 0x160) == 7)) ||
                (*(int *)(iVar9 + 0x15c) == 8)) || (*(int *)(iVar9 + 0x160) == 8)) {
              local_f0 = *(undefined4 *)(in_ECX + 0x33c);
              local_ec = *(undefined4 *)(in_ECX + 0x340);
              local_44 = *(code **)(DAT_00c71678 + 0x18300);
              local_100 = *(undefined4 *)(in_ECX + 0x28);
              local_fc = *(undefined4 *)(in_ECX + 0x2c);
              local_f8 = *(undefined4 *)(in_ECX + 0x34);
              local_f4 = *(undefined4 *)(in_ECX + 0x38);
              local_e8 = *(undefined4 *)(in_ECX + 0x360);
              local_e4 = *(undefined4 *)(in_ECX + 0x364);
              if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
                uVar6 = 0;
              }
              else {
                uVar6 = 2;
              }
              if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) {
                uVar8 = 0;
              }
              else {
                uVar8 = 4;
              }
              local_e0 = uVar8 | uVar6 | (uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
              fVar15 = local_24;
              fVar17 = local_28;
              if (((int)local_30 < 0x1c0) &&
                 (*(int **)(local_44 + (int)local_30 * 4 + 0x24) != (int *)0x0)) {
                (**(code **)(**(int **)(local_44 + (int)local_30 * 4 + 0x24) + 0x14))(0,&local_100);
                fVar15 = local_24;
                fVar17 = local_28;
              }
              goto LAB_006aba00;
            }
          }
        }
LAB_006abf5a:
        fVar15 = local_24;
        fVar17 = local_28;
        if (*(int *)(in_ECX + 0x184) == 3) {
          if ((local_34 == 4) ||
             (((local_34 == 3 && (piVar11 != (int *)0x0)) && (piVar11[1] == 0x10)))) {
LAB_006abf9a:
            local_24 = local_24 + *(float *)(*(int *)(in_ECX + 0x178) + (int)local_40 * 8);
            local_28 = local_28 + *(float *)(*(int *)(in_ECX + 0x178) + 4 + (int)local_40 * 8);
            fVar15 = local_24;
            fVar17 = local_28;
          }
        }
        else if (((*(int *)(in_ECX + 0x184) == 5) && (local_34 != 0)) && (local_34 != 5))
        goto LAB_006abf9a;
      }
      else {
        iVar9 = piVar11[1];
        if (((iVar9 == 3) || ((iVar9 == 0x18 || (iVar9 == 0xb)))) && (local_34 != 0)) {
          local_2c = (float)piVar11[5];
          if ((int)local_30 < 0x1c0) {
            puVar7 = *(undefined4 **)(local_38 + 0x24 + (int)local_30 * 4);
            if ((puVar7 != (undefined4 *)0x0) && (puVar7[1] != 1)) {
              *(undefined4 *)(local_38 + 0x76c + (int)local_30 * 4) = 900;
              *(undefined4 *)(local_38 + 0x24 + (int)local_30 * 4) = 0;
              (**(code **)*puVar7)(1);
            }
            if (*(int *)(local_38 + 0x76c + (int)pcVar13 * 4) < 0x385) {
              puVar7 = (undefined4 *)FUN_00a0f4c0(0x198);
              local_14 = 1;
              local_50 = puVar7;
              if (puVar7 == (undefined4 *)0x0) {
                puVar7 = (undefined4 *)0x0;
              }
              else {
                FUN_00709c40();
                *puVar7 = IsaacRepentancePlus::GridEntity_Rock::vftable;
                puVar7[0x55] = 0;
                puVar7[0x59] = 0;
                puVar7[0x5a] = 0xf;
                *(undefined1 *)(puVar7 + 0x55) = 0;
                puVar7[0x5b] = 0;
                puVar7[0x5f] = 0;
                puVar7[0x60] = 0xf;
                *(undefined1 *)(puVar7 + 0x5b) = 0;
                puVar7[0x61] = 0;
                puVar7[0x62] = 0;
                puVar7[99] = 0;
              }
              local_14 = 0xffffffff;
              pcVar13 = local_30;
              if (puVar7 != (undefined4 *)0x0) {
                puVar7[1] = 2;
                puVar7[9] = local_30;
                puVar3 = *(undefined4 **)(local_38 + 0x24 + (int)local_30 * 4);
                if (puVar3 != (undefined4 *)0x0) {
                  (**(code **)*puVar3)(1);
                }
                *(undefined4 **)(local_38 + 0x24 + (int)local_30 * 4) = puVar7;
                puVar7[2] = 0;
                puVar7[6] = 0;
                FUN_00709db0(local_2c);
                pcVar13 = local_30;
              }
            }
            piVar11 = *(int **)(local_38 + 0x24 + (int)pcVar13 * 4);
          }
          else {
            FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
            piVar11 = (int *)0x0;
          }
          fVar15 = local_24;
          fVar17 = local_28;
          if (piVar11 != (int *)0x0) {
            local_78 = *(undefined4 *)(in_ECX + 0x33c);
            local_74 = *(undefined4 *)(in_ECX + 0x340);
            local_30 = *(code **)(*piVar11 + 0x14);
            local_88 = *(undefined4 *)(in_ECX + 0x28);
            local_84 = *(undefined4 *)(in_ECX + 0x2c);
            local_80 = *(undefined4 *)(in_ECX + 0x34);
            local_7c = *(undefined4 *)(in_ECX + 0x38);
            local_70 = *(undefined4 *)(in_ECX + 0x360);
            local_6c = *(undefined4 *)(in_ECX + 0x364);
            local_2c = (float)(uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
            if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
              uVar6 = 0;
            }
            else {
              uVar6 = 2;
            }
            if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) {
              uVar8 = 0;
            }
            else {
              uVar8 = 4;
            }
            local_68 = uVar8 | uVar6 | (uint)local_2c;
            (*local_30)(0,&local_88);
            fVar15 = local_24;
            fVar17 = local_28;
          }
        }
        else {
          if ((iVar9 != 0x10) || (local_34 != 4)) {
            if (iVar9 == 10) {
              local_a0 = *(undefined4 *)(in_ECX + 0x33c);
              local_9c = *(undefined4 *)(in_ECX + 0x340);
              local_44 = *(code **)(*piVar11 + 0x14);
              local_b0 = *(undefined4 *)(in_ECX + 0x28);
              local_ac = *(undefined4 *)(in_ECX + 0x2c);
              local_a8 = *(undefined4 *)(in_ECX + 0x34);
              local_a4 = *(undefined4 *)(in_ECX + 0x38);
              local_98 = *(undefined4 *)(in_ECX + 0x360);
              local_94 = *(undefined4 *)(in_ECX + 0x364);
              if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
                uVar6 = 0;
              }
              else {
                uVar6 = 2;
              }
              local_2c = (float)(*(uint *)(in_ECX + 0x16c) & 0x400000);
              if (local_2c == 0.0) {
                uVar8 = 0;
              }
              else {
                uVar8 = 4;
              }
              local_90 = uVar8 | uVar6 | (uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
              (*local_44)(0,&local_b0);
            }
            goto LAB_006abb5a;
          }
          FUN_0070fb60(1,in_ECX);
          fVar15 = local_24;
          fVar17 = local_28;
        }
      }
LAB_006aba00:
      local_40 = (float)((int)local_40 + 1);
    } while ((uint)local_40 < (uint)local_58);
  }
  fVar15 = fVar15 * fVar15 + fVar17 * fVar17;
  if (0.001 <= fVar15) {
    FUN_00435a50();
    if (0.0 < fVar15) {
      local_24 = local_24 * (1.0 / fVar15);
      local_28 = local_28 * (1.0 / fVar15);
    }
    if (param_1 == '\0') {
      *(float *)(in_ECX + 0x19c) = local_24;
      *(float *)(in_ECX + 0x1a0) = local_28;
    }
    fVar15 = -local_24 * *(float *)(in_ECX + 0x360) - local_28 * *(float *)(in_ECX + 0x364);
    if ((fVar15 < 0.0) && (param_1 == '\0')) {
      *(undefined1 *)(in_ECX + 400) = 1;
      *(float *)(in_ECX + 0x194) = *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x198) = *(float *)(in_ECX + 0x364);
      fVar15 = fVar15 * 0.9 - 0.1;
      *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x1a0) * fVar15 + *(float *)(in_ECX + 0x364);
      *(float *)(in_ECX + 0x360) = fVar15 * *(float *)(in_ECX + 0x19c) + *(float *)(in_ECX + 0x360);
    }
    fVar15 = local_28 * *(float *)(in_ECX + 0x378);
    fVar17 = local_24 * *(float *)(in_ECX + 0x374);
    fVar15 = fVar15 * fVar15 + fVar17 * fVar17;
    FUN_00435a50();
    local_2c = fVar15 * *(float *)(in_ECX + 0x370);
    fVar15 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
             *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
    FUN_00435a50();
    if (fVar15 <= 2.0) {
      fVar15 = 2.0;
    }
    local_3c = local_2c - fVar15;
    local_30 = (code *)local_2c;
    if (*(int *)(in_ECX + 0x184) == 5) {
      iVar9 = 0xc;
      do {
        local_40 = ((float)local_30 - local_3c) * 0.5 + local_3c;
        local_4c = local_24 * local_40 + *(float *)(in_ECX + 0x33c);
        local_48 = local_28 * local_40 + *(float *)(in_ECX + 0x340);
        iVar10 = FUN_006b5fd0(&local_4c);
        if ((iVar10 == 0) || (iVar10 == 5)) {
          local_3c = local_40;
        }
        else {
          local_30 = (code *)local_40;
        }
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    else {
      iVar9 = 6;
      do {
        local_40 = ((float)local_30 - local_3c) * 0.5 + local_3c;
        local_4c = local_24 * local_40 + *(float *)(in_ECX + 0x33c);
        local_48 = local_28 * local_40 + *(float *)(in_ECX + 0x340);
        iVar10 = FUN_006b5fd0(&local_4c);
        if (iVar10 == 4) {
          local_30 = (code *)local_40;
        }
        else {
          local_3c = local_40;
        }
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    *local_60 = local_24 * (local_3c - local_2c) + *local_60;
    local_60[1] = local_28 * (local_3c - local_2c) + local_60[1];
  }
  else if (param_1 == '\0') {
    *(float *)(in_ECX + 0x19c) = DAT_00c7b640;
    *(float *)(in_ECX + 0x1a0) = DAT_00c7b644;
  }
  ExceptionList = local_1c;
  return;
}

