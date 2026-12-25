/* Static decompiler output; not original source. Address 0x008981b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008981b0(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 ****ppppuVar3;
  uint uVar4;
  undefined1 local_68 [32];
  undefined1 local_48 [28];
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05155;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7,local_14);
  FUN_008b9ff0(param_1);
  local_8 = 0;
  pcVar1 = (code *)*puVar2;
  FUN_0040cf50(local_48);
  local_8 = CONCAT31(local_8._1_3_,1);
  (*pcVar1)(local_2c,local_68);
  FUN_0040d040();
  ppppuVar3 = local_2c;
  if (0xf < local_18) {
    ppppuVar3 = (undefined4 ****)local_2c[0];
  }
  lua_pushlstring(param_1,ppppuVar3,local_1c);
  if (0xf < local_18) {
    uVar4 = local_18 + 1;
    ppppuVar3 = (undefined4 ****)local_2c[0];
    if (0xfff < uVar4) {
      ppppuVar3 = (undefined4 ****)local_2c[0][-1];
      uVar4 = local_18 + 0x24;
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppuVar3))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar3,uVar4);
  }
  FUN_0040d040();
  ExceptionList = local_10;
  return 1;
}

