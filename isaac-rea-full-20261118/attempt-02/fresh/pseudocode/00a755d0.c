/* Static decompiler output; not original source. Address 0x00a755d0 */

void FUN_00a755d0(int param_1,code *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined4 uVar8;
  longlong lVar9;
  undefined **local_24;
  undefined1 local_20 [4];
  int *local_1c;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13cdd;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar5 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c504,uVar4);
  if (*piVar5 == 0) {
    local_18 = 0;
    FUN_00a282c0(&local_18);
    local_8 = 0;
    (*param_2)(3,&local_24,param_3);
    local_24 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 1;
    if (local_1c != (int *)0x0) {
      cVar3 = (**(code **)(*local_1c + 0xc))();
      if ((cVar3 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(local_20);
        ExceptionList = local_10;
        return;
      }
    }
  }
  else {
    *(code **)(in_ECX + 0x50) = param_2;
    *(undefined4 *)(in_ECX + 0x54) = param_3;
    puVar6 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504,uVar4);
    pcVar1 = *(code **)(*(int *)*puVar6 + 0x38);
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 == 0) {
      local_18 = 0;
      local_18._4_4_ = 0;
      local_18._0_4_ = 0;
      uVar7 = local_18._4_4_;
      uVar8 = (undefined4)local_18;
    }
    else {
      uVar7 = *(undefined4 *)(iVar2 + 0xc);
      uVar8 = *(undefined4 *)(iVar2 + 8);
    }
    FUN_00a238e0(uVar8,uVar7);
    lVar9 = (*pcVar1)();
    if (*(int *)(in_ECX + 0x88) != 0 || *(int *)(in_ECX + 0x8c) != 0) {
      SteamAPI_UnregisterCallResult
                (in_ECX + 0x78,*(undefined4 *)(in_ECX + 0x88),*(int *)(in_ECX + 0x8c));
    }
    *(longlong *)(in_ECX + 0x88) = lVar9;
    *(int *)(in_ECX + 0x90) = in_ECX;
    *(code **)(in_ECX + 0x94) = FUN_00a75c10;
    if (lVar9 != 0) {
      SteamAPI_RegisterCallResult(in_ECX + 0x78,lVar9);
    }
  }
  ExceptionList = local_10;
  return;
}

