/* Static decompiler output; not original source. Address 0x0090ea90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0090ea90(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 local_2c4 [108];
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined1 *local_21c;
  undefined1 *local_218;
  undefined1 local_214 [512];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b09480;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_1 == 0) {
    FUN_00a112c0(0x10,"Result is not an error",local_14);
switchD_0090ebeb_caseD_4:
    pcVar2 = "#Online/ERROR_UNKNOWN";
  }
  else {
    switch(param_1) {
    case 3:
      pcVar2 = "#Online/ERROR_NOT_CONNECTED";
      break;
    default:
      goto switchD_0090ebeb_caseD_4;
    case 5:
      pcVar2 = "#Online/ERROR_TIMED_OUT";
      break;
    case 6:
      pcVar2 = "#Online/ERROR_ACCESS_DENIED";
      break;
    case 9:
      pcVar2 = "#Online/ERROR_LIMIT_REACHED";
      break;
    case 0xb:
      pcVar2 = "#Online/ERROR_REQUEST_BLOCKED";
      break;
    case 0xc:
      pcVar2 = "#Online/ERROR_USER_BANNED";
      break;
    case 0x10:
      pcVar2 = "#Online/ERROR_LOBBY_DOESNT_EXIST";
      break;
    case 0x11:
      pcVar2 = "#Online/ERROR_LOBBY_FULL";
    }
  }
  local_21c = &DAT_bf800000;
  local_218 = &DAT_bf800000;
  FUN_009c25e0(DAT_00c7169c + 0x4ae74,0,0,&local_21c);
  local_8 = 0;
  uVar1 = FUN_009586f0(DAT_00c7169c + 0x4a920,pcVar2);
  FUN_0041e420(local_214,0x200,"%s\\n%s",param_2,uVar1);
  FUN_009c3c30();
  FUN_009c39e0(local_2c4);
  local_248 = 0;
  local_244 = 0;
  local_250 = 0;
  local_24c = 0;
  local_258 = 0;
  local_254 = 0;
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return;
}

