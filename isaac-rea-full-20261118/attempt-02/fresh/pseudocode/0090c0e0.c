/* Static decompiler output; not original source. Address 0x0090c0e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0090c0e0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_98;
  undefined4 uStack_94;
  int local_8c;
  undefined4 local_88;
  int iStack_84;
  undefined1 local_79;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int local_58;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b09145;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  piVar1 = (int *)(in_ECX + 0xfec);
  (**(code **)(*piVar1 + 8))(local_24);
  (**(code **)(*piVar1 + 4))(0,0xffffffff);
  FUN_00a58040(0);
  local_14 = 0;
  (**(code **)(local_58 + 8))();
  (**(code **)(local_58 + 4))(0,0xffffffff);
  local_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  local_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  local_8c = DAT_00c73674;
  local_14._0_1_ = 2;
  local_14._1_3_ = 0;
  if (DAT_00c73674 == 0) {
    iStack_84 = 0;
    local_88 = 0;
  }
  else {
    local_88 = *(undefined4 *)(DAT_00c73674 + 8);
    iStack_84 = *(undefined4 *)(DAT_00c73674 + 0xc);
  }
  FUN_0091b0f0(DAT_00c7169c + 0x14,&local_88);
  local_14._0_1_ = 1;
  local_8c = 0;
  iVar3 = FUN_0091acc0(&local_8c);
  iStack_84 = iVar3;
  (**(code **)(*piVar1 + 4))(0,0xffffffff);
  iVar3 = local_8c;
  (**(code **)(*piVar1 + 0xc))(local_8c + 5);
  local_79 = 2;
  (**(code **)(*(int *)(in_ECX + 0x1014) + 0x1c))(&local_79,1,1);
  local_8c = iVar3;
  (**(code **)(*(int *)(in_ECX + 0x1014) + 0x1c))(&local_8c,4,1);
  iVar2 = iStack_84;
  (**(code **)(*(int *)(in_ECX + 0x1014) + 0x1c))(iStack_84,iVar3,1);
  if (iVar2 != 0) {
    local_14._0_1_ = 3;
    FUN_00a648b0(0,0);
    local_14._0_1_ = 1;
  }
  FUN_00929010(DAT_00c7169c + 0x14);
  local_8c = DAT_00c73674;
  local_14 = CONCAT31(local_14._1_3_,4);
  if (DAT_00c73674 == 0) {
    uStack_94 = 0;
    local_98 = 0;
  }
  else {
    local_98 = *(undefined4 *)(DAT_00c73674 + 8);
    uStack_94 = *(undefined4 *)(DAT_00c73674 + 0xc);
  }
  _local_88 = CONCAT44(uStack_94,local_98);
  FUN_0090c2d0(&local_88,&local_78);
  FUN_00a58200();
  ExceptionList = local_1c;
  return;
}

