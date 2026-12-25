/* Static decompiler output; not original source. Address 0x0084f4e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0084f4e0(undefined4 *param_1,char param_2)

{
  int *piVar1;
  int extraout_ECX;
  undefined4 *puVar2;
  undefined4 local_194;
  undefined4 local_190;
  undefined1 local_18c [40];
  int local_164;
  int local_160;
  undefined1 local_7c [104];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b03178;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_1 != (undefined4 *)0x0) {
    FUN_0084dad0(local_14);
    local_8 = 0;
    local_190 = *param_1;
    piVar1 = param_1 + 2;
    local_194 = 2;
    if ((int *)local_18c != piVar1) {
      if (0xf < (uint)param_1[7]) {
        piVar1 = (int *)*piVar1;
      }
      FUN_0040ccd0(piVar1,param_1[6]);
    }
    if ((param_2 != '\0') && (param_1[0xc] != 0)) {
      FUN_0084da20();
      piVar1 = param_1 + 8;
      local_8 = CONCAT31(local_8._1_3_,1);
      if ((int *)extraout_ECX != piVar1) {
        if (0xf < (uint)param_1[0xd]) {
          piVar1 = (int *)*piVar1;
        }
        FUN_0040ccd0(piVar1,param_1[0xc]);
      }
      if (local_164 == local_160) {
        FUN_00856650(local_164,local_7c);
      }
      else {
        FUN_008568a0(local_7c);
        local_164 = local_164 + 0x68;
      }
      local_8 = local_8 & 0xffffff00;
      FUN_0084dbc0();
    }
    puVar2 = &local_194;
    FUN_00856100(param_1);
    FUN_0084f2e0(puVar2);
    FUN_008562b0();
    FUN_008562b0();
    FUN_008562b0();
    FUN_0040d040();
  }
  ExceptionList = local_10;
  return;
}

