/* Static decompiler output; not original source. Address 0x004074c0 */

void FUN_004074c0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00af094e;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0xf;
  *(undefined1 *)in_ECX = 0;
  in_ECX[6] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0xf;
  *(undefined1 *)(in_ECX + 6) = 0;
  local_8 = 1;
  uStack_7 = 0;
  in_ECX[0xc] = in_ECX;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  FUN_00408830(0);
  local_8 = 2;
  in_ECX[0x14] = in_ECX;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  FUN_00408830(0);
  _local_8 = CONCAT31(uStack_7,3);
  in_ECX[0x26] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x27] = 0;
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
  in_ECX[0x35] = 0x3f800000;
  in_ECX[0x36] = 0x3f800000;
  in_ECX[0x37] = 0x3f800000;
  in_ECX[0x38] = 0x3f800000;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  FUN_00407f10(uVar1);
  ExceptionList = local_10;
  return;
}

