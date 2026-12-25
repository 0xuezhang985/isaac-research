/* Static decompiler output; not original source. Address 0x00aabbd0 */

undefined4 FUN_00aabbd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 unaff_EDI;
  longlong lVar3;
  
  piVar1 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
  if (*piVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(in_ECX + 0x10) = param_3;
  *(undefined4 *)(in_ECX + 0x14) = param_4;
  puVar2 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
  lVar3 = (**(code **)(*(int *)*puVar2 + 0x60))(param_1,param_2,0);
  if (*(int *)(in_ECX + 0x50) != 0 || *(int *)(in_ECX + 0x54) != 0) {
    SteamAPI_UnregisterCallResult(in_ECX + 0x40,*(int *)(in_ECX + 0x50),*(int *)(in_ECX + 0x54));
  }
  *(undefined4 *)(in_ECX + 0x58) = unaff_EDI;
  *(longlong *)(in_ECX + 0x50) = lVar3;
  *(code **)(in_ECX + 0x5c) = FUN_00aabd90;
  if (lVar3 != 0) {
    SteamAPI_RegisterCallResult(in_ECX + 0x40,lVar3);
  }
  return 1;
}

