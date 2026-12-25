/* Static decompiler output; not original source. Address 0x00b16d60 */

void FUN_00b16d60(void)

{
  char cVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0c50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (DAT_00c799dc != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_00c799dc + 0xc))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(&DAT_00c799d8);
    }
  }
  ExceptionList = local_10;
  return;
}

