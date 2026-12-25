/* Static decompiler output; not original source. Address 0x008fd3a0 */

void FUN_008fd3a0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = SteamAPI_GetHSteamUser("STEAMUGC_INTERFACE_VERSION020");
  uVar1 = SteamInternal_FindOrCreateUserInterface(uVar1);
  *param_1 = uVar1;
  return;
}

