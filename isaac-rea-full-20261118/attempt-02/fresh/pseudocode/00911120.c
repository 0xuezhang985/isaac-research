/* Static decompiler output; not original source. Address 0x00911120 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00911120(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *in_ECX;
  uint *puVar8;
  uint *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int *local_c4;
  undefined ***local_c0;
  uint uStack_bc;
  int local_b0;
  int local_ac;
  int local_a8;
  undefined8 local_a0;
  uint local_98;
  int *local_94;
  int local_90;
  int local_8c;
  int local_88;
  int *local_84;
  undefined8 local_80;
  int *local_74;
  undefined8 local_70;
  undefined8 local_68;
  int *local_60;
  int *local_5c;
  undefined **local_58;
  int *local_54;
  undefined8 local_50;
  char local_41;
  int *local_40;
  longlong local_3c;
  char local_34 [4];
  int *local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  puStack_18 = &LAB_00b09828;
  local_1c = ExceptionList;
  uStack_bc = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_74 = in_ECX;
  local_24 = uStack_bc;
  puStack_20 = &stack0xfffffffc;
  if (in_ECX[1] - *in_ECX >> 2 != 0) {
    iVar12 = in_ECX[0x616];
    piVar3 = (int *)(in_ECX[0x617] - iVar12 >> 4);
    local_5c = (int *)((int)piVar3 - 1);
    puStack_20 = &stack0xfffffffc;
    if (local_5c < piVar3) {
      local_40 = (int *)((int)local_5c * 0x10);
      puStack_20 = &stack0xfffffffc;
      do {
        local_c0 = *(undefined ****)((int)local_40 + iVar12 + 4);
        puVar11 = (undefined4 *)((int)local_40 + iVar12);
        local_68 = CONCAT44(DAT_00c7169c + 0x4b3d8,(int)local_68);
        local_c4 = (int *)*puVar11;
        cVar2 = FUN_00907c10();
        if (cVar2 == '\0') {
          uVar4 = local_68._4_4_[1] - *local_68._4_4_ >> 2;
        }
        else {
          uVar4 = (local_68._4_4_[1] - *local_68._4_4_ >> 2) - 1;
        }
        if (uVar4 <= (uint)puVar11[3]) {
          local_c0 = (undefined ***)puVar11[1];
          local_c4 = (int *)*puVar11;
          cVar2 = FUN_00909120();
          if (cVar2 == '\0') {
            local_50 = CONCAT44(local_50._4_4_,KAGE::System::UserProfileBase::vftable);
            local_c0 = (undefined ***)0x9111fe;
            local_50._4_4_ = (int *)FUN_00a23ae0();
            local_14 = 0;
            local_50._0_4_ = KAGE::System::UserProfile::vftable;
            if (((local_50._4_4_ != (int *)0x0) &&
                (*(int *)((int)local_50._4_4_ + 8) != 0 || *(int *)((int)local_50._4_4_ + 0xc) != 0)
                ) && (*(int *)((int)local_50._4_4_ + 0x14) == 0)) {
              local_c0 = (undefined ***)0x91122a;
              FUN_00a23610();
            }
            local_14 = 1;
            local_c0 = (undefined ***)0x91123c;
            cVar2 = (*(code *)((undefined **)local_50)[5])();
            local_14._0_1_ = 0xff;
            local_14._1_3_ = 0xffffff;
            local_c0 = (undefined ***)puVar11[1];
            local_c4 = (int *)*puVar11;
            local_50 = CONCAT44(local_50._4_4_,KAGE::System::UserProfileBase::vftable);
            if (cVar2 == '\0') {
              FUN_0090a150();
              local_58 = KAGE::System::UserProfileBase::vftable;
              local_c0 = (undefined ***)0x911331;
              local_54 = (int *)FUN_00a23ae0();
              local_14 = 3;
              local_58 = KAGE::System::UserProfile::vftable;
              if (((local_54 != (int *)0x0) && (local_54[2] != 0 || local_54[3] != 0)) &&
                 (local_54[5] == 0)) {
                local_c0 = (undefined ***)0x91135c;
                FUN_00a23610();
              }
              local_c0 = &local_58;
              local_14 = 4;
              local_c4 = (int *)0x91136e;
              FUN_00908e70();
              local_14._0_1_ = 0xff;
              local_14._1_3_ = 0xffffff;
              local_58 = KAGE::System::UserProfileBase::vftable;
            }
            else {
              FUN_00912450();
              if (1 < (uint)(in_ECX[1] - *in_ECX >> 2)) {
                builtin_strncpy(local_34," KIC",4);
                local_28 = 0xf;
                local_2c = 0xf;
                local_3c = 0x4552455720554f59;
                local_30 = (int *)0x44454b;
                local_14 = 2;
                FUN_00428b60(&local_3c,0x6e);
                local_14._0_1_ = 0xff;
                local_14._1_3_ = 0xffffff;
                if (0xf < local_28) {
                  local_c0 = (undefined ***)(local_28 + 1);
                  piVar3 = (int *)local_3c;
                  if (0xfff < local_c0) {
                    piVar3 = (int *)((int *)local_3c)[-1];
                    local_c0 = (undefined ***)(local_28 + 0x24);
                    if (0x1f < (uint)((int)(int *)local_3c + (-4 - (int)piVar3))) goto LAB_00911409;
                  }
                  local_c4 = piVar3;
                  FUN_00aef15c();
                }
                local_c0 = (undefined ***)puVar11[1];
                local_c4 = (int *)*puVar11;
                FUN_00912450();
                FUN_00907830();
              }
            }
          }
        }
        iVar12 = in_ECX[0x616];
        local_5c = (int *)((int)local_5c - 1);
        local_40 = local_40 + -4;
      } while (local_5c < (int *)(in_ECX[0x617] - iVar12 >> 4));
    }
  }
  local_40 = in_ECX + 0x61b;
  local_54 = (int *)0x0;
  iVar12 = in_ECX[0x61c] - *local_40 >> 0x1f;
  if ((in_ECX[0x61c] - *local_40) / 0x18 + iVar12 != iVar12) {
    iVar12 = 0;
    do {
      if (*(int *)(iVar12 + in_ECX[0x61b]) == 0) {
        iVar5 = *(int *)(*(int *)(iVar12 + 4 + in_ECX[0x61b]) + 0x374);
        if (iVar5 == 0) {
          local_50 = 0;
          local_50._4_4_ = (int *)0x0;
          local_50._0_4_ = (undefined **)0x0;
          local_c0 = (undefined ***)local_50._4_4_;
          local_c4 = (int *)(undefined **)local_50;
        }
        else {
          local_c0 = (undefined ***)*(undefined4 *)(iVar5 + 0xc);
          local_c4 = *(int **)(iVar5 + 8);
        }
        FUN_00916110();
        local_50 = CONCAT44(in_ECX[0x61b] + iVar12,(undefined **)local_50);
        local_5c = (int *)(in_ECX[0x61b] + iVar12 + 0xc);
        local_c0 = (undefined ***)0x911441;
        iVar5 = FUN_0090b070();
        iVar5 = *(int *)(iVar5 + 0x374);
        if (iVar5 == 0) {
          local_70 = 0;
          local_70._4_4_ = (int *)0x0;
          local_70._0_4_ = 0;
          local_84 = local_70._4_4_;
          local_88 = (int)local_70;
        }
        else {
          local_84 = *(int **)(iVar5 + 0xc);
          local_88 = *(int *)(iVar5 + 8);
        }
        local_68 = CONCAT44(local_84,(int)local_68);
        local_c4 = *(int **)((int)local_50._4_4_ + 0x10);
        if (local_c4 == *(int **)((int)local_50._4_4_ + 0x14)) {
          local_c0 = (undefined ***)&local_88;
          FUN_004267f0();
        }
        else {
          *local_c4 = local_88;
          local_c4[1] = (int)local_84;
          local_5c[1] = local_5c[1] + 8;
        }
        puVar8 = (uint *)(in_ECX[0x61b] + 8 + iVar12);
        if (*puVar8 < (uint)in_ECX[3]) {
          puVar8 = (uint *)(in_ECX + 3);
        }
        *(uint *)(in_ECX[0x61b] + 8 + iVar12) = *puVar8;
        *(undefined4 *)(in_ECX[0x61b] + iVar12) = 1;
      }
      iVar12 = iVar12 + 0x18;
      local_54 = (int *)((int)local_54 + 1);
    } while (local_54 < (int *)((local_40[1] - *local_40) / 0x18));
  }
  do {
    if (DAT_00c79a58 == 0) {
      cVar2 = '\0';
    }
    else {
      local_c0 = (undefined ***)0x0;
      local_c4 = (int *)0x6;
      piVar3 = (int *)FUN_00a78770(&local_88);
      local_41 = *piVar3 != 0;
      local_14 = 5;
      if (local_84 != (int *)0x0) {
        local_c0 = (undefined ***)0x91151d;
        cVar2 = (**(code **)(*local_84 + 0xc))();
        if ((cVar2 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
          local_c0 = (undefined ***)&local_88;
          local_c4 = (int *)0x911530;
          (*DAT_00c7f070)();
        }
      }
      local_14._0_1_ = 0xff;
      local_14._1_3_ = 0xffffff;
      cVar2 = local_41;
    }
    if (cVar2 == '\0') {
      local_54 = (int *)in_ECX[0x61c];
      iVar12 = in_ECX[0x61b];
      local_68 = local_68 & 0xffffffff;
      iVar5 = (int)local_54 - iVar12 >> 0x1f;
      if (((int)local_54 - iVar12) / 0x18 + iVar5 == iVar5) goto LAB_00911aa4;
      iVar5 = 0;
      local_70 = local_70 & 0xffffffff;
      break;
    }
    if (DAT_00c79a58 == 0) {
      local_c0 = (undefined ***)DAT_00c79a58;
      local_c4 = (int *)0x911558;
      FUN_009145f0();
    }
    else {
      local_c0 = (undefined ***)0x1;
      local_c4 = (int *)0x6;
      FUN_00a78770(&local_60);
    }
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_94 = (int *)0x0;
    local_90 = 0;
    local_8c = 0;
    local_14._0_1_ = 7;
    local_14._1_3_ = 0;
    local_c4 = (int *)0x0;
    local_c0 = (undefined ***)0x0;
    local_50 = CONCAT44(local_5c,(undefined **)local_50);
    local_68 = CONCAT44(local_60,(int)local_68);
    if ((local_5c != (int *)0x0) && (cVar2 = (**(code **)(*local_5c + 4))(), cVar2 != '\0')) {
      if ((local_c0 != (undefined ***)0x0) &&
         ((cVar2 = (**(code **)((int)*local_c0 + 0xc))(), cVar2 != '\0' &&
          (DAT_00c7f070 != (code *)0x0)))) {
        (*DAT_00c7f070)(&local_c4);
      }
      local_c0 = (undefined ***)local_50._4_4_;
      local_c4 = local_68._4_4_;
    }
    FUN_009163b0();
    local_54 = local_94;
    if (local_a8 == 0) {
      local_c0 = (undefined ***)&local_a0;
      local_c4 = (int *)0x911634;
      uVar6 = FUN_0090abf0();
      local_c0 = (undefined ***)local_a0._4_4_;
      local_c4 = (int *)local_a0;
      local_70 = CONCAT44(uVar6,(int)local_70);
      FUN_00a112c0(1,
                   "[FRAME: %d] Recieved eRemoveMessageType::MSG_REMOVE_FRAME from User(%llu), for User(%llu) \n"
                   ,in_ECX[3],*local_60,local_60[1]);
      uVar13 = 0;
      uVar4 = (in_ECX[0x61c] - in_ECX[0x61b]) / 0x18;
      local_50 = CONCAT44(uVar4,(undefined **)local_50);
      if (uVar4 != 0) {
        piVar3 = (int *)(in_ECX[0x61b] + 4);
        do {
          iVar12 = *(int *)(*piVar3 + 0x374);
          if (iVar12 == 0) {
            local_68 = 0;
            local_68._4_4_ = (int *)0x0;
            local_68._0_4_ = 0;
            iVar5 = (int)local_68._4_4_;
            iVar12 = (int)local_68;
          }
          else {
            iVar5 = *(int *)(iVar12 + 0xc);
            iVar12 = *(int *)(iVar12 + 8);
          }
          if (((int *)iVar12 == (int *)local_a0) && (iVar5 == local_a0._4_4_)) {
            iVar12 = uVar13 * 0x18;
            puVar9 = (uint *)(in_ECX[0x61b] + 8 + iVar12);
            puVar8 = &local_98;
            if (local_98 <= *puVar9) {
              puVar8 = puVar9;
            }
            *(uint *)(iVar12 + 8 + in_ECX[0x61b]) = *puVar8;
            iVar12 = in_ECX[0x61b] + iVar12;
            local_b0 = *local_60;
            local_ac = local_60[1];
            local_50 = CONCAT44(local_ac,(undefined **)local_50);
            piVar3 = *(int **)(iVar12 + 0x10);
            if (piVar3 == *(int **)(iVar12 + 0x14)) {
              local_c0 = (undefined ***)&local_b0;
              local_c4 = piVar3;
              FUN_004267f0();
            }
            else {
              *piVar3 = local_b0;
              piVar3[1] = local_ac;
              *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + 8;
            }
            if (local_70._4_4_ != (int *)0x0) goto LAB_00911863;
            goto LAB_0091189c;
          }
          uVar13 = uVar13 + 1;
          piVar3 = piVar3 + 6;
        } while (uVar13 < uVar4);
      }
      if (local_70._4_4_ != (int *)0x0) {
        local_3c = ZEXT48(local_70._4_4_) << 0x20;
        local_34[0] = '\0';
        local_34[1] = '\0';
        local_34[2] = '\0';
        local_34[3] = '\0';
        local_30 = (int *)0x0;
        local_2c = 0;
        local_68 = local_68 & 0xffffffff;
        local_28 = 0;
        local_14 = CONCAT31(local_14._1_3_,8);
        piVar3 = (int *)in_ECX[0x61c];
        if (piVar3 == (int *)in_ECX[0x61d]) {
          local_c0 = (undefined ***)&local_3c;
          local_c4 = piVar3;
          FUN_00914ba0();
          local_68 = CONCAT44(local_28,(int)local_68);
        }
        else {
          *piVar3 = 0;
          piVar3[1] = (int)local_70._4_4_;
          piVar3[2] = 0;
          piVar3[3] = 0;
          piVar3[4] = 0;
          piVar3[5] = 0;
          in_ECX[0x61c] = in_ECX[0x61c] + 0x18;
        }
        piVar3 = local_30;
        puVar8 = &local_98;
        if (local_98 < (uint)in_ECX[3]) {
          puVar8 = (uint *)(in_ECX + 3);
        }
        *(uint *)(in_ECX[0x61c] + -0x10) = *puVar8;
        iVar12 = in_ECX[0x61c];
        iVar5 = local_60[1];
        local_80 = *(undefined8 *)local_60;
        local_50 = CONCAT44(iVar5,(undefined **)local_50);
        piVar7 = *(int **)(iVar12 + -8);
        if (piVar7 == *(int **)(iVar12 + -4)) {
          local_c0 = (undefined ***)&local_80;
          local_c4 = piVar7;
          FUN_004267f0();
        }
        else {
          *piVar7 = *local_60;
          piVar7[1] = iVar5;
          *(int *)(iVar12 + -8) = *(int *)(iVar12 + -8) + 8;
        }
        local_14._0_1_ = 7;
        if (piVar3 != (int *)0x0) {
          local_c0 = (undefined ***)(((int)local_68._4_4_ - (int)piVar3 >> 3) * 8);
          piVar7 = piVar3;
          if (0xfff < local_c0) {
            piVar7 = (int *)piVar3[-1];
            local_c0 = (undefined ***)((int)local_c0 + 0x23);
            if (0x1f < (uint)((int)piVar3 + (-4 - (int)piVar7))) {
LAB_00911409:
                    /* WARNING: Subroutine does not return */
              local_c0 = (undefined ***)0x91140f;
              _invalid_parameter_noinfo_noreturn();
            }
          }
          local_c4 = piVar7;
          FUN_00aef15c();
        }
LAB_00911863:
        uVar4 = 0;
        iVar12 = local_90 - (int)local_54 >> 4;
        local_50 = CONCAT44(iVar12,(undefined **)local_50);
        if (iVar12 != 0) {
          local_68 = CONCAT44((int)local_70._4_4_ + 0x3a0,(int)local_68);
          piVar3 = local_54;
          do {
            local_c4 = (int *)0x91188a;
            local_c0 = (undefined ***)piVar3;
            FUN_00901070();
            uVar4 = uVar4 + 1;
            piVar3 = piVar3 + 4;
            in_ECX = local_74;
          } while (uVar4 < local_50._4_4_);
        }
      }
    }
LAB_0091189c:
    local_14._0_1_ = 6;
    if (local_54 != (int *)0x0) {
      local_c0 = (undefined ***)(local_8c - (int)local_54 & 0xfffffff0);
      piVar3 = local_54;
      if (0xfff < local_c0) {
        piVar3 = (int *)local_54[-1];
        local_c0 = (undefined ***)((int)local_c0 + 0x23);
        if (0x1f < (uint)((int)local_54 + (-4 - (int)piVar3))) goto LAB_00911409;
      }
      local_c4 = piVar3;
      FUN_00aef15c();
    }
    local_14 = 9;
    if (local_5c != (int *)0x0) {
      local_c0 = (undefined ***)0x9118e9;
      cVar2 = (**(code **)(*local_5c + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
        local_c0 = (undefined ***)&local_60;
        local_c4 = (int *)0x9118fc;
        (*DAT_00c7f070)();
      }
    }
    local_14._0_1_ = 0xff;
    local_14._1_3_ = 0xffffff;
  } while( true );
LAB_00911940:
  iVar5 = *(int *)(*(int *)(iVar12 + 4 + iVar5) + 0x374);
  if (iVar5 == 0) {
    local_80 = 0;
    local_40 = (int *)0x0;
    local_5c = (int *)0x0;
  }
  else {
    local_5c = *(int **)(iVar5 + 8);
    local_40 = *(int **)(iVar5 + 0xc);
  }
  iVar5 = (int)local_54 - iVar12;
  local_54 = (int *)0x0;
  iVar5 = iVar5 / 0x18;
  local_50 = CONCAT44(iVar5,(undefined **)local_50);
  if (iVar5 == 0) {
LAB_00911c37:
    local_c0 = (undefined ***)local_40;
    local_c4 = local_5c;
    FUN_00a112c0(8,
                 "[Frame %d] IsPlayerRemoveConfirmed() given User ID (%llu) that is not pending removal! \n"
                 ,in_ECX[3]);
LAB_00911a68:
  }
  else {
    do {
      iVar1 = *(int *)(*(int *)(iVar12 + 4) + 0x374);
      if (iVar1 == 0) {
        local_80 = 0;
        local_80._4_4_ = (int *)0x0;
        local_80._0_4_ = (int *)0x0;
        piVar3 = local_80._4_4_;
        piVar7 = (int *)local_80;
      }
      else {
        piVar3 = *(int **)(iVar1 + 0xc);
        piVar7 = *(int **)(iVar1 + 8);
      }
      if ((piVar7 == local_5c) && (piVar3 == local_40)) {
        local_54 = (int *)iVar12;
      }
      iVar12 = iVar12 + 0x18;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    in_ECX = local_74;
    if (local_54 == (int *)0x0) goto LAB_00911c37;
    local_40 = (int *)*local_74;
    iVar12 = local_74[1] - (int)local_40 >> 2;
    local_50 = CONCAT44(iVar12,(undefined **)local_50);
    local_5c = (int *)0x0;
    piVar3 = (int *)0x0;
    if (iVar12 != 0) {
      do {
        iVar12 = *(int *)(*local_40 + 0x374);
        if (iVar12 == 0) {
          local_80 = 0;
          local_80._4_4_ = (int *)0x0;
          local_80._0_4_ = (int *)0x0;
          piVar3 = (int *)local_80;
          iVar12 = (int)local_80._4_4_;
        }
        else {
          piVar3 = *(int **)(iVar12 + 8);
          iVar12 = *(int *)(iVar12 + 0xc);
        }
        local_c4 = piVar3;
        local_c0 = (undefined ***)iVar12;
        cVar2 = FUN_00909120();
        if (cVar2 == '\0') {
          uVar4 = 0;
          piVar7 = *(int **)((int)local_54 + 0xc);
          uVar13 = *(int *)((int)local_54 + 0x10) - (int)piVar7 >> 3;
          in_ECX = local_74;
          if (uVar13 == 0) goto LAB_00911a68;
          while (((int *)*piVar7 != piVar3 || (piVar7[1] != iVar12))) {
            uVar4 = uVar4 + 1;
            piVar7 = piVar7 + 2;
            if (uVar13 <= uVar4) goto LAB_00911a68;
          }
        }
        local_5c = (int *)((int)local_5c + 1);
        local_40 = local_40 + 1;
        piVar3 = local_5c;
      } while (local_5c < local_50._4_4_);
    }
    local_5c = piVar3;
    in_ECX = local_74;
    if (*(uint *)(local_74[0x61b] + 8 + (int)local_70._4_4_) <= (uint)local_74[3]) {
      *(undefined4 *)(local_74[0x61b] + (int)local_70._4_4_) = 2;
    }
  }
  local_54 = (int *)in_ECX[0x61c];
  iVar5 = (int)local_70._4_4_ + 0x18;
  iVar12 = in_ECX[0x61b];
  uVar4 = (int)local_68._4_4_ + 1;
  local_68 = CONCAT44(uVar4,(int)local_68);
  local_70 = CONCAT44(iVar5,(int)local_70);
  if ((uint)(((int)local_54 - iVar12) / 0x18) <= uVar4) {
LAB_00911aa4:
    uVar13 = ((int)local_54 - iVar12) / 0x18;
    uVar4 = uVar13 - 1;
    local_68 = CONCAT44(uVar4,(int)local_68);
    if (uVar4 < uVar13) {
      local_54 = (int *)(uVar4 * 0x18);
      do {
        if (*(int *)(iVar12 + (int)local_54) == 2) {
          local_c0 = (undefined ***)(*(int *)(iVar12 + (int)local_54 + 4) + 0x370);
          local_c4 = (int *)0x911aee;
          FUN_009091a0();
          local_40 = (int *)(in_ECX[0x61b] + (int)local_54);
          piVar7 = (int *)in_ECX[0x61c];
          piVar3 = local_40 + 6;
          local_50 = CONCAT44(piVar3,(undefined **)local_50);
          local_5c = piVar7;
          if (piVar3 != piVar7) {
            piVar10 = local_40 + 5;
            piVar14 = local_40 + 0xb;
            local_70 = CONCAT44(piVar10,(int)local_70);
            do {
              *local_40 = *piVar3;
              piVar10[-4] = piVar14[-4];
              piVar10[-3] = piVar14[-3];
              if (piVar10 != piVar14) {
                local_c0 = (undefined ***)0x911b3e;
                FUN_00426980();
                piVar10[-2] = piVar14[-2];
                local_70._4_4_[-1] = piVar14[-1];
                *local_70._4_4_ = *piVar14;
                piVar14[-2] = 0;
                piVar14[-1] = 0;
                *piVar14 = 0;
                piVar10 = local_70._4_4_;
                piVar7 = local_5c;
              }
              local_40 = local_40 + 6;
              piVar3 = (int *)((int)local_50._4_4_ + 0x18);
              piVar10 = piVar10 + 6;
              local_50 = CONCAT44(piVar3,(undefined **)local_50);
              piVar14 = piVar14 + 6;
              local_70 = CONCAT44(piVar10,(int)local_70);
              in_ECX = local_74;
            } while (piVar3 != piVar7);
          }
          local_c0 = (undefined ***)0x911b97;
          FUN_00426980();
          in_ECX[0x61c] = in_ECX[0x61c] + -0x18;
          uVar4 = (uint)local_68._4_4_;
        }
        local_54 = (int *)((int)local_54 + -0x18);
        iVar12 = in_ECX[0x61b];
        uVar4 = uVar4 - 1;
        local_68 = CONCAT44(uVar4,(int)local_68);
      } while (uVar4 < (uint)((in_ECX[0x61c] - iVar12) / 0x18));
    }
    ExceptionList = local_1c;
    return;
  }
  goto LAB_00911940;
}

