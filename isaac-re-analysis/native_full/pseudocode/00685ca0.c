/* Static decompiler output; not original source. Address 0x00685ca0 */

void FUN_00685ca0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = SteamAPI_GetHSteamUser("STEAMREMOTESTORAGE_INTERFACE_VERSION016");
  uVar1 = SteamInternal_FindOrCreateUserInterface(uVar1);
  *param_1 = uVar1;
  return;
}

