/* Static decompiler output; not original source. Address 0x00a5ffa0 */

void FUN_00a5ffa0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  char *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = DAT_00c5abfc;
  local_10 = 1;
  uVar1 = _EOS_Platform_GetPresenceInterface_4(DAT_00c5ac04,&local_10,&local_8);
  iVar2 = _EOS_Presence_CreatePresenceModification_12(uVar1);
  if (iVar2 == 0) {
    local_14 = param_1;
    local_20 = &local_1c;
    local_1c = 1;
    local_18 = "KAGE_PRESENCE_LOBBY_ID";
    local_28 = 1;
    local_24 = 1;
    _EOS_PresenceModification_SetData_8(local_8,&local_28);
    local_34 = 1;
    local_30 = DAT_00c5abfc;
    local_2c = local_8;
    uVar1 = _EOS_Platform_GetPresenceInterface_4(DAT_00c5ac04);
    _EOS_Presence_SetPresence_16(uVar1,&local_34,local_8,FUN_00a60a30);
  }
  return;
}

