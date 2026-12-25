/* Static decompiler output; not original source. Address 0x00aa0110 */

void FUN_00aa0110(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14e6d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a9fa20(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *in_ECX = KAGE::Sound::StreamSourcePlatformBase::vftable;
  puVar2 = in_ECX + 0x11;
  uVar1 = 0;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    *(undefined1 *)((int)in_ECX + uVar1 + 0x54) = 1;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  local_8 = 0;
  *in_ECX = KAGE::Sound::StreamSourceBase::vftable;
  in_ECX[0x16] = 0;
  _eh_vector_constructor_iterator_(in_ECX + 0x17,0xc,4,FUN_00424510,FUN_00aa00b0);
  in_ECX[0x23] = 0;
  *(undefined1 *)(in_ECX + 0x24) = 0;
  ExceptionList = local_10;
  return;
}

