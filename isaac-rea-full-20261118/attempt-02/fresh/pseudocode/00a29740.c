/* Static decompiler output; not original source. Address 0x00a29740 */

undefined1 FUN_00a29740(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 in_stack_ffffffc0;
  char *pcVar10;
  undefined8 local_28;
  undefined4 *local_1c;
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b11ed2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    if (DAT_00c79a58 == 0) {
      in_stack_ffffffc0 = 0x10;
      FUN_00a112c0(0x10,"Attempting to send a message when there is no multiplayer service\n",
                   DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    }
    pcVar10 = (char *)0xa297a0;
    cVar4 = (**(code **)(*param_1 + 0x14))();
    if (cVar4 == '\0') {
      if ((*(int *)(param_2 + 0xc) != 0) &&
         ((*(byte *)(*(int *)(**(int **)(param_2 + 8) + 0x14) + 4) & 1) != 0)) {
        iVar6 = param_1[1];
        if (iVar6 == 0) {
          local_28._4_4_ = (int *)0x0;
          local_28._0_4_ = 0;
        }
        else {
          local_28._0_4_ = *(undefined4 *)(iVar6 + 8);
          local_28._4_4_ = *(int **)(iVar6 + 0xc);
        }
        pcVar10 = (char *)&local_28;
        in_stack_ffffffc0 = 0xa29945;
        cVar4 = FUN_00a791d0(pcVar10);
        if (cVar4 == '\0') {
          pcVar10 = 
          "Attempting to send a reliable message to a user without an active connection, this message will be converted to non-reliable\n"
          ;
          in_stack_ffffffc0 = 4;
          FUN_00a112c0(4,
                       "Attempting to send a reliable message to a user without an active connection, this message will be converted to non-reliable\n"
                      );
          piVar9 = (int *)**(int **)(param_2 + 8);
          if (piVar9 != *(int **)(param_2 + 8)) {
            do {
              *(byte *)(piVar9[5] + 4) = *(byte *)(piVar9[5] + 4) & 0xfe;
              piVar1 = (int *)piVar9[2];
              if (*(char *)((int)piVar1 + 0xd) == '\0') {
                cVar4 = *(char *)(*piVar1 + 0xd);
                piVar9 = piVar1;
                piVar1 = (int *)*piVar1;
                while (cVar4 == '\0') {
                  cVar4 = *(char *)(*piVar1 + 0xd);
                  piVar9 = piVar1;
                  piVar1 = (int *)*piVar1;
                }
              }
              else {
                cVar4 = *(char *)(piVar9[1] + 0xd);
                piVar2 = (int *)piVar9[1];
                piVar1 = piVar9;
                while ((piVar9 = piVar2, cVar4 == '\0' && (piVar1 == (int *)piVar9[2]))) {
                  cVar4 = *(char *)(piVar9[1] + 0xd);
                  piVar2 = (int *)piVar9[1];
                  piVar1 = piVar9;
                }
              }
            } while (piVar9 != *(int **)(param_2 + 8));
          }
        }
      }
      iVar6 = param_1[1];
      if (iVar6 == 0) {
        local_28._4_4_ = (int *)0x0;
        local_28._0_4_ = 0;
      }
      else {
        local_28._0_4_ = *(undefined4 *)(iVar6 + 8);
        local_28._4_4_ = *(int **)(iVar6 + 0xc);
      }
      FUN_008ef1d0(&param_2);
      uVar3 = FUN_00a78370(&local_28,1,in_stack_ffffffc0,pcVar10);
    }
    else {
      piVar9 = (int *)(DAT_00c79a58 + 0x38);
      local_18 = piVar9;
      if (piVar9 == (int *)0x0) {
        FUN_00a112c0(0x10,"Invalid mutex object specified");
      }
      else {
        (**(code **)(*piVar9 + 0xc))(0xffffffff);
      }
      local_8._0_1_ = 1;
      puVar5 = (undefined4 *)FUN_00a0f4c0(0x20);
      local_8._0_1_ = 2;
      local_1c = puVar5;
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        piVar1 = puVar5 + 2;
        *puVar5 = 0;
        puVar5[1] = 0;
        local_28 = CONCAT44(piVar1,(undefined4)local_28);
        *piVar1 = 0;
        puVar5[3] = 0;
        iVar6 = FUN_00a0f4c0(0x1c);
        *(int *)iVar6 = iVar6;
        *(int *)(iVar6 + 4) = iVar6;
        *(int *)(iVar6 + 8) = iVar6;
        *(undefined2 *)(iVar6 + 0xc) = 0x101;
        *piVar1 = iVar6;
        puVar5[4] = 0;
        puVar5[5] = 0;
        local_8._0_1_ = 4;
        piVar1 = puVar5 + 6;
        local_28 = CONCAT44(piVar1,(undefined4)local_28);
        *piVar1 = 0;
        puVar5[7] = 0;
        iVar6 = FUN_00a0f4c0(0x20);
        *(int *)iVar6 = iVar6;
        *(int *)(iVar6 + 4) = iVar6;
        *(int *)(iVar6 + 8) = iVar6;
        *(undefined2 *)(iVar6 + 0xc) = 0x101;
        *piVar1 = iVar6;
      }
      local_8._0_1_ = 1;
      FUN_00a59fd0(puVar5);
      iVar6 = param_1[1];
      if (iVar6 == 0) {
        local_28 = 0;
        local_28._4_4_ = (int *)0x0;
        local_28._0_4_ = 0;
        uVar7 = local_28._4_4_;
        uVar8 = (undefined4)local_28;
      }
      else {
        uVar7 = *(undefined4 *)(iVar6 + 0xc);
        uVar8 = *(undefined4 *)(iVar6 + 8);
      }
      *puVar5 = uVar8;
      puVar5[1] = uVar7;
      FUN_00a2a690(puVar5);
      local_8._0_1_ = 5;
      FUN_00a2a510(&local_28);
      local_8._0_1_ = 6;
      if (((local_28._4_4_ != (int *)0x0) &&
          (cVar4 = (**(code **)(*local_28._4_4_ + 0xc))(), cVar4 != '\0')) &&
         (DAT_00c7f070 != (code *)0x0)) {
        (*DAT_00c7f070)(&local_28);
      }
      local_8 = CONCAT31(local_8._1_3_,7);
      (**(code **)(*piVar9 + 0x10))();
      uVar3 = 1;
    }
  }
  local_8 = 8;
  if (((param_3 != (int *)0x0) && (cVar4 = (**(code **)(*param_3 + 0xc))(), cVar4 != '\0')) &&
     (DAT_00c7f070 != (code *)0x0)) {
    (*DAT_00c7f070)(&param_2);
  }
  ExceptionList = local_10;
  return uVar3;
}

