/* Static decompiler output; not original source. Address 0x0085fcc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0085fcc0(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 in_ECX;
  undefined4 ****ppppuVar6;
  int local_54;
  uint local_40;
  undefined4 ***local_3c;
  undefined4 **ppuStack_38;
  undefined4 **ppuStack_34;
  undefined4 **ppuStack_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00af556d;
  local_1c = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 0xf00000000;
  local_3c = (undefined4 ****)0x0;
  local_14 = 0;
  local_24 = uVar1;
  uVar2 = luaL_checklstring();
  ppppuVar3 = (undefined4 ****)FUN_0085f0f0(uVar2,uVar1);
  if (&local_3c != ppppuVar3) {
    if (0xf < local_2c._4_4_) {
      uVar1 = local_2c._4_4_ + 1;
      ppppuVar6 = (undefined4 ****)local_3c;
      if (0xfff < uVar1) {
        ppppuVar6 = (undefined4 ****)local_3c[-1];
        uVar1 = local_2c._4_4_ + 0x24;
        if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar6))) goto LAB_0085fdd2;
      }
      FUN_00aef15c(ppppuVar6,uVar1);
    }
    local_3c = *ppppuVar3;
    ppuStack_38 = ppppuVar3[1];
    ppuStack_34 = ppppuVar3[2];
    ppuStack_30 = ppppuVar3[3];
    local_2c = *(undefined8 *)(ppppuVar3 + 4);
    ppppuVar3[4] = (undefined4 ***)0x0;
    ppppuVar3[5] = (undefined4 ***)0xf;
    *(undefined1 *)ppppuVar3 = 0;
  }
  if (0xf < local_40) {
    uVar1 = local_40 + 1;
    iVar4 = local_54;
    if (0xfff < uVar1) {
      iVar4 = *(int *)(local_54 + -4);
      uVar1 = local_40 + 0x24;
      if (0x1f < (local_54 - iVar4) - 4U) {
LAB_0085fdd2:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar1);
  }
  if ((int)local_2c == 0) {
    uVar2 = 1;
  }
  else {
    ppppuVar3 = &local_3c;
    if (0xf < local_2c._4_4_) {
      ppppuVar3 = (undefined4 ****)local_3c;
    }
    iVar4 = luaL_loadfilex();
    if (iVar4 == 0) {
      lua_pushstring();
      uVar2 = 2;
    }
    else {
      uVar2 = lua_tolstring();
      uVar5 = lua_tolstring(in_ECX,1,0);
      uVar2 = luaL_error(in_ECX,"error loading module \'%s\' from file \'%s\':\n\t%s",uVar5,
                         ppppuVar3,uVar2);
    }
  }
  if (0xf < local_2c._4_4_) {
    uVar1 = local_2c._4_4_ + 1;
    ppppuVar3 = (undefined4 ****)local_3c;
    if (0xfff < uVar1) {
      ppppuVar3 = (undefined4 ****)local_3c[-1];
      uVar1 = local_2c._4_4_ + 0x24;
      if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar3))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar3,uVar1);
  }
  ExceptionList = local_1c;
  return uVar2;
}

