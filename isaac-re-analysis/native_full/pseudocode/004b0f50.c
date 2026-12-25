/* Static decompiler output; not original source. Address 0x004b0f50 */

void FUN_004b0f50(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(in_ECX + 0x10);
  uVar1 = *(uint *)(in_ECX + 0xc);
  if (((uVar1 + iVar3 & 1) == 0) && (*(uint *)(in_ECX + 8) <= iVar3 + 2U >> 1)) {
    FUN_00499410(iVar3);
    uVar1 = *(uint *)(in_ECX + 0xc);
    iVar3 = *(int *)(in_ECX + 0x10);
  }
  uVar1 = *(int *)(in_ECX + 8) * 2 - 1U & uVar1;
  uVar4 = iVar3 + uVar1;
  *(uint *)(in_ECX + 0xc) = uVar1;
  uVar1 = *(int *)(in_ECX + 8) - 1U & uVar4 >> 1;
  iVar3 = uVar1 * 4;
  if (*(int *)(*(int *)(in_ECX + 4) + uVar1 * 4) == 0) {
    uVar2 = FUN_00a0f4c0(0x10);
    *(undefined4 *)(iVar3 + *(int *)(in_ECX + 4)) = uVar2;
  }
  uVar4 = uVar4 & 1;
  uVar2 = param_1[1];
  iVar3 = *(int *)(iVar3 + *(int *)(in_ECX + 4));
  *(undefined4 *)(iVar3 + uVar4 * 8) = *param_1;
  *(undefined4 *)(iVar3 + 4 + uVar4 * 8) = uVar2;
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}

