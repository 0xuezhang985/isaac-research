/* Static decompiler output; not original source. Address 0x00a2a690 */

void FUN_00a2a690(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0d44;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = 0;
  in_ECX[1] = 0;
  puVar3 = (undefined4 *)FUN_00a0f4c0(0x18,uVar2);
  local_8 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0040cc10();
    *puVar3 = ReferenceCount<KAGE::Network::Multiplayer::MessageData>::vftable;
    puVar3[5] = param_1;
  }
  local_8 = 0xffffffff;
  if ((int *)in_ECX[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)in_ECX[1] + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)();
    }
  }
  in_ECX[1] = puVar3;
  *in_ECX = param_1;
  ExceptionList = local_10;
  return;
}

