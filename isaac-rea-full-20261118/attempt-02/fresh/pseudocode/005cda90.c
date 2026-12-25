/* Static decompiler output; not original source. Address 0x005cda90 */

void FUN_005cda90(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = IsaacRepentancePlus::Entity_Effect::vftable;
  local_8 = 0;
  if ((int *)in_ECX[0x12e] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)in_ECX[0x12e] + 0xc))(uVar2);
    if ((cVar1 != '\0') && (DAT_00c7e854 != (code *)0x0)) {
      (*DAT_00c7e854)(in_ECX + 0x12d);
    }
  }
  FID_conflict__Tidy();
  FUN_006a8850();
  ExceptionList = local_10;
  return;
}

