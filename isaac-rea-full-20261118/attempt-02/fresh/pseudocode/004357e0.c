/* Static decompiler output; not original source. Address 0x004357e0 */

void FUN_004357e0(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0d44;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar2 = (undefined4 *)FUN_00a0f4c0(0x18,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0040cc10();
    *puVar2 = ReferenceCount<IsaacRepentancePlus::Entity_Familiar::ExtraData>::vftable;
    puVar2[5] = param_1;
  }
  local_8 = 0xffffffff;
  if ((int *)in_ECX[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)in_ECX[1] + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7e818 != (code *)0x0)) {
      (*DAT_00c7e818)();
    }
  }
  in_ECX[1] = puVar2;
  *in_ECX = param_1;
  ExceptionList = local_10;
  return;
}

