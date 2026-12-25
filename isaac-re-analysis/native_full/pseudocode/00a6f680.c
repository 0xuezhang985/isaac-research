/* Static decompiler output; not original source. Address 0x00a6f680 */

undefined4 FUN_00a6f680(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = DAT_00c5abfc;
  local_14 = 1;
  local_c = *(undefined4 *)(in_ECX + 0x14);
  uVar1 = _EOS_Platform_GetPresenceInterface_4(DAT_00c5ac04,&local_14);
  iVar2 = _EOS_Presence_HasPresence_8(uVar1);
  if (iVar2 != 0) {
    local_1c = DAT_00c5abfc;
    local_18 = *(undefined4 *)(in_ECX + 0x14);
    local_8 = 0;
    local_20 = 3;
    uVar1 = _EOS_Platform_GetPresenceInterface_4(DAT_00c5ac04,&local_20,&local_8);
    iVar2 = _EOS_Presence_CopyPresence_12(uVar1);
    if (iVar2 == 0) {
      uVar1 = 0;
      switch(*(undefined4 *)(local_8 + 4)) {
      case 0:
        _EOS_Presence_Info_Release_4(local_8);
        return 0;
      case 1:
        _EOS_Presence_Info_Release_4(local_8);
        return 1;
      case 2:
      case 3:
        _EOS_Presence_Info_Release_4(local_8);
        return 3;
      case 4:
        uVar1 = 2;
      }
      _EOS_Presence_Info_Release_4(local_8);
      return uVar1;
    }
  }
  return 0;
}

