/* Static decompiler output; not original source. Address 0x008ea8f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008ea8f0(void)

{
  bool bVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *******pppppppuVar7;
  int in_ECX;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  undefined **local_48;
  int *local_44;
  int *local_40;
  undefined1 local_3c [4];
  undefined **local_38;
  uint local_34;
  char local_2e;
  char local_2d;
  undefined4 ******local_2c [3];
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b06fa6;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_34 = 0;
  iVar10 = 0;
  local_14 = uVar4;
  do {
    iVar5 = FUN_008eded0(iVar10);
    if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) != '\0')) {
      ExceptionList = local_10;
      return;
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 < 4);
  if ((*(char *)(in_ECX + 0x6a8) == '\0') && (*(char *)(in_ECX + 0x6c1) == '\0')) {
    ExceptionList = local_10;
    return;
  }
  local_48 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_44 = (int *)0x0;
  local_40 = (int *)0x0;
  local_8 = 0;
  FUN_00a288a0(&DAT_00c79a74);
  local_48 = KAGE::Network::Multiplayer::Lobby::vftable;
  local_8 = 1;
  if (local_44 == (int *)0x0) {
    local_34 = 0;
    local_38 = KAGE::System::UserProfile::vftable;
    uVar4 = 0x16;
  }
  else {
    (**(code **)(*local_44 + 0x20))(&local_38,uVar4);
    uVar4 = 0xe;
  }
  if ((uVar4 & 0x10) != 0) {
    uVar4 = uVar4 & 0xffffffef;
  }
  if ((uVar4 & 8) != 0) {
    uVar4 = uVar4 & 0xfffffff7;
    local_38 = KAGE::System::UserProfileBase::vftable;
  }
  uVar9 = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  local_2d = FUN_00a5f260();
  local_48 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 3;
  if (((local_40 != (int *)0x0) && (cVar3 = (**(code **)(*local_40 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7f60c != (code *)0x0)) {
    (*DAT_00c7f60c)(&local_44);
  }
  local_8 = 0xffffffff;
  if ((*(char *)(in_ECX + 0x6c1) == '\0') || (local_2d == '\0')) goto LAB_008eab31;
  iVar10 = *(int *)(in_ECX + 0x6ac);
  if (iVar10 == 0) {
    iVar10 = *(int *)(in_ECX + 0x6b0);
  }
  if (iVar10 - 1U < 0xb3) {
    iVar10 = FUN_00a29f60(local_20);
    local_8 = 4;
    uVar9 = uVar4 | 0x21;
    local_34 = uVar9;
    if (*(int **)(iVar10 + 4) == (int *)0x0) goto LAB_008eaa98;
    iVar10 = (**(code **)(**(int **)(iVar10 + 4) + 0x3c))();
    local_2e = '\x01';
    if (iVar10 == 0) goto LAB_008eaa98;
  }
  else {
LAB_008eaa98:
    local_2e = '\0';
  }
  local_8 = 0xffffffff;
  if ((uVar9 & 1) != 0) {
    FUN_008e24c0();
  }
  if (local_2e != '\0') {
    iVar10 = FUN_00a29f60(local_3c);
    local_8 = 5;
    if (*(int **)(iVar10 + 4) == (int *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (**(code **)(**(int **)(iVar10 + 4) + 0x3c))();
    }
    *(undefined4 *)(in_ECX + 0x6c4) = uVar6;
    local_8 = 0xffffffff;
    FUN_008e24c0();
    FUN_00a112c0(1,"Force Restart is setting Lobby Visibility to PRIVATE \n");
    iVar10 = FUN_00a29f60(local_3c);
    local_8 = 6;
    if (*(int **)(iVar10 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(iVar10 + 4) + 0x38))(0);
    }
    local_8 = 0xffffffff;
    FUN_008e24c0();
  }
LAB_008eab31:
  if (*(int *)(in_ECX + 0x6ac) < 1) {
    if (*(int *)(in_ECX + 0x6b0) < 1) {
      if (local_2d == '\0') {
        ExceptionList = local_10;
        return;
      }
      if (*(int *)(in_ECX + 0x954) != 3) {
        ExceptionList = local_10;
        return;
      }
      bVar1 = true;
      iVar10 = 0;
      do {
        iVar5 = FUN_008eded0(iVar10);
        if ((iVar5 != 0) && (*(char *)(iVar5 + 0xb) == '\0')) {
          bVar1 = false;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < 4);
      if (!bVar1) {
        ExceptionList = local_10;
        return;
      }
      FUN_008ee080();
      *(undefined4 *)(in_ECX + 0x954) = 0;
      ExceptionList = local_10;
      return;
    }
    iVar10 = *(int *)(in_ECX + 0x6b0) + -1;
    *(int *)(in_ECX + 0x6b0) = iVar10;
  }
  else {
    iVar10 = *(int *)(in_ECX + 0x6ac) + -1;
    *(int *)(in_ECX + 0x6ac) = iVar10;
  }
  if (iVar10 == 0) {
    if (*(int *)(DAT_00c7169c + 0x4b0dc) == 5) {
      FUN_0041e420(&DAT_00c7f490,0x20,"%d_scores_coop_R+",*(undefined4 *)(DAT_00c7169c + 0x4b1c0));
      local_1c = 0;
      local_18 = 0xf;
      local_2c[0] = (undefined4 *******)0x0;
      pcVar2 = &DAT_00c7f490;
      do {
        pcVar8 = pcVar2;
        pcVar2 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      FUN_0040ccd0(&DAT_00c7f490,pcVar8 + -0xc7f490);
      local_8 = 7;
      pppppppuVar7 = local_2c;
      if (0xf < local_18) {
        pppppppuVar7 = (undefined4 *******)local_2c[0];
      }
      cVar3 = FUN_00a519a0(pppppppuVar7,0,FUN_008eec40,in_ECX);
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        uVar4 = local_18 + 1;
        pppppppuVar7 = (undefined4 *******)local_2c[0];
        if (0xfff < uVar4) {
          pppppppuVar7 = (undefined4 *******)local_2c[0][-1];
          uVar4 = local_18 + 0x24;
          if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pppppppuVar7))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pppppppuVar7,uVar4);
      }
      if (cVar3 != '\0') {
        *(undefined4 *)(in_ECX + 0x954) = 1;
      }
      if (local_2d == '\0') {
        ExceptionList = local_10;
        return;
      }
    }
    else {
      if (local_2d == '\0') {
        ExceptionList = local_10;
        return;
      }
      FUN_008ee080();
    }
    if (*(char *)(in_ECX + 0x6c1) != '\0') {
      FUN_00a112c0(1,"Force Restart is setting Lobby Visibility to %d \n",
                   *(undefined4 *)(in_ECX + 0x6c4));
      iVar10 = FUN_00a29f60(&local_48);
      local_8 = 8;
      if (*(int **)(iVar10 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(iVar10 + 4) + 0x38))(*(undefined4 *)(in_ECX + 0x6c4));
      }
      FUN_008e24c0();
    }
  }
  ExceptionList = local_10;
  return;
}

