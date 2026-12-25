/* Static decompiler output; not original source. Address 0x00aefec1 */

void tls_callback_0(undefined4 param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b10960;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((param_2 == 2) &&
     (iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4),
     *(char *)(iVar1 + 0x10) != '\x01')) {
    *(undefined1 *)(iVar1 + 0x10) = 1;
    for (puVar4 = &DAT_00b18c0c; puVar4 != &DAT_00b18c0c; puVar4 = puVar4 + 1) {
      pcVar2 = (code *)*puVar4;
      if (pcVar2 != (code *)0x0) {
        guard_check_icall(uVar3);
        (*pcVar2)();
      }
    }
  }
  ExceptionList = local_10;
  return;
}

