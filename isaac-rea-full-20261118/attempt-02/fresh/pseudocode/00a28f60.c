/* Static decompiler output; not original source. Address 0x00a28f60 */

void FUN_00a28f60(void)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *_Dst;
  int *local_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int local_5c;
  undefined **local_58;
  undefined4 local_54;
  int *local_50;
  undefined **local_4c;
  int local_48;
  int *local_44;
  undefined **local_40;
  undefined4 local_3c;
  int *local_38;
  undefined **local_34;
  int local_30;
  int *local_2c;
  int local_28;
  undefined8 local_24;
  int *local_1c;
  size_t local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b11dd5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = in_ECX;
  FUN_00a722c0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 8) + 8))();
  }
  local_6c = (int *)0x0;
  iStack_68 = 0;
  iStack_64 = 0;
  iStack_60 = 0;
  local_5c = 0;
  piVar4 = (int *)(in_ECX + 0x104);
  local_8._1_3_ = 0;
  local_2c = piVar4;
  do {
    local_8._0_1_ = 0;
    _Dst = local_6c;
    do {
      do {
        while( true ) {
          (**(code **)(*piVar4 + 0xc))(0xffffffff);
          if (*(int *)(in_ECX + 0x100) == 0) {
            (**(code **)(*local_2c + 0x10))();
            if (_Dst != (int *)0x0) {
              uVar7 = iStack_64 - (int)_Dst & 0xfffffff8;
              piVar4 = _Dst;
              if (0xfff < uVar7) {
                piVar4 = (int *)_Dst[-1];
                uVar7 = uVar7 + 0x23;
                if (0x1f < (uint)((int)_Dst + (-4 - (int)piVar4))) {
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
              }
              FUN_00aef15c(piVar4,uVar7);
            }
            ExceptionList = local_10;
            return;
          }
          piVar4 = *(int **)(*(int *)(in_ECX + 0xf4) +
                            (*(int *)(in_ECX + 0xf8) - 1U & *(uint *)(in_ECX + 0xfc)) * 4);
          local_24 = CONCAT44(piVar4,(int)local_24);
          iVar3 = *piVar4;
          if (&local_6c != (int **)(piVar4 + 1)) {
            local_1c = (int *)piVar4[1];
            local_18 = piVar4[2] - (int)local_1c;
            if ((uint)(iStack_64 - (int)_Dst >> 3) < (uint)((int)local_18 >> 3)) {
              FUN_007099a0((int)local_18 >> 3);
              _Dst = local_6c;
            }
            memmove(_Dst,local_1c,local_18);
            iStack_68 = local_18 + (int)_Dst;
            piVar4 = local_24._4_4_;
          }
          local_5c = piVar4[5];
          iStack_60 = piVar4[4];
          iVar5 = *(int *)(*(int *)(in_ECX + 0xf4) +
                          (*(int *)(in_ECX + 0xf8) - 1U & *(uint *)(in_ECX + 0xfc)) * 4);
          *(undefined4 *)(iVar5 + 0x10) = 0;
          *(undefined4 *)(iVar5 + 0x14) = 0;
          FUN_00426980();
          piVar4 = (int *)(in_ECX + 0x100);
          *piVar4 = *piVar4 + -1;
          if (*piVar4 == 0) {
            *(undefined4 *)(in_ECX + 0xfc) = 0;
          }
          else {
            *(int *)(in_ECX + 0xfc) = *(int *)(in_ECX + 0xfc) + 1;
          }
          (**(code **)(*(int *)(in_ECX + 0x104) + 0x10))();
          if (iVar3 != 0) break;
          if (iStack_68 - (int)_Dst >> 3 != 3) {
            FUN_00a112c0(0x10,"Incorrect number of parameters for user modification command\n");
          }
          local_4c = KAGE::Network::Multiplayer::ConstLobby::vftable;
          local_48 = 0;
          local_44 = (int *)0x0;
          local_8._0_1_ = 1;
          FUN_00a288a0(in_ECX + 0x24);
          if (local_48 == 0) {
            local_24 = 0;
            local_24._4_4_ = (int *)0x0;
            local_24._0_4_ = 0;
            iVar3 = (int)local_24._4_4_;
            iVar5 = (int)local_24;
          }
          else {
            iVar3 = *(int *)(local_48 + 0xc);
            iVar5 = *(int *)(local_48 + 8);
          }
          if ((iVar5 != *_Dst) || (local_11 = '\x01', iVar3 != _Dst[1])) {
            local_11 = '\0';
          }
          local_4c = KAGE::Network::Multiplayer::ConstLobby::vftable;
          local_8._0_1_ = 2;
          if (((local_44 != (int *)0x0) && (cVar2 = (**(code **)(*local_44 + 0xc))(), cVar2 != '\0')
              ) && (DAT_00c7f60c != (code *)0x0)) {
            (*DAT_00c7f60c)(&local_48);
          }
          piVar4 = (int *)(in_ECX + 0x104);
          local_8._0_1_ = 0;
          if (local_11 != '\0') {
            local_58 = KAGE::Network::Multiplayer::ConstLobby::vftable;
            local_54 = 0;
            local_50 = (int *)0x0;
            local_8._0_1_ = 3;
            FUN_00a288a0(in_ECX + 0x24);
            local_58 = KAGE::Network::Multiplayer::Lobby::vftable;
            local_8._0_1_ = 4;
            local_34 = KAGE::System::UserProfileBase::vftable;
            local_30 = FUN_00a23ae0();
            local_8._0_1_ = 5;
            local_34 = KAGE::System::UserProfile::vftable;
            if (((local_30 != 0) && (*(int *)(local_30 + 8) != 0 || *(int *)(local_30 + 0xc) != 0))
               && (*(int *)(local_30 + 0x14) == 0)) {
              FUN_00a23610();
            }
            local_8._0_1_ = 6;
            piVar4 = (int *)**(int **)(in_ECX + 0x118);
            if (piVar4 != *(int **)(in_ECX + 0x118)) {
              do {
                (*(code *)piVar4[2])(&local_58,&local_34,_Dst[4],piVar4[3]);
                piVar4 = (int *)*piVar4;
              } while (piVar4 != (int *)*(int *)(in_ECX + 0x118));
            }
            local_34 = KAGE::System::UserProfileBase::vftable;
            local_58 = KAGE::Network::Multiplayer::ConstLobby::vftable;
            local_8._0_1_ = 7;
            if (((local_50 != (int *)0x0) &&
                (cVar2 = (**(code **)(*local_50 + 0xc))(), cVar2 != '\0')) &&
               (DAT_00c7f60c != (code *)0x0)) {
              (*DAT_00c7f60c)(&local_54);
            }
            local_8._0_1_ = 0;
            piVar4 = (int *)(in_ECX + 0x104);
          }
        }
        piVar4 = (int *)(in_ECX + 0x104);
      } while (iVar3 != 1);
      piVar4 = (int *)(in_ECX + 0x104);
      piVar6 = (int *)**(int **)(in_ECX + 0x120);
    } while (piVar6 == *(int **)(in_ECX + 0x120));
    do {
      pcVar1 = (code *)piVar6[2];
      iVar3 = piVar6[3];
      local_40 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_3c = 0;
      local_38 = (int *)0x0;
      local_8._0_1_ = 8;
      FUN_00a288a0(in_ECX + 0x24);
      local_40 = KAGE::Network::Multiplayer::Lobby::vftable;
      local_8._0_1_ = 9;
      (*pcVar1)(&local_40,iVar3);
      local_40 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_8._0_1_ = 10;
      if (((local_38 != (int *)0x0) && (cVar2 = (**(code **)(*local_38 + 0xc))(), cVar2 != '\0')) &&
         (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_3c);
      }
      piVar6 = (int *)*piVar6;
      in_ECX = local_28;
    } while (piVar6 != (int *)*(int *)(local_28 + 0x120));
    piVar4 = (int *)(local_28 + 0x104);
  } while( true );
}

