/* Static decompiler output; not original source. Address 0x00b16ec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b16ec0(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0c50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (DAT_00c79bd8 != (int *)0x0) {
    (**(code **)(*DAT_00c79bd8 + 0x20))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if (DAT_00c79bd8 != (int *)0x0) {
      (**(code **)*DAT_00c79bd8)(1);
      DAT_00c79bd8 = (int *)0x0;
    }
  }
  _DAT_00c79bdc = 0;
  ExceptionList = local_10;
  return;
}

