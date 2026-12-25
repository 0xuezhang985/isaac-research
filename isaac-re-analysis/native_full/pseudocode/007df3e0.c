/* Static decompiler output; not original source. Address 0x007df3e0 */

void thunk_FUN_00a2ab40(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af12a0;
  pvStack_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &pvStack_10;
  FUN_00a2ae60(0);
  *(undefined2 *)(in_ECX + 8) = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0x3f800000;
  uStack_8 = 0;
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0xc))(uVar2);
    if ((cVar1 != '\0') && (DAT_00c7f484 != (code *)0x0)) {
      (*DAT_00c7f484)();
    }
  }
  ExceptionList = pvStack_10;
  return;
}

