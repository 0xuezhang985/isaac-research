/* Static decompiler output; not original source. Address 0x00a5fba0 */

void FUN_00a5fba0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_50;
  char *local_4c;
  char *local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_34;
  undefined4 *local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12e8d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = 1;
  local_1c = *param_1;
  uVar2 = _EOS_Platform_GetLobbyInterface_4
                    (DAT_00c5ac04,&local_20,local_18,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  iVar3 = _EOS_Lobby_CreateLobbySearch_12(uVar2);
  if (iVar3 == 0) {
    local_30 = &local_50;
    local_34 = (undefined4 *)0x1;
    local_44 = 0;
    local_3c = 0;
    local_50 = 1;
    local_40 = 3;
    local_4c = "bucket";
    local_48 = "KAGE_EOS_LOBBY_BUCKET_ID";
    local_2c = 0;
    _EOS_LobbySearch_SetParameter_8(local_18[0],&local_34);
    iVar3 = param_1[4];
    iVar8 = param_1[3];
    local_1c = 0;
    local_40 = 3;
    iVar5 = iVar3 - iVar8 >> 0x1f;
    if ((iVar3 - iVar8) / 0x18 + iVar5 != iVar5) {
      iVar5 = 0;
      do {
        uVar4 = local_1c;
        if (local_1c < (uint)((iVar3 - iVar8) / 0x18)) {
          local_4c = *(char **)(iVar5 + iVar8);
          local_48 = *(char **)(iVar5 + 8 + iVar8);
          switch(*(undefined4 *)(iVar5 + 0x10 + iVar8)) {
          case 0:
            local_2c = 4;
            break;
          case 1:
            local_2c = 5;
            break;
          default:
            local_2c = 0;
            break;
          case 3:
            local_2c = 3;
            break;
          case 4:
            local_2c = 2;
            break;
          case 5:
            local_2c = 1;
          }
          iVar3 = _EOS_LobbySearch_SetParameter_8(local_18[0],&local_34);
          if (iVar3 != 0) {
            uVar2 = _EOS_EResult_ToString_4(iVar3);
            FUN_00a112c0(8,"Failed to add string parameter \'%s\' to filters list: %s\n",local_4c,
                         uVar2);
          }
        }
        else {
          FUN_00a112c0(0x10,"String filter value index out of bounds\n");
        }
        local_1c = uVar4 + 1;
        iVar5 = iVar5 + 0x18;
        iVar3 = param_1[4];
        iVar8 = param_1[3];
      } while (local_1c < (uint)((iVar3 - iVar8) / 0x18));
    }
    uVar4 = 0;
    local_40 = 1;
    iVar3 = param_1[7];
    iVar8 = param_1[6];
    iVar5 = iVar3 - iVar8 >> 0x1f;
    if ((iVar3 - iVar8) / 0x18 + iVar5 != iVar5) {
      local_1c = 0;
      do {
        uVar7 = local_1c;
        if (uVar4 < (uint)((iVar3 - iVar8) / 0x18)) {
          local_4c = *(char **)(local_1c + iVar8);
          local_48 = *(char **)(local_1c + 8 + iVar8);
          local_44 = (int)local_48 >> 0x1f;
          switch(*(undefined4 *)(local_1c + 0x10 + iVar8)) {
          case 0:
            local_2c = 4;
            break;
          case 1:
            local_2c = 5;
            break;
          default:
            local_2c = 0;
            break;
          case 3:
            local_2c = 3;
            break;
          case 4:
            local_2c = 2;
            break;
          case 5:
            local_2c = 1;
          }
          iVar3 = _EOS_LobbySearch_SetParameter_8(local_18[0],&local_34);
          if (iVar3 != 0) {
            uVar2 = _EOS_EResult_ToString_4(iVar3);
            FUN_00a112c0(8,"Failed to add number parameter \'%s\' to filters list: %s\n",local_4c,
                         uVar2);
          }
        }
        else {
          FUN_00a112c0(0x10,"Number filter value index out of bounds\n");
          uVar7 = local_1c;
        }
        local_1c = uVar7 + 0x18;
        uVar4 = uVar4 + 1;
        iVar3 = param_1[7];
        iVar8 = param_1[6];
      } while (uVar4 < (uint)((iVar3 - iVar8) / 0x18));
    }
    local_24 = DAT_00c5ac00;
    DAT_00c5ac40 = FUN_00a54ce0;
    DAT_00c5ac44 = 0;
    local_28 = 1;
    _EOS_LobbySearch_Find_16(local_18[0],&local_28,local_18[0],FUN_00a60700);
  }
  else {
    uVar2 = _EOS_EResult_ToString_4(iVar3);
    FUN_00a112c0(8,"Failed to create lobby search handle: %s\n",uVar2);
    local_34 = (undefined4 *)0x0;
    local_30 = (undefined4 *)0x0;
    local_2c = 0;
    local_8 = 0;
    FUN_00a54ce0(&local_34,0);
    puVar1 = local_30;
    puVar6 = local_34;
    if (local_34 != (undefined4 *)0x0) {
      for (; puVar6 != puVar1; puVar6 = puVar6 + 3) {
        (**(code **)*puVar6)(0);
      }
      uVar4 = ((local_2c - (int)local_34) / 0xc) * 0xc;
      puVar6 = local_34;
      if (0xfff < uVar4) {
        puVar6 = (undefined4 *)local_34[-1];
        uVar4 = uVar4 + 0x23;
        if (0x1f < (uint)((int)local_34 + (-4 - (int)puVar6))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar6,uVar4);
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}

