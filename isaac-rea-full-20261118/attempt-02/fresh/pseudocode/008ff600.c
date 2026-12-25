/* Static decompiler output; not original source. Address 0x008ff600 */

void FUN_008ff600(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined8 local_74;
  int local_6c;
  undefined **local_68;
  int *local_64;
  int *local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined **local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 *local_34;
  undefined8 local_30;
  char local_25;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  iVar8 = DAT_00c7169c;
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b080e7;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_14 = 0;
  local_24 = (int *)*param_1;
  local_34 = (undefined4 *)param_1[1];
  local_30 = *(undefined8 *)param_1;
  iVar5 = FUN_0090abf0(&local_30);
  local_30 = CONCAT44(iVar5,(int)local_30);
  if (iVar5 == 0) {
    FUN_00a112c0(8,"[Frame: %d] Recieved MSG_DESYNC_CONFIRM from a user (%llu) without a device \n",
                 *(undefined4 *)(iVar8 + 0x4b3e4),local_24,local_34,uVar4);
  }
  else {
    iVar8 = *(int *)(iVar5 + 0x3bc);
    if (iVar8 != 0) {
      FUN_0041c7d0();
      FUN_00aef15c(iVar8,0x18);
      *(undefined4 *)(iVar5 + 0x3bc) = 0;
    }
    local_34 = (undefined4 *)FUN_00a0f4c0(0x18);
    local_14._0_1_ = 1;
    if (local_34 == (undefined4 *)0x0) {
      local_34 = (undefined4 *)0x0;
    }
    else {
      local_34 = (undefined4 *)FUN_00417710();
    }
    puVar6 = local_34;
    local_14 = (uint)local_14._1_3_ << 8;
    *(undefined4 **)(iVar5 + 0x3bc) = local_34;
    local_24 = param_1;
    if (param_1[3] != 1) {
      FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
    }
    piVar2 = param_1;
    local_24 = (int *)(*(int *)(*(int *)local_24[2] + 0x18) + -8);
    local_64 = local_24;
    if (param_1[3] != 1) {
      FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
      local_64 = local_24;
    }
    local_50 = *(int *)(*(int *)piVar2[2] + 0x14) + 8;
    local_5c = 0;
    local_54 = 0;
    local_44 = 0;
    local_48 = 0;
    local_4c = 0;
    local_58 = 0;
    local_68 = KAGE::Filesys::BufferedStream::vftable;
    local_40 = KAGE::Filesys::BufferedStream::vftable;
    local_14 = CONCAT31(local_14._1_3_,2);
    local_24 = (int *)0x0;
    local_60 = local_64;
    FUN_00a57db0(&local_24,4,1);
    if (local_24 != (int *)0x2) {
      FUN_00a112c0(0x10,
                   "Invalid or corrupt message data recieved in NetDesyncHandler::process_desync_confirm_message() \n"
                  );
    }
    local_25 = '\0';
    if ((code *)local_40[5] == FUN_00a582e0) {
      FUN_00a57db0(&local_25,1,1);
    }
    else {
      (*(code *)local_40[5])(&local_25,1,1);
    }
    local_25 = local_25 != '\0';
    local_3c = 0;
    if ((code *)local_40[5] == FUN_00a582e0) {
      FUN_00a57db0(&local_3c,4,1);
    }
    else {
      (*(code *)local_40[5])(&local_3c,4,1);
    }
    *(undefined4 *)(local_30._4_4_ + 0x3c0) = local_3c;
    if (local_25 != '\0') {
      local_24 = (int *)0x0;
      if ((code *)local_40[5] == FUN_00a582e0) {
        FUN_00a57db0(&local_24,4,1);
      }
      else {
        (*(code *)local_40[5])(&local_24,4,1);
      }
      *puVar6 = local_24;
      local_24 = (int *)0x0;
      if ((code *)local_40[5] == FUN_00a582e0) {
        FUN_00a57db0(&local_24,4,1);
      }
      else {
        (*(code *)local_40[5])(&local_24,4,1);
      }
      puVar6[5] = local_24;
      local_24 = (int *)0x0;
      if ((code *)local_40[5] == FUN_00a582e0) {
        FUN_00a57db0(&local_24,4,1);
      }
      else {
        (*(code *)local_40[5])(&local_24,4,1);
      }
      puVar6[4] = local_24;
      local_24 = (int *)0x0;
      if ((code *)local_40[5] == FUN_00a582e0) {
        FUN_00a57db0(&local_24,4,1);
        piVar2 = local_24;
      }
      else {
        (*(code *)local_40[5])(&local_24,4,1);
        piVar2 = local_24;
      }
      for (; piVar2 != (int *)0x0; piVar2 = (int *)((int)piVar2 + -1)) {
        puVar6 = (undefined4 *)FUN_00a0f4e0();
        if ((code *)local_40[5] == FUN_00a582e0) {
          FUN_00a57db0(puVar6,1,0x38);
        }
        else {
          (*(code *)local_40[5])(puVar6,1,0x38);
        }
        local_a4 = *puVar6;
        uStack_a0 = puVar6[1];
        uStack_9c = puVar6[2];
        uStack_98 = puVar6[3];
        local_94 = puVar6[4];
        uStack_90 = puVar6[5];
        uStack_8c = puVar6[6];
        uStack_88 = puVar6[7];
        puVar1 = (undefined4 *)local_34[2];
        local_84 = puVar6[8];
        uStack_80 = puVar6[9];
        uStack_7c = puVar6[10];
        uStack_78 = puVar6[0xb];
        local_74 = *(undefined8 *)(puVar6 + 0xc);
        if (puVar1 == (undefined4 *)local_34[3]) {
          FUN_0041ccf0(puVar1,&local_a4);
        }
        else {
          *puVar1 = local_a4;
          puVar1[1] = uStack_a0;
          puVar1[2] = uStack_9c;
          puVar1[3] = uStack_98;
          puVar1[4] = local_94;
          puVar1[5] = uStack_90;
          puVar1[6] = uStack_8c;
          puVar1[7] = uStack_88;
          puVar1[8] = local_84;
          puVar1[9] = uStack_80;
          puVar1[10] = uStack_7c;
          puVar1[0xb] = uStack_78;
          *(undefined8 *)(puVar1 + 0xc) = local_74;
          local_34[2] = local_34[2] + 0x38;
        }
      }
    }
    iVar8 = *(int *)(local_30._4_4_ + 0x374);
    if (iVar8 == 0) {
      local_30 = 0;
      local_30._4_4_ = 0;
      local_30._0_4_ = 0;
      local_38 = (int)local_30;
      local_34 = (undefined4 *)local_30._4_4_;
    }
    else {
      local_38 = *(int *)(iVar8 + 8);
      local_34 = (undefined4 *)*(int *)(iVar8 + 0xc);
    }
    uVar4 = 0;
    piVar2 = *(int **)(local_6c + 0x14);
    piVar7 = *(int **)(local_6c + 0x10);
    local_30 = CONCAT44(piVar2,(int)local_30);
    uVar9 = (int)piVar2 - (int)piVar7 >> 3;
    if (uVar9 != 0) {
      do {
        if ((*piVar7 == local_38) && ((undefined4 *)piVar7[1] == local_34)) {
          FUN_00a112c0(8,
                       "[Frame %d] NetDesyncHandler::add_user_confirmation() recieved user ID (%llu) which is already confirmed! \n"
                       ,*(undefined4 *)(DAT_00c7169c + 0x4b3e4),local_38,local_34);
          goto LAB_008ffa12;
        }
        uVar4 = uVar4 + 1;
        piVar7 = piVar7 + 2;
      } while (uVar4 < uVar9);
    }
    if (piVar2 == *(int **)(local_6c + 0x18)) {
      FUN_004267f0(piVar2,&local_38);
    }
    else {
      *piVar2 = local_38;
      piVar2[1] = (int)local_34;
      *(int *)(local_6c + 0x14) = *(int *)(local_6c + 0x14) + 8;
    }
LAB_008ffa12:
    local_14 = local_14 & 0xffffff00;
    local_40 = KAGE::Filesys::StreamBase::vftable;
    local_68 = KAGE::Filesys::BufferedStreamBase::vftable;
    local_64 = (int *)0x0;
    local_60 = (int *)0x0;
    local_58 = local_5c;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    if (local_5c != 0) {
      uVar4 = local_54 - local_5c;
      iVar8 = local_5c;
      if (0xfff < uVar4) {
        iVar8 = *(int *)(local_5c + -4);
        uVar4 = uVar4 + 0x23;
        if (0x1f < (local_5c - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar8,uVar4);
    }
  }
  local_14 = 3;
  if (((param_2 != (int *)0x0) && (cVar3 = (**(code **)(*param_2 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7f070 != (code *)0x0)) {
    (*DAT_00c7f070)(&param_1);
  }
  ExceptionList = local_1c;
  return;
}

