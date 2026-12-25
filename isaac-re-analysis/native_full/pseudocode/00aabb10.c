/* Static decompiler output; not original source. Address 0x00aabb10 */

undefined4
FUN_00aabb10(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  undefined4 *puVar2;
  int in_ECX;
  longlong lVar3;
  int iVar4;
  
  piVar1 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
  if (*piVar1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
  (*(code *)**(undefined4 **)*puVar2)(param_1,param_2);
  *(undefined4 *)(in_ECX + 8) = param_4;
  *(undefined4 *)(in_ECX + 0xc) = param_5;
  puVar2 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
  lVar3 = (**(code **)(*(int *)*puVar2 + 0x1c))(param_1);
  iVar4 = param_3;
  if (*(int *)(param_3 + 0x30) != 0 || *(int *)(param_3 + 0x34) != 0) {
    SteamAPI_UnregisterCallResult
              (param_3 + 0x20,*(undefined4 *)(param_3 + 0x30),*(int *)(param_3 + 0x34));
  }
  *(int *)(param_3 + 0x38) = iVar4;
  *(longlong *)(param_3 + 0x30) = lVar3;
  *(code **)(param_3 + 0x3c) = FUN_00aabd40;
  if (lVar3 != 0) {
    SteamAPI_RegisterCallResult(param_3 + 0x20,lVar3);
  }
  return 1;
}

