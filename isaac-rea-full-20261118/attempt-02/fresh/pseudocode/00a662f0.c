/* Static decompiler output; not original source. Address 0x00a662f0 */

void FUN_00a662f0(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af12a0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *in_ECX = KAGE::Graphics::PlatformRenderTarget::vftable;
  (*(code *)epoxy_glDeleteTextures)(1,in_ECX + 0x16,uVar1);
  FUN_00a12ad0();
  *in_ECX = KAGE::Graphics::ImageBase::vftable;
  FID_conflict__Tidy();
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

