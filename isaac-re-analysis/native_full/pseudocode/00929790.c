/* Static decompiler output; not original source. Address 0x00929790 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00929790(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined1 local_14 [8];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(char *)(in_ECX + 2) != '\0') {
    FUN_0041e420(local_14,8,&DAT_00b1bb84,param_1);
    FUN_00a112c0(1,"unlock steam achievement \'%s\'\n",local_14);
    if ((DAT_00c5ab08 & 1) != 0) {
      puVar1 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
      (**(code **)(*(int *)*puVar1 + 0x18))(local_14);
      puVar1 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
      (**(code **)(*(int *)*puVar1 + 0x24))();
    }
  }
  return;
}

