/* Static decompiler output; not original source. Address 0x0091c320 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0091c320(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_b8 [8];
  int *local_b0;
  undefined **local_ac;
  int *local_a8;
  int *local_a4;
  float local_a0;
  uint local_9c;
  undefined8 local_98;
  int local_8c;
  undefined8 local_88;
  undefined8 local_80;
  char local_71;
  float local_70;
  int *piStack_6c;
  undefined4 local_68 [2];
  int local_60 [8];
  undefined1 local_40 [16];
  float local_30;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0a1bb;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  FUN_0091cb70(local_24);
  if (DAT_00bf9438 != 1) {
    if ((DAT_00c79880 != 0) && (DAT_00bf9430 != -1)) {
      DAT_00bf9430 = DAT_00bf9430 + -1;
    }
    local_ac = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_a8 = (int *)0x0;
    local_a4 = (int *)0x0;
    local_14 = 0;
    FUN_00a288a0(&DAT_00c79a74);
    local_ac = KAGE::Network::Multiplayer::Lobby::vftable;
    local_14 = 1;
    if (local_a8 == (int *)0x0) {
      local_88._4_4_ = 0;
    }
    else {
      iVar5 = (**(code **)(*local_a8 + 0x20))(&local_98);
      local_88._4_4_ = *(undefined4 *)(iVar5 + 4);
      local_98 = CONCAT44(local_98._4_4_,KAGE::System::UserProfileBase::vftable);
    }
    local_88._0_4_ = KAGE::System::UserProfile::vftable;
    local_14 = CONCAT31(local_14._1_3_,2);
    local_71 = FUN_00a5f260();
    local_88 = CONCAT44(local_88._4_4_,KAGE::System::UserProfileBase::vftable);
    local_ac = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_14 = 3;
    if (((local_a4 != (int *)0x0) && (cVar4 = (**(code **)(*local_a4 + 0xc))(), cVar4 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_a8);
    }
    iVar5 = DAT_00c7169c;
    local_14 = 0xffffffff;
    if (local_71 != '\0') {
      local_8c = DAT_00c7169c;
      fVar11 = (float)((double)DAT_00bf9430 + (double)(&DAT_00bacb00)[-(DAT_00bf9430 >> 0x1f)]) /
               30.0;
      _local_70 = CONCAT44(fVar11,local_70);
      fVar10 = (float10)roundf(fVar11);
      piStack_6c = (int *)(float)fVar10;
      iVar6 = FUN_00aefca0();
      if ((iVar6 == 0) && (iVar6 = *(int *)(iVar5 + 0x4b278), iVar6 != *(int *)(iVar5 + 0x4b27c))) {
        do {
          iVar5 = *(int *)(iVar6 + 4);
          if (iVar5 == 0) {
            local_70 = 0.0;
            fVar11 = local_70;
            piStack_6c = (int *)0x0;
            local_70 = 0.0;
            local_a0 = local_70;
            local_70 = fVar11;
          }
          else {
            piStack_6c = *(int **)(iVar5 + 0xc);
            local_a0 = *(float *)(iVar5 + 8);
          }
          local_80 = CONCAT44(piStack_6c,(undefined4)local_80);
          local_9c = (uint)piStack_6c;
          piStack_6c = (int *)local_a0;
          FUN_0091ce60(local_b8,&local_a0);
          if (*(char *)((int)local_b0 + 0xd) == '\0') {
            if (((local_80._4_4_ < (uint)local_b0[5]) ||
                ((local_80._4_4_ == (int *)local_b0[5] && (piStack_6c < (uint)local_b0[4])))) ||
               (local_b0 == DAT_00c7987c)) goto LAB_0091c548;
          }
          else {
LAB_0091c548:
            piStack_6c = (int *)DAT_00bf943c;
            if (iVar5 == 0) {
              local_80 = 0;
              local_80._4_4_ = (int *)0x0;
              local_80._0_4_ = 0;
              uVar12 = (undefined4)local_80;
              uVar13 = local_80._4_4_;
            }
            else {
              uVar12 = *(undefined4 *)(iVar5 + 8);
              uVar13 = *(undefined4 *)(iVar5 + 0xc);
            }
            local_98 = CONCAT44(uVar13,uVar12);
            pfVar7 = (float *)FUN_0091cd90(&local_98);
            *pfVar7 = (float)piStack_6c;
          }
          iVar6 = iVar6 + 0x14;
          iVar5 = local_8c;
        } while (iVar6 != *(int *)(local_8c + 0x4b27c));
      }
      local_8c = *(int *)(iVar5 + 0x4b27c);
      iVar5 = *(int *)(iVar5 + 0x4b278);
      if (iVar5 != local_8c) {
        do {
          iVar6 = *(int *)(iVar5 + 4);
          if (iVar6 == 0) {
            local_98 = 0;
            local_98._4_4_ = 0;
            local_98._0_4_ = 0.0;
            local_a0 = (float)local_98;
            uVar8 = local_98._4_4_;
          }
          else {
            local_a0 = *(float *)(iVar6 + 8);
            uVar8 = *(uint *)(iVar6 + 0xc);
          }
          local_9c = uVar8;
          piStack_6c = (int *)local_a0;
          FUN_0091ce60(local_b8,&local_a0);
          if (*(char *)((int)local_b0 + 0xd) != '\0') {
            ExceptionList = local_1c;
            return;
          }
          if (uVar8 < (uint)local_b0[5]) {
            ExceptionList = local_1c;
            return;
          }
          if ((uVar8 <= (uint)local_b0[5]) && (piStack_6c < (uint)local_b0[4])) {
            ExceptionList = local_1c;
            return;
          }
          if (local_b0 == DAT_00c7987c) {
            ExceptionList = local_1c;
            return;
          }
          iVar5 = iVar5 + 0x14;
        } while (iVar5 != local_8c);
      }
      local_68[0] = 1;
      local_88 = 0;
      memset(local_60,0,0x30);
      piVar2 = DAT_00c7987c;
      piStack_6c = (int *)*DAT_00c7987c;
      if ((int *)*DAT_00c7987c != DAT_00c7987c) {
        local_80 = CONCAT44(local_40,(undefined4)local_80);
        piVar9 = local_60;
        do {
          iVar5 = piStack_6c[5];
          iVar6 = piStack_6c[6];
          *piVar9 = piStack_6c[4];
          piVar3 = local_80._4_4_;
          piVar9[1] = iVar5;
          piVar1 = (int *)((int)&local_88 + iVar6 * 4);
          *piVar1 = *piVar1 + 1;
          *piVar3 = iVar6;
          std::
          _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
          ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                        *)&piStack_6c);
          local_80 = CONCAT44((int)local_80._4_4_ + 4,(undefined4)local_80);
          piVar9 = piVar9 + 2;
        } while (piStack_6c != piVar2);
      }
      uVar8 = *(uint *)((int)&local_88 + (int)DAT_00bf943c * 4);
      local_30 = DAT_00bf943c;
      if (uVar8 < (undefined **)local_88) {
        local_30 = 0.0;
        uVar8 = (uint)(undefined **)local_88;
      }
      if (uVar8 < local_88._4_4_) {
        local_30 = 1.4013e-45;
      }
      if (DAT_00c79a58 == 0) {
        FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n");
      }
      uVar13 = 0xb;
      uVar12 = 0x40;
      FUN_00a78160(&local_80,1,local_68,0x40,0xb);
      local_14 = 4;
      FUN_008ef1d0(&local_80);
      FUN_0090eca0(0x18,uVar12,uVar13);
      DAT_00bf9438 = 1;
      local_14 = 5;
      if (((local_80._4_4_ != (int *)0x0) &&
          (cVar4 = (**(code **)(*local_80._4_4_ + 0xc))(), cVar4 != '\0')) &&
         (DAT_00c7f070 != (code *)0x0)) {
        (*DAT_00c7f070)(&local_80);
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

