/* Static decompiler output; not original source. Address 0x00407f10 */

void FUN_00407f10(void)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0a30;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (in_ECX[4] != 0) {
    FUN_0040e2b0(in_ECX);
  }
  puVar4 = in_ECX;
  if (0xf < (uint)in_ECX[5]) {
    puVar4 = (undefined4 *)*in_ECX;
  }
  in_ECX[4] = 0;
  *(undefined1 *)puVar4 = 0;
  FUN_00408830(0);
  FUN_00408830(0);
  puVar4 = in_ECX + 6;
  if (0xf < (uint)in_ECX[0xb]) {
    puVar4 = (undefined4 *)in_ECX[6];
  }
  in_ECX[10] = 0;
  *(undefined1 *)puVar4 = 0;
  pvVar2 = (void *)in_ECX[0x1f];
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  if (pvVar2 != (void *)0x0) {
    puVar1 = (uint *)((int)pvVar2 + -4);
    local_8 = 0;
    _eh_vector_destructor_iterator_(pvVar2,0xa0,*puVar1,FUN_00407a60);
    FUN_00aef15c(puVar1,*puVar1 * 0xa0 + 4,uVar3);
  }
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = DAT_00c7b640;
  in_ECX[0x26] = DAT_00c7b644;
  in_ECX[0x27] = DAT_00c3793c;
  in_ECX[0x28] = DAT_00c37940;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0x3f800000;
  in_ECX[0x2b] = 0x3f800000;
  in_ECX[0x2c] = 0x3f800000;
  in_ECX[0x2d] = 0x3f800000;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x35] = 0x3f800000;
  in_ECX[0x36] = 0x3f800000;
  in_ECX[0x37] = 0x3f800000;
  in_ECX[0x38] = 0;
  *(undefined2 *)(in_ECX + 0x40) = 0;
  in_ECX[0x41] = 0x3f800000;
  *(undefined2 *)(in_ECX + 0x42) = 0;
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  in_ECX[0x43] = 0xffffffff;
  in_ECX[0x44] = 0;
  ExceptionList = local_10;
  return;
}

