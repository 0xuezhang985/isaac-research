/* Static decompiler output; not original source. Address 0x00a6fa10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a6fa10(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  int iVar4;
  uint uVar5;
  undefined1 local_58 [4];
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  int local_34;
  int local_30;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b133fd;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*param_1 == 0) {
    iVar1 = param_1[1];
    local_34 = 0;
    local_40 = CONCAT44(*(undefined4 *)(iVar1 + 0x10),1);
    uVar3 = _EOS_Platform_GetConnectInterface_4(DAT_00c5ac04,&local_40,&local_34,local_18);
    _EOS_Connect_CopyProductUserInfo_12(uVar3);
    local_40 = 0;
    iVar4 = *(int *)(local_34 + 0x10);
    *(int *)(iVar1 + 0x18) = iVar4;
    if (iVar4 == 0) {
      local_40 = FUN_00a15a30();
    }
    else if (iVar4 == 1) {
      FUN_0040c340(*(undefined4 *)(local_34 + 0xc));
      local_8 = 0;
      local_40 = FUN_0085be70(extraout_ECX);
      local_8 = 0xffffffff;
      if (0xf < local_1c) {
        uVar5 = local_1c + 1;
        iVar4 = local_30;
        if (0xfff < uVar5) {
          iVar4 = *(int *)(local_30 + -4);
          uVar5 = local_1c + 0x24;
          if (0x1f < (local_30 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar4,uVar5);
      }
    }
    else if (iVar4 != 5) {
      FUN_00a112c0(0x10,"Unsupported platform for user\n");
    }
    FUN_00a6f770(&local_40,*(undefined4 *)(local_34 + 8));
    _EOS_Connect_ExternalAccountInfo_Release_4(local_34);
    if (*(int *)(iVar1 + 0x14) == 0) {
      local_4c = DAT_00c5abfc;
      local_50 = 1;
      local_48 = *(undefined4 *)(local_34 + 0xc);
      local_44 = *(undefined4 *)(iVar1 + 0x18);
      uVar3 = _EOS_Platform_GetUserInfoInterface_4(DAT_00c5ac04,&local_50,iVar1,FUN_00a6fd70);
      _EOS_UserInfo_QueryUserInfoByExternalAccount_16(uVar3);
    }
    else {
      FUN_00a70a10(local_58,iVar1);
      local_8 = 1;
      if (local_54 != (int *)0x0) {
        cVar2 = (**(code **)(*local_54 + 0xc))();
        if ((cVar2 != '\0') && (DAT_00c7f608 != (code *)0x0)) {
          (*DAT_00c7f608)(local_58);
        }
      }
      local_48 = DAT_00c5abfc;
      local_44 = *(undefined4 *)(iVar1 + 0x14);
      local_4c = 1;
      uVar3 = _EOS_Platform_GetPresenceInterface_4(DAT_00c5ac04,&local_4c,iVar1,FUN_00a6fe30);
      _EOS_Presence_QueryPresence_16(uVar3);
    }
  }
  else {
    uVar3 = _EOS_EResult_ToString_4(*param_1);
    FUN_00a112c0(8,"Failed to retrieve product ID mapping: %s\n",uVar3);
  }
  ExceptionList = local_10;
  return;
}

