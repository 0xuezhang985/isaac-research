/* Static decompiler output; not original source. Address 0x00a61d20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a61d20(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [64];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  FUN_00420a80(local_48,"%s_stat",param_1);
  local_4c = 0;
  local_54 = 0;
  local_50 = 0;
  puVar2 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
  cVar1 = (**(code **)(*(int *)*puVar2 + 4))(local_48,&local_4c);
  if (cVar1 != '\0') {
    puVar2 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
    cVar1 = (**(code **)(*(int *)*puVar2 + 0xac))(param_1,&local_54,&local_50);
    if (cVar1 != '\0') {
      *param_2 = local_4c;
      *param_3 = local_50;
      return 1;
    }
  }
  FUN_00a112c0(8,"Could not retrieve progress for achievement \'%s\'\n",param_1);
  return 0;
}

