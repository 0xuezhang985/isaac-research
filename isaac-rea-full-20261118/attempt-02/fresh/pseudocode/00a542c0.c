/* Static decompiler output; not original source. Address 0x00a542c0 */

void FUN_00a542c0(uint *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  code *pcVar7;
  code *pcVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined **ppuVar12;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  int local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1257d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = in_ECX;
  (**(code **)(PTR_vftable_00c5ab44 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  iVar1 = DAT_00c79bf8;
  FUN_00a721b0(&DAT_00c79bf8,*(undefined4 *)(DAT_00c79bf8 + 4));
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  DAT_00c79bfc = 0;
  local_8 = 0;
  (**(code **)(PTR_vftable_00c5ab44 + 0x10))();
  local_8 = 0xffffffff;
  if ((*(int *)(in_ECX + 8) != 0) &&
     (iVar1 = __RTDynamicCast(*(int *)(in_ECX + 8),0,
                              &KAGE::Network::Multiplayer::ServiceBase::RTTI_Type_Descriptor,
                              &KAGE::Network::Multiplayer::ServiceLocalhost::RTTI_Type_Descriptor,0)
     , iVar1 != 0)) {
    __RTDynamicCast(*(undefined4 *)(in_ECX + 8),0,
                    &KAGE::Network::Multiplayer::ServiceBase::RTTI_Type_Descriptor,
                    &KAGE::Network::Multiplayer::ServiceLocalhost::RTTI_Type_Descriptor,0);
    FUN_00a74a40(param_1,param_2,param_3);
    ExceptionList = local_10;
    return;
  }
  local_30 = 0;
  local_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  local_2c = 0;
  local_8 = 1;
  FUN_00a539f0();
  local_4c = *param_1;
  local_48 = param_1[1];
  local_44 = param_1[2];
  FUN_00a53be0(param_1 + 3);
  FUN_00a53be0(in_ECX + 0xd0);
  local_8 = 2;
  *(code **)(in_ECX + 0x128) = param_2;
  *(undefined4 *)(in_ECX + 300) = param_3;
  *(undefined4 *)(in_ECX + 0x130) = 0;
  puVar3 = *(undefined4 **)(in_ECX + 0x138);
  puVar9 = *(undefined4 **)(in_ECX + 0x134);
  if (puVar9 != puVar3) {
    do {
      (**(code **)*puVar9)(0);
      puVar9 = puVar9 + 3;
    } while (puVar9 != puVar3);
    puVar9 = *(undefined4 **)(in_ECX + 0x134);
  }
  pcVar8 = SteamInternal_ContextInit_exref;
  ppuVar12 = &PTR_FUN_00c5c504;
  *(undefined4 **)(in_ECX + 0x138) = puVar9;
  iVar1 = 0xa5444e;
  piVar2 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
  if (*piVar2 != 0) {
    uVar10 = local_4c;
    if (0x32 < local_4c) {
      FUN_00a112c0(4,
                   "Steam has a maximum of 50 lobby results, the requested amount \'(%d)\' is above that value so results will be truncated"
                   ,local_4c);
      uVar10 = 0x32;
    }
    puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
    (**(code **)(*(int *)*puVar3 + 0x28))(uVar10);
    puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
    (**(code **)(*(int *)*puVar3 + 0x20))(local_48);
    puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
    switch(local_44) {
    case 0:
      uVar4 = 0;
      break;
    default:
      uVar4 = 1;
      break;
    case 2:
      uVar4 = 2;
      break;
    case 3:
      uVar4 = 3;
    }
    (**(code **)(*(int *)*puVar3 + 0x24))(uVar4);
    uVar10 = 0;
    iVar1 = iStack_3c - local_40 >> 0x1f;
    iVar6 = (iStack_3c - local_40) / 0x18 + iVar1;
    if (iVar6 != iVar1) {
      param_1 = (uint *)0x0;
      if (iVar6 != iVar1) goto LAB_00a54512;
      FUN_00a112c0(0x10,"String filter value index out of bounds\n");
      while( true ) {
        uVar10 = uVar10 + 1;
        param_1 = (uint *)((int)param_1 + 0x18);
        if ((uint)((iStack_3c - local_40) / 0x18) <= uVar10) break;
LAB_00a54512:
        local_18 = *(undefined4 *)((int)param_1 + local_40);
        local_14 = *(undefined4 *)((int)param_1 + 8 + local_40);
        iVar1 = *(int *)((int)param_1 + 0x10 + local_40);
        if (iVar1 == 6) {
          FUN_00a112c0(0x10,"Steam does not provide an API for BestMatch using string values\n");
          puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
          pcVar7 = *(code **)(*(int *)*puVar3 + 0x14);
switchD_00a545d1_caseD_2:
          uVar4 = 0;
        }
        else {
          puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
          pcVar7 = *(code **)(*(int *)*puVar3 + 0x14);
          switch(iVar1) {
          case 0:
            uVar4 = 0xffffffff;
            break;
          case 1:
            uVar4 = 0xfffffffe;
            break;
          default:
            goto switchD_00a545d1_caseD_2;
          case 3:
            uVar4 = 2;
            break;
          case 4:
            uVar4 = 1;
            break;
          case 5:
            uVar4 = 3;
          }
        }
        (*pcVar7)(local_18,local_14,uVar4);
      }
    }
    uVar10 = 0;
    iVar1 = local_30 - iStack_34 >> 0x1f;
    iVar6 = (local_30 - iStack_34) / 0x18 + iVar1;
    if (iVar6 != iVar1) {
      param_1 = (uint *)0x0;
      if (iVar6 != iVar1) goto LAB_00a54608;
      FUN_00a112c0(0x10,"Number filter value index out of bounds\n");
      while( true ) {
        uVar10 = uVar10 + 1;
        param_1 = (uint *)((int)param_1 + 0x18);
        pcVar8 = SteamInternal_ContextInit_exref;
        if ((uint)((local_30 - iStack_34) / 0x18) <= uVar10) break;
LAB_00a54608:
        local_14 = *(undefined4 *)((int)param_1 + 8 + iStack_34);
        uVar4 = *(undefined4 *)((int)param_1 + iStack_34);
        iVar1 = *(int *)((int)param_1 + 0x10 + iStack_34);
        puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
        if (iVar1 == 6) {
          (**(code **)(*(int *)*puVar3 + 0x1c))(uVar4,local_14);
        }
        else {
          switch(iVar1) {
          case 0:
            uVar5 = 0xffffffff;
            break;
          case 1:
            uVar5 = 0xfffffffe;
            break;
          default:
            uVar5 = 0;
            break;
          case 3:
            uVar5 = 2;
            break;
          case 4:
            uVar5 = 1;
            break;
          case 5:
            uVar5 = 3;
          }
          (**(code **)(*(int *)*puVar3 + 0x18))(uVar4,local_14,uVar5);
        }
      }
    }
    *(int *)(local_1c + 0x130) = *(int *)(local_1c + 0x130) + 1;
    puVar3 = (undefined4 *)(*pcVar8)(&PTR_FUN_00c5c504);
    uVar11 = (**(code **)(*(int *)*puVar3 + 0x10))();
    ppuVar12 = (undefined **)(local_1c + 0x140);
    iVar1 = local_1c;
    FUN_00a55660(uVar11,local_1c,ppuVar12);
    in_ECX = local_1c;
  }
  *(int *)(in_ECX + 0x130) = *(int *)(in_ECX + 0x130) + 1;
  FUN_00a5fba0(&local_4c,iVar1,ppuVar12);
  if (*(int *)(in_ECX + 0x130) == 0) {
    *(undefined4 *)(in_ECX + 0x128) = 0;
    *(undefined4 *)(in_ECX + 300) = 0;
    local_28 = (undefined4 *)0x0;
    local_24 = (undefined4 *)0x0;
    local_20 = 0;
    local_8 = CONCAT31(local_8._1_3_,3);
    (*param_2)(&local_28,param_3);
    puVar9 = local_24;
    puVar3 = local_28;
    if (local_28 != (undefined4 *)0x0) {
      for (; puVar3 != puVar9; puVar3 = puVar3 + 3) {
        (**(code **)*puVar3)(0);
      }
      uVar10 = ((local_20 - (int)local_28) / 0xc) * 0xc;
      puVar3 = local_28;
      if (0xfff < uVar10) {
        puVar3 = (undefined4 *)local_28[-1];
        uVar10 = uVar10 + 0x23;
        if (0x1f < (uint)((int)local_28 + (-4 - (int)puVar3))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar3,uVar10);
    }
  }
  FUN_00a539f0();
  if (iStack_34 != 0) {
    uVar10 = ((local_2c - iStack_34) / 0x18) * 0x18;
    iVar1 = iStack_34;
    if (0xfff < uVar10) {
      iVar1 = *(int *)(iStack_34 + -4);
      uVar10 = uVar10 + 0x23;
      if (0x1f < (iStack_34 - iVar1) - 4U) goto LAB_00a54828;
    }
    FUN_00aef15c(iVar1,uVar10);
    iStack_34 = 0;
    local_30 = 0;
    local_2c = 0;
  }
  if (local_40 != 0) {
    uVar10 = ((iStack_38 - local_40) / 0x18) * 0x18;
    iVar1 = local_40;
    if (0xfff < uVar10) {
      iVar1 = *(int *)(local_40 + -4);
      uVar10 = uVar10 + 0x23;
      if (0x1f < (local_40 - iVar1) - 4U) {
LAB_00a54828:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar1,uVar10);
  }
  ExceptionList = local_10;
  return;
}

