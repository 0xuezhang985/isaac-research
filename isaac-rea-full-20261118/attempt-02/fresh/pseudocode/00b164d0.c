/* Static decompiler output; not original source. Address 0x00b164d0 */

void FUN_00b164d0(void)

{
  char cVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0c50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (DAT_00c79858 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_00c79858 + 0xc))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(&DAT_00c79854);
    }
  }
  ExceptionList = local_10;
  return;
}

