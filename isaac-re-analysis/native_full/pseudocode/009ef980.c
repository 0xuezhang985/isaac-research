/* Static decompiler output; not original source. Address 0x009ef980 */

void FUN_009ef980(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = SteamAPI_GetHSteamUser("STEAMAPPS_INTERFACE_VERSION008");
  uVar1 = SteamInternal_FindOrCreateUserInterface(uVar1);
  *param_1 = uVar1;
  return;
}

