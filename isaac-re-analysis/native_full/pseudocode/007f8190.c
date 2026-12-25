/* Static decompiler output; not original source. Address 0x007f8190 */

undefined4 FUN_007f8190(char param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  uint uVar6;
  float local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b012c7;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_1 == '\0') {
    if (*(int *)(in_ECX + 8) == 2) {
      iVar3 = FUN_009be080(0x25a,DAT_00c71678 + 0x1baa8,1);
      if ((iVar3 != 0) || (**(int **)(in_ECX + 4) < 0)) goto LAB_007f8201;
    }
    ExceptionList = local_10;
    return 0;
  }
LAB_007f8201:
  iVar3 = *(int *)(in_ECX + 0xc);
  if ((iVar3 < 0xb) || (*(int *)(in_ECX + 0x10) < 2)) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = iVar3 + 10;
  }
  if (*(int *)((*(int **)(in_ECX + 4))[4] + 0x48) == 6) {
    if ((iVar3 < 0x15) || (*(int *)(in_ECX + 0x10) < 3)) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (iVar3 + 10) * 2;
    }
  }
  if (**(int **)(in_ECX + 4) < 0) {
    uVar4 = FUN_006eef60();
    local_18 = (float)((int)uVar6 % *(int *)(in_ECX + 0xc)) * 40.0 + 40.0;
    local_14 = (undefined4 *)((float)((int)uVar6 / *(int *)(in_ECX + 0xc)) * 40.0 + 120.0);
    FUN_006fe410(1000,0x9c,&local_18,&DAT_00c7b640,0,0,uVar4,0);
  }
  else {
    FUN_00956780(uVar2);
    FUN_0092dc30(0x394,0x3f800000,2,0,0x3f800000,0);
    uVar4 = FUN_006eef60();
    if (((int)uVar6 < 0) || (0x1bf < (int)uVar6)) {
      FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
    }
    if (uVar6 < 0x1c0) {
      iVar3 = FUN_007f0800(uVar6);
      if (iVar3 < 1) {
        puVar5 = (undefined4 *)FUN_00a0f4c0(0x154);
        local_8 = 0x11;
        local_14 = puVar5;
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
          puVar1 = *(undefined4 **)(in_ECX + 0x24 + uVar6 * 4);
          if (puVar1 != (undefined4 *)0x0) {
            (**(code **)*puVar1)(1);
          }
          *(undefined4 **)(in_ECX + 0x24 + uVar6 * 4) = puVar5;
          puVar5[2] = 2;
          puVar5[6] = 0;
          FUN_00709db0(uVar4);
        }
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}

