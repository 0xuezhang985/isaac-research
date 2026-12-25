/* Static decompiler output; not original source. Address 0x00a75460 */

void FUN_00a75460(undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int in_ECX;
  longlong lVar6;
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
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c504,uVar2);
  if (*piVar3 == 0) {
    local_18 = 0;
    FUN_00a282c0(&local_18);
    local_8 = 0;
    (*param_3)(3,&local_24,param_4);
    local_24 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 1;
    if (((local_1c != (int *)0x0) && (cVar1 = (**(code **)(*local_1c + 0xc))(), cVar1 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(local_20);
      ExceptionList = local_10;
      return;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0x44) = param_1;
    *(code **)(in_ECX + 0x48) = param_3;
    *(undefined4 *)(in_ECX + 0x4c) = param_4;
    puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504,uVar2);
    switch(param_1) {
    default:
      uVar5 = 0;
      break;
    case 1:
      uVar5 = 1;
      break;
    case 2:
      uVar5 = 3;
      break;
    case 3:
      uVar5 = 2;
    }
    lVar6 = (**(code **)(*(int *)*puVar4 + 0x34))(uVar5,param_2);
    if (*(int *)(in_ECX + 0x68) != 0 || *(int *)(in_ECX + 0x6c) != 0) {
      SteamAPI_UnregisterCallResult
                (in_ECX + 0x58,*(undefined4 *)(in_ECX + 0x68),*(int *)(in_ECX + 0x6c));
    }
    *(longlong *)(in_ECX + 0x68) = lVar6;
    *(int *)(in_ECX + 0x70) = in_ECX;
    *(code **)(in_ECX + 0x74) = FUN_00a759f0;
    if (lVar6 != 0) {
      SteamAPI_RegisterCallResult(in_ECX + 0x58,lVar6);
    }
  }
  ExceptionList = local_10;
  return;
}

