/* Static decompiler output; not original source. Address 0x007120d0 */

void FUN_007120d0(byte param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = DAT_00c71678;
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = IsaacRepentancePlus::GridEntity_Pit::vftable;
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x18300), iVar1 != 0)) {
    *(undefined1 *)(iVar1 + 0x11f6) = 1;
  }
  *in_ECX = IsaacRepentancePlus::GridEntity::vftable;
  local_8 = 0;
  FUN_00407f10(uVar2);
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

