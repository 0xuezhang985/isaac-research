/* Static decompiler output; not original source. Address 0x0041e440 */

void FUN_0041e440(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = SteamAPI_GetHSteamUser("STEAMUSERSTATS_INTERFACE_VERSION013");
  uVar1 = SteamInternal_FindOrCreateUserInterface(uVar1);
  *param_1 = uVar1;
  return;
}

