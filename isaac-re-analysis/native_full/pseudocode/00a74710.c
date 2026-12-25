/* Static decompiler output; not original source. Address 0x00a74710 */

void FUN_00a74710(int param_1,code *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 uVar6;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined **local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13b9d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
    local_20 = 0;
    local_20._4_4_ = 0;
    local_20._0_4_ = 0;
    uVar4 = local_20._4_4_;
    uVar6 = (undefined4)local_20;
  }
  else {
    uVar4 = *(undefined4 *)(iVar5 + 0xc);
    uVar6 = *(undefined4 *)(iVar5 + 8);
  }
  _local_28 = CONCAT44(uVar4,uVar6);
  local_18 = KAGE::System::UserProfileBase::vftable;
  local_14 = (int *)FUN_00a23ae0(uVar3);
  local_8 = 0;
  local_18 = KAGE::System::UserProfile::vftable;
  if (((local_14 != (int *)0x0) && (local_14[2] != 0 || local_14[3] != 0)) && (local_14[5] == 0)) {
    FUN_00a23610();
  }
  local_8 = 1;
  cVar2 = (*(code *)local_18[5])();
  local_8 = 0xffffffff;
  if (cVar2 == '\0') {
    *(code **)(in_ECX + 0x44) = param_2;
    *(undefined4 *)(in_ECX + 0x48) = param_3;
    strncpy((char *)&param_2,"lhrj",4);
    iVar5 = *(int *)(param_1 + 4);
    if (iVar5 == 0) {
      uStack_24 = 0;
      local_28 = 0;
    }
    else {
      local_28 = *(undefined4 *)(iVar5 + 8);
      uStack_24 = *(undefined4 *)(iVar5 + 0xc);
    }
    local_20 = CONCAT44(local_20._4_4_,KAGE::System::UserProfileBase::vftable);
    iVar5 = FUN_00a23ae0(uVar3);
    local_8 = 4;
    local_20 = CONCAT44(iVar5,KAGE::System::UserProfile::vftable);
    uVar3 = extraout_ECX;
    if (((iVar5 != 0) && (uVar3 = *(uint *)(iVar5 + 8) | *(uint *)(iVar5 + 0xc), uVar3 != 0)) &&
       (*(int *)(iVar5 + 0x14) == 0)) {
      FUN_00a23610();
      uVar3 = extraout_ECX_00;
    }
    local_8 = 5;
    FUN_00a2a030(&local_20,uVar3,&param_2,4,uVar3);
  }
  else {
    iVar5 = *(int *)(param_1 + 4);
    if (iVar5 == 0) {
      uStack_24 = 0;
      local_28 = 0;
    }
    else {
      local_28 = *(undefined4 *)(iVar5 + 8);
      uStack_24 = *(undefined4 *)(iVar5 + 0xc);
    }
    FUN_00a71f00();
    local_8 = 2;
    iVar5 = *(int *)(param_1 + 4);
    if (iVar5 == 0) {
      uStack_24 = 0;
      local_28 = 0;
    }
    else {
      local_28 = *(undefined4 *)(iVar5 + 8);
      uStack_24 = *(undefined4 *)(iVar5 + 0xc);
    }
    puVar1 = (undefined4 *)local_18[9];
    if (puVar1 == (undefined4 *)local_18[10]) {
      FUN_004267f0(puVar1,&local_28);
    }
    else {
      *puVar1 = local_28;
      puVar1[1] = uStack_24;
      local_18[9] = local_18[9] + 8;
    }
    (*param_2)(0,param_1,param_3);
    local_8 = 3;
    if (local_14 != (int *)0x0) {
      cVar2 = (**(code **)(*local_14 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_18);
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}

