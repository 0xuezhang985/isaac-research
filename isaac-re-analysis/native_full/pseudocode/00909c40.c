/* Static decompiler output; not original source. Address 0x00909c40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00909c40(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int in_ECX;
  undefined4 ****ppppuVar9;
  undefined4 uVar10;
  undefined1 local_94 [4];
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined **local_80;
  uint local_7c;
  int *local_78;
  int *piStack_74;
  int local_70;
  uint local_5c;
  int local_58 [2];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 ***local_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b08e50;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_8c = param_2;
  local_90 = param_1;
  local_24 = uVar4;
  iVar5 = FUN_00909fe0(param_1,param_2);
  if (iVar5 == 0) {
    FUN_00a112c0(0x10,"[Frame: %d] NetManager::VoteToDrop() encountered invalid player ID: %llu \n",
                 *(undefined4 *)(in_ECX + 0xc),local_90,local_8c,uVar4);
  }
  else {
    local_80 = KAGE::System::UserProfileBase::vftable;
    local_7c = FUN_00a23ae0();
    local_14 = 0;
    local_80 = KAGE::System::UserProfile::vftable;
    if (((local_7c != 0) && (*(int *)(local_7c + 8) != 0 || *(int *)(local_7c + 0xc) != 0)) &&
       (*(int *)(local_7c + 0x14) == 0)) {
      FUN_00a23610();
    }
    local_14 = 1;
    uVar6 = (*(code *)local_80[1])();
    FUN_00a112c0(1,"[Frame: %d] NetManager::VoteToDrop() Voting to drop player \"%s\" \n",
                 *(undefined4 *)(in_ECX + 0xc),uVar6);
    local_14 = 0xffffffff;
    if (DAT_00c73674 == 0) {
      local_78 = (int *)0x0;
      piVar8 = local_78;
      piStack_74 = (int *)0x0;
      local_78 = (int *)0x0;
      piVar7 = local_78;
      local_78 = piVar8;
    }
    else {
      piStack_74 = *(int **)(DAT_00c73674 + 0xc);
      piVar7 = *(int **)(DAT_00c73674 + 8);
    }
    local_88 = CONCAT44(piStack_74,piVar7);
    local_7c = (uint)piStack_74;
    piStack_74 = piVar7;
    FUN_00731ee0(&iStack_30,&local_88);
    if ((((*(char *)(local_2c._4_4_ + 0xd) == '\0') &&
         (*(uint *)(local_2c._4_4_ + 0x14) <= local_7c)) &&
        ((local_7c != *(uint *)(local_2c._4_4_ + 0x14) ||
         (*(int **)(local_2c._4_4_ + 0x10) <= piStack_74)))) &&
       (local_2c._4_4_ != *(int *)(iVar5 + 8))) {
      ExceptionList = local_1c;
      return;
    }
    local_88 = CONCAT44(local_7c,piStack_74);
    piVar8 = (int *)FUN_00915960(&local_80,&local_88);
    local_58[0] = 0;
    *(undefined1 *)(*piVar8 + 0x18) = 1;
    local_50 = local_90;
    local_4c = local_8c;
    local_48 = *(undefined4 *)(in_ECX + 0xc);
    if (DAT_00c79a58 == 0) {
      FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n");
    }
    uVar10 = 5;
    uVar6 = 0x18;
    FUN_00a78160(&local_78,1,local_58,0x18,5);
    local_14 = 2;
    FUN_008ef1d0(&local_78);
    FUN_00a29a40(0,uVar6,uVar10);
    cVar3 = FUN_00905ea0();
    if (cVar3 != '\0') {
      iVar5 = FUN_00905ef0(local_94);
      local_14._0_1_ = 3;
      iVar5 = *(int *)(iVar5 + 4);
      if (iVar5 == 0) {
        local_88 = 0;
        local_88._4_4_ = 0;
        local_88._0_4_ = 0;
        uVar6 = local_88._4_4_;
        uVar10 = (undefined4)local_88;
      }
      else {
        uVar6 = *(undefined4 *)(iVar5 + 0xc);
        uVar10 = *(undefined4 *)(iVar5 + 8);
      }
      FUN_0090a150(uVar10,uVar6);
      local_14._0_1_ = 2;
      piVar8 = (int *)FUN_00905ef0(&local_88);
      local_14._0_1_ = 4;
      uVar6 = (**(code **)(*piVar8 + 4))();
      FUN_0040c340(uVar6);
      local_14._0_1_ = 5;
      piVar8 = (int *)FUN_004997f0(" WAS KICKED",0xb);
      local_3c = (undefined4 ***)*piVar8;
      iStack_38 = piVar8[1];
      iStack_34 = piVar8[2];
      iStack_30 = piVar8[3];
      uVar1 = *(undefined8 *)(piVar8 + 4);
      piVar8[4] = 0;
      piVar8[5] = 0xf;
      *(undefined1 *)piVar8 = 0;
      local_14._0_1_ = 6;
      local_2c._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
      ppppuVar9 = &local_3c;
      if (0xf < local_2c._4_4_) {
        ppppuVar9 = (undefined4 ****)local_3c;
      }
      uVar6 = 0x909ea3;
      local_2c = uVar1;
      FUN_0040c340(ppppuVar9);
      local_14._0_1_ = 7;
      FUN_00428b60(local_58,0x6e,uVar6,ppppuVar9);
      local_14._0_1_ = 6;
      uVar2 = (undefined1)local_14;
      local_14._0_1_ = 6;
      if (0xf < local_44) {
        uVar4 = local_44 + 1;
        iVar5 = local_58[0];
        if (0xfff < uVar4) {
          iVar5 = *(int *)(local_58[0] + -4);
          uVar4 = local_44 + 0x24;
          if (0x1f < (local_58[0] - iVar5) - 4U) goto LAB_00909f49;
        }
        FUN_00aef15c(iVar5,uVar4);
      }
      local_14._0_1_ = 5;
      if (0xf < local_2c._4_4_) {
        uVar4 = local_2c._4_4_ + 1;
        ppppuVar9 = (undefined4 ****)local_3c;
        if (0xfff < uVar4) {
          ppppuVar9 = (undefined4 ****)local_3c[-1];
          uVar4 = local_2c._4_4_ + 0x24;
          uVar2 = (undefined1)local_14;
          if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar9))) goto LAB_00909f49;
        }
        FUN_00aef15c(ppppuVar9,uVar4);
      }
      local_14._0_1_ = 4;
      if (0xf < local_5c) {
        uVar4 = local_5c + 1;
        iVar5 = local_70;
        if (0xfff < uVar4) {
          iVar5 = *(int *)(local_70 + -4);
          uVar4 = local_5c + 0x24;
          uVar2 = (undefined1)local_14;
          if (0x1f < (local_70 - iVar5) - 4U) {
LAB_00909f49:
            local_14._0_1_ = uVar2;
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar5,uVar4);
      }
      local_14._0_1_ = 2;
      uVar6 = FUN_00905ef0(&local_2c);
      local_14 = CONCAT31(local_14._1_3_,8);
      FUN_00908e70(uVar6);
    }
    local_14 = 9;
    if (((piStack_74 != (int *)0x0) && (cVar3 = (**(code **)(*piStack_74 + 0xc))(), cVar3 != '\0'))
       && (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(&local_78);
    }
  }
  ExceptionList = local_1c;
  return;
}

