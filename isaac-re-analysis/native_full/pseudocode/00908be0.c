/* Static decompiler output; not original source. Address 0x00908be0 */

void FUN_00908be0(int param_1,undefined4 *param_2)

{
  char cVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08d40;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c38e0();
  if (cVar1 != '\0') {
    FUN_009c3ab0();
  }
  *(undefined4 *)(DAT_00c7169c + 0x4b430) = 0xffffffff;
  if (param_1 == 0) {
    local_8 = 0;
    FUN_00a288a0(param_2 + 1);
    local_8 = 0xffffffff;
    FUN_00912b60();
  }
  else {
    FUN_009586f0();
    FUN_0090ea90();
  }
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)();
  }
  ExceptionList = local_10;
  return;
}

