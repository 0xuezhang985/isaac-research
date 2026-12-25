/* Static decompiler output; not original source. Address 0x0084f0a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0084f0a0(int *param_1,char param_2)

{
  int *piVar1;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 local_314;
  int local_310;
  int local_2e4;
  int local_2e0;
  undefined4 local_1fc;
  int local_1f8;
  int local_1cc;
  int local_1c8;
  undefined1 local_e4 [104];
  undefined1 local_7c [104];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0312e;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_1 != (int *)0x0) {
    piVar1 = param_1 + 1;
    if (*param_1 == 2) {
      FUN_0084dad0(local_14);
      local_8 = 0;
      local_1f8 = *piVar1;
      local_1fc = 1;
      FUN_0084f780(param_1,&local_1fc);
      if ((param_2 != '\0') && (param_1[0xc] != 0)) {
        FUN_0084da20();
        piVar2 = param_1 + 8;
        local_8 = CONCAT31(local_8._1_3_,1);
        if (extraout_ECX != piVar2) {
          if (0xf < (uint)param_1[0xd]) {
            piVar2 = (int *)*piVar2;
          }
          FUN_0040ccd0(piVar2,param_1[0xc]);
        }
        if (local_1cc == local_1c8) {
          FUN_00856650(local_1cc,local_7c);
        }
        else {
          FUN_008568a0(local_7c);
          local_1cc = local_1cc + 0x68;
        }
        local_8 = local_8 & 0xffffff00;
        FUN_0084dbc0();
      }
      puVar3 = &local_1fc;
      FUN_00856100(piVar1);
      FUN_0084f2e0(puVar3);
      FUN_008562b0();
      FUN_008562b0();
      FUN_008562b0();
    }
    else {
      FUN_0084dad0(local_14);
      local_8 = 2;
      local_310 = *piVar1;
      local_314 = 0;
      FUN_0084f780(param_1,&local_314);
      if ((param_2 != '\0') && (param_1[0xc] != 0)) {
        FUN_0084da20();
        piVar2 = param_1 + 8;
        local_8 = CONCAT31(local_8._1_3_,3);
        if (extraout_ECX_00 != piVar2) {
          if (0xf < (uint)param_1[0xd]) {
            piVar2 = (int *)*piVar2;
          }
          FUN_0040ccd0(piVar2,param_1[0xc]);
        }
        if (local_2e4 == local_2e0) {
          FUN_00856650(local_2e4,local_e4);
        }
        else {
          FUN_008568a0(local_e4);
          local_2e4 = local_2e4 + 0x68;
        }
        local_8 = CONCAT31(local_8._1_3_,2);
        FUN_0084dbc0();
      }
      puVar3 = &local_314;
      FUN_00856100(piVar1);
      FUN_0084f2e0(puVar3);
      FUN_008562b0();
      FUN_008562b0();
      FUN_008562b0();
    }
    FUN_0040d040();
  }
  ExceptionList = local_10;
  return;
}

