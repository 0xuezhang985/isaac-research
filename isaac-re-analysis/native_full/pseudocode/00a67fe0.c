/* Static decompiler output; not original source. Address 0x00a67fe0 */

void FUN_00a67fe0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b1329c;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  local_8 = 0;
  *in_ECX = KAGE::Graphics::GraphicsBufferObject::vftable;
  FUN_00a68360(uVar1);
  puVar2 = (undefined4 *)FUN_00a0f4e0();
  local_8 = CONCAT31(local_8._1_3_,1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 1;
    _eh_vector_constructor_iterator_
              (puVar2 + 1,0x14,1,(_func_void_void_ptr *)&LAB_00a67fa0,
               (_func_void_void_ptr *)&LAB_00a67fd0);
    in_ECX[1] = puVar2 + 1;
    ExceptionList = local_10;
    return;
  }
  in_ECX[1] = 0;
  ExceptionList = local_10;
  return;
}

