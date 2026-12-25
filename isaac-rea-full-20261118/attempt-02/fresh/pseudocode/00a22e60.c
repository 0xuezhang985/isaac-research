/* Static decompiler output; not original source. Address 0x00a22e60 */

undefined4 FUN_00a22e60(void)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  bool bVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1190d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar3 = (undefined4 *)FUN_00a0f4c0(0x40,uVar2);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = KAGE::Memory::HeapBase::vftable;
    puVar3[2] = 0x7fcb9dd6;
    *(undefined1 *)(puVar3 + 3) = 0;
    *(undefined1 *)(puVar3 + 5) = 0;
    puVar3[4] = KAGE::Mutex::vftable;
    puVar3[6] = 0;
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    iVar4 = FUN_00a0f4c0(0xc,uVar2);
    *(int *)iVar4 = iVar4;
    *(int *)(iVar4 + 4) = iVar4;
    puVar3[7] = iVar4;
    local_8._0_1_ = 2;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    iVar4 = FUN_00a0f4c0(0x10);
    *(int *)iVar4 = iVar4;
    *(int *)(iVar4 + 4) = iVar4;
    puVar3[0xe] = iVar4;
    local_8 = CONCAT31(local_8._1_3_,3);
    *(byte *)(puVar3 + 3) = *(byte *)(puVar3 + 3) | 1;
    if (*(code **)(puVar3[4] + 4) == FUN_00a15770) {
      FUN_00a15770();
    }
    else {
      (**(code **)(puVar3[4] + 4))();
    }
    *puVar3 = KAGE::Memory::MainHeap::vftable;
    puVar3[10] = DAT_00c79a04;
    puVar3[0xb] = 0;
    puVar1 = puVar3 + 0xc;
    bVar5 = CARRY4(*puVar1,DAT_00c7f618);
    *puVar1 = *puVar1 + DAT_00c7f618;
    puVar3[0xd] = puVar3[0xd] + DAT_00c7f61c + (uint)bVar5;
    DAT_00c7de78 = puVar3;
  }
  local_8 = 0xffffffff;
  FUN_00a23230(puVar3);
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) | 1;
  ExceptionList = local_10;
  return 1;
}

