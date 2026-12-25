/* Static decompiler output; not original source. Address 0x00ae6630 */

void FUN_00ae6630(int *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  
  if ((param_1 != (int *)0x0) && (param_1 != &DAT_00bf8240)) {
    bVar1 = 0 < param_2;
    FUN_00aecdf0(param_1,bVar1);
    if (param_2 == 1) {
      cVar2 = FUN_00ae9b10();
      if (((cVar2 != '\0') && (*(int **)(*param_1 + 0xc) == param_1)) &&
         ((char)param_1[399] == '\0')) {
        FUN_00aeb0f0(param_1,*param_1 + 0x14);
      }
    }
    if (param_2 == 2) {
      FUN_00ae6850(param_1,FUN_00ae6830,0,0);
    }
    FUN_00aecf20(param_1);
    FUN_00aece40(param_1,bVar1);
    FUN_00ae6850(param_1,FUN_00ae67e0,&param_2,0);
    FUN_00aeb040(param_1,param_2 == 1,*param_1 + 0x14);
    if (bVar1) {
      guard_check_icall(*param_1 + 0x14);
      thunk_FUN_00aeae80(param_2 == 1,*param_1 + 0x1dc);
      FUN_00ae9b10();
      return;
    }
    thunk_FUN_00aeae80(param_2 == 1,*param_1 + 0x1dc);
  }
  return;
}

