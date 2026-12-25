/* Static decompiler output; not original source. Address 0x00a61120 */

undefined4 FUN_00a61120(void)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c510);
  if (*piVar2 != 0) {
    puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c510);
    cVar1 = (**(code **)(*(int *)*puVar3 + 4))();
    if ((cVar1 != '\0') && (DAT_00c79a58 != (int *)0x0)) {
      cVar1 = (**(code **)(*DAT_00c79a58 + 0x10))();
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}

