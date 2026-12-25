/* Static decompiler output; not original source. Address 0x00a7db30 */

undefined4 FUN_00a7db30(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
  if (*piVar1 != 0) {
    piVar1 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c510);
    if (*piVar1 != 0) {
      if ((*(byte *)(in_ECX + 4) & 1) == 0) {
        (**(code **)(*(int *)(in_ECX + 0x10) + 4))();
        (**(code **)(*(int *)(in_ECX + 0x24) + 4))();
        *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) | 1;
      }
      return 1;
    }
  }
  return 0;
}

