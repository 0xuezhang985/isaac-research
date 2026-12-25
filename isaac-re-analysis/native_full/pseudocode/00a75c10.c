/* Static decompiler output; not original source. Address 0x00a75c10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a75c10(undefined4 *param_1,char param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined *puVar11;
  char *pcVar12;
  undefined1 *puVar13;
  undefined1 local_54 [4];
  int *local_50;
  undefined **local_4c;
  undefined1 local_48 [4];
  int *local_44;
  undefined4 *local_3c;
  code *local_38;
  undefined1 local_34 [32];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13da5;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar9 = 0;
  iVar7 = 0x12;
  local_3c = param_1;
  if (param_2 != '\0') {
    iVar9 = 0x12;
  }
  switch(param_1[4]) {
  case 2:
    iVar7 = 0x10;
    break;
  case 3:
  case 7:
  case 8:
  case 9:
    iVar7 = 6;
    break;
  case 4:
    iVar7 = 0x11;
    break;
  case 5:
    break;
  case 6:
    iVar7 = 0xc;
    break;
  case 10:
  case 0xb:
    iVar7 = 0xb;
    break;
  default:
    local_38 = *(code **)(in_ECX + 0x50);
    iVar7 = iVar9;
    if (iVar9 != 0) goto LAB_00a75c72;
    piVar4 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c4ec,local_14);
    if (*piVar4 == 0) {
      uVar6 = 1;
    }
    else {
      puVar5 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4ec);
      uVar6 = (**(code **)(*(int *)*puVar5 + 0xc))();
    }
    puVar8 = local_34;
    puVar11 = &DAT_00ba23d0;
    FUN_00420a80(puVar8,&DAT_00ba23d0,uVar6,0);
    puVar5 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
    pcVar1 = *(code **)(*(int *)*puVar5 + 100);
    puVar13 = local_34;
    pcVar12 = "user_join_time";
    uVar6 = *local_3c;
    FUN_00a238e0(uVar6,local_3c[1]);
    uVar10 = 0xa75d90;
    (*pcVar1)(puVar8,puVar11,pcVar12,puVar13);
    uVar2 = *(undefined4 *)(in_ECX + 0x54);
    FUN_00a53290();
    uVar6 = FUN_00a28360(uVar6,uVar10);
    local_8 = 0;
    (*local_38)(0,uVar6,uVar2);
    local_8 = 1;
    if (local_50 == (int *)0x0) {
      ExceptionList = local_10;
      return;
    }
    cVar3 = (**(code **)(*local_50 + 0xc))();
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return;
    }
    if (DAT_00c7f60c == (code *)0x0) {
      ExceptionList = local_10;
      return;
    }
    puVar8 = local_54;
    goto LAB_00a75cc4;
  }
  local_38 = *(code **)(in_ECX + 0x50);
LAB_00a75c72:
  uVar6 = *(undefined4 *)(in_ECX + 0x54);
  local_4c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  FUN_00a28790(0x12);
  local_8 = 2;
  (*local_38)(iVar7,&local_4c,uVar6);
  local_4c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 3;
  if (((local_44 != (int *)0x0) && (cVar3 = (**(code **)(*local_44 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7f60c != (code *)0x0)) {
    puVar8 = local_48;
LAB_00a75cc4:
    (*DAT_00c7f60c)(puVar8);
  }
  ExceptionList = local_10;
  return;
}

