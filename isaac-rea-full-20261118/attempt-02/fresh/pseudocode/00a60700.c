/* Static decompiler output; not original source. Address 0x00a60700 */

void FUN_00a60700(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  TypeDescriptor *pTVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  int *piVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  TypeDescriptor **ppTVar11;
  TypeDescriptor *pTStack_7c;
  void **ppvStack_78;
  TypeDescriptor *pTStack_74;
  undefined4 *puStack_70;
  TypeDescriptor **ppTStack_6c;
  TypeDescriptor **ppTStack_68;
  TypeDescriptor **ppTStack_64;
  uint uStack_60;
  undefined1 local_48 [4];
  int *local_44;
  TypeDescriptor *local_40;
  TypeDescriptor *local_3c;
  TypeDescriptor *local_38;
  undefined4 local_34;
  uint local_30;
  TypeDescriptor *local_2c;
  int *local_28;
  TypeDescriptor **local_24;
  TypeDescriptor *local_20;
  TypeDescriptor local_1c;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12ef8;
  local_10 = ExceptionList;
  uStack_60 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_20 = (TypeDescriptor *)0x1;
  ppTVar11 = *(TypeDescriptor ***)(param_1 + 4);
  ppTStack_64 = &local_20;
  ppTStack_6c = (TypeDescriptor **)0xa60743;
  ppTStack_68 = ppTVar11;
  local_24 = ppTVar11;
  uVar8 = _EOS_LobbySearch_GetSearchResultCount_8();
  local_40 = (TypeDescriptor *)0x0;
  local_3c = (TypeDescriptor *)0x0;
  local_38 = (TypeDescriptor *)0x0;
  local_8 = 0;
  if (uVar8 == 0) {
    local_34 = 1;
    local_1c.pVFTable = (void *)0x1;
    local_30 = 0;
  }
  else {
    if (0x15555555 < uVar8) {
      ppTStack_6c = (TypeDescriptor **)0xa60a20;
      FUN_00415bc0();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    puStack_70 = (undefined4 *)0xa6077e;
    ppTStack_6c = (TypeDescriptor **)uVar8;
    FUN_00a55470();
    local_34 = 1;
    local_1c.pVFTable = (void *)0x1;
    local_30 = 0;
    do {
      ppTStack_6c = (TypeDescriptor **)&param_1;
      puStack_70 = &local_34;
      ppvStack_78 = (void **)0xa607a2;
      pTStack_74 = (TypeDescriptor *)ppTVar11;
      iVar9 = _EOS_LobbySearch_CopySearchResultByIndex_12();
      if (iVar9 == 0) {
        ppvStack_78 = &local_1c.spare;
        pTStack_7c = &local_1c;
        iVar9 = _EOS_LobbyDetails_CopyInfo_12(param_1);
        if (iVar9 != 0) goto LAB_00a60935;
        ppvStack_78 = (void **)0xa607d1;
        FUN_00a84a90();
        ppvStack_78 = (void **)0x0;
        pTStack_7c = &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor;
        local_8 = CONCAT31(local_8._1_3_,1);
        uVar1 = *(undefined4 *)((int)local_1c.spare + 0x14);
        iVar10 = __RTDynamicCast(local_2c,0,
                                 &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor);
        iVar9 = param_1;
        *(undefined4 *)(iVar10 + 0x24) = uVar1;
        ppvStack_78 = (void **)0x0;
        pTStack_7c = &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor;
        iVar10 = __RTDynamicCast(local_2c,0,
                                 &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor);
        *(int *)(iVar10 + 0x28) = iVar9;
        ppvStack_78 = (void **)0x0;
        pTStack_7c = &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor;
        __RTDynamicCast(local_2c,0,&KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor)
        ;
        ppvStack_78 = (void **)0xa60836;
        FUN_00a71c40();
        piVar6 = local_28;
        pTStack_7c = (TypeDescriptor *)0x0;
        ppvStack_78 = (void **)0x0;
        local_20 = local_2c;
        if ((local_28 != (int *)0x0) && (cVar7 = (**(code **)(*local_28 + 4))(), cVar7 != '\0')) {
          if ((ppvStack_78 != (void **)0x0) &&
             ((cVar7 = (**(code **)((int)*ppvStack_78 + 0xc))(), cVar7 != '\0' &&
              (DAT_00c7f60c != (code *)0x0)))) {
            (*DAT_00c7f60c)(&pTStack_7c);
          }
          ppvStack_78 = (void **)piVar6;
          pTStack_7c = local_20;
        }
        ppvStack_78 = (void **)FUN_00a28360();
        local_8 = CONCAT31(local_8._1_3_,2);
        if (local_3c == local_38) {
          pTStack_7c = local_3c;
          FUN_00a556c0();
        }
        else {
          local_20 = local_3c;
          local_3c->pVFTable = KAGE::Network::Multiplayer::ConstLobby::vftable;
          local_3c->spare = (void *)0x0;
          local_3c[1].pVFTable = (void *)0x0;
          ppvStack_78 = (void **)((int)ppvStack_78 + 4);
          local_8 = CONCAT31(local_8._1_3_,3);
          pTStack_7c = (TypeDescriptor *)0xa608c5;
          FUN_00a288a0();
          local_3c = (TypeDescriptor *)&local_3c[1].spare;
        }
        local_8._0_1_ = 4;
        if (local_44 != (int *)0x0) {
          ppvStack_78 = (void **)0xa608ee;
          cVar7 = (**(code **)(*local_44 + 0xc))();
          if ((cVar7 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
            ppvStack_78 = (void **)local_48;
            pTStack_7c = (TypeDescriptor *)0xa60901;
            (*DAT_00c7f60c)();
          }
        }
        local_8._0_1_ = 5;
        if (local_28 != (int *)0x0) {
          ppvStack_78 = (void **)0xa60916;
          cVar7 = (**(code **)(*local_28 + 0xc))();
          if ((cVar7 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
            ppvStack_78 = &local_2c;
            pTStack_7c = (TypeDescriptor *)0xa60929;
            (*DAT_00c7f60c)();
          }
        }
        local_8 = (uint)local_8._1_3_ << 8;
        ppTVar11 = local_24;
      }
      else {
LAB_00a60935:
        ppvStack_78 = (void **)param_1;
        pTStack_7c = (TypeDescriptor *)0xa6093e;
        _EOS_LobbyDetails_Release_4();
      }
      ppvStack_78 = local_1c.spare;
      pTStack_7c = (TypeDescriptor *)0xa60947;
      _EOS_LobbyDetails_Info_Release_4();
      local_30 = local_30 + 1;
    } while (local_30 < uVar8);
  }
  puStack_70 = (undefined4 *)0xa60974;
  ppTStack_6c = ppTVar11;
  _EOS_LobbySearch_Release_4();
  if (DAT_00c5ac40 != (code *)0x0) {
    puStack_70 = (undefined4 *)DAT_00c5ac44;
    pTStack_74 = (TypeDescriptor *)&local_40;
    ppvStack_78 = (void *)0xa60989;
    (*DAT_00c5ac40)();
    DAT_00c5ac40 = (code *)0x0;
    DAT_00c5ac44 = 0;
  }
  pTVar5 = local_3c;
  pTVar3 = pTStack_74;
  pTVar4 = local_40;
  if (local_40 != (TypeDescriptor *)0x0) {
    for (; pTVar4 != pTVar5; pTVar4 = (TypeDescriptor *)&pTVar4[1].spare) {
      puStack_70 = (undefined4 *)0x0;
      pTStack_74 = (TypeDescriptor *)0xa609b8;
      (**(code **)pTVar4->pVFTable)();
      pTVar3 = pTStack_74;
    }
    puStack_70 = (undefined4 *)((((int)local_38 - (int)local_40) / 0xc) * 0xc);
    pTStack_74 = local_40;
    if (0xfff < puStack_70) {
      pTStack_74 = local_40[-1].spare;
      puStack_70 = (undefined4 *)((int)puStack_70 + 0x23);
      if (0x1f < (uint)((int)local_40 + (-4 - (int)pTStack_74))) {
                    /* WARNING: Subroutine does not return */
        puStack_70 = (undefined4 *)0xa609fd;
        pTStack_74 = pTVar3;
        _invalid_parameter_noinfo_noreturn();
      }
    }
    ppvStack_78 = (void **)0xa60a04;
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

