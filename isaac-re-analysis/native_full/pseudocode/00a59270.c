/* Static decompiler output; not original source. Address 0x00a59270 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a59270(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  uint in_ECX;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  bool bVar13;
  ulonglong uVar14;
  undefined **local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  char local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar12 = param_1;
  puStack_c = &LAB_00b12c9d;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  local_34 = in_ECX;
  local_14 = uVar7;
  if (param_1[3] != 1) {
    FUN_00a112c0(0x10,"This function should only be called on consolidated messages",uVar7);
  }
  iVar8 = strncmp((char *)(*(int *)(*(int *)puVar12[2] + 0x14) + 8),"ping",4);
  puVar12 = param_1;
  if (iVar8 == 0) {
    if (param_1[3] != 1) {
      FUN_00a112c0(0x10,"This function should only be called on consolidated messages",uVar7);
    }
    iVar8 = *(int *)(*(int *)puVar12[2] + 0x14);
    uVar1 = *(undefined4 *)(iVar8 + 0x10);
    uVar2 = *(undefined4 *)(iVar8 + 0x14);
    strncpy(local_24,"pong",4);
    local_30 = *param_1;
    local_2c = param_1[1];
    local_38 = KAGE::System::UserProfileBase::vftable;
    local_1c = uVar1;
    local_18 = uVar2;
    local_34 = FUN_00a23ae0();
    local_8._0_1_ = 1;
    local_38 = KAGE::System::UserProfile::vftable;
    uVar7 = extraout_ECX;
    if (((local_34 != 0) &&
        (uVar7 = *(uint *)(local_34 + 8) | *(uint *)(local_34 + 0xc), uVar7 != 0)) &&
       (*(int *)(local_34 + 0x14) == 0)) {
      FUN_00a23610();
      uVar7 = extraout_ECX_00;
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_00a2a030(&local_38,uVar7,local_24,0x10,uVar7);
    local_8 = 3;
  }
  else {
    if (param_1[3] != 1) {
      FUN_00a112c0(0x10,"This function should only be called on consolidated messages",uVar7);
    }
    iVar8 = strncmp((char *)(*(int *)(*(int *)puVar12[2] + 0x14) + 8),"pong",4);
    puVar12 = param_1;
    if (iVar8 == 0) {
      uVar14 = FUN_00a68490();
      puVar12 = param_1;
      uVar7 = (uint)(uVar14 >> 0x20);
      uVar3 = (uVar14 & 0xffffffff) * 0xd7b634db;
      local_30 = (undefined4)uVar3;
      lVar4 = (uVar14 & 0xffffffff) * 0x431bde82;
      local_2c = (undefined4)((ulonglong)lVar4 >> 0x20);
      lVar5 = (ulonglong)uVar7 * 0x431bde82;
      local_28 = (uint)lVar5;
      uVar3 = (ulonglong)uVar7 * 0xd7b634db + (uVar3 >> 0x20);
      uVar10 = (uint)(uVar3 >> 0x20);
      lVar4 = lVar4 + (uVar3 & 0xffffffff);
      local_1c = (undefined4)lVar4;
      uVar7 = (uint)((ulonglong)lVar4 >> 0x20);
      uVar11 = uVar10 + uVar7;
      bVar13 = CARRY4(local_28,uVar11);
      iVar8 = local_28 + uVar11;
      if (param_1[3] != 1) {
        FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
      }
      *(ushort *)(local_34 + 0x14) =
           ((ushort)((uint)iVar8 >> 0x12) |
           ((short)((ulonglong)lVar5 >> 0x20) + (ushort)CARRY4(uVar10,uVar7) + (ushort)bVar13) *
           0x4000) - *(short *)(*(int *)(*(int *)puVar12[2] + 0x14) + 0x10);
      local_8 = 4;
    }
    else {
      if (param_1[3] != 1) {
        FUN_00a112c0(0x10,"This function should only be called on consolidated messages",uVar7);
      }
      iVar8 = strncmp((char *)(*(int *)(*(int *)puVar12[2] + 0x14) + 8),"ackn",4);
      puVar12 = param_1;
      if (iVar8 != 0) {
        local_8 = 6;
        if (((param_2 != (int *)0x0) && (cVar6 = (**(code **)(*param_2 + 0xc))(), cVar6 != '\0')) &&
           (DAT_00c7f070 != (code *)0x0)) {
          (*DAT_00c7f070)(&param_1);
        }
        ExceptionList = local_10;
        return 0;
      }
      if (param_1[3] != 1) {
        FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
      }
      local_34 = *(uint *)(*(int *)(*(int *)puVar12[2] + 0x14) + 0xc);
      local_28 = **(int **)(in_ECX + 0x2c);
      puVar12 = param_1;
      if ((int *)local_28 != *(int **)(in_ECX + 0x2c)) {
        do {
          uVar7 = local_28;
          if (local_34 < *(uint *)(local_28 + 0x10)) {
            std::
            _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
            ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                          *)&local_28);
          }
          else {
            local_30 = *puVar12;
            local_2c = puVar12[1];
            puVar9 = (undefined1 *)FUN_008fd7a0(&local_30);
            *puVar9 = 1;
            local_28 = FUN_00a598e0(uVar7);
            puVar12 = param_1;
          }
        } while (local_28 != *(uint *)(in_ECX + 0x2c));
      }
      local_8 = 5;
    }
  }
  if (((param_2 != (int *)0x0) && (cVar6 = (**(code **)(*param_2 + 0xc))(), cVar6 != '\0')) &&
     (DAT_00c7f070 != (code *)0x0)) {
    (*DAT_00c7f070)(&param_1);
  }
  ExceptionList = local_10;
  return 1;
}

