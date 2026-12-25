/* Static decompiler output; not original source. Address 0x007ee7e0 */

undefined4 FUN_007ee7e0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00ebb;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar1 = *(int *)(in_ECX + 0xc) * param_2 + param_1;
  if (((int)uVar1 < 0) || (*(int *)(in_ECX + 0x10) * *(int *)(in_ECX + 0xc) <= (int)uVar1)) {
    FUN_00a112c0(0x10,"make_wall index out of bounds\n",uVar5);
  }
  if (*(int *)(in_ECX + 0x24 + uVar1 * 4) != 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (*(int *)(in_ECX + 8) == 0x10) {
    iVar2 = *(int *)(*(int *)(in_ECX + 4) + 0x10);
    iVar3 = *(int *)(iVar2 + 0x10);
    if ((iVar3 != 2) && (iVar3 != 3)) {
      if (param_2 == 0) {
        if (param_1 == 2) {
          uVar6 = FUN_006eef60();
          if (((int)uVar1 < 0) || (0x1bf < (int)uVar1)) {
            FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n",uVar5);
          }
          if (0x1bf < uVar1) {
            ExceptionList = local_10;
            return 0;
          }
          if (900 < *(int *)(in_ECX + 0x76c + uVar1 * 4)) {
            ExceptionList = local_10;
            return 0;
          }
          puVar7 = (undefined4 *)FUN_00a0f4c0(0x154);
          local_8 = 0;
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            FUN_00709c40();
            *puVar7 = IsaacRepentancePlus::GridEntity_Decoration::vftable;
          }
          local_8 = 0xffffffff;
          if (puVar7 == (undefined4 *)0x0) {
            ExceptionList = local_10;
            return 0;
          }
          puVar7[1] = 1;
          puVar7[9] = uVar1;
          puVar4 = *(undefined4 **)(in_ECX + 0x24 + uVar1 * 4);
          if (puVar4 != (undefined4 *)0x0) {
            (**(code **)*puVar4)(1);
          }
          *(undefined4 **)(in_ECX + 0x24 + uVar1 * 4) = puVar7;
          puVar7[2] = 10;
          puVar7[6] = 0;
          FUN_00709db0(uVar6);
          ExceptionList = local_10;
          return 0;
        }
      }
      else if ((((param_2 == 3) || (param_2 == 4)) && (param_1 == 0xe)) &&
              (*(int *)(iVar2 + 0xc) == 1)) {
        uVar6 = FUN_006eef60();
        if ((((int)uVar1 < 0) || (0x1bf < (int)uVar1)) &&
           ((FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n"), (int)uVar1 < 0 ||
            (0x1bf < (int)uVar1)))) {
          (**(code **)(iRam00000000 + 4))();
          ExceptionList = local_10;
          return 0;
        }
        if (*(int *)(in_ECX + 0x76c + uVar1 * 4) < 0x385) {
          puVar7 = (undefined4 *)FUN_00a0f4c0(0x154);
          local_8 = 0x29;
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            FUN_00709c40();
            *puVar7 = IsaacRepentancePlus::GridEntity_Gravity::vftable;
          }
          local_8 = 0xffffffff;
          if (puVar7 != (undefined4 *)0x0) {
            puVar7[1] = 0x13;
            puVar7[9] = uVar1;
            puVar4 = *(undefined4 **)(in_ECX + 0x24 + uVar1 * 4);
            if (puVar4 != (undefined4 *)0x0) {
              (**(code **)*puVar4)(1);
            }
            *(undefined4 **)(in_ECX + 0x24 + uVar1 * 4) = puVar7;
            puVar7[2] = 0;
            puVar7[6] = 0;
            FUN_00709db0(uVar6);
          }
        }
        (**(code **)(**(int **)(in_ECX + 0x24 + uVar1 * 4) + 4))();
        ExceptionList = local_10;
        return 0;
      }
    }
  }
  puVar7 = (undefined4 *)FUN_00a0f4c0(0x154);
  local_8 = 0x33;
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    FUN_00709c40();
    *puVar7 = IsaacRepentancePlus::GridEntity_Wall::vftable;
  }
  local_8 = 0xffffffff;
  if (puVar7 == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  puVar7[1] = 0xf;
  puVar7[9] = uVar1;
  *(undefined4 **)(in_ECX + 0x24 + uVar1 * 4) = puVar7;
  uVar6 = FUN_006eef60();
  FUN_00709db0(uVar6);
  ExceptionList = local_10;
  return 1;
}

