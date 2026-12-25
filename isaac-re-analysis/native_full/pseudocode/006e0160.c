/* Static decompiler output; not original source. Address 0x006e0160 */

void FUN_006e0160(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *in_ECX;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afaec0;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = (int)IsaacRepentancePlus::Entity_Pickup::vftable;
  local_8 = 0;
  local_14 = in_ECX;
  FUN_00407f10(uVar3);
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 1;
  if ((int *)in_ECX[0x173] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)in_ECX[0x173] + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7e84c != (code *)0x0)) {
      (*DAT_00c7e84c)(in_ECX + 0x172);
    }
  }
  piVar1 = in_ECX + 0x166;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  piVar1 = in_ECX + 0x165;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  piVar1 = in_ECX + 0x164;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  piVar1 = in_ECX + 0x163;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  local_8 = 6;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FUN_006a8850();
  ExceptionList = local_10;
  return;
}

