/* Static decompiler output; not original source. Address 0x00a60050 */

void FUN_00a60050(void)

{
  undefined4 uVar1;
  undefined4 local_38;
  longlong local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined8 local_14;
  undefined4 local_c;
  
  local_28 = 0;
  local_38 = 4;
  local_2c = 7;
  local_24 = 0x12;
  local_34 = (ulonglong)DAT_00c5abd8 << 0x20;
  if (DAT_00c5abd8 == 0) {
    DAT_00c5abf4 = DAT_00c5abf4 | 2;
    return;
  }
  FUN_00a112c0(1,"Logging in to EGS...\n");
  DAT_00c5abf4 = DAT_00c5abf4 & 0xfffffffd;
  local_1c = &local_38;
  local_c = 0;
  local_20 = 3;
  local_14 = 0;
  local_18 = 7;
  uVar1 = _EOS_Platform_GetAuthInterface_4
                    (DAT_00c5ac04,&local_20,&PTR_vftable_00c5abf0,FUN_00a60430);
  _EOS_Auth_Login_16(uVar1);
  return;
}

