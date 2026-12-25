/* Static decompiler output; not original source. Address 0x006935c0 */

void FUN_006935c0(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  
  uVar5 = *(uint *)(in_ECX + 8);
  if (uVar5 <= *(int *)(in_ECX + 0x10) + 1U) {
    FUN_00693be0(uVar5);
    uVar5 = *(uint *)(in_ECX + 8);
  }
  puVar1 = (uint *)(in_ECX + 0xc);
  *puVar1 = *puVar1 & uVar5 - 1;
  uVar6 = *(uint *)(in_ECX + 0xc);
  if (*puVar1 == 0) {
    uVar6 = uVar5;
  }
  iVar2 = (uVar5 - 1 & uVar6 - 1) * 4;
  iVar4 = *(int *)(in_ECX + 4);
  if (*(int *)(iVar4 + iVar2) == 0) {
    uVar3 = FUN_00a0f4c0(0x28);
    *(undefined4 *)(iVar2 + *(int *)(in_ECX + 4)) = uVar3;
    iVar4 = *(int *)(in_ECX + 4);
  }
  iVar2 = *(int *)(iVar2 + iVar4);
  FUN_0040cf50(param_1);
  *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  *(uint *)(in_ECX + 0xc) = uVar6 - 1;
  return;
}

