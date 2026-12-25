/* Static decompiler output; not original source. Address 0x00aabc80 */

undefined4
FUN_00aabc80(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  longlong lVar4;
  
  piVar1 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
  if (*piVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(in_ECX + 0x18) = param_4;
  *(undefined4 *)(in_ECX + 0x1c) = param_5;
  iVar2 = FUN_00a51790(param_3);
  puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00bf93c8);
  lVar4 = (**(code **)(*(int *)*puVar3 + 0x7c))
                    (*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),param_1);
  iVar2 = param_2;
  if (*(int *)(param_2 + 0x70) != 0 || *(int *)(param_2 + 0x74) != 0) {
    SteamAPI_UnregisterCallResult
              (param_2 + 0x60,*(undefined4 *)(param_2 + 0x70),*(int *)(param_2 + 0x74));
  }
  *(int *)(param_2 + 0x78) = iVar2;
  *(longlong *)(param_2 + 0x70) = lVar4;
  *(code **)(param_2 + 0x7c) = FUN_00aabe70;
  if (lVar4 != 0) {
    SteamAPI_RegisterCallResult(param_2 + 0x60,lVar4);
  }
  return 1;
}

