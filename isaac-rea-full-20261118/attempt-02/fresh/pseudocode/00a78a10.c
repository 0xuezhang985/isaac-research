/* Static decompiler output; not original source. Address 0x00a78a10 */

void FUN_00a78a10(uint *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar7;
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  int *local_38;
  undefined1 local_34 [4];
  int *local_30;
  int local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b142ee;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (int *)0x0;
  (**(code **)(*(int *)(in_ECX + 0x10) + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_00731ee0(local_40,param_1);
  if (((*(char *)((int)local_38 + 0xd) != '\0') || (param_1[1] < (uint)local_38[5])) ||
     ((piVar7 = local_38, param_1[1] == local_38[5] && (*param_1 < (uint)local_38[4])))) {
    piVar7 = *(int **)(in_ECX + 8);
  }
  FUN_00a2a460(extraout_ECX);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (piVar7 != *(int **)(in_ECX + 8)) {
    piVar3 = (int *)FUN_00a79360(piVar7 + 6);
    piVar7 = (int *)piVar3[1];
    piVar3[1] = (int)local_28;
    iVar4 = *piVar3;
    *piVar3 = local_2c;
    local_8._0_1_ = 1;
    local_2c = iVar4;
    local_28 = piVar7;
    if (((local_30 != (int *)0x0) && (cVar2 = (**(code **)(*local_30 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7f4bc != (code *)0x0)) {
      (*DAT_00c7f4bc)(local_34);
    }
  }
  local_8._0_1_ = 0;
  (**(code **)(*(int *)(in_ECX + 0x10) + 0x10))();
  if (local_2c == 0) {
    if ((*(byte *)(param_2 + 4) & 1) == 0) {
      (**(code **)(*(int *)(in_ECX + 0x38) + 0xc))(0xffffffff);
      iVar4 = FUN_00a0f4c0(0x20);
      local_8._0_1_ = 2;
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00a59d50(param_2,param_3,param_1);
      }
      local_8._0_1_ = 0;
      FUN_00a2a690(uVar5);
      local_8._0_1_ = 3;
      FUN_00a2a510(&local_1c);
      local_8._0_1_ = 4;
      if (((local_18 != (int *)0x0) && (cVar2 = (**(code **)(*local_18 + 0xc))(), cVar2 != '\0')) &&
         (DAT_00c7f070 != (code *)0x0)) {
        (*DAT_00c7f070)(&local_1c);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      (**(code **)(*(int *)(in_ECX + 0x38) + 0x10))();
    }
  }
  else {
    FUN_00a58cb0(&local_24,param_2,param_3);
    local_8._0_1_ = 5;
    if (local_24 != 0) {
      piVar7 = (int *)(in_ECX + 0x38);
      (**(code **)(*(int *)(in_ECX + 0x38) + 0xc))(0xffffffff);
      FUN_00a2a510(&local_24);
      (**(code **)(*piVar7 + 0x10))();
      if ((*(int *)(local_24 + 0xc) == 0) ||
         ((*(byte *)(*(int *)(**(int **)(local_24 + 8) + 0x14) + 4) & 1) == 0)) {
        uVar5 = FUN_009145f0(extraout_ECX_00);
        local_8 = 7;
        local_18 = (int *)0x2;
      }
      else {
        uVar5 = FUN_00a590c0(local_3c);
        local_8 = CONCAT31(local_8._1_3_,6);
        local_18 = (int *)0x1;
      }
      FUN_00a59850(uVar5);
      if (((uint)local_18 & 2) != 0) {
        local_18 = (int *)((uint)local_18 & 0xfffffffd);
        local_8 = 8;
        if (((local_30 != (int *)0x0) && (cVar2 = (**(code **)(*local_30 + 0xc))(), cVar2 != '\0'))
           && (DAT_00c7f070 != (code *)0x0)) {
          (*DAT_00c7f070)(local_34);
        }
      }
      local_8._1_3_ = 0;
      if (((uint)local_18 & 1) != 0) {
        local_8 = 9;
        if (((local_38 != (int *)0x0) && (cVar2 = (**(code **)(*local_38 + 0xc))(), cVar2 != '\0'))
           && (DAT_00c7f070 != (code *)0x0)) {
          (*DAT_00c7f070)(local_3c);
        }
      }
      if (local_24 != 0) {
        do {
          local_8._0_1_ = 5;
          (**(code **)(*piVar7 + 0xc))(0xffffffff);
          iVar4 = *(int *)(in_ECX + 0x30);
          if (*(int *)(in_ECX + 0x34) == 0xfffffff) {
                    /* WARNING: Subroutine does not return */
            std::_Xlength_error("list too long");
          }
          local_8._0_1_ = 10;
          local_18 = (int *)0x0;
          local_1c = (int *)(in_ECX + 0x30);
          piVar3 = (int *)FUN_00a0f4c0(0x10);
          local_18 = piVar3;
          FUN_008ef1d0(&local_24);
          local_8._0_1_ = 5;
          *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + 1;
          local_18 = (int *)0x0;
          puVar1 = *(undefined4 **)(iVar4 + 4);
          *piVar3 = iVar4;
          piVar3[1] = (int)puVar1;
          *(int **)(iVar4 + 4) = piVar3;
          *puVar1 = piVar3;
          (**(code **)(*piVar7 + 0x10))();
          uVar5 = FUN_00a590c0(local_34);
          local_8._0_1_ = 0xc;
          piVar6 = (int *)FUN_008ef1d0(uVar5);
          piVar3 = (int *)piVar6[1];
          piVar6[1] = (int)local_20;
          iVar4 = *piVar6;
          *piVar6 = local_24;
          local_8._0_1_ = 0xd;
          local_24 = iVar4;
          local_20 = piVar3;
          if (((local_38 != (int *)0x0) && (cVar2 = (**(code **)(*local_38 + 0xc))(), cVar2 != '\0')
              ) && (DAT_00c7f070 != (code *)0x0)) {
            (*DAT_00c7f070)(local_3c);
          }
          local_8._0_1_ = 0xe;
          if (((local_30 != (int *)0x0) && (cVar2 = (**(code **)(*local_30 + 0xc))(), cVar2 != '\0')
              ) && (DAT_00c7f070 != (code *)0x0)) {
            (*DAT_00c7f070)(local_34);
          }
          local_8._0_1_ = 5;
        } while (local_24 != 0);
        FUN_00a59200();
      }
    }
    local_8 = CONCAT31(local_8._1_3_,0xf);
    if (((local_20 != (int *)0x0) && (cVar2 = (**(code **)(*local_20 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(&local_24);
    }
  }
  local_8 = 0x10;
  if (((local_28 != (int *)0x0) && (cVar2 = (**(code **)(*local_28 + 0xc))(), cVar2 != '\0')) &&
     (DAT_00c7f4bc != (code *)0x0)) {
    (*DAT_00c7f4bc)(&local_2c);
  }
  ExceptionList = local_10;
  return;
}

