/* Static decompiler output; not original source. Address 0x007dc740 */

void FUN_007dc740(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = *(int *)(in_ECX + 0x10);
  uVar5 = *(uint *)(in_ECX + 8);
  if (uVar5 <= iVar3 + 1U) {
    FUN_007530f0(iVar3);
    uVar5 = *(uint *)(in_ECX + 8);
    iVar3 = *(int *)(in_ECX + 0x10);
  }
  *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) & uVar5 - 1;
  iVar3 = (iVar3 + *(int *)(in_ECX + 0xc) & uVar5 - 1) * 4;
  iVar4 = *(int *)(in_ECX + 4);
  if (*(int *)(iVar4 + iVar3) == 0) {
    uVar2 = FUN_00a0f4c0(0xc);
    *(undefined4 *)(iVar3 + *(int *)(in_ECX + 4)) = uVar2;
    iVar4 = *(int *)(in_ECX + 4);
  }
  puVar1 = *(undefined8 **)(iVar3 + iVar4);
  *puVar1 = *param_1;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_1 + 1);
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}

