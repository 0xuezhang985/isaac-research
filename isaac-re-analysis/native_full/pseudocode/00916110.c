/* Static decompiler output; not original source. Address 0x00916110 */

void FUN_00916110(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 local_7c;
  int local_74;
  int local_68;
  int local_58;
  undefined4 *local_50;
  undefined1 local_48 [4];
  int *local_44;
  undefined4 local_40;
  int local_3c;
  int local_34;
  uint local_30;
  int local_2c;
  undefined4 *local_28;
  undefined1 local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b09c8d;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  FUN_00a58040(0);
  local_14 = 0;
  local_34 = 0;
  (**(code **)(local_58 + 0x1c))(&local_34,4,1,uVar4);
  local_3c = param_2;
  local_40 = param_1;
  (**(code **)(local_58 + 0x1c))(&local_40,8,1);
  (**(code **)(local_58 + 0x1c))(&local_34,4,1);
  local_3c = FUN_0090abf0(&param_1);
  local_2c = 0;
  puVar5 = (undefined4 *)0x0;
  local_50 = (undefined4 *)0x0;
  local_34 = 0;
  local_14 = CONCAT31(local_14._1_3_,1);
  if ((local_3c != 0) &&
     (local_30 = **(int **)(local_3c + 0x3ac), (int *)local_30 != *(int **)(local_3c + 0x3ac))) {
    do {
      if (puVar5 == (undefined4 *)0x0) {
        FUN_00901310(0,(undefined4 *)(local_30 + 0x14));
      }
      else {
        uVar8 = *(undefined4 *)(local_30 + 0x18);
        uVar1 = *(undefined4 *)(local_30 + 0x1c);
        uVar2 = *(undefined4 *)(local_30 + 0x20);
        *puVar5 = *(undefined4 *)(local_30 + 0x14);
        puVar5[1] = uVar8;
        puVar5[2] = uVar1;
        puVar5[3] = uVar2;
        local_50 = puVar5 + 4;
      }
      local_28 = local_50;
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_30);
      puVar5 = local_28;
    } while (local_30 != *(int *)(local_3c + 0x3ac));
  }
  local_2c = 0;
  local_34 = 0;
  local_28 = (undefined4 *)((int)puVar5 >> 4);
  local_21 = SUB41(local_28,0);
  (**(code **)(local_58 + 0x1c))(&local_21,1,1);
  puVar5 = local_28;
  local_30 = 0;
  iVar6 = 0;
  iVar7 = local_2c;
  if (local_28 != (undefined4 *)0x0) {
    do {
      FUN_00a583e0(iVar7,0x10,1);
      local_30 = local_30 + 1;
      iVar6 = local_34;
      iVar7 = iVar7 + 0x10;
    } while (local_30 < puVar5);
  }
  local_3c = local_7c;
  if (local_68 != 0) {
    local_74 = local_68;
  }
  if (DAT_00c79a58 == 0) {
    FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n");
  }
  uVar8 = 6;
  FUN_00a78160(local_48,1,local_74,local_3c,6);
  local_14._0_1_ = 2;
  FUN_008ef1d0(local_48);
  FUN_0090eca0(8,local_3c,uVar8);
  local_14 = CONCAT31(local_14._1_3_,3);
  if (((local_44 != (int *)0x0) && (cVar3 = (**(code **)(*local_44 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7f070 != (code *)0x0)) {
    (*DAT_00c7f070)(local_48);
  }
  if (local_2c != 0) {
    uVar4 = iVar6 - local_2c & 0xfffffff0;
    iVar6 = local_2c;
    if (0xfff < uVar4) {
      iVar6 = *(int *)(local_2c + -4);
      uVar4 = uVar4 + 0x23;
      if (0x1f < (local_2c - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar4);
  }
  FUN_007dcd30();
  ExceptionList = local_1c;
  return;
}

