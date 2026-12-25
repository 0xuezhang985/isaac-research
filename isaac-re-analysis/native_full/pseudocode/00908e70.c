/* Static decompiler output; not original source. Address 0x00908e70 */

void FUN_00908e70(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  undefined8 local_28;
  undefined8 local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar4 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08d9d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar8 = param_1[1];
  if (iVar8 == 0) {
    local_20 = 0;
    local_20._4_4_ = 0;
    param_1 = (int *)0x0;
    uVar6 = local_20._4_4_;
  }
  else {
    param_1 = *(int **)(iVar8 + 8);
    uVar6 = *(undefined4 *)(iVar8 + 0xc);
  }
  uVar2 = (**(code **)(*piVar4 + 4))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_00a112c0(1,"[Frame: %d] NetManager::QueueRemovePlayer() Queueing remove player \"%s\" %llu \n"
               ,*(undefined4 *)(in_ECX + 0xc),uVar2,param_1,uVar6);
  iVar8 = piVar4[1];
  if (iVar8 == 0) {
    local_20._4_4_ = 0;
    local_20._0_4_ = 0;
  }
  else {
    local_20._0_4_ = *(undefined4 *)(iVar8 + 8);
    local_20._4_4_ = *(undefined4 *)(iVar8 + 0xc);
  }
  iVar3 = FUN_0090abf0(&local_20);
  local_20._4_4_ = iVar3;
  if (iVar3 != 0) {
    if (*(char *)(in_ECX + 0x1220) == '\0') {
      cVar1 = FUN_008feaa0(iVar3);
      if (cVar1 != '\0') {
        if (iVar8 == 0) {
          local_28 = 0;
          local_28._4_4_ = 0;
          local_28._0_4_ = 0;
          uVar6 = (undefined4)local_28;
          uVar2 = local_28._4_4_;
        }
        else {
          uVar6 = *(undefined4 *)(iVar8 + 8);
          uVar2 = *(undefined4 *)(iVar8 + 0xc);
        }
        uVar5 = (**(code **)(*piVar4 + 4))();
        FUN_00a112c0(1,
                     "[Frame: %d] NetManager::QueueRemovePlayer() Player \"%s\" %llu is already queued to by dropped by the Desync Handler (Removing player from Desync Handler) \n"
                     ,*(undefined4 *)(in_ECX + 0xc),uVar5,uVar6,uVar2);
        iVar8 = *(int *)(local_20._4_4_ + 0x374);
        if (iVar8 == 0) {
          local_28 = 0;
          local_28._4_4_ = 0;
          local_28._0_4_ = 0;
          uVar6 = local_28._4_4_;
          uVar2 = (undefined4)local_28;
        }
        else {
          uVar6 = *(undefined4 *)(iVar8 + 0xc);
          uVar2 = *(undefined4 *)(iVar8 + 8);
        }
        FUN_008feaf0(uVar2,uVar6);
        iVar8 = piVar4[1];
      }
      if (iVar8 == 0) {
        local_28 = 0;
        local_28._4_4_ = 0;
        local_28._0_4_ = 0;
        uVar6 = local_28._4_4_;
        uVar2 = (undefined4)local_28;
      }
      else {
        uVar6 = *(undefined4 *)(iVar8 + 0xc);
        uVar2 = *(undefined4 *)(iVar8 + 8);
      }
      cVar1 = FUN_00909120(uVar2,uVar6);
      if (cVar1 == '\0') {
        if (iVar8 == 0) {
          local_28 = 0;
          local_28._4_4_ = 0;
          local_28._0_4_ = 0;
          uVar6 = (undefined4)local_28;
          uVar2 = local_28._4_4_;
        }
        else {
          uVar6 = *(undefined4 *)(iVar8 + 8);
          uVar2 = *(undefined4 *)(iVar8 + 0xc);
        }
        uVar5 = (**(code **)(*piVar4 + 4))();
        FUN_00a112c0(1,
                     "[Frame: %d] NetManager::QueueRemovePlayer() Adding player \"%s\" %llu to pending removals\n"
                     ,*(undefined4 *)(in_ECX + 0xc),uVar5,uVar6,uVar2);
        local_40 = 0;
        local_3c = local_20._4_4_;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
        local_8 = 0;
        FUN_00913ac0(&local_40);
        if (local_34 == 0) {
          ExceptionList = local_10;
          return;
        }
        uVar7 = local_2c - local_34 & 0xfffffff8;
        iVar8 = local_34;
        if (0xfff < uVar7) {
          iVar8 = *(int *)(local_34 + -4);
          uVar7 = uVar7 + 0x23;
          if (0x1f < (local_34 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar8,uVar7);
        ExceptionList = local_10;
        return;
      }
      if (iVar8 == 0) {
        local_28 = 0;
        local_28._4_4_ = 0;
        local_28._0_4_ = 0;
        uVar6 = (undefined4)local_28;
        uVar2 = local_28._4_4_;
      }
      else {
        uVar6 = *(undefined4 *)(iVar8 + 8);
        uVar2 = *(undefined4 *)(iVar8 + 0xc);
      }
      uVar5 = (**(code **)(*piVar4 + 4))();
      FUN_00a112c0(1,
                   "[Frame: %d] NetManager::QueueRemovePlayer() Player \"%s\" %llu is already queued for removal (Ignoring queue request) \n"
                   ,*(undefined4 *)(in_ECX + 0xc),uVar5,uVar6,uVar2);
      ExceptionList = local_10;
      return;
    }
    piVar4 = (int *)(iVar3 + 0x370);
  }
  FUN_009091a0(piVar4);
  ExceptionList = local_10;
  return;
}

