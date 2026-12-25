/* Static decompiler output; not original source. Address 0x009ab6d0 */

void FUN_009ab6d0(void)

{
  int *piVar1;
  
  piVar1 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c510);
  if (*piVar1 != 0) {
    SteamAPI_RunCallbacks();
  }
  FUN_00a714e0();
  FUN_00954cd0(1);
  return;
}

