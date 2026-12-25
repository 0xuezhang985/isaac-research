/* Static decompiler output; not original source. Address 0x00a680d0 */

void FUN_00a680d0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0d10;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar2 = (undefined4 *)in_ECX[1];
  *in_ECX = KAGE::Graphics::GraphicsBufferObject::vftable;
  if (puVar2 == (undefined4 *)0x0) goto LAB_00a68142;
  if (puVar2[1] == 0) {
LAB_00a68118:
    if (puVar2[-1] == 0) {
      FUN_00aef15c(puVar2 + -1,4,uVar1);
    }
    else {
      (**(code **)*puVar2)(3);
    }
    in_ECX[1] = 0;
  }
  else {
    FUN_00a23160(1,puVar2[1]);
    puVar2 = (undefined4 *)in_ECX[1];
    if (puVar2 != (undefined4 *)0x0) goto LAB_00a68118;
  }
  in_ECX[2] = 0;
LAB_00a68142:
  *in_ECX = KAGE::Graphics::GraphicsBufferObjectBase::vftable;
  ExceptionList = local_10;
  return;
}

