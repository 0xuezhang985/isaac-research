/* Static decompiler output; not original source. Address 0x00a616c0 */

void FUN_00a616c0(void)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 in_XMM0_Da;
  undefined4 in_XMM0_Db;
  undefined4 *local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12fed;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a266a0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  iVar1 = DAT_00c78d9c;
  local_1c = (undefined4 *)0x0;
  puVar2 = *(undefined4 **)(DAT_00c78d9c + 0x28);
  *(float *)(in_ECX + 0x2c) = (float)(double)CONCAT44(in_XMM0_Db,in_XMM0_Da);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00aaaf50();
    local_1c = puVar2;
  }
  local_8 = 0;
  puVar2 = *(undefined4 **)(iVar1 + 0x10);
  if (puVar2 != *(undefined4 **)(iVar1 + 0x14)) {
    do {
      FUN_00a90bc0();
      (**(code **)(*(int *)*puVar2 + 0x18))();
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(iVar1 + 0x14));
  }
  if (local_1c != (undefined4 *)0x0) {
    *(undefined1 *)(local_1c + 1) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_1c);
  }
  FUN_00aaae20();
  ExceptionList = local_10;
  return;
}

