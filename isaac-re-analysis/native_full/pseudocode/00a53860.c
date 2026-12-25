/* Static decompiler output; not original source. Address 0x00a53860 */

void FUN_00a53860(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = SteamAPI_GetHSteamUser("SteamMatchMaking009");
  uVar1 = SteamInternal_FindOrCreateUserInterface(uVar1);
  *param_1 = uVar1;
  return;
}

