/* Static decompiler output; not original source. Address 0x00912d80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00912d80(int param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  undefined8 uStack_dc;
  uint uStack_d4;
  undefined4 uStack_b0;
  undefined8 local_ac;
  uint uStack_a4;
  uint uStack_90;
  uint uStack_8c;
  undefined4 uStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [4];
  undefined **ppuStack_1c;
  uint uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b09a43;
  local_10 = ExceptionList;
  uStack_d4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uStack_d4;
  switch(param_3) {
  case 0:
    iVar12 = *(int *)(param_1 + 4);
    if (iVar12 == 0) {
      local_ac = 0;
      local_ac._4_4_ = (int *)0x0;
      uStack_b0 = 0;
      uVar7 = local_ac._4_4_;
    }
    else {
      uStack_b0 = *(undefined4 *)(iVar12 + 8);
      uVar7 = *(undefined4 *)(iVar12 + 0xc);
    }
    uStack_dc._4_4_ = (char *)0x912e19;
    uVar5 = (**(code **)(*param_2 + 4))();
    iVar12 = param_2[1];
    if (iVar12 == 0) {
      local_ac = 0;
      local_ac._4_4_ = (int *)0x0;
      local_ac._0_4_ = 0;
      uVar8 = local_ac._4_4_;
      uVar10 = (uint)local_ac;
    }
    else {
      uVar8 = *(undefined4 *)(iVar12 + 0xc);
      uVar10 = *(undefined4 *)(iVar12 + 8);
    }
    uStack_dc._0_4_ = (undefined1 *)uStack_b0;
    uStack_dc._4_4_ = (char *)uVar7;
    FUN_00a112c0(1,"[Frame %d] User %llu (%s) joined lobby %llu\n",*(undefined4 *)(param_4 + 0xc),
                 uVar10,uVar8,uVar5);
    goto LAB_009130ee;
  case 1:
    iVar12 = *(int *)(param_1 + 4);
    if (iVar12 == 0) {
      local_ac = 0;
      uStack_b0 = 0;
      local_ac._0_4_ = 0;
      uVar7 = (uint)local_ac;
    }
    else {
      uStack_b0 = *(undefined4 *)(iVar12 + 0xc);
      uVar7 = *(undefined4 *)(iVar12 + 8);
    }
    uStack_dc._4_4_ = (char *)0x912eaa;
    uVar5 = (**(code **)(*param_2 + 4))();
    iVar12 = param_2[1];
    if (iVar12 == 0) {
      local_ac = 0;
      local_ac._4_4_ = (int *)0x0;
      local_ac._0_4_ = 0;
      uVar8 = local_ac._4_4_;
      uVar10 = (uint)local_ac;
    }
    else {
      uVar8 = *(undefined4 *)(iVar12 + 0xc);
      uVar10 = *(undefined4 *)(iVar12 + 8);
    }
    uStack_dc._4_4_ = (char *)uStack_b0;
    uStack_dc._0_4_ = (undefined1 *)uVar7;
    FUN_00a112c0(1,"[Frame %d] User %llu (%s) left lobby %llu\n",*(undefined4 *)(param_4 + 0xc),
                 uVar10,uVar8,uVar5);
    break;
  case 2:
    iVar12 = *(int *)(param_1 + 4);
    if (iVar12 == 0) {
      local_ac = 0;
      uStack_b0 = 0;
      local_ac._0_4_ = 0;
      uVar7 = (uint)local_ac;
    }
    else {
      uStack_b0 = *(undefined4 *)(iVar12 + 0xc);
      uVar7 = *(undefined4 *)(iVar12 + 8);
    }
    uStack_dc._4_4_ = (char *)0x912f3b;
    uVar5 = (**(code **)(*param_2 + 4))();
    iVar12 = param_2[1];
    if (iVar12 == 0) {
      local_ac = 0;
      local_ac._4_4_ = (int *)0x0;
      local_ac._0_4_ = 0;
      uVar8 = local_ac._4_4_;
      uVar10 = (uint)local_ac;
    }
    else {
      uVar8 = *(undefined4 *)(iVar12 + 0xc);
      uVar10 = *(undefined4 *)(iVar12 + 8);
    }
    uStack_dc._4_4_ = (char *)uStack_b0;
    uStack_dc._0_4_ = (undefined1 *)uVar7;
    FUN_00a112c0(1,"[Frame %d] User %llu (%s) disconnected from lobby %llu\n",
                 *(undefined4 *)(param_4 + 0xc),uVar10,uVar8,uVar5);
    break;
  case 3:
    iVar12 = *(int *)(param_1 + 4);
    if (iVar12 == 0) {
      local_ac = 0;
      uStack_b0 = 0;
      local_ac._0_4_ = 0;
      uVar7 = (uint)local_ac;
    }
    else {
      uStack_b0 = *(undefined4 *)(iVar12 + 0xc);
      uVar7 = *(undefined4 *)(iVar12 + 8);
    }
    uStack_dc._4_4_ = (char *)0x912fcc;
    uVar5 = (**(code **)(*param_2 + 4))();
    iVar12 = param_2[1];
    if (iVar12 == 0) {
      local_ac = 0;
      local_ac._4_4_ = (int *)0x0;
      local_ac._0_4_ = 0;
      uVar8 = local_ac._4_4_;
      uVar10 = (uint)local_ac;
    }
    else {
      uVar8 = *(undefined4 *)(iVar12 + 0xc);
      uVar10 = *(undefined4 *)(iVar12 + 8);
    }
    uStack_dc._4_4_ = (char *)uStack_b0;
    uStack_dc._0_4_ = (undefined1 *)uVar7;
    FUN_00a112c0(1,"[Frame %d] User %llu (%s) got kicked from lobby %llu\n",
                 *(undefined4 *)(param_4 + 0xc),uVar10,uVar8,uVar5);
    break;
  case 4:
    iVar12 = *(int *)(param_1 + 4);
    if (iVar12 == 0) {
      local_ac = 0;
      uStack_b0 = 0;
      local_ac._0_4_ = 0;
      uVar7 = (uint)local_ac;
    }
    else {
      uStack_b0 = *(undefined4 *)(iVar12 + 0xc);
      uVar7 = *(undefined4 *)(iVar12 + 8);
    }
    uStack_dc._4_4_ = (char *)0x91305d;
    uVar5 = (**(code **)(*param_2 + 4))();
    iVar12 = param_2[1];
    if (iVar12 == 0) {
      local_ac = 0;
      local_ac._4_4_ = (int *)0x0;
      local_ac._0_4_ = 0;
      uVar8 = local_ac._4_4_;
      uVar10 = (uint)local_ac;
    }
    else {
      uVar8 = *(undefined4 *)(iVar12 + 0xc);
      uVar10 = *(undefined4 *)(iVar12 + 8);
    }
    uStack_dc._4_4_ = (char *)uStack_b0;
    uStack_dc._0_4_ = (undefined1 *)uVar7;
    FUN_00a112c0(1,"[Frame %d] User %llu (%s) got banned from lobby %llu\n",
                 *(undefined4 *)(param_4 + 0xc),uVar10,uVar8,uVar5);
    break;
  default:
    if (param_3 != 0) break;
    goto LAB_009130ee;
  }
  iVar12 = param_2[1];
  if (iVar12 == 0) {
    local_ac._4_4_ = (int *)0x0;
    local_ac._0_4_ = 0;
  }
  else {
    local_ac._0_4_ = *(undefined4 *)(iVar12 + 8);
    local_ac._4_4_ = *(int **)(iVar12 + 0xc);
  }
  uStack_dc._4_4_ = (char *)&local_ac;
  uStack_dc._0_4_ = (undefined1 *)0x9130ee;
  FUN_00914170();
LAB_009130ee:
  if ((((DAT_00c71678 == (int *)0x0) || (*DAT_00c71678 == 0)) && (DAT_00c72a20 != 0)) &&
     (*(char *)(DAT_00c72a20 + 0xe3b0) == '\0')) {
    ExceptionList = local_10;
    return;
  }
  switch(param_3) {
  case 0:
    iVar12 = param_2[1];
    if (iVar12 == 0) {
      local_ac = 0;
      local_ac._4_4_ = (int *)0x0;
      uStack_b0 = 0;
      uVar7 = local_ac._4_4_;
    }
    else {
      uStack_b0 = *(undefined4 *)(iVar12 + 8);
      uVar7 = *(undefined4 *)(iVar12 + 0xc);
    }
    uStack_dc._4_4_ = (char *)0x91315b;
    uVar5 = (**(code **)(*param_2 + 4))();
    uStack_dc._0_4_ = (undefined1 *)uStack_b0;
    uStack_dc._4_4_ = (char *)uVar7;
    FUN_00a112c0(1,
                 "[Frame: %d] NetManager::on_lobby_user_modified() :: KAGE::Network::eLobbyUserModification::Joined :: User: \"%s\" %llu \n"
                 ,*(undefined4 *)(param_4 + 0xc),uVar5);
    FUN_0090f4c0(&uStack_dc);
    FUN_00a29740(param_2);
    uStack_dc._4_4_ = (char *)0x913192;
    uVar7 = (**(code **)(*(int *)(param_4 + 0x1014) + 4))();
    iVar12 = *(int *)(param_4 + 0x1004);
    if (iVar12 == 0) {
      iVar12 = *(int *)(param_4 + 0xff8);
    }
    ppuStack_1c = KAGE::System::UserProfileBase::vftable;
    uStack_dc._4_4_ = (undefined1 *)0x9131ec;
    uStack_18 = FUN_00a23ae0();
    uStack_8 = 0;
    ppuStack_1c = KAGE::System::UserProfile::vftable;
    if (((uStack_18 != 0) && (*(int *)(uStack_18 + 8) != 0 || *(int *)(uStack_18 + 0xc) != 0)) &&
       (*(int *)(uStack_18 + 0x14) == 0)) {
      uStack_dc._4_4_ = &LAB_00913217;
      FUN_00a23610();
    }
    uStack_8 = 1;
    FUN_00a296e0(&uStack_dc,1,iVar12,uVar7,0);
    FUN_00a29740(&ppuStack_1c);
    uStack_8 = 0xffffffff;
    uStack_dc._4_4_ = *(char **)(param_4 + 0x18c0);
    uStack_dc._0_4_ = (undefined1 *)0x913252;
    FUN_009187f0();
    uStack_dc._0_4_ = auStack_28;
    FUN_00914860(&local_ac,extraout_ECX);
    uStack_8 = 2;
    FUN_008ef1d0(&local_ac);
    FUN_00a29740(param_2);
    uStack_8 = 3;
    if (local_ac._4_4_ != (int *)0x0) {
      uStack_dc._4_4_ = (char *)0x91329e;
      cVar4 = (**(code **)(*local_ac._4_4_ + 0xc))();
      if ((cVar4 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
        uStack_dc._4_4_ = (char *)&local_ac;
        uStack_dc._0_4_ = (undefined1 *)0x9132bc;
        (*DAT_00c7f070)();
      }
    }
    break;
  case 1:
  case 2:
  case 3:
    iVar12 = param_2[1];
    if (iVar12 == 0) {
      local_ac = 0;
      uStack_b0 = 0;
      local_ac._0_4_ = 0;
      uVar7 = (uint)local_ac;
    }
    else {
      uStack_b0 = *(undefined4 *)(iVar12 + 0xc);
      uVar7 = *(undefined4 *)(iVar12 + 8);
    }
    uStack_dc._4_4_ = (char *)0x913309;
    uVar5 = (**(code **)(*param_2 + 4))();
    uStack_dc._4_4_ = (char *)uStack_b0;
    uStack_dc._0_4_ = (undefined1 *)uVar7;
    FUN_00a112c0(1,"[Frame: %d] NetManager::on_lobby_user_modified() :: %d :: User: \"%s\" %llu \n",
                 *(undefined4 *)(param_4 + 0xc),param_3,uVar5);
    iVar12 = param_2[1];
    if (iVar12 == 0) {
      local_ac._4_4_ = (int *)0x0;
      local_ac._0_4_ = 0;
      uVar9 = (uint)local_ac._4_4_;
      uVar11 = (uint)local_ac;
    }
    else {
      uVar9 = *(uint *)(iVar12 + 0xc);
      uVar11 = *(uint *)(iVar12 + 8);
    }
    uStack_dc._4_4_ = (char *)&local_ac;
    uStack_dc._0_4_ = auStack_20;
    local_ac = CONCAT44(uVar9,uVar11);
    FUN_00731ee0();
    if (((*(char *)(uStack_18 + 0xd) != '\0') || (uVar9 < *(uint *)(uStack_18 + 0x14))) ||
       ((uVar6 = uStack_18, uVar9 == *(uint *)(uStack_18 + 0x14) &&
        (uVar11 < *(uint *)(uStack_18 + 0x10))))) {
      uVar6 = *(uint *)(param_4 + 0x1864);
    }
    if (uVar6 != *(uint *)(param_4 + 0x1864)) {
      if (iVar12 != 0) {
        local_ac = *(undefined8 *)(iVar12 + 8);
        uStack_dc._4_4_ = (char *)&local_ac;
        uStack_dc._0_4_ = (undefined1 *)0x9133d8;
        FUN_00913c80();
        ExceptionList = local_10;
        return;
      }
      uStack_dc._4_4_ = (char *)&local_ac;
      local_ac = 0;
      uStack_dc._0_4_ = (undefined1 *)0x91340c;
      FUN_00913c80();
      ExceptionList = local_10;
      return;
    }
    uStack_dc._4_4_ = (char *)0x91341a;
    cVar4 = (**(code **)(*param_2 + 0x14))();
    if (cVar4 != '\0') {
      FUN_00907830();
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(param_4 + 0x11c8) != 0) {
      uStack_dc._4_4_ = (char *)0x91343d;
      uStack_dc = FUN_00a23920();
      FUN_008feaf0();
    }
    uStack_dc._4_4_ = (char *)0x913451;
    uStack_dc._4_4_ = (char *)(**(code **)(*param_2 + 4))();
    uStack_dc._0_4_ = (undefined1 *)0x91345d;
    FUN_0040c340();
    uStack_8 = 4;
    uStack_dc._4_4_ = " WAS KICKED";
    uStack_dc._0_4_ = (undefined1 *)0x91347d;
    uStack_dc._4_4_ = (char *)FUN_0060c790();
    uStack_8 = 5;
    bVar2 = false;
    bVar1 = false;
    uStack_dc._0_4_ = (undefined1 *)0x91349e;
    cVar4 = FUN_00923cb0();
    if (cVar4 == '\0') {
      uStack_dc._4_4_ = (char *)0x9134a9;
      uStack_dc._4_4_ = (char *)(**(code **)(*param_2 + 4))();
      uStack_dc._0_4_ = (undefined1 *)0x9134b2;
      FUN_0040c340();
      uStack_8 = 6;
      uStack_dc._4_4_ = " WAS DROPPED";
      uStack_dc._0_4_ = (undefined1 *)0x9134d2;
      uStack_dc._4_4_ = (char *)FUN_0060c790();
      bVar2 = true;
      bVar1 = true;
      uStack_dc._0_4_ = (undefined1 *)0x9134e6;
      cVar4 = FUN_00923cb0();
      bVar3 = true;
      if (cVar4 != '\0') goto LAB_009134f1;
    }
    else {
LAB_009134f1:
      bVar3 = false;
    }
    if (bVar1) {
      if (0xf < uStack_18) {
        uStack_dc._4_4_ = (char *)(uStack_18 + 1);
        uVar9 = uStack_2c;
        if (0xfff < uStack_dc._4_4_) {
          uVar9 = *(uint *)(uStack_2c - 4);
          uStack_dc._4_4_ = (char *)(uStack_18 + 0x24);
          if (0x1f < (uStack_2c - uVar9) - 4) goto LAB_00913624;
        }
        uStack_dc._0_4_ = (undefined1 *)uVar9;
        FUN_00aef15c();
      }
      ppuStack_1c = (undefined **)0x0;
      uStack_18 = 0xf;
      uStack_2c = uStack_2c & 0xffffff00;
    }
    uStack_8 = 5;
    if (bVar2) {
      if (0xf < uStack_30) {
        uStack_dc._4_4_ = (char *)(uStack_30 + 1);
        uVar9 = uStack_44;
        if (0xfff < uStack_dc._4_4_) {
          uVar9 = *(uint *)(uStack_44 - 4);
          uStack_dc._4_4_ = (char *)(uStack_30 + 0x24);
          if (0x1f < (uStack_44 - uVar9) - 4) goto LAB_00913624;
        }
        uStack_dc._0_4_ = (undefined1 *)uVar9;
        FUN_00aef15c();
      }
      uStack_34 = 0;
      uStack_30 = 0xf;
      uStack_44 = uStack_44 & 0xffffff00;
    }
    uStack_8 = 4;
    if (0xf < uStack_48) {
      uStack_dc._4_4_ = (char *)(uStack_48 + 1);
      uVar9 = uStack_5c;
      if (0xfff < uStack_dc._4_4_) {
        uVar9 = *(uint *)(uStack_5c - 4);
        uStack_dc._4_4_ = (char *)(uStack_48 + 0x24);
        if (0x1f < (uStack_5c - uVar9) - 4) goto LAB_00913624;
      }
      uStack_dc._0_4_ = (undefined1 *)uVar9;
      FUN_00aef15c();
    }
    uStack_5c = uStack_5c & 0xffffff00;
    uStack_48 = 0xf;
    uStack_4c = 0;
    uStack_8 = 0xffffffff;
    if (0xf < uStack_90) {
      uStack_dc._4_4_ = (char *)(uStack_90 + 1);
      uVar9 = uStack_a4;
      if (0xfff < uStack_dc._4_4_) {
        uVar9 = *(uint *)(uStack_a4 - 4);
        uStack_dc._4_4_ = (char *)(uStack_90 + 0x24);
        if (0x1f < (uStack_a4 - uVar9) - 4) {
LAB_00913624:
                    /* WARNING: Subroutine does not return */
          uStack_dc._4_4_ = &LAB_0091362a;
          _invalid_parameter_noinfo_noreturn();
        }
      }
      uStack_dc._0_4_ = (undefined1 *)uVar9;
      FUN_00aef15c();
    }
    if (bVar3) {
      uStack_dc._4_4_ = (char *)0x913648;
      uStack_dc._4_4_ = (char *)(**(code **)(*param_2 + 4))();
      uStack_dc._0_4_ = (undefined1 *)0x913654;
      FUN_0040c340();
      uStack_dc._4_4_ = " DISCONNECTED";
      uStack_8 = 7;
      uStack_dc._0_4_ = (undefined1 *)0x91366a;
      uVar7 = FUN_0060c790();
      uStack_8._0_1_ = 8;
      uStack_dc._0_4_ = (undefined1 *)extraout_ECX_00;
      FUN_00428b60(uVar7,0x6e);
      uStack_8 = CONCAT31(uStack_8._1_3_,7);
      if (0xf < uStack_60) {
        uStack_dc._4_4_ = (char *)(uStack_60 + 1);
        uVar9 = uStack_74;
        if (0xfff < uStack_dc._4_4_) {
          uVar9 = *(uint *)(uStack_74 - 4);
          uStack_dc._4_4_ = (char *)(uStack_60 + 0x24);
          if (0x1f < (uStack_74 - uVar9) - 4) goto LAB_009136ef;
        }
        uStack_dc._0_4_ = (undefined1 *)uVar9;
        FUN_00aef15c();
      }
      uStack_8 = 0xffffffff;
      uStack_64 = 0;
      uStack_60 = 0xf;
      uStack_74 = uStack_74 & 0xffffff00;
      if (0xf < uStack_78) {
        uStack_dc._4_4_ = (char *)(uStack_78 + 1);
        uVar9 = uStack_8c;
        if (0xfff < uStack_dc._4_4_) {
          uVar9 = *(uint *)(uStack_8c - 4);
          uStack_dc._4_4_ = (char *)(uStack_78 + 0x24);
          if (0x1f < (uStack_8c - uVar9) - 4) {
LAB_009136ef:
                    /* WARNING: Subroutine does not return */
            uStack_dc._4_4_ = &LAB_009136f5;
            _invalid_parameter_noinfo_noreturn();
          }
        }
        uStack_dc._0_4_ = (undefined1 *)uVar9;
        FUN_00aef15c();
      }
      uStack_7c = 0;
      uStack_78 = 0xf;
      uStack_8c = uStack_8c & 0xffffff00;
    }
    uStack_dc._4_4_ = (char *)param_2;
    uStack_dc._0_4_ = (undefined1 *)0x91371c;
    FUN_00908e70();
  }
  ExceptionList = local_10;
  return;
}

