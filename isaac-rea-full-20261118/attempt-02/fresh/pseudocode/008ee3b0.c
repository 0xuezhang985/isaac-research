/* Static decompiler output; not original source. Address 0x008ee3b0 */

void FUN_008ee3b0(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_30 [4];
  int *local_2c;
  undefined1 local_28;
  byte local_27;
  undefined1 local_26;
  char local_22;
  byte local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0731d;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_21 = *(char *)(param_1 + 9) != '\0';
  local_22 = *(char *)(param_1 + 10);
  FUN_00a112c0(1,
               "Menu_OnlineLobby::broadcast_lobby_info_message() broadcasting lobby info message \n"
               ,uVar2);
  local_26 = *(undefined1 *)(param_1 + 8);
  local_27 = local_21 | 2;
  if (local_22 == '\0') {
    local_27 = local_21;
  }
  local_28 = 0;
  if (DAT_00c79a58 == 0) {
    FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n",uVar2)
    ;
  }
  uVar4 = 0;
  uVar3 = 3;
  FUN_00a78160(local_30,1,&local_28,3,0);
  local_14 = 0;
  FUN_008ef1d0(local_30);
  FUN_0090eca0(1,uVar3,uVar4);
  local_14 = 1;
  if (local_2c != (int *)0x0) {
    cVar1 = (**(code **)(*local_2c + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(local_30);
    }
  }
  ExceptionList = local_1c;
  return;
}

