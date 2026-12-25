/* Static decompiler output; not original source. Address 0x009d92c0 */

void FUN_009d92c0(void)

{
  uint *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05a30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00407f10(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_00407f10();
  FUN_00407f10();
  FUN_00407f10();
  *(undefined1 *)(in_ECX + 0x7d4) = 0;
  iVar4 = 3;
  puVar5 = (undefined4 *)(in_ECX + 0x154);
  do {
    if (puVar5[-6] != 0) {
      FUN_0040e2b0(puVar5 + -10);
    }
    puVar3 = puVar5 + -10;
    if (0xf < (uint)puVar5[-5]) {
      puVar3 = (undefined4 *)*puVar3;
    }
    puVar5[-6] = 0;
    *(undefined1 *)puVar3 = 0;
    FUN_00408830(0);
    FUN_00408830(0);
    puVar3 = puVar5 + -4;
    if (0xf < (uint)puVar5[1]) {
      puVar3 = (undefined4 *)*puVar3;
    }
    *puVar5 = 0;
    *(undefined1 *)puVar3 = 0;
    pvVar2 = (void *)puVar5[0x15];
    puVar5[0x13] = 0;
    puVar5[0x14] = 0;
    if (pvVar2 != (void *)0x0) {
      puVar1 = (uint *)((int)pvVar2 + -4);
      local_8 = 0;
      _eh_vector_destructor_iterator_(pvVar2,0xa0,*puVar1,FUN_00407a60);
      FUN_00aef15c(puVar1,*puVar1 * 0xa0 + 4);
      local_8 = 0xffffffff;
    }
    puVar5[0x15] = 0;
    puVar5[0x16] = 0;
    puVar5[0x17] = 0;
    puVar5[0x18] = 0;
    puVar5[0x19] = 0;
    puVar5[0x1a] = 0;
    puVar5[0x1b] = DAT_00c7b640;
    puVar5[0x1c] = DAT_00c7b644;
    puVar5[0x1d] = DAT_00c3793c;
    puVar5[0x1e] = DAT_00c37940;
    puVar5[0x1f] = 0;
    puVar5[0x20] = 0x3f800000;
    puVar5[0x21] = 0x3f800000;
    puVar5[0x22] = 0x3f800000;
    puVar5[0x23] = 0x3f800000;
    puVar5[0x24] = 0;
    puVar5[0x25] = 0;
    puVar5[0x26] = 0;
    puVar5[0x27] = 0;
    puVar5[0x28] = 0;
    puVar5[0x29] = 0;
    puVar5[0x2a] = 0;
    puVar5[0x2f] = 0;
    puVar5[0x30] = 0;
    puVar5[0x31] = 0;
    puVar5[0x32] = 0;
    puVar5[0x33] = 0;
    puVar5[0x34] = 0;
    puVar5[0x35] = 0;
    puVar5[0x2b] = 0x3f800000;
    puVar5[0x2c] = 0x3f800000;
    puVar5[0x2d] = 0x3f800000;
    puVar5[0x2e] = 0;
    *(undefined2 *)(puVar5 + 0x36) = 0;
    puVar5[0x37] = 0x3f800000;
    *(undefined2 *)(puVar5 + 0x38) = 0;
    *(undefined1 *)(puVar5 + 0x12) = 0;
    puVar5[0x39] = 0xffffffff;
    puVar5[0x3a] = 0;
    puVar5 = puVar5 + 0x45;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  ExceptionList = local_10;
  return;
}

