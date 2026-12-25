/* Static decompiler output; not original source. Address 0x006f6500 */

void FUN_006f6500(int *param_1,uint param_2)

{
  code *pcVar1;
  bool bVar2;
  undefined3 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int in_ECX;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  undefined **ppuVar14;
  int *piVar15;
  int *local_84;
  undefined8 local_7c;
  undefined **local_74;
  int *local_70;
  int *local_6c;
  undefined **local_60;
  int *local_5c;
  int local_58;
  int *local_54;
  uint local_50;
  undefined4 local_48;
  undefined **ppuStack_44;
  int *local_40;
  undefined8 local_3c;
  uint local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined8 local_24;
  int *local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00afbee6;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_30 = 0;
  local_34 = 0;
  local_2c = 0;
  local_84 = (int *)0x0;
  local_1c = (int *)0x0;
  local_8 = 0;
  local_18 = 0;
  iVar8 = *param_1;
  iVar6 = param_1[1] - iVar8 >> 0x1f;
  local_28 = in_ECX;
  if ((param_1[1] - iVar8) / 0x14 + iVar6 != iVar6) {
    local_54 = (int *)(param_2 & 1);
    local_50 = param_2 & 2;
    do {
      piVar15 = (int *)(local_18 * 0x14);
      local_40 = piVar15;
      if (local_54 == (int *)0x0) {
        cVar4 = (**(code **)(*(int *)((int)piVar15 + iVar8) + 0x14))(uVar5);
        iVar8 = DAT_00c7169c;
        if (cVar4 == '\0') {
          local_3c = CONCAT44(*param_1 + (int)piVar15,(undefined4)local_3c);
          iVar6 = *(int *)(*param_1 + (int)piVar15 + 4);
          if (iVar6 == 0) {
            local_24 = 0;
            local_24._4_4_ = 0;
            local_24._0_4_ = 0;
            uVar7 = (undefined4)local_24;
            uVar11 = local_24._4_4_;
          }
          else {
            uVar7 = *(undefined4 *)(iVar6 + 8);
            uVar11 = *(undefined4 *)(iVar6 + 0xc);
          }
          local_7c = CONCAT44(uVar11,uVar7);
          iVar13 = FUN_0090abf0(&local_7c);
          local_24 = CONCAT44(iVar13,(undefined4)local_24);
          if (iVar13 == 0) {
            local_5c = (int *)FUN_00a0f4c0(0x3f8);
            local_8._0_1_ = 2;
            if (local_5c == (int *)0x0) {
              iVar13 = 0;
            }
            else {
              iVar13 = FUN_009015b0(local_3c._4_4_);
            }
            local_8 = (uint)local_8._1_3_ << 8;
            local_24 = CONCAT44(iVar13,(undefined4)local_24);
            FUN_00905f60(iVar13);
            piVar15 = *(int **)(iVar8 + 0x4b3dc);
            if (piVar15 == *(int **)(iVar8 + 0x4b3e0)) {
              FUN_00428590(piVar15,(int)&local_24 + 4);
              iVar13 = local_24._4_4_;
            }
            else {
              *piVar15 = iVar13;
              *(int *)(iVar8 + 0x4b3dc) = *(int *)(iVar8 + 0x4b3dc) + 4;
            }
            iVar6 = *(int *)(iVar13 + 0x374);
            if (iVar6 == 0) {
              local_3c = 0;
              local_3c._4_4_ = 0;
              local_3c._0_4_ = 0;
              uVar7 = local_3c._4_4_;
              uVar11 = (undefined4)local_3c;
            }
            else {
              uVar7 = *(undefined4 *)(iVar6 + 0xc);
              uVar11 = *(undefined4 *)(iVar6 + 8);
            }
            FUN_00a112c0(1,"[Frame: %d] Adding remote player, UserID = %llu, device ID = %d \n",
                         *(undefined4 *)(iVar8 + 0x4b3e4),uVar11,uVar7,*(undefined4 *)(iVar13 + 0xc)
                        );
            piVar15 = local_40;
          }
          else {
            if (iVar6 == 0) {
              local_3c = 0;
              local_3c._4_4_ = 0;
              local_3c._0_4_ = 0;
              uVar7 = local_3c._4_4_;
              uVar11 = (undefined4)local_3c;
            }
            else {
              uVar7 = *(undefined4 *)(iVar6 + 0xc);
              uVar11 = *(undefined4 *)(iVar6 + 8);
            }
            FUN_00a112c0(8,
                         "[Frame %d] Attempted to add remote player (id %llu), but they already exist \n"
                         ,*(undefined4 *)(iVar8 + 0x4b3e4),uVar11,uVar7);
            piVar15 = local_40;
          }
        }
        else {
          uVar7 = *(undefined4 *)(DAT_00c7169c + 0x4abd4);
          FUN_00a112c0(1,"[Frame: %d] Adding local player, device ID = %d \n",
                       *(undefined4 *)(DAT_00c7169c + 0x4b3e4),uVar7);
          local_58 = FUN_00a0f4c0(0x3f8);
          local_8._0_1_ = 1;
          if (local_58 == 0) {
            iVar13 = 0;
          }
          else {
            iVar13 = FUN_00901930(uVar7);
          }
          local_8 = (uint)local_8._1_3_ << 8;
          *(undefined4 *)(iVar13 + 0x374) = DAT_00c73674;
          local_2c = iVar13;
          FUN_00905f60(iVar13);
          piVar10 = *(int **)(iVar8 + 0x4b3dc);
          if (piVar10 == *(int **)(iVar8 + 0x4b3e0)) {
            FUN_00428590(piVar10,&local_2c);
            iVar13 = local_2c;
          }
          else {
            *piVar10 = iVar13;
            *(int *)(iVar8 + 0x4b3dc) = *(int *)(iVar8 + 0x4b3dc) + 4;
          }
        }
        uVar7 = *(undefined4 *)(iVar13 + 0xc);
      }
      else {
        iVar8 = ((int *)((int)piVar15 + iVar8))[1];
        if (iVar8 == 0) {
          ppuStack_44 = (undefined **)0x0;
          local_40 = (int *)0x0;
          local_74 = ppuStack_44;
          local_70 = local_40;
        }
        else {
          local_74 = *(undefined ***)(iVar8 + 8);
          local_70 = *(int **)(iVar8 + 0xc);
        }
        iVar6 = FUN_0090abf0(&local_74);
        if (iVar6 == 0) {
          if (iVar8 == 0) {
            ppuStack_44 = (undefined **)0x0;
            local_40 = (int *)0x0;
            piVar10 = local_40;
            ppuVar14 = ppuStack_44;
          }
          else {
            piVar10 = *(int **)(iVar8 + 0xc);
            ppuVar14 = *(undefined ***)(iVar8 + 8);
          }
          FUN_00a112c0(0x10,"Failed to find input device for UserId %llu\n",ppuVar14,piVar10);
        }
        uVar7 = *(undefined4 *)(iVar6 + 0xc);
      }
      uVar12 = local_18;
      iVar8 = local_28;
      if (local_50 == 0) {
        if (((param_2 & 4) == 0) && (local_18 == 0)) {
          if (*(int *)(local_28 + 0x1bb88) == 0) {
            FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
          }
          FUN_009b8f40(*(undefined4 *)(*param_1 + 0xc),*(undefined4 *)(iVar8 + 0x1bbd4));
          piVar15 = *(int **)(iVar8 + 0x1baa8);
          if (*(int *)(iVar8 + 0x1baac) - (int)piVar15 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            piVar15 = *(int **)(iVar8 + 0x1baa8);
          }
          local_14 = *piVar15;
          uVar12 = local_18;
        }
        else {
          local_14 = FUN_009b9cd0(*(undefined4 *)(*param_1 + 0xc + (int)piVar15));
          if (local_84 == local_1c) {
            FUN_0042c920(local_84,&local_14);
            uVar12 = local_18;
            goto LAB_006f68af;
          }
          *local_84 = local_14;
          local_84 = local_84 + 1;
          uVar12 = local_18;
        }
      }
      else {
        local_14 = FUN_009b9310(local_18);
        if (local_84 == local_1c) {
          FUN_0042c920(local_84,&local_14);
LAB_006f68af:
          local_1c = (int *)0x0;
        }
        else {
          *local_84 = local_14;
          local_84 = local_84 + 1;
        }
      }
      FUN_007a6450(uVar7,1);
      local_18 = uVar12 + 1;
      iVar8 = *param_1;
    } while (local_18 < (uint)((param_1[1] - iVar8) / 0x14));
  }
  local_2c = 0;
  piVar15 = (int *)0x0;
  if ((param_2 & 2) == 0) {
    FUN_00959500();
  }
  if ((param_2 & 4) != 0) {
    local_74 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_70 = (int *)0x0;
    local_6c = (int *)0x0;
    local_8._0_1_ = 3;
    FUN_00a288a0(&DAT_00c79a74);
    local_74 = KAGE::Network::Multiplayer::Lobby::vftable;
    local_8 = CONCAT31(local_8._1_3_,4);
    local_30 = 0xd;
    if (local_70 == (int *)0x0) {
      local_5c = (int *)0x0;
    }
    else {
      iVar8 = (**(code **)(*local_70 + 0x20))(&local_7c);
      local_5c = *(int **)(iVar8 + 4);
    }
    local_7c = CONCAT44(local_7c._4_4_,KAGE::System::UserProfileBase::vftable);
    local_60 = KAGE::System::UserProfile::vftable;
    local_8 = 5;
    local_34 = 0x4f;
    local_30 = 0x4f;
    cVar4 = FUN_00a5f260();
    if (cVar4 != '\0') {
      bVar2 = true;
      goto LAB_006f69a3;
    }
  }
  bVar2 = false;
LAB_006f69a3:
  uVar5 = local_34;
  if ((local_34 & 2) != 0) {
    uVar5 = local_34 & 0xfffffffd;
    local_60 = KAGE::System::UserProfileBase::vftable;
  }
  local_8._1_3_ = 0;
  uVar3 = local_8._1_3_;
  if ((uVar5 & 1) != 0) {
    local_74 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8._1_3_ = 0;
    uVar3 = local_8._1_3_;
    local_8._0_1_ = 6;
    local_8._1_3_ = 0;
    if (((local_6c != (int *)0x0) &&
        (cVar4 = (**(code **)(*local_6c + 0xc))(), uVar3 = local_8._1_3_, cVar4 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_70);
      uVar3 = local_8._1_3_;
    }
  }
  local_8._1_3_ = uVar3;
  if ((bVar2) && (local_84 != (int *)0x0)) {
    do {
      local_8._0_1_ = 0;
      FUN_007bc740();
      param_1 = (int *)0x1;
      FUN_00a20390(&local_60,*(undefined4 *)(*piVar15 + 0x1618));
      local_8 = CONCAT31(local_8._1_3_,7);
      if ((local_60 != (undefined **)0x0) &&
         (iVar8 = __RTDynamicCast(local_60,0,&KAGE::Input::InputDeviceBase::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::NetInputDevice::RTTI_Type_Descriptor,0),
         iVar8 != 0)) {
        iVar8 = *(int *)(iVar8 + 0x374);
        if (iVar8 == 0) {
          local_7c = 0;
          local_7c._4_4_ = (int *)0x0;
          local_7c._0_4_ = (undefined **)0x0;
          local_70 = local_7c._4_4_;
          local_74 = (undefined **)local_7c;
        }
        else {
          local_70 = *(int **)(iVar8 + 0xc);
          local_74 = *(undefined ***)(iVar8 + 8);
        }
        param_1 = (int *)FUN_0090c7e0(&local_74,*piVar15);
      }
      iVar8 = DAT_00c7169c;
      if ((DAT_00c71678[0x9961] == 0) && (DAT_00c71678[0x998c] == 0)) {
        FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n",&DAT_00b64ff0);
        piVar10 = DAT_00c71678;
        *(undefined1 *)(iVar8 + 0x15) = 1;
        local_28 = (*piVar10 - (int)param_1) + -1;
        if (0 < local_28) {
          local_34 = 0x13;
          uVar12 = 0;
          uVar5 = *(uint *)(*piVar15 + 0x3ec);
          piVar9 = (int *)(*piVar15 + 0x1580);
          local_48 = 1;
          ppuStack_44 = (undefined **)0x5;
          bVar2 = false;
          do {
            if (*piVar9 != 0) {
              bVar2 = true;
              break;
            }
            uVar12 = uVar12 + 1;
            piVar9 = piVar9 + 8;
          } while (uVar12 < 4);
          do {
            if (uVar5 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar5 = uVar5 >> ((byte)local_48 & 0x1f) ^ uVar5;
            uVar5 = uVar5 << ((byte)ppuStack_44 & 0x1f) ^ uVar5;
            uVar5 = uVar5 >> ((byte)local_34 & 0x1f) ^ uVar5;
            uVar12 = uVar5 % 100;
            if (uVar12 == 0) {
              cVar4 = '\x03';
            }
            else if (uVar12 == 1) {
              cVar4 = '\x04';
            }
            else if (uVar12 < 0xf) {
              cVar4 = '\0';
            }
            else if (uVar12 < 0x19) {
              cVar4 = '\x01';
            }
            else {
              cVar4 = (-(uVar12 < 0x23) & 6U) + 2;
            }
            local_54 = piVar10 + 0x69d0;
            if (uVar5 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar5 = uVar5 >> ((byte)local_48 & 0x1f) ^ uVar5;
            uVar5 = uVar5 << ((byte)ppuStack_44 & 0x1f) ^ uVar5;
            local_50 = uVar5 >> ((byte)local_34 & 0x1f) ^ uVar5;
            iVar8 = FUN_00733610(cVar4,local_50,0,0,0);
            if ((((iVar8 != 0) &&
                 (iVar6 = *(int *)(DAT_00c7169c + 0x2a404),
                 iVar8 < *(int *)(DAT_00c7169c + 0x2a408) - iVar6 >> 2)) && (iVar8 != 0xeb)) &&
               ((iVar8 != 0x2b && (iVar8 != 0x3d)))) {
              if (DAT_00c71678 == (int *)0x0) {
                if (-1 < iVar8) goto LAB_006f6c78;
              }
              else {
                if (iVar8 < 0) {
                  iVar13 = -1 - iVar8;
                  if ((iVar13 < 0) || (DAT_00c71678[0x19dd7] - DAT_00c71678[0x19dd6] >> 2 <= iVar13)
                     ) {
                    iVar13 = 0;
                  }
                  else {
                    iVar13 = **(int **)(DAT_00c71678[0x19dd6] + iVar13 * 4);
                  }
                }
                else {
LAB_006f6c78:
                  iVar13 = *(int *)(iVar6 + iVar8 * 4);
                }
                if (iVar13 != 0) {
                  if (DAT_00c71678 == (int *)0x0) {
                    if (-1 < iVar8) goto LAB_006f6cb6;
                  }
                  else {
                    if (iVar8 < 0) {
                      iVar6 = -1 - iVar8;
                      if ((iVar6 < 0) ||
                         (DAT_00c71678[0x19dd7] - DAT_00c71678[0x19dd6] >> 2 <= iVar6)) {
                        piVar10 = (int *)0x0;
                      }
                      else {
                        piVar10 = (int *)**(undefined4 **)(DAT_00c71678[0x19dd6] + iVar6 * 4);
                      }
                    }
                    else {
LAB_006f6cb6:
                      piVar10 = *(int **)(iVar6 + iVar8 * 4);
                    }
                    if ((piVar10 != (int *)0x0) && (cVar4 = FUN_007300d0(0xffffffff), cVar4 != '\0')
                       ) {
                      if (*piVar10 == 3) {
                        if (bVar2) goto LAB_006f6d10;
                        bVar2 = true;
                      }
                      FUN_0075f0e0(iVar8,0xffffffff,1,0,0,0);
                      FUN_00733ff0(iVar8,0,0);
                      local_28 = local_28 + -1;
                    }
                  }
                }
              }
            }
LAB_006f6d10:
            piVar10 = DAT_00c71678;
            uVar5 = local_50;
          } while (0 < local_28);
        }
        iVar8 = DAT_00c7169c;
        FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n","False");
        *(undefined1 *)(iVar8 + 0x15) = 0;
      }
      local_8._0_1_ = 8;
      if (((local_5c != (int *)0x0) && (cVar4 = (**(code **)(*local_5c + 0xc))(), cVar4 != '\0')) &&
         (DAT_00c7e814 != (code *)0x0)) {
        (*DAT_00c7e814)(&local_60);
      }
      piVar15 = piVar15 + 1;
    } while (piVar15 != local_84);
  }
  local_8._0_1_ = 0;
  if (local_2c != 0) {
    uVar5 = (int)local_1c - local_2c & 0xfffffffc;
    iVar8 = local_2c;
    if (0xfff < uVar5) {
      iVar8 = *(int *)(local_2c + -4);
      uVar5 = uVar5 + 0x23;
      if (0x1f < (local_2c - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar5);
  }
  ExceptionList = local_10;
  return;
}

