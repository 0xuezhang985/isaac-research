/* Static decompiler output; not original source. Address 0x00a2aa60 */

void FUN_00a2aa60(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00b1203c;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = 0;
  in_ECX[1] = 0;
  local_8 = 0;
  puVar3 = (undefined4 *)FUN_00a0f4c0(0x18,uVar2);
  local_8._0_1_ = 1;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0040cc10();
    *puVar3 = ReferenceCount<KAGE::Sound::SoundSourceBase>::vftable;
    puVar3[5] = 0;
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if ((int *)in_ECX[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)in_ECX[1] + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f484 != (code *)0x0)) {
      (*DAT_00c7f484)();
    }
  }
  in_ECX[1] = puVar3;
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 2) = 0;
  *(undefined1 *)((int)in_ECX + 10) = 0;
  in_ECX[3] = 0x3f800000;
  in_ECX[4] = 0;
  in_ECX[5] = 0x3f800000;
  FUN_00a2ac90(param_1);
  ExceptionList = local_10;
  return;
}

