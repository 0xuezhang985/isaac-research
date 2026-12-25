/* Static decompiler output; not original source. Address 0x00a78e10 */

undefined1 FUN_00a78e10(undefined8 *param_1,int *param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined4 local_44;
  int local_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined **local_2c;
  undefined4 local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar2 = param_1;
  puStack_c = &LAB_00b14335;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(int *)((int)param_1 + 0xc) != 1) {
    FUN_00a112c0(0x10,"This function should only be called on consolidated messages",uVar5);
  }
  iVar6 = strncmp((char *)(*(int *)(**(int **)(puVar2 + 1) + 0x14) + 8),"join",4);
  puVar2 = param_1;
  if (iVar6 == 0) {
    if (*(int *)((int)param_1 + 0xc) != 1) {
      FUN_00a112c0(0x10,"This function should only be called on consolidated messages",uVar5);
    }
    if (*(int *)(*(int *)(**(int **)(puVar2 + 1) + 0x14) + 0x18) == 0) {
      local_18 = *(undefined8 *)(*(int *)(**(int **)(puVar2 + 1) + 0x14) + 0x10);
      iVar6 = FUN_00a282c0(&local_18);
      local_44 = 5;
      local_40 = 0;
      puStack_3c = (undefined4 *)0x0;
      puStack_38 = (undefined4 *)0x0;
      uStack_34 = 0;
      local_30 = 0;
      local_8 = CONCAT31(local_8._1_3_,2);
      local_18 = 1;
      FUN_004267f0(0,&local_18);
      iVar6 = *(int *)(iVar6 + 4);
      if (iVar6 == 0) {
        local_18._4_4_ = 0;
        local_18._0_4_ = 0;
      }
      else {
        local_18._0_4_ = *(undefined4 *)(iVar6 + 8);
        local_18._4_4_ = *(undefined4 *)(iVar6 + 0xc);
      }
      if (puStack_3c == puStack_38) {
        FUN_004267f0(puStack_3c,&local_18);
      }
      else {
        *puStack_3c = (undefined4)local_18;
        puStack_3c[1] = local_18._4_4_;
        puStack_3c = puStack_3c + 2;
      }
      FUN_00a73100(&local_44);
      local_8._0_1_ = 1;
      if (local_40 != 0) {
        uVar5 = ((int)puStack_38 - local_40 >> 3) * 8;
        iVar6 = local_40;
        if (0xfff < uVar5) {
          iVar6 = *(int *)(local_40 + -4);
          uVar5 = uVar5 + 0x23;
          if (0x1f < (local_40 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar6,uVar5);
      }
      local_2c = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_8 = CONCAT31(local_8._1_3_,3);
      if (local_24 != (int *)0x0) {
        cVar3 = (**(code **)(*local_24 + 0xc))();
        if ((cVar3 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
          (*DAT_00c7f60c)(&local_28);
        }
      }
    }
    uVar4 = 1;
  }
  else {
    local_18 = *param_1;
    cVar3 = FUN_00a791d0(&local_18);
    if (cVar3 == '\0') {
      uVar4 = 0;
    }
    else {
      (**(code **)(*(int *)(in_ECX + 0x10) + 0xc))(0xffffffff);
      local_28 = *(undefined4 *)param_1;
      local_24 = *(int **)((int)param_1 + 4);
      uVar7 = FUN_00a79650(&local_28);
      FUN_00a79360(uVar7);
      local_8._0_1_ = 4;
      (**(code **)(*(int *)(in_ECX + 0x10) + 0x10))();
      pcVar1 = *(code **)(*local_20 + 0x10);
      FUN_008ef1d0(&param_1);
      uVar4 = (*pcVar1)();
      local_8 = CONCAT31(local_8._1_3_,5);
      if (local_1c != (int *)0x0) {
        cVar3 = (**(code **)(*local_1c + 0xc))();
        if ((cVar3 != '\0') && (DAT_00c7f4bc != (code *)0x0)) {
          (*DAT_00c7f4bc)(&local_20);
        }
      }
    }
  }
  local_8 = 6;
  if (param_2 != (int *)0x0) {
    cVar3 = (**(code **)(*param_2 + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(&param_1);
    }
  }
  ExceptionList = local_10;
  return uVar4;
}

