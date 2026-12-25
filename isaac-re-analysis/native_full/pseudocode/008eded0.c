/* Static decompiler output; not original source. Address 0x008eded0 */

undefined4 * FUN_008eded0(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_34;
  int *local_30;
  undefined **local_2c;
  undefined **local_28;
  int *local_24;
  undefined8 local_20;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0728d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_2c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_28 = (undefined **)0x0;
  local_24 = (int *)0x0;
  local_8 = 0;
  FUN_00a288a0(&DAT_00c79a74);
  if (local_28 == (undefined **)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (int)local_28[5] - (int)local_28[4] >> 3;
  }
  local_2c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 1;
  if (((local_24 != (int *)0x0) && (cVar2 = (**(code **)(*local_24 + 0xc))(uVar3), cVar2 != '\0'))
     && (DAT_00c7f60c != (code *)0x0)) {
    (*DAT_00c7f60c)(&local_28);
  }
  uVar3 = (uint)param_1;
  if (param_1 < uVar6) {
    local_34 = 0;
    local_30 = (int *)0x0;
    local_8 = 2;
    FUN_00a288a0(&DAT_00c79a74);
    local_8 = 3;
    iVar4 = FUN_00a284d0(&local_28,uVar3);
    iVar4 = *(int *)(iVar4 + 4);
    if (iVar4 == 0) {
      local_20 = 0;
      local_20._4_4_ = 0;
      local_20._0_4_ = 0;
      iVar5 = local_20._4_4_;
      iVar4 = (int)local_20;
    }
    else {
      iVar5 = *(int *)(iVar4 + 0xc);
      iVar4 = *(int *)(iVar4 + 8);
    }
    local_28 = KAGE::System::UserProfileBase::vftable;
    local_8 = 4;
    if (((local_30 != (int *)0x0) && (cVar2 = (**(code **)(*local_30 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_34);
    }
    puVar1 = *(undefined4 **)(local_18 + 0x694);
    param_1 = (undefined4 *)*puVar1;
    while (param_1 != puVar1) {
      if ((param_1[4] == iVar4) && (param_1[5] == iVar5)) {
        ExceptionList = local_10;
        return param_1 + 6;
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&param_1);
    }
  }
  ExceptionList = local_10;
  return (undefined4 *)0x0;
}

