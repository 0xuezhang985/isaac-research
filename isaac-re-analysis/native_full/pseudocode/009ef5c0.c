/* Static decompiler output; not original source. Address 0x009ef5c0 */

void FUN_009ef5c0(void)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 local_c4 [108];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0fe40;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ef740(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c4e0);
  if (*piVar2 == 0) {
LAB_009ef71b:
    FUN_00420190();
    ExceptionList = local_10;
    return;
  }
  puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4e0);
  cVar1 = (**(code **)(*(int *)*puVar3 + 0x1c))(0x62200);
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4e0);
    cVar1 = (**(code **)(*(int *)*puVar3 + 0x1c))(0x8b524);
    if (cVar1 != '\0') {
      puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4e0);
      cVar1 = (**(code **)(*(int *)*puVar3 + 0x1c))(0x15c37c);
      if (cVar1 != '\0') goto LAB_009ef71b;
    }
  }
  local_18 = &DAT_bf800000;
  local_14 = &DAT_bf800000;
  FUN_009c25e0(DAT_00c7169c + 0x4ae74,FUN_009ef570,0,&local_18);
  local_8 = 0;
  FUN_009c3c30();
  FUN_009c39e0(local_c4);
  local_48 = 0;
  local_44 = 0;
  local_50 = 0;
  local_4c = 0;
  local_58 = 0;
  local_54 = 0;
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return;
}

