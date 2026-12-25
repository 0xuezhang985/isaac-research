/* Static decompiler output; not original source. Address 0x009cb620 */

undefined4 FUN_009cb620(int *param_1,int *param_2,code *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  uint *puVar4;
  uint uVar5;
  ushort *puVar6;
  int *piVar7;
  uint uStack_60;
  uint local_44 [2];
  undefined1 local_3c [4];
  uint local_38;
  uint local_34;
  uint local_30;
  int *local_2c;
  uint local_28;
  int local_24;
  uint *local_20;
  ushort local_1c [4];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0f300;
  local_10 = ExceptionList;
  uStack_60 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_60;
  ExceptionList = &local_10;
  local_24 = in_ECX;
  cVar2 = (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0x10))();
  puVar1 = (undefined4 *)param_3;
  if (cVar2 != '\0') {
    ExceptionList = local_10;
    return 0;
  }
  FUN_009c86e0(param_3);
  piVar7 = param_2;
  if ((uint)puVar1[2] < 0x7d) {
    (**(code **)(*(int *)*puVar1 + 0x14))(param_2,4,1);
    param_3 = (code *)*piVar7;
    FUN_00683410(&param_3,4);
    piVar7 = piVar7 + 1;
    (**(code **)(*(int *)*puVar1 + 0x14))(piVar7,4,1);
    param_3 = (code *)*piVar7;
    FUN_00683410(&param_3,4);
    piVar7 = param_2 + 2;
    (**(code **)(*(int *)*puVar1 + 0x14))(piVar7,4,1);
    param_3 = (code *)*piVar7;
    FUN_00683410(&param_3,4);
    iVar3 = 0;
    piVar7 = param_2;
  }
  else {
    (**(code **)(*(int *)*puVar1 + 0x14))(local_1c,2,1);
    param_1 = (int *)(uint)local_1c[0];
    FUN_00683410(&param_1,2);
    piVar7 = param_2;
    *param_2 = (int)(short)local_1c[0];
    (**(code **)(*(int *)*puVar1 + 0x14))(local_1c,2,1);
    param_1 = (int *)(uint)local_1c[0];
    FUN_00683410(&param_1,2);
    piVar7[1] = (int)(short)local_1c[0];
    (**(code **)(*(int *)*puVar1 + 0x14))(local_1c,2,1);
    param_1 = (int *)(uint)local_1c[0];
    FUN_00683410(&param_1,2);
    piVar7[2] = (int)(short)local_1c[0];
    (**(code **)(*(int *)*puVar1 + 0x14))((int)&param_3 + 3,1,1);
    param_1 = (int *)CONCAT31(param_1._1_3_,param_3._3_1_);
    FUN_00683410(&param_1,1);
    iVar3 = (int)param_3._3_1_;
  }
  piVar7[3] = iVar3;
  (**(code **)(*(int *)*puVar1 + 0x14))(&local_34,4,1);
  param_3 = (code *)local_34;
  FUN_00683410(&param_3,4);
  piVar7[6] = local_34 & 0xff;
  local_44[0] = 0;
  (**(code **)(*(int *)*puVar1 + 0x14))(piVar7 + 7,4,8);
  FUN_00683410(piVar7 + 7,0x20);
  piVar7 = param_2 + 0xf;
  (**(code **)(*(int *)*puVar1 + 0x14))(piVar7,4,1);
  param_3 = (code *)*piVar7;
  FUN_00683410(&param_3,4);
  piVar7 = param_2 + 0x10;
  (**(code **)(*(int *)*puVar1 + 0x14))(piVar7,4,1);
  param_3 = (code *)*piVar7;
  FUN_00683410(&param_3,4);
  piVar7 = param_2;
  local_20 = (uint *)(param_2 + 0x11);
  if (*(uint *)(local_24 + 0x1fdf0) < 0x3f) {
    *local_20 = 0;
    (**(code **)(*(int *)*puVar1 + 0x14))((int)&param_3 + 3,1,1);
    param_1 = (int *)CONCAT31(param_1._1_3_,param_3._3_1_);
    FUN_00683410(&param_1,1);
    if (param_3._3_1_ != '\0') {
      piVar7[0x11] = piVar7[0x11] | 1;
    }
    (**(code **)(*(int *)*puVar1 + 0x14))((ushort *)((int)piVar7 + 0x4a),4,1);
    param_1 = (int *)(uint)*(ushort *)((int)piVar7 + 0x4a);
    FUN_00683410(&param_1,4);
    (**(code **)(*(int *)*puVar1 + 0x14))((int)&param_3 + 3,1,1);
    param_1._0_1_ = param_3._3_1_;
    FUN_00683410(&param_1,1);
    puVar4 = local_20;
    if (param_3._3_1_ != '\0') {
      *local_20 = *local_20 | 2;
    }
    (**(code **)(*(int *)*puVar1 + 0x14))((int)&param_3 + 3,1,1);
    param_1._0_1_ = param_3._3_1_;
    FUN_00683410(&param_1,1);
    if (param_3._3_1_ != '\0') {
      *puVar4 = *puVar4 | 4;
    }
    (**(code **)(*(int *)*puVar1 + 0x14))((int)&param_3 + 3,1,1);
    param_1._0_1_ = param_3._3_1_;
    FUN_00683410(&param_1,1);
    if (param_3._3_1_ != '\0') {
      *puVar4 = *puVar4 | 8;
    }
    (**(code **)(*(int *)*puVar1 + 0x14))((int)&param_3 + 3,1,1);
    param_1 = (int *)CONCAT31(param_1._1_3_,param_3._3_1_);
    FUN_00683410(&param_1,1);
    if (param_3._3_1_ != '\0') {
      *puVar4 = *puVar4 | 0x10;
    }
    if (0x3c < (uint)puVar1[2]) {
      piVar7 = param_2 + 0x13;
      (**(code **)(*(int *)*puVar1 + 0x14))(piVar7,4,1);
      param_1 = (int *)*piVar7;
      FUN_00683410(&param_1,4);
    }
    (**(code **)(*(int *)*puVar1 + 0x14))((int)&param_3 + 3,1,1);
    param_1 = (int *)CONCAT31(param_1._1_3_,param_3._3_1_);
    FUN_00683410(&param_1,1);
    if (param_3._3_1_ != '\0') {
      *local_20 = *local_20 | 0x20;
    }
  }
  else {
    (**(code **)(*(int *)*puVar1 + 0x14))(local_20,4);
    param_3 = (code *)piVar7[0x11];
    FUN_00683410(&param_3,4);
    param_3 = *(code **)(*(int *)*puVar1 + 0x14);
    if (*(uint *)(local_24 + 0x1fdf0) < 0x82) {
      (*param_3)(&param_1,4,1);
      param_3 = (code *)param_1;
      FUN_00683410(&param_3,4);
      *(undefined2 *)((int)piVar7 + 0x4a) = param_1._0_2_;
      *(undefined2 *)(piVar7 + 0x12) = 0;
    }
    else {
      (*param_3)((int)piVar7 + 0x4a,2);
      param_3 = (code *)(uint)*(ushort *)((int)piVar7 + 0x4a);
      FUN_00683410(&param_3,2);
      (**(code **)(*(int *)*puVar1 + 0x14))(piVar7 + 0x12,2,1);
      param_3 = (code *)(uint)*(ushort *)(piVar7 + 0x12);
      FUN_00683410(&param_3,2);
    }
    (**(code **)(*(int *)*puVar1 + 0x14))(piVar7 + 0x13,4,1);
    param_3 = (code *)piVar7[0x13];
    FUN_00683410(&param_3,4);
  }
  piVar7 = param_2 + 0x15;
  (**(code **)(*(int *)*puVar1 + 0x14))(piVar7,4,1);
  param_3 = (code *)*piVar7;
  FUN_00683410(&param_3,4);
  piVar7 = param_2 + 0x16;
  (**(code **)(*(int *)*puVar1 + 0x14))(piVar7,4,1);
  param_3 = (code *)*piVar7;
  FUN_00683410(&param_3,4);
  piVar7 = param_2 + 0x17;
  (**(code **)(*(int *)*puVar1 + 0x14))(piVar7,4,1);
  param_3 = (code *)*piVar7;
  FUN_00683410(&param_3,4);
  piVar7 = param_2;
  (**(code **)(*(int *)*puVar1 + 0x14))(param_2 + 0x18,4,1);
  param_3 = (code *)piVar7[0x18];
  FUN_00683410(&param_3,4);
  if ((uint)puVar1[2] < 0x4b) {
    if (piVar7[0x18] == 0) {
      iVar3 = 0;
    }
    else {
      local_44[0] = 0xc;
      iVar3 = FUN_007e90f0();
    }
    piVar7[0x19] = iVar3;
  }
  else {
    (**(code **)(*(int *)*puVar1 + 0x14))(piVar7 + 0x19,4,1);
    param_3 = (code *)piVar7[0x19];
    FUN_00683410(&param_3,4);
    piVar7 = param_2;
  }
  local_44[0] = 0;
  do {
    local_20 = (uint *)(piVar7[0x1a] + local_44[0]);
    if ((uint)puVar1[2] < 0x7b) {
      (**(code **)(*(int *)*puVar1 + 0x14))(&local_38,4,1);
      param_3 = (code *)local_38;
      FUN_00683410(&param_3,4);
      *local_20 = local_38;
      puVar4 = local_20 + 1;
      (**(code **)(*(int *)*puVar1 + 0x14))(puVar4,4,1);
      param_3 = (code *)*puVar4;
      FUN_00683410(&param_3,4);
      puVar4 = local_20 + 2;
      (**(code **)(*(int *)*puVar1 + 0x14))(puVar4,4,1);
      param_3 = (code *)*puVar4;
      FUN_00683410(&param_3,4);
      puVar4 = local_20 + 3;
      (**(code **)(*(int *)*puVar1 + 0x14))(puVar4,4,1);
      param_3 = (code *)*puVar4;
      FUN_00683410(&param_3,4);
      puVar4 = local_20 + 4;
      (**(code **)(*(int *)*puVar1 + 0x14))(puVar4,4,1);
      param_3 = (code *)*puVar4;
      FUN_00683410(&param_3,4);
      puVar4 = local_20 + 6;
      (**(code **)(*(int *)*puVar1 + 0x14))(puVar4,1,1);
      param_3 = (code *)CONCAT31(param_3._1_3_,(char)*puVar4);
      FUN_00683410(&param_3,1);
      puVar4 = local_20 + 7;
      (**(code **)(*(int *)*puVar1 + 0x14))(puVar4,4,1);
      param_3 = (code *)*puVar4;
      FUN_00683410(&param_3,4);
      piVar7 = param_2;
      if (0x20 < *(uint *)(local_24 + 0x1fdf0)) goto LAB_009cbd8f;
    }
    else {
      (**(code **)(*(int *)*puVar1 + 0x14))(&param_1,2,1);
      param_3 = (code *)((uint)param_1 & 0xffff);
      FUN_00683410(&param_3,2);
      *local_20 = (uint)param_1 & 0xffff;
      if (((uint)param_1 & 0xffff) != 0) {
        puVar4 = local_20 + 1;
        (**(code **)(*(int *)*puVar1 + 0x14))(puVar4,4,1);
        param_3 = (code *)*puVar4;
        FUN_00683410(&param_3,4);
        puVar4 = local_20 + 2;
        (**(code **)(*(int *)*puVar1 + 0x14))(puVar4,4,1);
        param_3 = (code *)*puVar4;
        FUN_00683410(&param_3,4);
        (**(code **)(*(int *)*puVar1 + 0x14))(local_1c,2,1);
        param_3 = (code *)(uint)local_1c[0];
        FUN_00683410(&param_3,2);
        local_20[3] = (uint)local_1c[0];
        puVar4 = local_20 + 4;
        (**(code **)(*(int *)*puVar1 + 0x14))(puVar4,4,1);
        param_3 = (code *)*puVar4;
        FUN_00683410(&param_3,4);
        puVar4 = local_20 + 7;
        *(bool *)(local_20 + 6) = 0 < (int)local_20[3];
        (**(code **)(*(int *)*puVar1 + 0x14))(puVar4,4,1);
        param_3 = (code *)*puVar4;
        FUN_00683410(&param_3,4);
LAB_009cbd8f:
        puVar4 = local_20 + 5;
        (**(code **)(*(int *)*puVar1 + 0x14))(puVar4,4,1);
        param_3 = (code *)*puVar4;
        FUN_00683410(&param_3,4);
        piVar7 = param_2;
      }
    }
    local_44[0] = local_44[0] + 0x20;
    if (0x37ff < local_44[0]) {
      (**(code **)(*(int *)*puVar1 + 0x14))(&local_28,4,1);
      param_3 = (code *)local_28;
      FUN_00683410(&param_3,4);
      local_8 = 0;
      FUN_007dc9b0(local_28);
      local_8 = 0xffffffff;
      param_1 = (int *)0x0;
      if (local_28 != 0) {
        param_3 = (code *)0x0;
        do {
          cVar2 = (**(code **)(**(int **)(local_24 + 0x1fe24) + 0x10))();
          if (cVar2 != '\0') {
            ExceptionList = local_10;
            return 0;
          }
          FUN_009cb020();
          param_3 = (code *)((int)param_3 + 0x78);
          param_1 = (int *)((int)param_1 + 1);
        } while (param_1 < local_28);
      }
      (**(code **)(*(int *)*puVar1 + 0x14))(&local_30,4,1);
      param_3 = (code *)local_30;
      FUN_00683410(&param_3,4);
      param_1 = piVar7 + 0x20;
      iVar3 = *param_1;
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (param_1,*(undefined4 *)(iVar3 + 4));
      *(int *)(iVar3 + 4) = iVar3;
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 8) = iVar3;
      uVar5 = 0;
      param_1[1] = 0;
      if (local_30 != 0) {
        do {
          cVar2 = (**(code **)(**(int **)(local_24 + 0x1fe24) + 0x10))();
          if (cVar2 != '\0') {
            ExceptionList = local_10;
            return 0;
          }
          (**(code **)(*(int *)*puVar1 + 0x14))(&param_3,4,1);
          local_44[0] = (uint)param_3;
          FUN_00683410(local_44,4);
          FUN_004e45c0(local_3c,&param_3);
          uVar5 = uVar5 + 1;
        } while (uVar5 < local_30);
      }
      (**(code **)(*(int *)*puVar1 + 0x14))(&local_2c,4,1);
      param_3 = (code *)local_2c;
      FUN_00683410(&param_3,4);
      piVar7 = param_2;
      local_8 = 2;
      FUN_007dc9b0(local_2c);
      local_8 = 0xffffffff;
      param_1 = (int *)0x0;
      if (local_2c != (int *)0x0) {
        param_3 = (code *)0x0;
        do {
          cVar2 = (**(code **)(**(int **)(local_24 + 0x1fe24) + 0x10))();
          if (cVar2 != '\0') {
            ExceptionList = local_10;
            return 0;
          }
          FUN_009cb020();
          param_3 = (code *)((int)param_3 + 0x78);
          param_1 = (int *)((int)param_1 + 1);
        } while (param_1 < local_2c);
      }
      param_3 = *(code **)(*(int *)*puVar1 + 0x14);
      if (*(uint *)(local_24 + 0x1fdf0) < 0x49) {
        (*param_3)(&param_2,4,1);
        param_3 = (code *)param_2;
        FUN_00683410(&param_3,4);
        *(undefined2 *)((int)piVar7 + 0xae) = param_2._0_2_;
        (**(code **)(*(int *)*puVar1 + 0x14))(&param_2,4,1);
        param_3 = (code *)param_2;
        FUN_00683410(&param_3,4);
        *(undefined2 *)(piVar7 + 0x2b) = param_2._0_2_;
        param_3 = (code *)0x8;
        piVar7 = piVar7 + 0x25;
        do {
          (**(code **)(*(int *)*puVar1 + 0x14))(&param_2,4,1);
          param_1 = param_2;
          FUN_00683410(&param_1,4);
          param_3 = (code *)((int)param_3 + -1);
          *(undefined2 *)piVar7 = param_2._0_2_;
          piVar7 = (int *)((int)piVar7 + 2);
        } while (param_3 != (code *)0x0);
      }
      else {
        (*param_3)((int)piVar7 + 0xae,2);
        param_3 = (code *)(uint)*(ushort *)((int)piVar7 + 0xae);
        FUN_00683410(&param_3,2);
        (**(code **)(*(int *)*puVar1 + 0x14))(piVar7 + 0x2b,2,1);
        param_3 = (code *)(uint)*(ushort *)(piVar7 + 0x2b);
        FUN_00683410(&param_3,2);
        (**(code **)(*(int *)*puVar1 + 0x14))(piVar7 + 0x25,2,8);
        FUN_00683410(piVar7 + 0x25,0x10);
        if (0x54 < *(uint *)(local_24 + 0x1fdf0)) {
          piVar7 = param_2 + 0x29;
          (**(code **)(*(int *)*puVar1 + 0x14))(piVar7,1,8);
          FUN_00683410(piVar7,8);
        }
        piVar7 = param_2 + 0x2d;
        (**(code **)(*(int *)*puVar1 + 0x14))(piVar7,4,1);
        param_3 = (code *)*piVar7;
        FUN_00683410(&param_3,4);
        if (0x67 < *(uint *)(local_24 + 0x1fdf0)) {
          puVar6 = (ushort *)((int)param_2 + 0x52);
          (**(code **)(*(int *)*puVar1 + 0x14))(puVar6,2,1);
          param_2 = (int *)(uint)*puVar6;
          FUN_00683410(&param_2,2);
          ExceptionList = local_10;
          return 1;
        }
      }
      ExceptionList = local_10;
      return 1;
    }
  } while( true );
}

