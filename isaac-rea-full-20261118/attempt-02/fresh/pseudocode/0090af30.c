/* Static decompiler output; not original source. Address 0x0090af30 */

void FUN_0090af30(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 local_1c [4];
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08fbd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a112c0(1,"[Frame: %d] Setting local device ID to %d \n",*(undefined4 *)(in_ECX + 0xc),
               param_1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  iVar2 = FUN_0090b070();
  if (iVar2 == 0) {
    FUN_00a112c0(8,
                 "[Frame: %d] NetManager::SetLocalDeviceID() failed to find device for local user! \n"
                 ,*(undefined4 *)(in_ECX + 0xc));
  }
  else {
    uVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x28))(local_1c,param_1);
    local_8 = 0;
    FUN_00902e80(uVar3);
    local_8 = 1;
    if (local_18 != (int *)0x0) {
      cVar1 = (**(code **)(*local_18 + 0xc))();
      if ((cVar1 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
        (*DAT_00c7e814)(local_1c);
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}

