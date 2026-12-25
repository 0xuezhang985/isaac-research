/* Static decompiler output; not original source. Address 0x00a76330 */

undefined4 FUN_00a76330(code *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  if ((DAT_00c5abf4 & 0x10) != 0) {
    (*param_1)(0,param_2);
    return 0;
  }
  if (DAT_00c5abd8 == 0) {
    FUN_00a112c0(0x10,"Authorization ticket is NULL\n");
    if (DAT_00c5abd8 == 0) {
      DAT_00c5abf4 = DAT_00c5abf4 | 4;
      return 1;
    }
  }
  iVar1 = DAT_00c5abd8;
  FUN_00a112c0(1,"Connecting to EOS...\n");
  local_18 = &local_10;
  DAT_00c5abf4 = DAT_00c5abf4 & 0xfffffffb | 8;
  local_14 = 0;
  local_8 = 0;
  local_1c = 2;
  local_10 = 1;
  if (iVar1 != DAT_00c5abf8) {
    local_8 = 0x12;
  }
  local_c = iVar1;
  uVar2 = _EOS_Platform_GetConnectInterface_4(DAT_00c5ac04,&local_1c,0,FUN_00a60590);
  _EOS_Connect_Login_16(uVar2);
  return 1;
}

