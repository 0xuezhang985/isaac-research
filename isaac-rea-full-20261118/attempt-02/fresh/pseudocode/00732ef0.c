/* Static decompiler output; not original source. Address 0x00732ef0 */

undefined4 FUN_00732ef0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afd63d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1c = (undefined4 *)0x0;
  local_18 = 0;
  local_14 = 0;
  local_8 = 0;
  FUN_00732e90(param_1,&local_1c);
  if ((local_18 - (int)local_1c & 0xfffffffcU) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *local_1c;
  }
  if (local_1c != (undefined4 *)0x0) {
    uVar2 = local_14 - (int)local_1c & 0xfffffffc;
    puVar3 = local_1c;
    if (0xfff < uVar2) {
      puVar3 = (undefined4 *)local_1c[-1];
      uVar2 = uVar2 + 0x23;
      if (0x1f < (uint)((int)local_1c + (-4 - (int)puVar3))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar3,uVar2,uVar1);
  }
  ExceptionList = local_10;
  return uVar4;
}

