/* Static decompiler output; not original source. Address 0x00a61ba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a61ba0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *in_ECX;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  undefined1 local_48 [64];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((*(byte *)(in_ECX + 1) & 1) != 0) {
    cVar1 = (**(code **)(*in_ECX + 0x2c))(param_1);
    if (cVar1 == '\0') {
      FUN_00420a80(local_48,"%s_stat",param_1);
      local_4c = 0;
      puVar2 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
      cVar1 = (**(code **)(*(int *)*puVar2 + 4))(local_48,&local_4c);
      if (cVar1 != '\0') {
        if ((local_4c < param_2) && (local_4c / param_4 != param_2 / param_4)) {
          local_54 = 0;
          local_50 = 0;
          puVar2 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
          (**(code **)(*(int *)*puVar2 + 0xac))(param_1,&local_54,&local_50);
          puVar2 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
          (**(code **)(*(int *)*puVar2 + 0x30))(param_1,param_2,local_50);
        }
        puVar2 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
        (**(code **)(*(int *)*puVar2 + 0xc))(local_48,param_2);
        puVar2 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
        (**(code **)(*(int *)*puVar2 + 0x24))();
        return;
      }
      FUN_00a112c0(8,
                   "Failed to set progress for achievement \'%s\', the stat \'%s\' does not exist\n"
                   ,param_1,local_48);
    }
  }
  return;
}

