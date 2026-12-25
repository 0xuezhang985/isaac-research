/* Static decompiler output; not original source. Address 0x00a7f0a0 */

void FUN_00a7f0a0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 *in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = ExceptionList;
  puStack_c = &LAB_00af1360;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)in_EDX[1] = 0;
  puVar2 = (undefined4 *)*in_EDX;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    local_8 = 0;
    if ((((int *)puVar2[3] != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)puVar2[3] + 0xc))(uVar4), cVar3 != '\0')) &&
       (DAT_00c7f608 != (code *)0x0)) {
      (*DAT_00c7f608)(puVar2 + 2);
    }
    local_8 = 0xffffffff;
    FUN_00aef15c(puVar2,0x10);
    puVar2 = puVar1;
  }
  ExceptionList = local_10;
  return;
}

