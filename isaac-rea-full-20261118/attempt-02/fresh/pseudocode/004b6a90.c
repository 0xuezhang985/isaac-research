/* Static decompiler output; not original source. Address 0x004b6a90 */

void FUN_004b6a90(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 0x10);
  uVar1 = *(uint *)(in_ECX + 0xc);
  if (((uVar1 + iVar4 & 3) == 0) && (*(uint *)(in_ECX + 8) <= iVar4 + 4U >> 2)) {
    FUN_0044be50(iVar4);
    uVar1 = *(uint *)(in_ECX + 0xc);
    iVar4 = *(int *)(in_ECX + 0x10);
  }
  uVar1 = *(int *)(in_ECX + 8) * 4 - 1U & uVar1;
  *(uint *)(in_ECX + 0xc) = uVar1;
  uVar1 = iVar4 + uVar1;
  iVar4 = (*(int *)(in_ECX + 8) - 1U & uVar1 >> 2) * 4;
  iVar3 = *(int *)(in_ECX + 4);
  if (*(int *)(iVar3 + iVar4) == 0) {
    uVar2 = FUN_00a0f4c0(0x10);
    *(undefined4 *)(iVar4 + *(int *)(in_ECX + 4)) = uVar2;
    iVar3 = *(int *)(in_ECX + 4);
  }
  *(undefined4 *)(*(int *)(iVar4 + iVar3) + (uVar1 & 3) * 4) = *param_1;
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}

