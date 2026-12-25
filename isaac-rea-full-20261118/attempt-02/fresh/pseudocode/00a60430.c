/* Static decompiler output; not original source. Address 0x00a60430 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a60430(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    FUN_00a112c0(1,"Successfully logged in to EGS\n");
    FUN_00a60100(param_1[2]);
    return;
  }
  if (iVar1 == 3) {
    FUN_00a112c0(1,"EGS account has not been linked yet, linking now...\n");
    iStack_18 = param_1[4];
    uStack_1c = 0;
    uStack_14 = 0;
    local_20 = 1;
    uVar2 = _EOS_Platform_GetAuthInterface_4(DAT_00c5ac04,&local_20,0,FUN_00a60510);
    _EOS_Auth_LinkAccount_16(uVar2);
    return;
  }
  uVar2 = _EOS_EResult_ToString_4(iVar1);
  FUN_00a112c0(8,"Failed to log in to EGS: %s\n",uVar2);
  _DAT_00c5abc4 = _DAT_00c5abc4 & 0xfffffffd;
  if (DAT_00c5abd0 != (code *)0x0) {
    (*DAT_00c5abd0)(0x12,DAT_00c5abd4);
    DAT_00c5abd0 = (code *)0x0;
    DAT_00c5abd4 = 0;
  }
  return;
}

