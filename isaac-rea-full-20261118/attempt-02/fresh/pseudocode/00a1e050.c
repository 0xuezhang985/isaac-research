/* Static decompiler output; not original source. Address 0x00a1e050 */

void FUN_00a1e050(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b113d8;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = KAGE::Input::InputDeviceBase::vftable;
  *(undefined2 *)(in_ECX + 2) = 0;
  in_ECX[3] = DAT_00c7362c;
  DAT_00c7362c = DAT_00c7362c + 1;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  local_8 = 1;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0xffffffff;
  in_ECX[0x33] = 4;
  in_ECX[0x34] = DAT_00c57b3c;
  in_ECX[0x35] = DAT_00c57b40;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  FUN_00a2c980(uVar1);
  *(ushort *)(in_ECX + 2) = *(ushort *)(in_ECX + 2) | 2;
  memset(in_ECX + 0x10,0,0x80);
  memset(in_ECX + 0x3a,0,0x284);
  ExceptionList = local_10;
  return;
}

