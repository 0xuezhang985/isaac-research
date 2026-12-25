/* Static decompiler output; not original source. Address 0x0091e7c0 */

void FUN_0091e7c0(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_60;
  int local_58;
  int local_4c;
  int local_3c;
  undefined1 local_38 [4];
  int *local_34;
  undefined4 local_30;
  uint local_2c [2];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0a485;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  FUN_0091f5d0(param_1);
  local_24 = param_1[4];
  FUN_00a58040(0);
  local_14 = 0;
  piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c4ec,uVar2);
  if (*piVar3 == 0) {
    local_30 = 1;
  }
  else {
    puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4ec,uVar2);
    local_30 = (**(code **)(*(int *)*puVar4 + 0xc))();
  }
  local_2c[0] = 0;
  (**(code **)(local_3c + 0x1c))(&local_30,8,1);
  uVar2 = local_24;
  local_2c[0] = local_24 & 0xffff;
  (**(code **)(local_3c + 0x1c))(local_2c,2,1);
  if (0xf < (uint)param_1[5]) {
    param_1 = (undefined4 *)*param_1;
  }
  FUN_00a583e0(param_1,1,uVar2);
  if (local_4c != 0) {
    local_58 = local_4c;
  }
  if (DAT_00c79a58 == 0) {
    FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n");
  }
  uVar5 = 10;
  FUN_00a78160(local_38,1,local_58,local_60,10);
  local_14._0_1_ = 1;
  FUN_008ef1d0(local_38);
  FUN_0090eca0(0x11,local_60,uVar5);
  local_14 = CONCAT31(local_14._1_3_,2);
  if (local_34 != (int *)0x0) {
    cVar1 = (**(code **)(*local_34 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(local_38);
    }
  }
  FUN_007dcd30();
  ExceptionList = local_1c;
  return;
}

