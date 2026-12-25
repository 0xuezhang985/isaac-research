/* Static decompiler output; not original source. Address 0x00a73b60 */

void FUN_00a73b60(void)

{
  int *_Src;
  int *_Dst;
  int *piVar1;
  char cVar2;
  BOOL BVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  HWND hWnd;
  int *piVar8;
  undefined **local_4c;
  undefined4 local_48;
  int *local_44;
  undefined **local_40;
  int local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int *local_1c;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b13a5d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar8 = (int *)0x0;
  local_18._4_4_ = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_1c = (int *)0x0;
  local_2c = (int *)0x0;
  piVar5 = (int *)(in_ECX + 0x10);
  local_8 = 0;
  local_28 = piVar5;
  local_20 = in_ECX;
  (**(code **)(*piVar5 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_24 = **(int **)(local_20 + 8);
  if ((int *)local_24 != *(int **)(local_20 + 8)) {
    do {
      iVar7 = *(int *)(*(int *)(local_24 + 0x18) + 0x10);
      if (iVar7 == 0) {
        local_18 = 0;
        local_18._4_4_ = (int *)0x0;
        local_18._0_4_ = (HWND)0x0;
        iVar6 = (int)local_18._4_4_;
        hWnd = (HWND)local_18;
      }
      else {
        local_18 = *(undefined8 *)(iVar7 + 8);
        iVar6 = *(int *)(iVar7 + 0xc);
        hWnd = *(HWND *)(iVar7 + 8);
      }
      BVar3 = IsWindow(hWnd);
      if (BVar3 == 0) {
        if (piVar8 == local_1c) {
          FUN_004267f0(piVar8,&local_18);
          local_1c = local_2c;
          piVar8 = local_30;
        }
        else {
          *piVar8 = (int)hWnd;
          piVar8[1] = iVar6;
          local_30 = piVar8 + 2;
          piVar8 = local_30;
        }
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_24);
    } while (local_24 != *(int *)(local_20 + 8));
    local_18._4_4_ = local_34;
    piVar5 = local_28;
  }
  (**(code **)(*piVar5 + 0x10))();
  piVar5 = local_18._4_4_;
  if (local_18._4_4_ != piVar8) {
    do {
      local_40 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_3c = 0;
      local_38 = (int *)0x0;
      local_8._0_1_ = 1;
      FUN_00a288a0(&DAT_00c79a74);
      local_40 = KAGE::Network::Multiplayer::Lobby::vftable;
      local_8 = CONCAT31(local_8._1_3_,2);
      if (local_3c == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = __RTDynamicCast(local_3c,0,
                                &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                                &KAGE::Network::Multiplayer::LobbyLocalhost::RTTI_Type_Descriptor,0)
        ;
      }
      piVar1 = local_30;
      _Src = *(int **)(iVar7 + 0x20);
      do {
        _Dst = _Src;
        if (_Dst == *(int **)(iVar7 + 0x24)) goto LAB_00a73ce0;
        _Src = _Dst + 2;
        piVar8 = local_30;
      } while ((*_Dst != *piVar5) || (_Dst[1] != piVar5[1]));
      memmove(_Dst,_Src,(int)*(int **)(iVar7 + 0x24) - (int)_Src);
      *(int *)(iVar7 + 0x24) = *(int *)(iVar7 + 0x24) + -8;
      piVar8 = piVar1;
LAB_00a73ce0:
      local_40 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_8._0_1_ = 3;
      if (((local_38 != (int *)0x0) && (cVar2 = (**(code **)(*local_38 + 0xc))(), cVar2 != '\0')) &&
         (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_3c);
      }
      local_4c = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_48 = 0;
      local_44 = (int *)0x0;
      local_8._0_1_ = 4;
      FUN_00a288a0(&DAT_00c79a74);
      local_4c = KAGE::Network::Multiplayer::Lobby::vftable;
      local_8._0_1_ = 5;
      FUN_00a2a0b0(&local_4c,piVar5,1);
      local_4c = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_8 = CONCAT31(local_8._1_3_,6);
      if (((local_44 != (int *)0x0) && (cVar2 = (**(code **)(*local_44 + 0xc))(), cVar2 != '\0')) &&
         (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_48);
      }
      piVar5 = piVar5 + 2;
    } while (piVar5 != piVar8);
  }
  local_8 = 0xffffffff;
  if (local_18._4_4_ != (int *)0x0) {
    uVar4 = (int)local_1c - (int)local_18._4_4_ & 0xfffffff8;
    piVar5 = local_18._4_4_;
    if (0xfff < uVar4) {
      piVar5 = (int *)local_18._4_4_[-1];
      uVar4 = uVar4 + 0x23;
      if (0x1f < (uint)((int)local_18._4_4_ + (-4 - (int)piVar5))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(piVar5,uVar4);
  }
  FUN_00a77f70();
  ExceptionList = local_10;
  return;
}

