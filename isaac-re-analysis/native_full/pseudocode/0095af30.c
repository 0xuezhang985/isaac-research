/* Static decompiler output; not original source. Address 0x0095af30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_0095af30(undefined4 param_1,undefined4 param_2,int param_3,char param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int in_ECX;
  undefined1 uVar5;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  int local_38;
  int *local_34;
  int local_30;
  int *local_2c;
  undefined4 local_28 [4];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0c3f5;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = uVar2;
  FUN_00a20390(&local_38,param_1);
  local_8 = 0;
  if (local_38 != 0) {
    iVar3 = __RTDynamicCast(local_38,0,&KAGE::Input::InputDeviceBase::RTTI_Type_Descriptor,
                            &KAGE::Input::InputDeviceGamepad::RTTI_Type_Descriptor,0,uVar2);
    if ((iVar3 != 0) && ((*(byte *)(iVar3 + 8) & 0x20) == 0)) {
      iVar3 = *(int *)(iVar3 + 900);
      if (iVar3 == 0) {
        puVar4 = &DAT_00b7b76c;
      }
      else if (iVar3 == 1) {
        puVar4 = &DAT_00b7c788;
      }
      else {
        if (iVar3 != 2) goto LAB_0095b129;
        puVar4 = &DAT_00b7c78c;
      }
      FUN_0040a380(puVar4,0);
      FUN_00a20390(&local_30,param_1);
      local_8._0_1_ = 1;
      if (local_30 != 0) {
        FUN_00a243c0(param_2,local_28);
        if (1 < param_3) {
          local_8._0_1_ = 3;
          if (local_2c != (int *)0x0) {
            cVar1 = (**(code **)(*local_2c + 0xc))();
            if ((cVar1 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
              (*DAT_00c7e814)(&local_30);
              local_8 = (uint)local_8._1_3_ << 8;
              goto LAB_0095b0ae;
            }
          }
          goto LAB_0095b029;
        }
        iVar3 = FUN_0095aba0(local_28[param_3]);
        local_8._0_1_ = 4;
        if (local_2c != (int *)0x0) {
          cVar1 = (**(code **)(*local_2c + 0xc))();
          if ((cVar1 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
            (*DAT_00c7e814)(&local_30);
          }
        }
        local_8 = (uint)local_8._1_3_ << 8;
        if (iVar3 == -1) goto LAB_0095b0ae;
LAB_0095b0c8:
        *(undefined4 *)(in_ECX + 0x4ac80) = in_stack_00000048;
        *(undefined4 *)(in_ECX + 0x4ac84) = in_stack_0000004c;
        if (*(int *)(in_ECX + 0x4ac18) != 0) {
          FUN_00408e00();
        }
        FUN_004073d0(&stack0x00000014);
        FUN_0040a0d0(&stack0x00000040,&DAT_00c7b640,&DAT_00c7b640);
        uVar5 = 1;
        goto LAB_0095b12b;
      }
      local_8._0_1_ = 2;
      if (local_2c != (int *)0x0) {
        cVar1 = (**(code **)(*local_2c + 0xc))();
        if ((cVar1 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
          (*DAT_00c7e814)(&local_30);
        }
      }
LAB_0095b029:
      local_8 = (uint)local_8._1_3_ << 8;
LAB_0095b0ae:
      if (param_4 != '\0') {
        iVar3 = FUN_00a24370(param_2,0);
        if (iVar3 != -1) goto LAB_0095b0c8;
      }
    }
  }
LAB_0095b129:
  uVar5 = 0;
LAB_0095b12b:
  local_8 = 5;
  if (local_34 != (int *)0x0) {
    cVar1 = (**(code **)(*local_34 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(&local_38);
    }
  }
  ExceptionList = local_10;
  return uVar5;
}

