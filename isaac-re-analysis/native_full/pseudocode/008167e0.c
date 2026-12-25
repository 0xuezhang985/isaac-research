/* Static decompiler output; not original source. Address 0x008167e0 */

void FUN_008167e0(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b016b7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((param_1 < 8) && (*(int *)(in_ECX + 0x724 + param_1 * 4) != 0)) {
    iVar4 = *(int *)(in_ECX + 0x744 + param_1 * 4);
    if (iVar4 < 0) {
      FUN_00a112c0(0x10,"invalid GridIndex while removing door (slot %d)",param_1,
                   DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    }
    if (iVar4 < 1) {
      iVar4 = 0;
    }
    iVar1 = 0x1bf;
    if (iVar4 < 0x1bf) {
      iVar1 = iVar4;
    }
    iVar4 = __RTDynamicCast(*(undefined4 *)(in_ECX + 0x24 + iVar1 * 4),0,
                            &IsaacRepentancePlus::GridEntity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::GridEntity_Door::RTTI_Type_Descriptor,0);
    if (iVar4 != 0) {
      puVar2 = *(undefined4 **)(in_ECX + 0x24 + iVar1 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      *(undefined4 *)(in_ECX + 0x24 + iVar1 * 4) = 0;
    }
    *(undefined4 *)(in_ECX + param_1 * 4 + 0x724) = 0;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x154);
    local_8 = 5;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_00709c40();
      *puVar2 = IsaacRepentancePlus::GridEntity_Wall::vftable;
    }
    local_8 = 0xffffffff;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 0xf;
      puVar2[9] = iVar1;
      *(undefined4 **)(in_ECX + 0x24 + iVar1 * 4) = puVar2;
      uVar3 = FUN_006eef60();
      FUN_00709db0(uVar3);
    }
  }
  ExceptionList = local_10;
  return;
}

