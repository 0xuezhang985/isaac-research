/* Static decompiler output; not original source. Address 0x009f3290 */

int FUN_009f3290(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  int *piVar4;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = in_ECX[1];
  *in_ECX = IsaacRepentancePlus::Weapon::vftable;
  if ((((iVar2 == 0) || (iVar3 = iVar2, *(int *)(iVar2 + 0x28) != 1)) && (iVar3 = 0, iVar2 != 0)) &&
     (*(int *)(iVar2 + 0x28) == 3)) {
    *(undefined4 *)(iVar2 + 0xd4c) = 0;
  }
  else {
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = FUN_007ad4e0(uVar1);
    }
  }
  piVar4 = in_ECX + 2;
  if (*piVar4 != 0) {
    local_14 = piVar4;
    iVar2 = FUN_004cf210(&local_14);
    *piVar4 = 0;
  }
  ExceptionList = local_10;
  return iVar2;
}

