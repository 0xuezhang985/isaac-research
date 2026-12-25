/* Static decompiler output; not original source. Address 0x006efac0 */

void FUN_006efac0(void)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00afb38f;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar1 = in_ECX + 2;
  *puVar1 = 0;
  in_ECX[3] = 0;
  local_8 = 0;
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  puVar4 = (undefined4 *)FUN_00a0f4c0(0x18,uVar3);
  local_8._0_1_ = 1;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0040cc10();
    *puVar4 = ReferenceCount<KAGE::Graphics::ImageBase>::vftable;
    puVar4[5] = 0;
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if ((int *)in_ECX[3] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)in_ECX[3] + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(puVar1);
    }
  }
  in_ECX[3] = puVar4;
  *puVar1 = 0;
  ExceptionList = local_10;
  return;
}

