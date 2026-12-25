/* Static decompiler output; not original source. Address 0x00a71e10 */

undefined4 FUN_00a71e10(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  undefined **local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1374d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = &PTR_vftable_00c5ab44;
  (**(code **)(PTR_vftable_00c5ab44 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  FUN_00a72260(local_20,param_2);
  if (*(char *)(local_18 + 0xd) == '\0') {
    if ((*(uint *)(local_18 + 0x14) <= param_2[1]) &&
       (((param_2[1] != *(uint *)(local_18 + 0x14) || (*(uint *)(local_18 + 0x10) <= *param_2)) &&
        (local_18 != DAT_00c79bf8)))) goto LAB_00a71eb8;
  }
  local_2c = (**(code **)(*in_ECX + 8))();
  local_34 = *param_2;
  local_30 = param_2[1];
  FUN_00a720a0(&local_1c,&local_34);
  uVar1 = param_2[1];
  iVar2 = *(int *)(local_1c + 0x18);
  *(uint *)(iVar2 + 8) = *param_2;
  *(uint *)(iVar2 + 0xc) = uVar1;
LAB_00a71eb8:
  uVar3 = FUN_00a71fc0(param_2);
  FUN_00a28840(uVar3);
  local_8 = 1;
  (**(code **)(PTR_vftable_00c5ab44 + 0x10))();
  ExceptionList = local_10;
  return param_1;
}

