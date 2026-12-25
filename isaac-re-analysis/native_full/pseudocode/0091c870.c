/* Static decompiler output; not original source. Address 0x0091c870 */

void FUN_0091c870(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  char cVar3;
  int *piVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 local_30 [4];
  int *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pcVar1 = DAT_00c79874;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0a205;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (((DAT_00bf9438 == 0) && (in_ECX != 0)) && (in_ECX != 1)) {
    puStack_20 = &stack0xfffffffc;
    FUN_00a112c0(0x10,"Invalid vote specified\n");
    ExceptionList = local_1c;
    return;
  }
  puVar2 = &stack0xfffffffc;
  if (in_ECX == DAT_00bf9434) {
    local_24 = DAT_00c79878;
    FUN_0091c770(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
    local_14 = 0;
    if (DAT_00c73674 == 0) {
      uStack_34 = 0;
      local_38 = 0;
    }
    else {
      local_38 = *(undefined4 *)(DAT_00c73674 + 8);
      uStack_34 = *(undefined4 *)(DAT_00c73674 + 0xc);
    }
    DAT_00bf9440 = in_ECX;
    piVar4 = (int *)FUN_0091cd90(&local_38);
    local_14 = 0xffffffff;
    *piVar4 = in_ECX;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)();
    }
    FUN_0091c770();
    puVar2 = puStack_20;
  }
  puStack_20 = puVar2;
  local_28 = 0;
  if (DAT_00c79a58 == 0) {
    FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n");
  }
  uVar6 = 0xb;
  uVar5 = 8;
  FUN_00a78160(local_30,1,&local_28,8,0xb);
  local_14 = 1;
  FUN_008ef1d0(local_30);
  FUN_0090eca0(0x18,uVar5,uVar6);
  local_14 = 2;
  if (local_2c != (int *)0x0) {
    cVar3 = (**(code **)(*local_2c + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(local_30);
    }
  }
  ExceptionList = local_1c;
  return;
}

