/* Static decompiler output; not original source. Address 0x00a60590 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a60590(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  undefined4 local_10;
  int local_c;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    DAT_00c5ac00 = param_1[2];
    FUN_00a602f0(in_ECX);
    local_10 = 1;
    uVar2 = _EOS_Platform_GetConnectInterface_4(DAT_00c5ac04,&local_10,0,&LAB_00a60680);
    _EOS_Connect_AddNotifyAuthExpiration_16(uVar2);
    return;
  }
  if (iVar1 == 3) {
    FUN_00a112c0(1,
                 "Failed to connect to EOS because user was invalid, attempting to create a new user...\n"
                );
    local_c = param_1[3];
    local_10 = 1;
    uVar2 = _EOS_Platform_GetConnectInterface_4(DAT_00c5ac04,&local_10,0,FUN_00a60690);
    _EOS_Connect_CreateUser_16(uVar2);
    return;
  }
  uVar2 = _EOS_EResult_ToString_4(iVar1);
  FUN_00a112c0(1,"Failed to connect to EOS: %s\n",uVar2);
  _DAT_00c5abc4 = _DAT_00c5abc4 & 0xfffffffd;
  if (DAT_00c5abd0 != (code *)0x0) {
    (*DAT_00c5abd0)(0x12,DAT_00c5abd4);
    DAT_00c5abd0 = (code *)0x0;
    DAT_00c5abd4 = 0;
  }
  return;
}

