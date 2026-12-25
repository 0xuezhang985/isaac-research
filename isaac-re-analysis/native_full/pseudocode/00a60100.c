/* Static decompiler output; not original source. Address 0x00a60100 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a60100(int param_1)

{
  char cVar1;
  char *_Source;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *_Dest;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_1;
  puStack_c = &LAB_00b12eb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  DAT_00c5abfc = param_1;
  if (DAT_00c5abf8 != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    DAT_00c5abf8 = 0;
  }
  local_8 = 0xffffffff;
  param_1 = 0;
  local_14 = 1;
  uVar2 = _EOS_Platform_GetAuthInterface_4(DAT_00c5ac04,&local_14,uVar2,&param_1);
  iVar3 = _EOS_Auth_CopyUserAuthToken_16(uVar2);
  if (iVar3 == 0) {
    _Source = *(char **)(param_1 + 0x10);
    pcVar4 = _Source;
    if (_Source == (char *)0x0) {
      _Dest = (char *)0x0;
    }
    else {
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      _Dest = (char *)FUN_00a0f4e0();
      pcVar4 = _Source;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      strncpy(_Dest,_Source,(size_t)(pcVar4 + (1 - (int)(_Source + 1))));
    }
    DAT_00c5abf8 = (int)_Dest;
    _EOS_Auth_Token_Release_4(param_1);
    local_1c = DAT_00c5abf8;
    if (DAT_00c5abf8 == 0) {
      DAT_00c5abf4 = DAT_00c5abf4 | 4;
      ExceptionList = local_10;
      return;
    }
    FUN_00a112c0(1,"Connecting to EOS...\n");
    local_28 = &local_20;
    DAT_00c5abf4 = DAT_00c5abf4 & 0xfffffffb | 8;
    local_24 = 0;
    local_18 = 0;
    local_2c = 2;
    local_20 = 1;
    if (local_1c != DAT_00c5abf8) {
      local_18 = 0x12;
    }
    uVar2 = _EOS_Platform_GetConnectInterface_4(DAT_00c5ac04,&local_2c,0,FUN_00a60590);
    _EOS_Connect_Login_16(uVar2);
  }
  else {
    uVar2 = _EOS_EResult_ToString_4(iVar3);
    FUN_00a112c0(8,"Failed to retrieve user access token: %s\n",uVar2);
    _DAT_00c5abc4 = _DAT_00c5abc4 & 0xfffffffd;
    if (DAT_00c5abd0 != (code *)0x0) {
      (*DAT_00c5abd0)(0x12,DAT_00c5abd4);
      DAT_00c5abd0 = (code *)0x0;
      DAT_00c5abd4 = 0;
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}

