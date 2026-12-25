/* Static decompiler output; not original source. Address 0x0096cd20 */

void FUN_0096cd20(void)

{
  int *piVar1;
  uint uVar2;
  int *in_ECX;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6770;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = (int)IsaacRepentancePlus::Entity_Laser::vftable;
  piVar1 = in_ECX + 0x14f;
  local_14 = in_ECX;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  piVar1 = in_ECX + 0x14e;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_(in_ECX + 0x14c,4,2,FUN_00579700);
  piVar1 = in_ECX + 0x14b;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  FID_conflict__Tidy(uVar2);
  FID_conflict__Tidy();
  FUN_00426980();
  FUN_00426980();
  FUN_00426980();
  FUN_006a8850();
  ExceptionList = local_10;
  return;
}

