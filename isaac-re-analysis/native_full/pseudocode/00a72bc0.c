/* Static decompiler output; not original source. Address 0x00a72bc0 */

void FUN_00a72bc0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  undefined4 extraout_ECX;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined **ppuVar10;
  int iVar11;
  uint uVar12;
  undefined **ppuVar13;
  undefined **ppuVar14;
  undefined8 uVar15;
  undefined4 local_4c;
  int local_48;
  int *piStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined **local_34;
  undefined **local_30;
  int *local_2c;
  int local_28;
  int local_24;
  undefined8 local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13915;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar8 = 0;
  if ((*(int **)(in_ECX + 0x14) == (int *)0x0) ||
     (local_24 = in_ECX,
     cVar4 = (**(code **)(**(int **)(in_ECX + 0x14) + 0xc))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc),
     uVar8 = extraout_ECX, cVar4 == '\0')) {
    local_34 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    FUN_00a28790(uVar8);
    local_34 = KAGE::Network::Multiplayer::Lobby::vftable;
    local_8 = 0;
    FUN_00708430(0x10,&local_34,param_3);
    local_34 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 1;
    if ((local_2c != (int *)0x0) &&
       ((cVar4 = (**(code **)(*local_2c + 0xc))(), cVar4 != '\0' && (DAT_00c7f60c != (code *)0x0))))
    {
      (*DAT_00c7f60c)(&local_30);
    }
  }
  else {
    iVar11 = *(int *)(in_ECX + 0x14);
    iVar6 = param_1[1];
    piVar7 = (int *)*param_1;
    iVar5 = iVar6 - (int)piVar7 >> 3;
    if (iVar11 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = *(int *)(iVar11 + 0x14) - *(int *)(iVar11 + 0x10) >> 3;
    }
    if (iVar5 == iVar11) {
      uVar12 = 0;
      if (iVar5 != 0) {
        do {
          local_20 = CONCAT44(local_20._4_4_,KAGE::System::UserProfileBase::vftable);
          local_20._4_4_ = (undefined **)FUN_00a23ae0();
          local_8 = 2;
          local_20._0_4_ = KAGE::System::UserProfile::vftable;
          if (((local_20._4_4_ != (undefined **)0x0) &&
              (*(int *)((int)local_20._4_4_ + 8) != 0 || *(int *)((int)local_20._4_4_ + 0xc) != 0))
             && (*(int *)((int)local_20._4_4_ + 0x14) == 0)) {
            FUN_00a23610();
          }
          local_8 = 0xffffffff;
          iVar11 = FUN_00a28590(&local_20);
          piVar7 = (int *)*param_1;
          local_20 = CONCAT44(local_20._4_4_,KAGE::System::UserProfileBase::vftable);
          if (iVar11 == -1) {
            iVar6 = param_1[1];
            goto LAB_00a72ccc;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < (uint)(param_1[1] - (int)piVar7 >> 3));
      }
      FUN_00708430(0,in_ECX + 0x10,param_3);
      ExceptionList = local_10;
      return;
    }
LAB_00a72ccc:
    if (DAT_00c73674 == 0) {
      local_20 = 0;
      local_20._4_4_ = (undefined **)0x0;
      local_20._0_4_ = (undefined **)0x0;
      iVar11 = (int)(undefined **)local_20;
      iVar5 = (int)local_20._4_4_;
    }
    else {
      iVar11 = *(int *)(DAT_00c73674 + 8);
      iVar5 = *(int *)(DAT_00c73674 + 0xc);
    }
    uVar12 = 0;
    uVar9 = iVar6 - (int)piVar7 >> 3;
    if (uVar9 == 0) {
      ExceptionList = local_10;
      return;
    }
    while ((*piVar7 != iVar11 || (piVar7[1] != iVar5))) {
      uVar12 = uVar12 + 1;
      piVar7 = piVar7 + 2;
      if (uVar9 <= uVar12) {
        ExceptionList = local_10;
        return;
      }
    }
    local_34 = (undefined **)0x0;
    local_30 = (undefined **)0x0;
    local_2c = (int *)0x0;
    local_8 = 3;
    FUN_00a285f0(&local_34,1);
    local_20._4_4_ = local_34;
    ppuVar10 = local_34;
    if (local_34 != local_30) {
      do {
        uVar9 = 0;
        uVar12 = param_1[1] - *param_1 >> 3;
        local_20._4_4_ = ppuVar10;
        if (uVar12 != 0) {
          do {
            uVar15 = FUN_00a23920();
            ppuVar10 = local_20._4_4_;
            iVar11 = *param_1;
            if (((int)uVar15 == *(int *)(iVar11 + uVar9 * 8)) &&
               ((int)((ulonglong)uVar15 >> 0x20) == *(int *)(iVar11 + 4 + uVar9 * 8))) {
              puVar1 = (undefined4 *)(iVar11 + uVar9 * 8);
              puVar2 = *(undefined4 **)(local_24 + 0x94);
              if (puVar2 == *(undefined4 **)(local_24 + 0x98)) {
                FUN_004267f0(puVar2,puVar1);
              }
              else {
                uVar8 = puVar1[1];
                *puVar2 = *puVar1;
                puVar2[1] = uVar8;
                *(int *)(local_24 + 0x94) = *(int *)(local_24 + 0x94) + 8;
              }
              break;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar12);
        }
        ppuVar10 = ppuVar10 + 2;
        local_20._4_4_ = ppuVar10;
      } while (ppuVar10 != local_30);
    }
    iVar11 = local_24;
    local_20 = CONCAT44(local_20._4_4_,KAGE::System::UserProfileBase::vftable);
    iVar6 = FUN_00a23ae0();
    local_8._0_1_ = 4;
    local_20 = CONCAT44(iVar6,KAGE::System::UserProfile::vftable);
    ppuVar10 = KAGE::System::UserProfile::vftable;
    if (((iVar6 != 0) && (*(int *)(iVar6 + 8) != 0 || *(int *)(iVar6 + 0xc) != 0)) &&
       (*(int *)(iVar6 + 0x14) == 0)) {
      FUN_00a23610();
      ppuVar10 = (undefined **)local_20;
    }
    local_8._0_1_ = 5;
    cVar4 = (*(code *)ppuVar10[5])();
    if (cVar4 != '\0') {
      local_4c = 4;
      local_48 = 0;
      piStack_44 = (int *)0x0;
      piStack_40 = (int *)0x0;
      uStack_3c = 0;
      local_38 = 0;
      local_8 = CONCAT31(local_8._1_3_,6);
      local_28 = 1;
      local_24 = 0;
      FUN_004267f0(0,&local_28);
      if (*(int **)(iVar11 + 0x14) == (int *)0x0) {
        local_28 = 0;
      }
      else {
        local_28 = (**(code **)(**(int **)(iVar11 + 0x14) + 0x3c))();
      }
      local_24 = local_28 >> 0x1f;
      if (piStack_44 == piStack_40) {
        FUN_004267f0(piStack_44,&local_28);
      }
      else {
        *piStack_44 = local_28;
        piStack_44[1] = local_24;
        piStack_44 = piStack_44 + 2;
      }
      piVar3 = piStack_40;
      piVar7 = piStack_44;
      if (*(int **)(iVar11 + 0x14) == (int *)0x0) {
        local_28 = 0;
      }
      else {
        local_28 = (**(code **)(**(int **)(iVar11 + 0x14) + 0x1c))();
      }
      local_24 = 0;
      if (piVar7 == piVar3) {
        FUN_004267f0(piVar7,&local_28);
      }
      else {
        *piVar7 = local_28;
        piVar7[1] = 0;
        piStack_44 = piVar7 + 2;
      }
      FUN_00a73100(&local_4c);
      local_8 = CONCAT31(local_8._1_3_,3);
      if (local_48 != 0) {
        uVar12 = ((int)piStack_40 - local_48 >> 3) * 8;
        iVar6 = local_48;
        if (0xfff < uVar12) {
          iVar6 = *(int *)(local_48 + -4);
          uVar12 = uVar12 + 0x23;
          if (0x1f < (local_48 - iVar6) - 4U) goto LAB_00a72f85;
        }
        FUN_00aef15c(iVar6,uVar12);
      }
    }
    ppuVar14 = local_30;
    ppuVar10 = local_34;
    *(code **)(iVar11 + 0x9c) = FUN_00708430;
    *(undefined4 *)(iVar11 + 0xa0) = param_3;
    if (local_34 != (undefined **)0x0) {
      local_8 = 7;
      for (ppuVar13 = local_34; ppuVar13 != ppuVar14; ppuVar13 = ppuVar13 + 2) {
        (**(code **)*ppuVar13)(0);
      }
      uVar12 = (int)local_2c - (int)ppuVar10 & 0xfffffff8;
      ppuVar14 = ppuVar10;
      if (0xfff < uVar12) {
        ppuVar14 = (undefined **)ppuVar10[-1];
        uVar12 = uVar12 + 0x23;
        if (0x1f < (uint)((int)ppuVar10 + (-4 - (int)ppuVar14))) {
LAB_00a72f85:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppuVar14,uVar12);
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}

