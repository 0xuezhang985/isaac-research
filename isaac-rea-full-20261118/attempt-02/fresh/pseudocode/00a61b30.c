/* Static decompiler output; not original source. Address 0x00a61b30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a61b30(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((*(byte *)(in_ECX + 4) & 1) != 0) {
    FUN_00420a80(local_18,&DAT_00b1bb84,param_1);
    puVar1 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
    (**(code **)(*(int *)*puVar1 + 0x18))(local_18);
    puVar1 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
    (**(code **)(*(int *)*puVar1 + 0x24))();
  }
  return;
}

