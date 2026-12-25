/* Static decompiler output; not original source. Address 0x00a765a0 */

void FUN_00a765a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  undefined8 local_2c;
  undefined8 local_24;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_44 = DAT_00c5ac00;
  local_2c = 0;
  local_24 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_48 = 10;
  local_38 = 1;
  local_34 = 1;
  local_1c = 1;
  local_30 = "KAGE_EOS_LOBBY_BUCKET_ID";
  local_40 = param_2;
  if (param_1 == 1) {
    local_3c = 1;
  }
  else if (param_1 == 3) {
    local_3c = 0;
  }
  else {
    local_3c = 2;
  }
  *(undefined4 *)(in_ECX + 0x50) = param_3;
  *(undefined4 *)(in_ECX + 0x54) = param_4;
  uVar1 = _EOS_Platform_GetLobbyInterface_4(DAT_00c5ac04,&local_48,param_2,FUN_00a76a20);
  _EOS_Lobby_CreateLobby_16(uVar1);
  return;
}

