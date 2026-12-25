/* Static decompiler output; not original source. Address 0x00905f60 */

void FUN_00905f60(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 local_2c;
  int *local_28;
  uint uStack_24;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6694;
  local_10 = ExceptionList;
  uStack_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_2c = 0;
  local_28 = (int *)0x0;
  puVar2 = (undefined4 *)FUN_00a0f4c0(0x18);
  local_8 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0040cc10();
    *puVar2 = ReferenceCount<KAGE::Input::InputDeviceBase>::vftable;
    puVar2[5] = param_1;
  }
  local_8 = 0xffffffff;
  if (local_28 != (int *)0x0) {
    cVar1 = (**(code **)(*local_28 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(&local_2c);
    }
  }
  local_2c = param_1;
  local_28 = puVar2;
  FUN_00a20df0();
  ExceptionList = local_10;
  return;
}

