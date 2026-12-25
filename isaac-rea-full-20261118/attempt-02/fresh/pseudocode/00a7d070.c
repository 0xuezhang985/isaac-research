/* Static decompiler output; not original source. Address 0x00a7d070 */

void FUN_00a7d070(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(in_ECX + 0x1c);
  iVar3 = *(int *)(in_ECX + 0x24);
  if (uVar5 <= iVar3 + 1U) {
    FUN_007530f0(iVar3);
    uVar5 = *(uint *)(in_ECX + 0x1c);
    iVar3 = *(int *)(in_ECX + 0x24);
  }
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) & uVar5 - 1;
  iVar3 = (iVar3 + *(int *)(in_ECX + 0x20) & uVar5 - 1) * 4;
  iVar4 = *(int *)(in_ECX + 0x18);
  if (*(int *)(iVar4 + iVar3) == 0) {
    uVar2 = FUN_00a0f4c0(0xc);
    *(undefined4 *)(iVar3 + *(int *)(in_ECX + 0x18)) = uVar2;
    iVar4 = *(int *)(in_ECX + 0x18);
  }
  puVar1 = *(undefined8 **)(iVar3 + iVar4);
  *puVar1 = param_1;
  *(undefined4 *)(puVar1 + 1) = param_2;
  *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
  return;
}

