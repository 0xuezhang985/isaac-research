/* Static decompiler output; not original source. Address 0x00ae6510 */

void FUN_00ae6510(int *param_1)

{
  char cVar1;
  int local_8;
  
  local_8 = 2;
  if ((param_1 != (int *)0x0) && (param_1 != &DAT_00bf8240)) {
    FUN_00aecdf0(param_1,1);
    if (local_8 == 1) {
      cVar1 = FUN_00ae9b10();
      if (((cVar1 != '\0') && (*(int **)(*param_1 + 0xc) == param_1)) &&
         ((char)param_1[399] == '\0')) {
        FUN_00aeb0f0(param_1,*param_1 + 0x14);
      }
    }
    if (local_8 == 2) {
      FUN_00ae6850(param_1,FUN_00ae6830,0,0);
    }
    FUN_00aecf20(param_1);
    FUN_00aece40(param_1,1);
    FUN_00ae6850(param_1,FUN_00ae67e0,&local_8,0);
    FUN_00aeb040(param_1,local_8 == 1,*param_1 + 0x14);
    guard_check_icall(*param_1 + 0x14);
    thunk_FUN_00aeae80(local_8 == 1,*param_1 + 0x1dc);
    FUN_00ae9b10();
  }
  return;
}

