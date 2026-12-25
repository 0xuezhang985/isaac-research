/* Static decompiler output; not original source. Address 0x008e64f0 */

void FUN_008e64f0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 in_stack_ffffff18;
  char *pcVar6;
  undefined1 local_d0 [132];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined **ppuStack_24;
  undefined4 uStack_20;
  int *local_1c;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b06bd3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = param_2 + 0x240;
  if (*param_1 == -0x21524111) {
    local_18 = 0;
    FUN_00a282c0(&local_18);
    local_8 = 0;
    FUN_00a288a0(&uStack_20);
    ppuStack_24 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 1;
    if (local_1c == (int *)0x0) {
      ExceptionList = local_10;
      return;
    }
    cVar3 = (**(code **)(*local_1c + 0xc))();
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return;
    }
    if (DAT_00c7f60c == (code *)0x0) {
      ExceptionList = local_10;
      return;
    }
    (*DAT_00c7f60c)(&uStack_20);
    ExceptionList = local_10;
    return;
  }
  if (*param_1 == 0x1212) {
    local_18 = 0;
    FUN_00a282c0(&local_18);
    local_8 = 2;
    FUN_00a288a0(&uStack_20);
    ppuStack_24 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 3;
    uVar5 = 0;
    if (((local_1c != (int *)0x0) &&
        (cVar3 = (**(code **)(*local_1c + 0xc))(), uVar5 = extraout_ECX, cVar3 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&uStack_20);
      uVar5 = extraout_ECX_00;
    }
    local_8 = 0xffffffff;
    FUN_0098ae20(0x15,uVar5);
    ExceptionList = local_10;
    return;
  }
  if (*(int **)(param_2 + 0x244) != (int *)0x0) {
    pcVar6 = (char *)0x8e663a;
    cVar3 = (**(code **)(**(int **)(param_2 + 0x244) + 0xc))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if (cVar3 != '\0') {
      if ((*(char *)(iVar2 + 0x24c) != '\0') || (*(int **)(iVar2 + 0x244) == (int *)0x0)) {
LAB_008e679a:
        FUN_0090bbf0(iVar1,in_stack_ffffff18,pcVar6);
        local_18 = 0;
        FUN_00a282c0(&local_18);
        local_8 = 5;
        FUN_00a288a0(&uStack_20);
        FUN_008e24c0();
        *(undefined1 *)(iVar2 + 0x24c) = 0;
        ExceptionList = local_10;
        return;
      }
      pcVar6 = "current_stage";
      in_stack_ffffff18 = 0x8e6667;
      iVar4 = (**(code **)(**(int **)(iVar2 + 0x244) + 0x30))("current_stage");
      if (iVar4 < 1) goto LAB_008e679a;
      local_18 = 0xbf800000bf800000;
      FUN_009c25e0(DAT_00c7169c + 0x4ae74,FUN_008e64f0,iVar2,&local_18);
      local_8 = 4;
      local_1c = (int *)0x0;
      local_2c = 0x3e5cdcdd;
      uStack_28 = 0x3e2cacad;
      ppuStack_24 = (undefined **)0x3e34b4b5;
      uStack_20 = 0x3f800000;
      param_1 = (int *)0x1;
      FUN_009c2700("##GAME###Online/ONLY_FOUND_JOIN_IN_PROGRESS",&DAT_00c7b640,&param_1,&local_2c);
      local_1c = (int *)0x0;
      param_1 = (int *)0x1;
      local_18 = 0x420c000000000000;
      local_2c = 0x3e5cdcdd;
      uStack_28 = 0x3e2cacad;
      ppuStack_24 = (undefined **)0x3e34b4b5;
      uStack_20 = 0x3f800000;
      param_2 = 0x1212;
      FUN_009c2760("##GAME###Online/CREATE_NEW_LOBBY",&param_2,&local_18,&param_1,&local_2c);
      local_1c = (int *)0x0;
      param_1 = (int *)0x1;
      param_2 = 0x2323;
      local_2c = 0x3e5cdcdd;
      uStack_28 = 0x3e2cacad;
      ppuStack_24 = (undefined **)0x3e34b4b5;
      uStack_20 = 0x3f800000;
      FUN_009c2760("##GAME###Online/JOIN_LOBBY_IN_PROGRESS",&param_2,&DAT_00c7b640,&param_1,
                   &local_2c);
      local_4c = 0xdeadbeef;
      uVar5 = FUN_009c39e0(local_d0);
      *(undefined4 *)(iVar2 + 0x23c) = uVar5;
      *(undefined1 *)(iVar2 + 0x24c) = 1;
      goto LAB_008e685f;
    }
  }
  local_18 = 0xbf800000bf800000;
  FUN_009c25e0(DAT_00c7169c + 0x4ae74,FUN_008e6880,0,&local_18);
  local_8 = 6;
  FUN_009c3d10();
  local_48 = 0;
  FUN_009c39e0(local_d0);
LAB_008e685f:
  FUN_00420710();
  ExceptionList = local_10;
  return;
}

