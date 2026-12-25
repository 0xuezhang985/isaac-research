/* Static decompiler output; not original source. Address 0x00a61af0 */

void FUN_00a61af0(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 4) & 1) != 0) {
    puVar1 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
    (**(code **)(*(int *)*puVar1 + 0x18))(param_1);
    puVar1 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
    (**(code **)(*(int *)*puVar1 + 0x24))();
  }
  return;
}

