/* Static decompiler output; not original source. Address 0x0095b310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0095b310(void)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  int in_ECX;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  undefined1 local_154 [20];
  undefined4 local_140;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_ac;
  undefined1 local_a0 [4];
  int *local_9c;
  undefined1 *local_98;
  undefined1 *local_94;
  undefined1 local_90 [4];
  int *local_8c;
  uint local_88;
  int local_84;
  int *local_80;
  int local_7c;
  char *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int local_34;
  int *local_30;
  int *local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0c4b3;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  if (*(int *)(in_ECX + 0x4abc8) == -1) {
    uVar11 = 0;
    while( true ) {
      local_8 = 0xffffffff;
      (**(code **)(PTR_vftable_00c57b2c + 0xc))(0xffffffff,uVar6);
      iVar12 = DAT_00c57b24 - _DAT_00c57b20;
      local_8 = 0;
      (**(code **)(PTR_vftable_00c57b2c + 0x10))();
      local_8 = 0xffffffff;
      if ((uint)(iVar12 >> 3) <= uVar11) break;
      FUN_00a20240(&local_34,uVar11);
      local_8 = 1;
      if (local_34 == 0) {
        local_8 = 2;
      }
      else {
        iVar12 = __RTDynamicCast(local_34,0,&KAGE::Input::InputDeviceBase::RTTI_Type_Descriptor,
                                 &KAGE::Input::InputDeviceGamepad::RTTI_Type_Descriptor,0);
        if ((iVar12 != 0) &&
           (((*(byte *)(iVar12 + 8) & 0x20) != 0 || (*(int *)(iVar12 + 900) == 3)))) {
          iVar13 = *(int *)(iVar12 + 0x10);
          if ((uint)(*(int *)(iVar12 + 0x14) - iVar13 >> 4) < 0xf) {
            FUN_00a112c0(0x10,"ActionId is out of range\n");
            iVar13 = *(int *)(iVar12 + 0x10);
          }
          if ((*(int *)(iVar13 + 0xe0) == -1) && (*(int *)(iVar13 + 0xe4) == -1)) {
            local_3c = (int *)&DAT_bf800000;
            local_38 = (int *)&DAT_bf800000;
            FUN_009c25e0(DAT_00c7169c + 0x4ae74,0,0,&local_3c);
            local_8 = CONCAT31(local_8._1_3_,3);
            local_140 = 3;
            FUN_009c3b70(local_154);
            uVar7 = FUN_009c39e0(local_154);
            *(undefined4 *)(in_ECX + 0x4abc8) = uVar7;
            FUN_00420710();
            FUN_004242b0();
            ExceptionList = local_10;
            return;
          }
        }
        local_8 = 4;
      }
      if (((local_30 != (int *)0x0) && (cVar5 = (**(code **)(*local_30 + 0xc))(), cVar5 != '\0')) &&
         (DAT_00c7e814 != (code *)0x0)) {
        (*DAT_00c7e814)(&local_34);
      }
      uVar11 = uVar11 + 1;
    }
  }
  local_20 = 0;
  local_48 = 0;
  local_44 = (int *)0x0;
  local_40 = (int *)0x0;
  local_8._0_1_ = 5;
  local_8._1_3_ = 0;
  if (DAT_00c72a20 == (int *)0x0) {
    if (DAT_00c71678 != 0) {
      if ((*(int *)(in_ECX + 0x4b3d8) == *(int *)(in_ECX + 0x4b3dc)) ||
         ((uint)(*(int *)(in_ECX + 0x4b3dc) - *(int *)(in_ECX + 0x4b3d8)) < 4)) {
        if (*(int *)(DAT_00c71678 + 0x265bc) == 0) {
          piVar9 = (int *)(DAT_00c71678 + 0x1baa8);
          uVar6 = 0;
          iVar12 = DAT_00c71678;
          if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar9 >> 2 != 0) {
            do {
              piVar8 = local_44;
              iVar13 = piVar9[1];
              if (iVar13 - *piVar9 >> 2 == 0) {
                FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                iVar13 = piVar9[1];
                iVar12 = DAT_00c71678;
              }
              piVar9 = (int *)*piVar9;
              if (uVar6 < (uint)(iVar13 - (int)piVar9 >> 2)) {
                piVar9 = piVar9 + uVar6;
              }
              local_18 = *(int *)(*piVar9 + 0x1618);
              if (piVar8 == local_40) {
                FUN_0042c920(piVar8,&local_18);
                iVar12 = DAT_00c71678;
              }
              else {
                *piVar8 = local_18;
                local_44 = piVar8 + 1;
              }
              piVar9 = (int *)(iVar12 + 0x1baa8);
              uVar6 = uVar6 + 1;
            } while (uVar6 < (uint)(*(int *)(iVar12 + 0x1baac) - *piVar9 >> 2));
            local_20 = local_48;
            in_ECX = local_14;
            local_2c = local_44;
          }
        }
      }
      else {
        local_18 = FUN_0090aeb0();
        FUN_0042c920(0,&local_18);
        local_20 = local_48;
      }
    }
  }
  else if (DAT_00bf9444 != -1) {
    local_18 = DAT_00bf9444;
    FUN_0042c920(0,&local_18);
    local_20 = local_48;
  }
  piVar8 = local_44;
  piVar9 = (int *)(in_ECX + 0x4abcc);
  local_48 = local_20;
  local_1c = piVar9;
  if ((*(int *)(in_ECX + 0x4abcc) != -1) && ((uint)((int)local_44 - local_20) < 4)) {
    local_18 = -1;
    FUN_009c3ab0(piVar9,&local_18);
    *piVar9 = -1;
    *(undefined1 *)(in_ECX + 0x4abd0) = 0;
  }
  local_28 = 0;
  local_2c = (int *)((int)piVar8 - local_20 >> 2);
  if (local_2c != (int *)0x0) {
    do {
      local_18 = -1;
      if (*piVar9 == -1) {
        piVar8 = (int *)(**(code **)(PTR_vftable_00c57b18 + 0x28))(local_90);
        iVar12 = *piVar8;
        local_8._0_1_ = 6;
        if (((local_8c != (int *)0x0) && (cVar5 = (**(code **)(*local_8c + 0xc))(), cVar5 != '\0'))
           && (DAT_00c7e814 != (code *)0x0)) {
          (*DAT_00c7e814)(local_90);
        }
        local_8._0_1_ = 5;
        uVar4 = (undefined1)local_8;
        local_8._0_1_ = 5;
        if (iVar12 == 0) {
          local_98 = &DAT_bf800000;
          local_94 = &DAT_bf800000;
          FUN_009c25e0(DAT_00c7169c + 0x4ae74,0,0,&local_98);
          local_8 = CONCAT31(local_8._1_3_,7);
          local_6c = 0x3e5cdcdd;
          uStack_68 = 0x3e2cacad;
          uStack_64 = 0x3e34b4b5;
          uStack_60 = 0x3f800000;
          local_58 = DAT_00c7b640;
          local_74 = 0xffffffff;
          local_70 = 0xffffffff;
          local_50 = 1;
          local_54 = DAT_00c7b644;
          local_7c = iVar12;
          local_5c = iVar12;
          if (*(char *)(in_ECX + 0x4abd0) == '\0') {
            local_140 = 3;
            local_78 = "##GAME###CONTROLLER_DISCONNECTED_HEADER";
            FUN_009c2db0(&local_7c);
            local_78 = "##GAME###CONTROLLER_DISCONNECTED_MESSAGE";
          }
          else {
            local_78 = "##GAME###RESELECT_CONTROLLER_HEADER";
            FUN_009c2db0(&local_7c);
            local_78 = "##GAME###RESELECT_CONTROLLER_MESSAGE";
          }
          local_7c = 0;
          local_74 = 0xffffffff;
          local_70 = 0xffffffff;
          local_6c = 0x3e5cdcdd;
          uStack_68 = 0x3e2cacad;
          uStack_64 = 0x3e34b4b5;
          uStack_60 = 0x3f800000;
          local_5c = 0;
          local_58 = 0;
          local_54 = 0x41a00000;
          local_50 = 1;
          FUN_009c2db0(&local_7c);
          iVar12 = FUN_009c39e0(local_154);
          piVar8 = DAT_00c72a20;
          *piVar9 = iVar12;
          if (piVar8 == (int *)0x0) {
            if (DAT_00c71678 != 0) {
              if (*(int *)(in_ECX + 0x4b3d8) == *(int *)(in_ECX + 0x4b3dc)) {
                FUN_00417870(local_28);
                FUN_007a6450(0xffffffff,1);
              }
              else {
                FUN_0090af30(0xffffffff);
              }
            }
          }
          else if (piVar8[0x10] == 0xc) {
            *(undefined1 *)(DAT_00c7169c + 0x4abc7) = 1;
            iVar12 = piVar8[1];
            if (1 < (uint)(iVar12 - *piVar8 >> 2)) {
              iVar12 = iVar12 + -4;
              piVar8[1] = iVar12;
            }
            FUN_0098aa30(*(undefined4 *)(iVar12 + -4),0);
          }
          local_8._0_1_ = 5;
          local_d8 = 0;
          local_d4 = 0;
          local_e0 = 0;
          local_dc = 0;
          local_e8 = 0;
          local_e4 = 0;
          FID_conflict__Tidy();
          FID_conflict__Tidy();
          uVar4 = (undefined1)local_8;
        }
      }
      else {
        piVar8 = (int *)(**(code **)(PTR_vftable_00c57b18 + 0x28))
                                  (local_a0,*(undefined4 *)(local_20 + local_28 * 4));
        iVar12 = *piVar8;
        local_8._0_1_ = 8;
        if (((local_9c != (int *)0x0) && (cVar5 = (**(code **)(*local_9c + 0xc))(), cVar5 != '\0'))
           && (DAT_00c7e814 != (code *)0x0)) {
          (*DAT_00c7e814)(local_a0);
        }
        local_8._0_1_ = 5;
        uVar4 = (undefined1)local_8;
        if (iVar12 == 0) {
          uVar6 = 0;
          while( true ) {
            local_8._0_1_ = 5;
            local_88 = uVar6;
            (**(code **)(PTR_vftable_00c57b2c + 0xc))(0xffffffff);
            iVar13 = DAT_00c57b24 - _DAT_00c57b20;
            local_8._0_1_ = 9;
            (**(code **)(PTR_vftable_00c57b2c + 0x10))();
            iVar12 = local_18;
            local_8._0_1_ = 5;
            if ((uint)(iVar13 >> 3) <= uVar6) break;
            FUN_00a20240(&local_3c,uVar6);
            local_8 = CONCAT31(local_8._1_3_,10);
            if (local_3c == (int *)0x0) {
              local_8._0_1_ = 0xb;
              if (((local_38 == (int *)0x0) ||
                  (cVar5 = (**(code **)(*local_38 + 0xc))(), cVar5 == '\0')) ||
                 (DAT_00c7e814 == (code *)0x0)) goto LAB_0095bc03;
              (*DAT_00c7e814)(&local_3c);
              uVar6 = uVar6 + 1;
            }
            else {
              iVar12 = local_3c[3];
              local_24 = iVar12;
              if (*(char *)(in_ECX + 0x4abd0) == '\0') {
                cVar5 = (**(code **)(*local_3c + 0x1c))();
                if (cVar5 != '\0') goto LAB_0095b9fd;
                if (*(char *)(in_ECX + 0x4abd0) != '\0') goto LAB_0095b9ee;
              }
              else {
LAB_0095b9ee:
                cVar5 = (**(code **)(*local_3c + 0x20))();
                if (cVar5 != '\0') {
LAB_0095b9fd:
                  if (DAT_00c71678 != 0) {
                    piVar9 = (int *)(DAT_00c71678 + 0x1baa8);
                    uVar6 = 0;
                    iVar13 = DAT_00c71678;
                    in_ECX = local_14;
                    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar9 >> 2 != 0) {
                      do {
                        iVar10 = piVar9[1];
                        if (iVar10 - *piVar9 >> 2 == 0) {
                          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n")
                          ;
                          iVar10 = piVar9[1];
                          iVar13 = DAT_00c71678;
                        }
                        piVar9 = (int *)*piVar9;
                        if (uVar6 < (uint)(iVar10 - (int)piVar9 >> 2)) {
                          piVar9 = piVar9 + uVar6;
                        }
                        in_ECX = local_14;
                        if (*(int *)(*piVar9 + 0x1618) == iVar12) goto LAB_0095bbd5;
                        piVar9 = (int *)(iVar13 + 0x1baa8);
                        uVar6 = uVar6 + 1;
                      } while (uVar6 < (uint)(*(int *)(iVar13 + 0x1baac) - *piVar9 >> 2));
                    }
                  }
                  local_84 = -1;
                  piVar9 = (int *)(in_ECX + 0x4abcc);
                  local_18 = iVar12;
                  if (*(int *)(in_ECX + 0x4abcc) != -1) {
                    (**(code **)(*(int *)(in_ECX + 0x4d078) + 0xc))(0xffffffff);
                    local_80 = (int *)0x0;
                    piVar9 = *(int **)(local_14 + 0x4d070);
                    piVar8 = (int *)*piVar9;
                    if (piVar8 == piVar9) {
LAB_0095bae2:
                      piVar8 = local_80;
                      (**(code **)(*(int *)(in_ECX + 0x4d078) + 0x10))();
                      piVar9 = local_1c;
                      iVar12 = local_24;
                      in_ECX = local_14;
                      if ((piVar8 != (int *)0x0) && (piVar8[1] < 3)) {
                        uVar14 = FUN_00a68490();
                        uVar6 = (uint)(uVar14 >> 0x20);
                        uVar1 = (uVar14 & 0xffffffff) * 0xd7b634db;
                        local_34 = (int)uVar1;
                        lVar2 = (uVar14 & 0xffffffff) * 0x431bde82;
                        local_30 = (int *)((ulonglong)lVar2 >> 0x20);
                        lVar3 = (ulonglong)uVar6 * 0x431bde82;
                        local_4c = (undefined4)lVar3;
                        uVar1 = (ulonglong)uVar6 * 0xd7b634db + (uVar1 >> 0x20);
                        uVar11 = (uint)(uVar1 >> 0x20);
                        lVar2 = lVar2 + (uVar1 & 0xffffffff);
                        local_ac = (undefined4)lVar2;
                        uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
                        lVar3 = lVar3 + (ulonglong)CONCAT14(CARRY4(uVar11,uVar6),uVar11 + uVar6);
                        uVar11 = (uint)((ulonglong)lVar3 >> 0x20);
                        uVar6 = (uint)lVar3 >> 0x12 | uVar11 * 0x4000;
                        if (((uVar11 >> 0x12) - local_80[5] == (uint)(uVar6 < (uint)local_80[4])) &&
                           (uVar6 - local_80[4] < (uint)local_80[0x15])) {
                          local_80[6] = local_84;
                          piVar9 = local_1c;
                          iVar12 = local_24;
                          in_ECX = local_14;
                        }
                        else {
                          local_80[6] = -0x1010102;
                          if ((code *)local_80[0x28] != (code *)0x0) {
                            (*(code *)local_80[0x28])(&local_84,local_80[0x29]);
                          }
                          FUN_009c1260(3);
                          piVar9 = local_1c;
                          iVar12 = local_24;
                          in_ECX = local_14;
                        }
                      }
                    }
                    else {
                      do {
                        local_80 = (int *)piVar8[2];
                        if (*local_80 == *local_1c) goto LAB_0095bae2;
                        piVar8 = (int *)*piVar8;
                      } while (piVar8 != piVar9);
                      (**(code **)(*(int *)(in_ECX + 0x4d078) + 0x10))();
                      piVar9 = local_1c;
                      iVar12 = local_24;
                      in_ECX = local_14;
                    }
                  }
                  *piVar9 = -1;
                  *(undefined1 *)(in_ECX + 0x4abd0) = 0;
                  if (*(int *)(in_ECX + 0x4b3d8) != *(int *)(in_ECX + 0x4b3dc)) {
                    FUN_0090af30(iVar12);
                  }
                }
              }
LAB_0095bbd5:
              local_8._0_1_ = 0xc;
              uVar6 = local_88;
              if (((local_38 != (int *)0x0) &&
                  (cVar5 = (**(code **)(*local_38 + 0xc))(), uVar6 = local_88, cVar5 != '\0')) &&
                 (DAT_00c7e814 != (code *)0x0)) {
                (*DAT_00c7e814)(&local_3c);
                uVar6 = local_88;
              }
LAB_0095bc03:
              uVar6 = uVar6 + 1;
            }
          }
          if (local_18 != -1) {
            if (DAT_00c72a20 == (int *)0x0) {
              if (DAT_00c71678 != 0) {
                if (*(int *)(in_ECX + 0x4b3d8) == *(int *)(in_ECX + 0x4b3dc)) {
                  if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 == 0)
                  {
                    FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                  }
                  uVar6 = local_28;
                  FUN_007a6450(iVar12,1);
                  if (uVar6 == 0) {
                    DAT_00bf9444 = iVar12;
                  }
                }
                else {
                  FUN_0090af30(local_18);
                  DAT_00bf9444 = iVar12;
                }
                iVar12 = DAT_00c71678;
                *(undefined4 *)(DAT_00c71678 + 0x1bab4) = 0xffffffff;
                *(undefined4 *)(iVar12 + 0x1bac8) = 0xffffffff;
                *(undefined4 *)(iVar12 + 0x1babc) = 0xffffffff;
                *(undefined4 *)(iVar12 + 0x1bac0) = 0;
                *(undefined4 *)(iVar12 + 0x1bab8) = 0;
                *(undefined4 *)(iVar12 + 0x1bad0) = 0xffffffff;
                *(undefined4 *)(iVar12 + 0x1bad4) = 0;
                *(undefined4 *)(iVar12 + 0x1bacc) = 0;
                *(undefined4 *)(iVar12 + 0x1badc) = 0xffffffff;
                *(undefined4 *)(iVar12 + 0x1bae4) = 0xffffffff;
                *(undefined4 *)(iVar12 + 0x1bae8) = 0;
                *(undefined4 *)(iVar12 + 0x1bae0) = 0;
                *(undefined4 *)(iVar12 + 0x1baf0) = 0xffffffff;
                *(undefined4 *)(iVar12 + 0x1baf8) = 0xffffffff;
                *(undefined4 *)(iVar12 + 0x1bafc) = 0;
                *(undefined4 *)(iVar12 + 0x1baf4) = 0;
              }
            }
            else {
              DAT_00bf9444 = local_18;
            }
            FUN_00a21cb0();
          }
          piVar9 = (int *)(in_ECX + 0x4abcc);
          uVar4 = (undefined1)local_8;
        }
      }
      local_8._0_1_ = uVar4;
      local_28 = local_28 + 1;
    } while (local_28 < local_2c);
  }
  if (local_20 != 0) {
    uVar6 = (int)local_40 - local_20 & 0xfffffffc;
    iVar12 = local_20;
    if (0xfff < uVar6) {
      iVar12 = *(int *)(local_20 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (local_20 - iVar12) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar12,uVar6);
  }
  ExceptionList = local_10;
  return;
}

