/* Static decompiler output; not original source. Address 0x00a7f130 */

undefined4 FUN_00a7f130(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b14700;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  (*(code *)*param_1)(param_1[1]);
  iVar2 = param_1[2];
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 4));
  cVar1 = *(char *)(iVar2 + 0x1c);
  while (cVar1 != '\0') {
    Sleep(1000);
    cVar1 = *(char *)(iVar2 + 0x1c);
  }
  *(undefined1 *)(iVar2 + 0x1c) = 1;
  *(undefined1 *)(param_1[2] + 0x20) = 1;
  FUN_00aef15c(param_1,0xc);
  *(undefined1 *)(iVar2 + 0x1c) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 4));
  ExceptionList = local_10;
  return 0;
}

