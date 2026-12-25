/* Static decompiler output; not original source. Address 0x00a7e9d0 */

void FUN_00a7e9d0(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pcVar7 = _EOS_Platform_GetFriendsInterface_4_exref;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14675;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar6 = param_1[1];
  local_1c = iVar6;
  if (*param_1 == 0) {
    local_28 = (int *)param_1[2];
    local_2c = 1;
    uVar3 = _EOS_Platform_GetFriendsInterface_4(DAT_00c5ac04,&local_2c);
    local_18 = _EOS_Friends_GetFriendsCount_8(uVar3);
    piVar8 = (int *)(iVar6 + 8);
    FUN_00a7f0a0();
    local_38 = 1;
    local_30 = 0;
    *(int *)*piVar8 = *piVar8;
    *(int *)(*piVar8 + 4) = *piVar8;
    *(undefined4 *)(iVar6 + 0xc) = 0;
    local_34 = param_1[2];
    if (0 < local_18) {
      do {
        uVar3 = (*pcVar7)(DAT_00c5ac04,&local_38);
        uVar3 = _EOS_Friends_GetFriendAtIndex_8(uVar3);
        iVar4 = _EOS_EpicAccountId_IsValid_4(uVar3);
        if (iVar4 == 0) {
          FUN_00a112c0(8,
                       "Failed to retrieve friend at index %d from EOS: Friend user profile is invalid\n"
                       ,local_30);
        }
        else {
          FUN_00a70020(&local_2c,0,uVar3,2);
          local_8 = 0;
          iVar4 = *piVar8;
          if (*(int *)(iVar6 + 0xc) == 0xfffffff) {
                    /* WARNING: Subroutine does not return */
            std::_Xlength_error("list too long");
          }
          local_8 = 1;
          local_20 = (int *)0x0;
          local_24 = piVar8;
          piVar5 = (int *)FUN_00a0f4c0(0x10);
          local_20 = piVar5;
          FUN_00a23df0(&local_2c);
          *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + 1;
          puVar1 = *(undefined4 **)(iVar4 + 4);
          *piVar5 = iVar4;
          piVar5[1] = (int)puVar1;
          *(int **)(iVar4 + 4) = piVar5;
          local_20 = (int *)0x0;
          *puVar1 = piVar5;
          local_8 = 3;
          if (((local_28 != (int *)0x0) && (cVar2 = (**(code **)(*local_28 + 0xc))(), cVar2 != '\0')
              ) && (DAT_00c7f608 != (code *)0x0)) {
            (*DAT_00c7f608)(&local_2c);
          }
          local_8 = 0xffffffff;
        }
        local_30 = local_30 + 1;
        pcVar7 = _EOS_Platform_GetFriendsInterface_4_exref;
      } while (local_30 < local_18);
    }
    FUN_00a112c0(1,"Successfully retrieved list of %d friends from EOS\n",
                 *(undefined4 *)(local_1c + 0xc));
    local_28 = (int *)param_1[2];
    local_2c = 1;
    uVar3 = (*pcVar7)(DAT_00c5ac04,&local_2c);
    iVar6 = _EOS_Friends_GetBlockedUsersCount_8(uVar3);
    local_40 = param_1[2];
    local_44 = 1;
    local_3c = 0;
    if (0 < iVar6) {
      do {
        uVar3 = (*pcVar7)(DAT_00c5ac04,&local_44);
        uVar3 = _EOS_Friends_GetBlockedUserAtIndex_8(uVar3);
        iVar4 = _EOS_EpicAccountId_IsValid_4(uVar3);
        if (iVar4 != 0) {
          FUN_00a70020(&local_24,0,uVar3,4);
          local_8 = 4;
          if (((local_20 != (int *)0x0) && (cVar2 = (**(code **)(*local_20 + 0xc))(), cVar2 != '\0')
              ) && (DAT_00c7f608 != (code *)0x0)) {
            (*DAT_00c7f608)(&local_24);
          }
          local_8 = 0xffffffff;
        }
        local_3c = local_3c + 1;
        pcVar7 = _EOS_Platform_GetFriendsInterface_4_exref;
      } while (local_3c < iVar6);
      ExceptionList = local_10;
      return;
    }
  }
  else {
    uVar3 = _EOS_EResult_ToString_4(*param_1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    FUN_00a112c0(8,"Failed to retrieve friends list from EOS: %s\n",uVar3);
  }
  ExceptionList = local_10;
  return;
}

