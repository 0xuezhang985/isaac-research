/* Static decompiler output; not original source. Address 0x00917a50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00917a50(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  undefined4 in_EDX;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  undefined1 uVar9;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined **local_e0;
  int local_dc;
  byte local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined8 local_cc;
  uint local_bc;
  undefined4 local_b8;
  undefined8 local_b4;
  undefined4 local_a8;
  undefined8 local_a4;
  undefined8 local_9c;
  undefined **local_90;
  uint local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 local_7d;
  uint local_7c;
  byte local_75;
  undefined1 local_74 [4];
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  int local_20 [3];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar5 = DAT_00c7169c;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b09e13;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x28);
  local_75 = 0;
  piVar6 = (int *)(DAT_00c7169c + 0x4b278);
  local_b8 = in_EDX;
  (**(code **)(*(int *)(in_ECX + 0x28) + 0x14))(&local_75,1,1,local_14);
  puVar2 = *(undefined4 **)(iVar5 + 0x4b27c);
  puVar4 = (undefined4 *)*piVar6;
  if (puVar4 != puVar2) {
    do {
      *puVar4 = KAGE::System::UserProfileBase::vftable;
      puVar4 = puVar4 + 5;
    } while (puVar4 != puVar2);
    puVar4 = (undefined4 *)*piVar6;
  }
  *(undefined4 **)(iVar5 + 0x4b27c) = puVar4;
  for (local_7c = (uint)local_75; local_7c != 0; local_7c = local_7c - 1) {
    local_dc = 0;
    local_e0 = KAGE::System::UserProfile::vftable;
    local_d8 = 0;
    local_d4 = 0;
    local_d0 = 5;
    local_8 = 0;
    local_b4 = 0;
    (**(code **)(*piVar1 + 0x14))(&local_b4,8,1);
    local_a4 = local_b4;
    local_90 = KAGE::System::UserProfileBase::vftable;
    local_8c = FUN_00a23ae0();
    local_8._0_1_ = 1;
    local_90 = KAGE::System::UserProfile::vftable;
    if (((local_8c != 0) && (*(int *)(local_8c + 8) != 0 || *(int *)(local_8c + 0xc) != 0)) &&
       (*(int *)(local_8c + 0x14) == 0)) {
      FUN_00a23610();
    }
    uVar7 = local_8c;
    local_8 = (uint)local_8._1_3_ << 8;
    local_90 = KAGE::System::UserProfileBase::vftable;
    local_84 = 0;
    local_dc = local_8c;
    (**(code **)(*piVar1 + 0x14))(&local_84,4,1);
    local_d4 = local_84;
    local_75 = 0;
    (**(code **)(*piVar1 + 0x14))(&local_75,1,1);
    local_d8 = local_75;
    local_88 = 0;
    (**(code **)(*piVar1 + 0x14))(&local_88,4,1);
    puVar2 = *(undefined4 **)(iVar5 + 0x4b27c);
    local_d0 = local_88;
    if (puVar2 == *(undefined4 **)(iVar5 + 0x4b280)) {
      FUN_008ef230(puVar2,&local_e0);
    }
    else {
      *(byte *)(puVar2 + 2) = local_75;
      puVar2[1] = uVar7;
      *puVar2 = KAGE::System::UserProfile::vftable;
      puVar2[3] = local_84;
      puVar2[4] = local_88;
      *(int *)(iVar5 + 0x4b27c) = *(int *)(iVar5 + 0x4b27c) + 0x14;
    }
    local_8 = 0xffffffff;
  }
  local_88 = 0;
  (**(code **)(*piVar1 + 0x14))(&local_88,4,1);
  local_75 = 0;
  (**(code **)(*piVar1 + 0x14))(&local_75,1,1);
  uVar9 = local_75 != 0;
  local_84 = 0;
  local_7d = uVar9;
  (**(code **)(*piVar1 + 0x14))(&local_84,4,1);
  local_75 = 0;
  (**(code **)(*piVar1 + 0x14))(&local_75,1,1);
  local_8c = (uint)local_75;
  local_a8 = 0;
  (**(code **)(*piVar1 + 0x14))(&local_a8,4,1);
  local_a4 = 0;
  (**(code **)(*piVar1 + 0x14))(&local_a4,8,1);
  local_cc = 0;
  (**(code **)(*piVar1 + 0x14))(&local_cc,8,1);
  local_b4 = CONCAT44((int)local_cc,(undefined4)local_b4);
  local_bc = local_cc._4_4_;
  local_9c = 0;
  if ((local_cc._4_4_ != 0) || ((int)local_cc != 0)) {
    local_9c._0_4_ = 0;
    local_7c = 0;
    uVar7 = (uint)local_9c;
    do {
      iVar5 = DAT_00c7169c;
      local_9c = 0;
      (**(code **)(*piVar1 + 0x14))(&local_9c,8,1);
      puVar2 = *(undefined4 **)(iVar5 + 0x4b420);
      local_ec = (uint)local_9c;
      local_e8 = local_9c._4_4_;
      if (puVar2 == *(undefined4 **)(iVar5 + 0x4b424)) {
        FUN_004267f0(puVar2,&local_ec);
      }
      else {
        *puVar2 = (uint)local_9c;
        puVar2[1] = local_9c._4_4_;
        *(int *)(iVar5 + 0x4b420) = *(int *)(iVar5 + 0x4b420) + 8;
      }
      bVar8 = 0xfffffffe < uVar7;
      uVar7 = uVar7 + 1;
      local_7c = local_7c + bVar8;
    } while ((local_7c < local_bc) ||
            ((uVar9 = local_7d, local_7c <= local_bc && (uVar7 < local_b4._4_4_))));
  }
  local_7c = 0;
  (**(code **)(*piVar1 + 0x14))(&local_7c,4,1);
  (**(code **)(*piVar1 + 8))(local_b8);
  FUN_0091ad50();
  local_6c = 0xaa17414f;
  local_68 = 0x900000005;
  local_60 = 7;
  local_20[0] = 0;
  local_20[1] = 0;
  iVar5 = FUN_00a0f4c0(0x14);
  *(int *)iVar5 = iVar5;
  *(int *)(iVar5 + 4) = iVar5;
  *(int *)(iVar5 + 8) = iVar5;
  *(undefined2 *)(iVar5 + 0xc) = 0x101;
  local_70 = 0;
  local_74[0] = 0;
  local_20[0] = iVar5;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_20,*(undefined4 *)(iVar5 + 4));
  *(int *)(iVar5 + 4) = iVar5;
  *(int *)iVar5 = iVar5;
  *(int *)(iVar5 + 8) = iVar5;
  local_20[1] = 0;
  local_8 = 2;
  FUN_009eb880(local_88);
  local_74[0] = uVar9;
  FUN_009e9430(local_74);
  iVar3 = DAT_00c7169c;
  iVar5 = *(int *)(DAT_00c7169c + 0x4b190);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ((int *)(DAT_00c7169c + 0x4b190),*(undefined4 *)(iVar5 + 4));
  *(int *)(iVar5 + 4) = iVar5;
  *(int *)iVar5 = iVar5;
  *(int *)(iVar5 + 8) = iVar5;
  *(undefined4 *)(iVar3 + 0x4b194) = 0;
  FUN_006ef8f0(local_84);
  iVar5 = DAT_00c7169c;
  *(uint *)(DAT_00c7169c + 0x4b198) = local_8c;
  *(undefined4 *)(iVar5 + 0x4b138) = local_a8;
  *(undefined4 *)(iVar5 + 0x4b3fc) = local_a4._4_4_;
  *(undefined1 *)(iVar5 + 0x4b131) = 0;
  *(undefined4 *)(iVar5 + 0x4b3f8) = (undefined4)local_a4;
  FUN_0090a8a0(0);
  if (DAT_00c72a20 == 0) {
    *(undefined1 *)(DAT_00c7169c + 0x4b130) = 1;
  }
  else {
    FUN_00989750(0,0,0,0x3f800000,0);
  }
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_20,*(undefined4 *)(local_20[0] + 4));
  FUN_00aef15c(local_20[0],0x14);
  ExceptionList = local_10;
  return;
}

