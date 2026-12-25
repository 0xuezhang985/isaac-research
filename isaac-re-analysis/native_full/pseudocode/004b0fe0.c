/* Static decompiler output; not original source. Address 0x004b0fe0 */

void FUN_004b0fe0(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  uint uVar6;
  undefined4 *puVar7;
  uint local_28 [4];
  undefined4 *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af3203;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (-1 < *(int *)(in_ECX + 0xba4)) {
    if (*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) {
      FUN_00aef29d(&DAT_00c8108c,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      if (DAT_00c8108c == -1) {
        local_8 = 0;
        FUN_006ef590();
        _atexit(FUN_00b15b30);
        local_8 = 0xffffffff;
        FUN_00aef253(&DAT_00c8108c);
      }
    }
    puVar7 = &DAT_00c81090;
    if (*(uint *)(iVar4 + 0x1830c) < 3) {
      puVar7 = (undefined4 *)(iVar4 + 0x173ac);
    }
    if (puVar7[4] == 0) {
      local_28[0] = *(uint *)(iVar4 + 0x182e4);
      local_28[3] = 0x1b;
      local_28[1] = 1;
      local_28[2] = 0x1b;
      FUN_00428940(local_28);
      local_18 = (undefined4 *)(DAT_00c71678 + 0x18910);
      local_14 = 0;
      if (local_28[0] == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      uVar6 = local_28[0] >> ((byte)local_28._4_8_ & 0x1f) ^ local_28[0];
      uVar6 = uVar6 << (SUB81(local_28._4_8_,4) & 0x1f) ^ uVar6;
      uVar3 = FUN_0082c7d0(uVar6 >> ((byte)local_28[3] & 0x1f) ^ uVar6,0,0,0x10,0xd,0,0xffffffff,0,0
                           ,&local_14,1,0xffffffff);
      puVar7[4] = uVar3;
    }
    local_18 = *(undefined4 **)(DAT_00c71678 + 0x18300);
    local_14 = FUN_006eef60();
    uVar6 = *(uint *)(in_ECX + 0xba4);
    if (((int)uVar6 < 0) || (0x1bf < (int)uVar6)) {
      FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
    }
    puVar7 = local_18;
    if (uVar6 < 0x1c0) {
      iVar4 = FUN_007f0800(uVar6);
      if (iVar4 < 1) {
        puVar5 = (undefined4 *)FUN_00a0f4c0(0x154);
        local_8 = 0x12;
        local_18 = puVar5;
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          FUN_00709c40();
          *puVar5 = IsaacRepentancePlus::GridEntity_Stairs::vftable;
        }
        local_8 = 0xffffffff;
        if (puVar5 != (undefined4 *)0x0) {
          puVar5[1] = 0x12;
          puVar5[9] = uVar6;
          puVar1 = *(undefined4 **)((int)puVar7 + 0x24 + uVar6 * 4);
          if (puVar1 != (undefined4 *)0x0) {
            (**(code **)*puVar1)(1);
          }
          *(undefined4 **)((int)puVar7 + 0x24 + uVar6 * 4) = puVar5;
          puVar5[2] = 1;
          puVar5[6] = 0;
          FUN_00709db0(local_14);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

