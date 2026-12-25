/* Static decompiler output; not original source. Address 0x006ff2a0 */

void FUN_006ff2a0(float *param_1,int *param_2,float param_3,char param_4,int *param_5,uint param_6,
                 uint param_7,uint param_8,uint param_9,uint param_10,TypeDescriptor *param_11,
                 char param_12)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined1 *puVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  float fVar14;
  byte bVar15;
  byte bVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  float *local_164;
  int *piStack_160;
  uint uStack_15c;
  TypeDescriptor *pTStack_158;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  float *local_a8;
  int *piStack_a4;
  uint uStack_a0;
  TypeDescriptor *pTStack_9c;
  TypeDescriptor local_88;
  uint local_7c;
  int *local_60;
  float local_58;
  undefined4 *local_54;
  float local_50;
  float local_4c;
  int local_48;
  float local_44;
  uint local_40;
  int *local_3c;
  float local_38;
  float local_34;
  float local_30;
  char local_29;
  int *local_28;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afc2b9;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  puVar4 = &stack0xfffffffc;
  if ((param_5 == (int *)0x0) ||
     ((puVar4 = &stack0xfffffffc, param_5[10] != 1 &&
      (iVar6 = FUN_006a9140(), puVar4 = puStack_20, iVar6 == 0)))) {
    puStack_20 = puVar4;
    iVar6 = FUN_009bea80();
    puVar4 = puStack_20;
    if (iVar6 == 2) {
      param_3 = param_3 * 0.75;
    }
    else if (2 < iVar6) {
      param_3 = param_3 * 0.5;
    }
  }
  puStack_20 = puVar4;
  local_44 = param_3;
  if ((166.0 <= (float)param_2) ||
     (((piVar12 = param_2, piVar7 = (int *)FUN_00417170(), *piVar7 != 0 || piVar7[1] != 0 ||
       (piVar7[2] != 0 || piVar7[3] != 0)) && (125.0 <= (float)piVar12)))) {
    FUN_006eef60();
    FUN_00703670();
  }
  if (((param_5 == (int *)0x0) || (param_5[10] != 1)) || (local_29 = '\x01', param_12 != '\0')) {
    local_29 = '\0';
  }
  pTStack_158 = &local_88;
  uStack_15c = 0x6ff3c5;
  FUN_0041a790();
  local_14 = 0;
  local_40 = 0;
  if (local_7c != 0) {
    do {
      piVar12 = *(int **)((int)local_88.spare + local_40 * 4);
      local_28 = piVar12;
      if ((((piVar12 != param_5) || (param_12 != '\0')) &&
          (((*(char *)((int)piVar12 + 0x173) == '\0' &&
            (((piVar12[0x62] != 0 && (piVar12[0x61] != 4)) && ((float)piVar12[0xdf] != 0.0)))) &&
           ((iVar6 = piVar12[10], iVar6 != 2 && (iVar6 != 9)))))) &&
         ((param_5 == (int *)0x0 ||
          (((iVar6 != 0x112 || (param_5[10] != 0x112)) || (*(int *)(DAT_00c71678 + 0x26584) == 0x17)
           ))))) {
        local_38 = local_44 + (float)piVar12[0xdc];
        local_30 = (float)piVar12[0xcf] - *param_1;
        local_24 = (int *)((float)piVar12[0xd0] - param_1[1]);
        piVar7 = (int *)(local_30 * local_30 + (float)local_24 * (float)local_24);
        FUN_00435a50();
        local_3c = piVar7;
        if (param_4 != '\0') {
          local_4c = (float)piVar12[0xd0];
          local_50 = (float)piVar12[0xcf];
          pTStack_158 = (TypeDescriptor *)0x1;
          uStack_15c = 0;
          local_164 = &local_50;
          piStack_160 = (int *)0x2;
          cVar5 = FUN_007f0df0(param_1);
          if (cVar5 == '\0') goto LAB_006ffd46;
        }
        if ((param_5 != (int *)0x0) && (param_5[10] == 4)) {
          pTStack_158 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uStack_15c = 0;
          local_164 = (float *)0x6ff51d;
          piStack_160 = param_5;
          iVar6 = __RTDynamicCast();
          param_6 = param_6 | *(uint *)(iVar6 + 0x438);
          param_7 = param_7 | *(uint *)(iVar6 + 0x43c);
          param_8 = param_8 | *(uint *)(iVar6 + 0x440);
          param_9 = param_9 | *(uint *)(iVar6 + 0x444);
        }
        if ((0.0 < (float)local_3c) && (piVar12[10] != 1000)) {
          pTStack_158 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uStack_15c = 0;
          local_164 = (float *)0x6ff58a;
          piStack_160 = piVar12;
          iVar6 = __RTDynamicCast();
          if (((piVar12[0x5a] & 0x4000000U) == 0) &&
             ((piVar12[10] != 1 ||
              ((((iVar6 == 0 || (*(float *)(iVar6 + 0x37c) != 1000.0)) &&
                ((param_5 == (int *)0x0 || ((param_5[0x5a] & 0x20000000U) == 0)))) &&
               (local_29 == '\0')))))) {
            fVar14 = (float)piVar12[0xdf];
            local_38 = local_38 - (float)local_3c;
            local_34 = 15.0;
            pfVar9 = &local_34;
            if (local_38 <= 15.0) {
              pfVar9 = &local_38;
            }
            fVar18 = *pfVar9;
            if (fVar14 <= 20.0) {
              if (fVar14 <= 30.0) {
                if (fVar14 <= 50.0) {
                  if (150.0 < fVar14) {
                    fVar18 = fVar18 * 0.005;
                  }
                }
                else {
                  fVar18 = fVar18 * 0.015;
                }
              }
              else {
                fVar18 = fVar18 * 0.2;
              }
            }
            else {
              fVar18 = fVar18 * 0.5;
            }
            fVar14 = 0.5;
            piVar7 = local_3c;
            piVar8 = (int *)FUN_00417170();
            if ((*piVar8 == 0 && piVar8[1] == 0) && (piVar8[2] == 0 && piVar8[3] == 0)) {
              iVar6 = piVar12[10];
LAB_006ff827:
              fVar20 = (float)piVar12[0xd8];
              fVar19 = (local_30 / (float)piVar7) * fVar18;
              fVar18 = ((float)local_24 / (float)piVar7) * fVar18;
              if (iVar6 != 1) goto LAB_006ff6ce;
              local_34 = 10.0;
              local_30 = fVar19 + fVar20 * fVar14;
              local_24 = (int *)(fVar18 + (float)piVar12[0xd9] * fVar14);
              fVar18 = local_30 * local_30 + (float)local_24 * (float)local_24;
              FUN_00435a50();
              local_38 = fVar18;
              pfVar9 = &local_34;
              if (fVar18 <= 10.0) {
                pfVar9 = &local_38;
              }
              piVar7 = local_24;
              fVar14 = local_30;
              if (0.0 < fVar18) {
                piVar7 = (int *)((float)local_24 * (*pfVar9 / fVar18));
                fVar14 = local_30 * (*pfVar9 / fVar18);
              }
            }
            else {
              iVar6 = 1;
              if (piVar12[10] == 1) goto LAB_006ff827;
              fVar20 = (float)piVar12[0xd8];
              fVar19 = (local_30 / (float)piVar7) * (fVar18 + fVar18);
              fVar18 = ((float)local_24 / (float)piVar7) * (fVar18 + fVar18);
LAB_006ff6ce:
              piVar7 = (int *)(fVar18 + (float)piVar12[0xd9] * fVar14);
              fVar14 = fVar19 + fVar20 * fVar14;
            }
            piVar12[0xd9] = (int)piVar7;
            piVar12[0xd8] = (int)fVar14;
          }
        }
        iVar6 = piVar12[10];
        if ((iVar6 == 1) || (iVar6 == 3)) {
          if (0.0 < (float)param_2) {
            piVar7 = param_2;
            FUN_00431310();
            if ((float)piVar7 < 85.0) {
              local_24 = (int *)0x3f800000;
            }
            else {
              local_24 = (int *)0x40000000;
            }
            if ((param_10 & 0x10000000) != 0) {
              local_24 = (int *)0x3f800000;
            }
            if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
              local_24 = (int *)((float)piVar7 * 0.2);
            }
            if (piVar12[10] == 1) {
              pTStack_158 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
              uStack_15c = 0;
              local_164 = (float *)0x6ffcf0;
              piStack_160 = piVar12;
              __RTDynamicCast();
              local_164 = local_a8;
              piStack_160 = piStack_a4;
              uStack_15c = uStack_a0;
              pTStack_158 = pTStack_9c;
              cVar5 = FUN_007dba30(local_b8,uStack_b4,uStack_b0,uStack_ac);
              if (cVar5 != '\0') goto LAB_006ffd46;
            }
            pTStack_158 = param_11;
            uStack_15c = param_10;
            piStack_160 = local_24;
            local_164 = (float *)0x6ffd43;
            (**(code **)(*piVar12 + 0x20))();
          }
        }
        else if (iVar6 == 1000) {
          iVar6 = piVar12[0xb];
          if (((((iVar6 == 0x15) || (iVar6 == 0x21)) || (iVar6 == 0x3f)) ||
              ((iVar6 == 0x40 || (iVar6 == 0x9f)))) || (iVar6 == 0x9e)) {
            *(undefined1 *)((int)piVar12 + 0x173) = 1;
            goto LAB_006ffd46;
          }
          if (iVar6 != 0x4a) goto LAB_006ffac3;
          if (piVar12[0xc] != 0) goto LAB_006ffd46;
          local_30 = *(float *)(DAT_00c71678 + 0x18300);
          if (*(int *)((int)local_30 + 8) == 0x12) {
            local_34 = (float)FUN_006eef60();
            iVar6 = *(int *)(DAT_00c71678 + 0x18300);
            pfVar9 = (float *)FUN_00812d00();
            iVar13 = (int)((*pfVar9 - 40.0) / 40.0 + 0.5);
            iVar10 = (int)((pfVar9[1] - 120.0) / 40.0 + 0.5);
            if ((((iVar13 < 0) || (iVar1 = *(int *)(iVar6 + 0xc), iVar1 <= iVar13)) || (iVar10 < 0))
               || (*(int *)(iVar6 + 0x10) <= iVar10)) {
              local_24 = (int *)0xffffffff;
LAB_006ff8e1:
              piVar7 = local_24;
              pTStack_158 = (TypeDescriptor *)0x6ff8ed;
              FUN_00a112c0();
            }
            else {
              piVar7 = (int *)(iVar10 * iVar1 + iVar13);
              local_24 = piVar7;
              if (((int)piVar7 < 0) || (0x1bf < (int)piVar7)) goto LAB_006ff8e1;
            }
            if ((piVar7 < (int *)0x1c0) && (iVar6 = FUN_007f0800(), iVar6 < 1)) {
              puVar11 = (undefined4 *)FUN_00a0f4c0();
              local_14._0_1_ = 0x12;
              if (puVar11 == (undefined4 *)0x0) {
                puVar11 = (undefined4 *)0x0;
              }
              else {
                FUN_00709c40();
                *puVar11 = IsaacRepentancePlus::GridEntity_Stairs::vftable;
              }
              local_14 = (uint)local_14._1_3_ << 8;
              if (puVar11 != (undefined4 *)0x0) {
                puVar11[1] = 0x12;
LAB_006ffa6f:
                puVar11[9] = local_24;
                puVar2 = *(undefined4 **)((int)local_30 + 0x24 + (int)local_24 * 4);
                if (puVar2 != (undefined4 *)0x0) {
                  (**(code **)*puVar2)();
                }
                *(undefined4 **)((int)local_30 + 0x24 + (int)local_24 * 4) = puVar11;
                puVar11[2] = 0;
                puVar11[6] = 0;
                FUN_00709db0();
              }
            }
          }
          else {
            cVar5 = FUN_0074b5d0();
            if (cVar5 != '\0') {
              local_30 = *(float *)(DAT_00c71678 + 0x18300);
              local_34 = (float)FUN_006eef60();
              iVar6 = *(int *)(DAT_00c71678 + 0x18300);
              pfVar9 = (float *)FUN_00812d00();
              iVar13 = (int)((*pfVar9 - 40.0) / 40.0 + 0.5);
              iVar10 = (int)((pfVar9[1] - 120.0) / 40.0 + 0.5);
              if (((iVar13 < 0) || (iVar1 = *(int *)(iVar6 + 0xc), iVar1 <= iVar13)) ||
                 ((iVar10 < 0 || (*(int *)(iVar6 + 0x10) <= iVar10)))) {
                local_24 = (int *)0xffffffff;
LAB_006ff9ff:
                piVar7 = local_24;
                pTStack_158 = (TypeDescriptor *)0x6ffa0b;
                FUN_00a112c0();
              }
              else {
                piVar7 = (int *)(iVar10 * iVar1 + iVar13);
                local_24 = piVar7;
                if (((int)piVar7 < 0) || (0x1bf < (int)piVar7)) goto LAB_006ff9ff;
              }
              if ((piVar7 < (int *)0x1c0) && (iVar6 = FUN_007f0800(), iVar6 < 1)) {
                puVar11 = (undefined4 *)FUN_00a0f4c0();
                local_14._0_1_ = 0x28;
                local_54 = puVar11;
                if (puVar11 == (undefined4 *)0x0) {
                  puVar11 = (undefined4 *)0x0;
                }
                else {
                  FUN_00709c40();
                  *puVar11 = IsaacRepentancePlus::GridEntity_TrapDoor::vftable;
                  puVar11[0x55] = 0;
                }
                local_14 = (uint)local_14._1_3_ << 8;
                if (puVar11 == (undefined4 *)0x0) goto LAB_006ffaab;
                puVar11[1] = 0x11;
                goto LAB_006ffa6f;
              }
            }
          }
LAB_006ffaab:
          piVar12[0xc] = 1000;
        }
        else {
LAB_006ffac3:
          local_3c = param_2;
          piVar7 = param_2;
          piVar8 = (int *)FUN_00417170();
          if ((*piVar8 != 0 || piVar8[1] != 0) || (piVar8[2] != 0 || piVar8[3] != 0)) {
            bVar16 = 0;
            local_38 = (float)((piVar12[3] - piVar12[2]) / 0x38);
            if (local_38 != 0.0) {
              piVar8 = (int *)(piVar12[2] + 0x34);
              fVar14 = local_38;
              bVar15 = bVar16;
              do {
                piVar12 = (int *)*piVar8;
                piVar8 = piVar8 + 0xe;
                bVar16 = bVar15 + 1;
                if (piVar12 != param_5) {
                  bVar16 = bVar15;
                }
                fVar14 = (float)((int)fVar14 + -1);
                piVar12 = local_28;
                bVar15 = bVar16;
              } while (fVar14 != 0.0);
            }
            iVar6 = 1 << (bVar16 & 0x1f);
            local_3c = (int *)((float)piVar7 /
                              (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]));
          }
          FUN_00592200();
          puVar11 = (undefined4 *)FUN_00417170();
          local_164 = (float *)*puVar11;
          piStack_160 = (int *)puVar11[1];
          uStack_15c = puVar11[2];
          pTStack_158 = (TypeDescriptor *)puVar11[3];
          FUN_0067d1f0(&local_164);
          pcVar3 = *(code **)(*piVar12 + 0x20);
          FUN_00431310();
          pTStack_158 = param_11;
          uStack_15c = param_10;
          piStack_160 = local_3c;
          local_164 = (float *)0x6ffbce;
          (*pcVar3)();
          if ((((param_6 != 0 || param_7 != 0) || (param_8 != 0 || param_9 != 0)) &&
              (param_5 != (int *)0x0)) &&
             (((param_5[0xd] < 10 || (999 < param_5[0xd])) &&
              (cVar5 = FUN_006ac560(), cVar5 != '\0')))) {
            FUN_00592200();
            piVar12 = (int *)FUN_00417170();
            local_164 = (float *)*piVar12;
            piStack_160 = (int *)piVar12[1];
            uStack_15c = piVar12[2];
            pTStack_158 = (TypeDescriptor *)piVar12[3];
            FUN_0067af60();
          }
        }
      }
LAB_006ffd46:
      local_40 = local_40 + 1;
    } while (local_40 < local_7c);
  }
  FUN_005cbe20();
  local_14 = CONCAT31(local_14._1_3_,0x2f);
  local_28 = (int *)((local_44 * 8.0) / 40.0);
  pTStack_158 = (TypeDescriptor *)0x6ffd8a;
  dVar21 = ceil((double)(float)local_28);
  local_28 = (int *)(float)dVar21;
  uVar17 = (uint)dVar21;
  local_38 = 6.2831855 / (float)(int)uVar17;
  local_24 = (int *)0x0;
  local_40 = uVar17;
  local_28 = (int *)FUN_00812c90();
  if (-1 < (int)local_28) {
    pTStack_158 = (TypeDescriptor *)0x6ffde9;
    FUN_004e45c0();
  }
  if (0 < (int)uVar17) {
    do {
      piVar12 = local_24;
      FUN_0041d540();
      piVar7 = local_24;
      local_50 = (float)piVar12;
      FUN_0041d520();
      fVar14 = 0.0;
      local_4c = (float)piVar7;
      if (0.0 < local_44) {
        do {
          local_34 = fVar14 + 20.0;
          if (local_44 <= fVar14 + 20.0) {
            local_34 = local_44;
          }
          pTStack_158 = (TypeDescriptor *)0x6ffe56;
          local_28 = (int *)local_34;
          FUN_00a104e0();
          pTStack_158 = (TypeDescriptor *)0x6ffe62;
          FUN_00a10420();
          iVar6 = FUN_00456620();
          if (iVar6 != 0) {
            local_28 = *(int **)(iVar6 + 0x24);
            pTStack_158 = (TypeDescriptor *)0x6ffe93;
            FUN_004e45c0();
            uVar17 = local_40;
            if (*(int *)(iVar6 + 4) == 3) break;
          }
          uVar17 = local_40;
          fVar14 = local_34;
        } while (local_34 < local_44);
      }
      uVar17 = uVar17 + -1;
      local_24 = (int *)((float)local_24 + local_38);
      local_40 = uVar17;
    } while (uVar17 != 0);
  }
  local_3c = (int *)*local_60;
  if (local_3c != local_60) {
    do {
      piVar12 = local_3c;
      pTStack_158 = (TypeDescriptor *)0x6ffef8;
      FUN_00812f00();
      pTStack_158 = (TypeDescriptor *)0x0;
      uStack_15c = 0;
      piStack_160 = (int *)0x2;
      local_164 = &local_58;
      cVar5 = FUN_007f0df0(param_1);
      if (cVar5 != '\0') {
        uVar17 = piVar12[4];
        local_28 = (int *)FUN_007f0800();
        if (uVar17 < 0x1c0) {
          local_40 = *(int *)(*(int *)(local_48 + 0x18300) + 0x24 + uVar17 * 4);
          if (((local_40 == 0) || (*(int *)(local_40 + 4) != 0xb)) ||
             (cVar5 = FUN_00711fd0(), cVar5 == '\0')) goto LAB_006fff72;
        }
        else {
          local_40 = 0;
LAB_006fff72:
          FUN_00431310();
          pTStack_158 = (TypeDescriptor *)0x0;
          uStack_15c = piVar12[4];
          piStack_160 = (int *)0x6fff9e;
          cVar5 = FUN_00813bf0();
          if (cVar5 == '\0') goto LAB_0070001a;
        }
        if (local_28 == (int *)0x3) {
          pTStack_158 = (TypeDescriptor *)0x6fffba;
          FUN_00a10480();
          FUN_0067f170();
          local_28 = (int *)0x42200000;
          pTStack_158 = (TypeDescriptor *)0x6fffd8;
          FUN_00a104e0();
          pTStack_158 = (TypeDescriptor *)0x6fffe5;
          FUN_00a10420();
          iVar6 = FUN_00812c90();
          if (-1 < iVar6) {
            pTStack_158 = (TypeDescriptor *)0x70001a;
            FUN_0081e6e0();
          }
        }
      }
LAB_0070001a:
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_3c);
    } while (local_3c != local_60);
  }
  FUN_00424420();
  FUN_004175b0();
  ExceptionList = local_1c;
  return;
}

