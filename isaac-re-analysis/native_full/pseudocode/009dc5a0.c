/* Static decompiler output; not original source. Address 0x009dc5a0 */

void FUN_009dc5a0(char param_1,int param_2)

{
  char cVar1;
  undefined4 in_ECX;
  undefined4 in_stack_ffffffbc;
  undefined4 uVar2;
  undefined1 local_30 [4];
  int *local_2c;
  undefined **local_28;
  undefined1 local_24 [4];
  int *local_20;
  undefined8 local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0f5e5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == '\0') {
    FUN_0098ae20(3,in_ECX);
  }
  else {
    uVar2 = 0x9dc5ea;
    FUN_00948fc0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    FUN_0090bbf0(param_2 + 0x698,in_stack_ffffffbc,uVar2);
    local_1c = 0;
    FUN_00a282c0(&local_1c);
    local_8 = 0;
    FUN_00a288a0(local_24);
    local_28 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 1;
    if (local_20 != (int *)0x0) {
      cVar1 = (**(code **)(*local_20 + 0xc))();
      if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(local_24);
      }
    }
    local_8 = 0xffffffff;
  }
  local_1c = 0;
  FUN_00a282c0(&local_1c);
  local_8 = 2;
  FUN_00a288a0(local_30);
  local_8 = 3;
  if (local_2c != (int *)0x0) {
    cVar1 = (**(code **)(*local_2c + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(local_30);
    }
  }
  ExceptionList = local_10;
  return;
}

