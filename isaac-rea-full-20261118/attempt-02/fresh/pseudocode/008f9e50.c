/* Static decompiler output; not original source. Address 0x008f9e50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008f9e50(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 ****ppppuVar2;
  int iVar3;
  undefined4 ***local_2c [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b07bdd;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar1;
  FUN_008f99c0(local_2c,param_2);
  local_8 = 0;
  ppppuVar2 = local_2c;
  if (0xf < local_18) {
    ppppuVar2 = (undefined4 ****)local_2c[0];
  }
  iVar3 = FUN_00a17180(ppppuVar2);
  if (iVar3 != 0) {
    local_8._0_1_ = 1;
    FUN_00a648b0(0,0,uVar1);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_0040bd50(local_2c,1);
  }
  if (0xf < local_18) {
    uVar1 = local_18 + 1;
    ppppuVar2 = (undefined4 ****)local_2c[0];
    if (0xfff < uVar1) {
      ppppuVar2 = (undefined4 ****)local_2c[0][-1];
      uVar1 = local_18 + 0x24;
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppuVar2))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar2,uVar1);
  }
  ExceptionList = local_10;
  return;
}

