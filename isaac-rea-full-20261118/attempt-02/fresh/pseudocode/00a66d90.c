/* Static decompiler output; not original source. Address 0x00a66d90 */

void FUN_00a66d90(byte param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = KAGE::Graphics::RenderBatch::vftable;
  FUN_00a680d0(uVar2);
  FID_conflict__Tidy();
  local_8 = 0;
  if ((int *)in_ECX[3] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)in_ECX[3] + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 2);
    }
  }
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

