/* Static decompiler output; not original source. Address 0x008d19a0 */

void FUN_008d19a0(void)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined8 local_2c;
  undefined8 local_24;
  int local_1c;
  undefined **local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar6 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05c7d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar11 = (undefined4 *)(in_ECX + 0x22c);
  *(undefined4 *)(in_ECX + 0x230) = *puVar11;
  uVar9 = 0;
  local_1c = in_ECX;
  local_14 = puVar11;
  iVar4 = FUN_009b9480(uVar3);
  if (iVar4 != 0) {
    do {
      iVar4 = *(int *)(iVar6 + 0x1baac);
      piVar5 = *(int **)(iVar6 + 0x1baa8);
      if (iVar4 - (int)piVar5 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar4 = *(int *)(iVar6 + 0x1baac);
        piVar5 = *(int **)(iVar6 + 0x1baa8);
      }
      if (uVar9 < (uint)(iVar4 - (int)piVar5 >> 2)) {
        piVar5 = piVar5 + uVar9;
      }
      uVar3 = 0;
      iVar6 = *(int *)(*piVar5 + 0x1618);
      piVar5 = *(int **)(DAT_00c7169c + 0x4b3d8);
      uVar10 = *(int *)(DAT_00c7169c + 0x4b3dc) - (int)piVar5 >> 2;
      if (uVar10 != 0) {
        do {
          iVar4 = *piVar5;
          if (*(int *)(iVar4 + 0xc) == iVar6) goto LAB_008d1a7d;
          uVar3 = uVar3 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar3 < uVar10);
      }
      FUN_00a112c0(8,"[Frame: %d] NetManager::GetDeviceById() failed to find device with ID %d \n",
                   *(undefined4 *)(DAT_00c7169c + 0x4b3e4),iVar6);
      iVar4 = 0;
LAB_008d1a7d:
      cVar2 = (**(code **)(*(int *)(iVar4 + 0x370) + 0x14))();
      puVar11 = local_14;
      if (cVar2 == '\0') {
        iVar6 = FUN_0090b010(iVar6);
        puVar11 = local_14;
        iVar6 = *(int *)(iVar6 + 0x374);
        if (iVar6 == 0) {
          local_24 = 0;
          local_24._4_4_ = 0;
          local_24._0_4_ = (undefined **)0x0;
          uVar7 = (undefined **)local_24;
          uVar8 = local_24._4_4_;
        }
        else {
          uVar7 = *(undefined4 *)(iVar6 + 8);
          uVar8 = *(undefined4 *)(iVar6 + 0xc);
        }
        local_2c = CONCAT44(uVar8,uVar7);
        puVar1 = *(undefined4 **)(local_1c + 0x230);
        if (puVar1 == *(undefined4 **)(local_1c + 0x234)) {
          FUN_004267f0(puVar1,&local_2c);
        }
        else {
          *puVar1 = uVar7;
          puVar1[1] = uVar8;
          local_14[1] = local_14[1] + 8;
        }
      }
      iVar6 = DAT_00c71678;
      uVar9 = uVar9 + 1;
      uVar3 = FUN_009b9480();
    } while (uVar9 < uVar3);
  }
  local_3c = 0;
  local_38 = (int *)0x0;
  local_8 = 0;
  FUN_00a288a0(&DAT_00c79a74);
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  uVar3 = 0;
  do {
    while( true ) {
      if ((local_3c == 0) ||
         ((uint)(*(int *)(local_3c + 0x14) - *(int *)(local_3c + 0x10) >> 3) <= uVar3)) {
        local_8 = 5;
        if ((local_38 != (int *)0x0) &&
           ((cVar2 = (**(code **)(*local_38 + 0xc))(), cVar2 != '\0' &&
            (DAT_00c7f60c != (code *)0x0)))) {
          (*DAT_00c7f60c)(&local_3c);
        }
        ExceptionList = local_10;
        return;
      }
      local_24 = CONCAT44(local_24._4_4_,KAGE::System::UserProfileBase::vftable);
      local_24._4_4_ = FUN_00a23ae0();
      local_8._0_1_ = 2;
      local_24._0_4_ = KAGE::System::UserProfile::vftable;
      if (((local_24._4_4_ != 0) &&
          (*(int *)(local_24._4_4_ + 8) != 0 || *(int *)(local_24._4_4_ + 0xc) != 0)) &&
         (*(int *)(local_24._4_4_ + 0x14) == 0)) {
        FUN_00a23610();
      }
      local_8._0_1_ = 1;
      if (local_24._4_4_ == 0) {
        local_2c = 0;
        local_2c._4_4_ = 0;
        local_2c._0_4_ = 0;
        uVar7 = local_2c._4_4_;
        uVar8 = (undefined4)local_2c;
      }
      else {
        uVar7 = *(undefined4 *)(local_24._4_4_ + 0xc);
        uVar8 = *(undefined4 *)(local_24._4_4_ + 8);
      }
      cVar2 = FUN_00907c10(uVar8,uVar7);
      local_24 = CONCAT44(local_24._4_4_,KAGE::System::UserProfileBase::vftable);
      if (cVar2 == '\0') break;
LAB_008d1ccc:
      uVar3 = uVar3 + 1;
    }
    if (local_3c == 0) {
      local_18 = KAGE::System::UserProfile::vftable;
      local_14 = (undefined4 *)0x0;
    }
    else {
      if ((uint)(*(int *)(local_3c + 0x14) - *(int *)(local_3c + 0x10) >> 3) <= uVar3) {
        FUN_00a112c0(0x10,"Invalid lobby user index");
      }
      local_18 = KAGE::System::UserProfileBase::vftable;
      local_14 = (undefined4 *)FUN_00a23ae0();
      local_8._0_1_ = 3;
      local_18 = KAGE::System::UserProfile::vftable;
      if (((local_14 != (undefined4 *)0x0) && (local_14[2] != 0 || local_14[3] != 0)) &&
         (local_14[5] == 0)) {
        FUN_00a23610();
      }
    }
    local_8._0_1_ = 4;
    if (local_14 == (undefined4 *)0x0) {
      local_2c = 0;
      local_2c._4_4_ = 0;
      local_2c._0_4_ = 0;
      local_34 = (undefined4)local_2c;
      local_30 = local_2c._4_4_;
    }
    else {
      local_34 = local_14[2];
      local_30 = local_14[3];
    }
    puVar1 = *(undefined4 **)(local_1c + 0x230);
    if (puVar1 == *(undefined4 **)(local_1c + 0x234)) {
      FUN_004267f0(puVar1,&local_34);
      local_8._0_1_ = 1;
      local_18 = KAGE::System::UserProfileBase::vftable;
      goto LAB_008d1ccc;
    }
    *puVar1 = local_34;
    puVar1[1] = local_30;
    puVar11[1] = puVar11[1] + 8;
    uVar3 = uVar3 + 1;
    local_8._0_1_ = 1;
    local_18 = KAGE::System::UserProfileBase::vftable;
  } while( true );
}

