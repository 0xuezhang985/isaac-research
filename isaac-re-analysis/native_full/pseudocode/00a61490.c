/* Static decompiler output; not original source. Address 0x00a61490 */

undefined4 FUN_00a61490(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c4ec);
  if (*piVar1 == 0) {
    return 1;
  }
  puVar2 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4ec);
  uVar3 = (**(code **)(*(int *)*puVar2 + 0xc))();
  return uVar3;
}

