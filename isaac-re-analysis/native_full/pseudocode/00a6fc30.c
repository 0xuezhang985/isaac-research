/* Static decompiler output; not original source. Address 0x00a6fc30 */

void FUN_00a6fc30(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1840;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*param_1 != 0) {
    uVar2 = _EOS_EResult_ToString_4(*param_1);
    FUN_00a112c0(8,"Failed to retrieve account ID mapping: %s\n",uVar2);
    ExceptionList = local_10;
    return;
  }
  iVar1 = param_1[1];
  local_20 = DAT_00c5ac00;
  local_24 = 1;
  local_1c = 0;
  local_14 = 1;
  _EOS_EpicAccountId_ToString_12
            (*(undefined4 *)(iVar1 + 0x14),(int)&param_1 + 3,&local_14,
             DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  iVar3 = FUN_00a0f4e0();
  _EOS_EpicAccountId_ToString_12(*(undefined4 *)(iVar1 + 0x14),iVar3,&local_14);
  local_18 = iVar3;
  uVar2 = _EOS_Platform_GetConnectInterface_4(DAT_00c5ac04,&local_24);
  uVar2 = _EOS_Connect_GetExternalAccountMapping_8(uVar2);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  if (local_18 != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0);
  }
  local_34 = DAT_00c5ac00;
  local_30 = 0;
  local_38 = 2;
  local_28 = 1;
  local_2c = (undefined4 *)(iVar1 + 0x10);
  uVar2 = _EOS_Platform_GetConnectInterface_4(DAT_00c5ac04,&local_38,iVar1,FUN_00a6fa10);
  _EOS_Connect_QueryProductUserIdMappings_16(uVar2);
  ExceptionList = local_10;
  return;
}

