/* Static decompiler output; not original source. Address 0x00a2a5a0 */

void FUN_00a2a5a0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1093d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x1c);
  if (piVar1 == (int *)0x0) {
    FUN_00a112c0(0x10,"Invalid mutex object specified");
  }
  else {
    (**(code **)(*piVar1 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  local_8 = 0;
  iVar7 = *(int *)(in_ECX + 0x18);
  uVar6 = *(uint *)(in_ECX + 0x10);
  if (uVar6 <= iVar7 + 1U) {
    FUN_006937a0(uVar6);
    uVar6 = *(uint *)(in_ECX + 0x10);
    iVar7 = *(int *)(in_ECX + 0x18);
  }
  uVar3 = uVar6 - 1 & *(uint *)(in_ECX + 0x14);
  *(uint *)(in_ECX + 0x14) = uVar3;
  uVar6 = uVar6 - 1 & uVar3 + iVar7;
  iVar5 = *(int *)(in_ECX + 0xc);
  iVar7 = uVar6 * 4;
  if (*(int *)(iVar5 + uVar6 * 4) == 0) {
    uVar4 = FUN_00a0f4c0(0x18);
    *(undefined4 *)(iVar7 + *(int *)(in_ECX + 0xc)) = uVar4;
    iVar5 = *(int *)(in_ECX + 0xc);
  }
  puVar2 = *(undefined4 **)(iVar7 + iVar5);
  *puVar2 = *param_1;
  FUN_00915d70(param_1 + 1);
  uVar4 = param_1[5];
  puVar2[4] = param_1[4];
  puVar2[5] = uVar4;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  local_8 = 1;
  (**(code **)(*piVar1 + 0x10))();
  ExceptionList = local_10;
  return;
}

